// bin: pc
// va: 0x006AB900
// tool: OpenAI Codex GPT-6
// what: Emits particles from random positions on a moving plane.
// Draft. The multiplies at +0x287 and +0x3A4 precede the final push and zero store in the compiled code.
// Explicit float casts on distance and scaled vector products fixed the sink call.
// Casting random samples, angle products and local coordinates did not resolve the remaining differences.
namespace pure3d {
struct Matrix;
struct Vec {
    float x,y,z;
    void AddScaled(const Vec& v,float f) { x += (float)(v.x*f); y += (float)(v.y*f); z += (float)(v.z*f); }
    void Sub(const Vec& a,const Vec& b) { x=a.x-b.x; y=a.y-b.y; z=a.z-b.z; }
    void sub_00660720(const Matrix&);
    float sub_006605D0();
    void scale(float f) { x*=f; y*=f; z*=f; }
    void add(const Vec& v) { x+=v.x; y+=v.y; z+=v.z; }
};

struct Matrix {
    float basis[12];
    Vec origin;
    void sub_00661260(const Vec&, Vec&) const;
};

struct Random {
    unsigned a,b;
    __forceinline void sample(bool sign,float& number) {
        a=36969*(a&65535)+(a>>16);
        b=18000*(b&65535)+(b>>16);
        unsigned v=(a<<16)+(b&65535);
        *(unsigned*)&number=(v&0x7fffff)|0x3f800000;
        number-=1.f;
        if(sign) *(unsigned*)&number|=v&0x80000000;
    }
    __forceinline void positive(bool sign,float& number) {
        a=36969*(a&65535)+(a>>16);
        b=18000*(b&65535)+(b>>16);
        unsigned v=(a<<16)+(b&65535);
        *(unsigned*)&number=(v&0x7fffff)|0x3f800000;
        number-=1.f;
        if(sign) *(unsigned*)&number|=v&0x80000000;
    }
};
extern "C" Random DAT_00859CF4;
extern "C" void sub_00662D00(float,float,float,float*,float*,float*);
struct Sink {
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual void vfunc_08();
    virtual void vfunc_09();
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual void vfunc_15();
    virtual void vfunc_16();
    virtual void vfunc_17();
    virtual void vfunc_18();
    virtual void vfunc_19();
    virtual bool vfunc_20(const Vec&, const Vec&,float);
    char m_Field04[312];
    float m_Field13C;
};

struct ParticlePlaneGenerator {
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual unsigned vfunc_08(unsigned,const Matrix&,const Matrix&,float,Sink*);
    char m_Field04[44];
    float base[5],scale[5];
};
unsigned ParticlePlaneGenerator::vfunc_08(unsigned count,const Matrix& first,const Matrix& last,float dt,Sink* sink) {
    if(!count) return 0;
    float p0=scale[0]*base[0];
    float p1=scale[1]*base[1];
    Vec pos=first.origin;
    Vec step; step.Sub(last.origin,pos);
    float inv=1.f/count;
    step.scale(inv);
    dt*=inv;
    step.scale(1.f-sink->m_Field13C);
    float time=0;
    unsigned made=0;
    float p2=scale[2]*base[2];
    float p3=scale[3]*base[3];
    float p4=scale[4]*base[4];
    Vec corner={p0*-.5f,0.f,p1*-.5f};
    for(unsigned i=0;i<count;i++) {
        float a,b;
        DAT_00859CF4.sample(true,a);
        DAT_00859CF4.sample(true,b);
        float radius;
        DAT_00859CF4.positive(false,radius);
        float dist = (float)(radius * p4);
        Vec dir;
        sub_00662D00(1.f,a*p2+1.57079637f,b*p3+1.57079637f,&dir.x,&dir.y,&dir.z);
        dir.sub_00660720(first);
        dir.sub_006605D0();
        float x,z;
        DAT_00859CF4.positive(false,z);
        DAT_00859CF4.positive(false,x);
        Vec local={x*p0+corner.x,0.f,z*p1+corner.z}, out;
        first.sub_00661260(local,out);
        out.add(pos);
        out.AddScaled(dir,dist);
        if(!sink->vfunc_20(dir,out,time)) break;
        ++made;
        pos.add(step);
        time+=dt;
    }
    return made;
}
}
