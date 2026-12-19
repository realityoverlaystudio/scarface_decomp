-- One-time additive migration for the existing v1 claims table. New installations use schema.sql.
ALTER TABLE claims ADD COLUMN batch_id TEXT;
ALTER TABLE claims ADD COLUMN difficulty TEXT;
ALTER TABLE claims ADD COLUMN github_id TEXT;
ALTER TABLE claims ADD COLUMN offer_to TEXT;
CREATE INDEX IF NOT EXISTS claims_by_batch ON claims(batch_id);
CREATE TABLE IF NOT EXISTS github_commands (
  github_id TEXT PRIMARY KEY,
  last_comment INTEGER NOT NULL
);
