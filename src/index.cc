@import "tailwindcss";
@import "tw-animate-css";
@import "shadcn/tailwind.css";
@import "@fontsource-variable/geist";
@import "@fontsource-variable/jetbrains-mono";

@custom-variant dark (&:is(.dark *));

@theme inline {
  --font-heading: 'Geist Variable', sans-serif;
  --font-sans: 'Geist Variable', sans-serif;
  --font-mono: 'JetBrains Mono Variable', monospace;
  --color-background: #07090e;
  --color-foreground: #f8fafc;
  --color-card: #111722;
  --color-card-foreground: #f8fafc;
  --color-popover: #111722;
  --color-popover-foreground: #f8fafc;
  --color-primary: #06b6d4;
  --color-primary-foreground: #041014;
  --color-secondary: #182030;
  --color-secondary-foreground: #f8fafc;
  --color-muted: #182030;
  --color-muted-foreground: #94a3b8;
  --color-accent: #182030;
  --color-accent-foreground: #f8fafc;
  --color-destructive: #ef4444;
  --color-border: #1e293b;
  --color-input: #1e293b;
  --color-ring: #06b6d4;
  --radius-sm: 0.35rem;
  --radius-md: 0.45rem;
  --radius-lg: 0.6rem;
  --radius-xl: 0.75rem;
}

:root { color-scheme: dark; }

* { box-sizing: border-box; }
html, body, #root { min-height: 100%; margin: 0; }
body { background: #07090e; color: #f8fafc; font-family: 'Geist Variable', sans-serif; }
button, input, select, textarea { font: inherit; }
button { cursor: pointer; }
button:disabled { cursor: not-allowed; }

.triage-app { min-height: 100vh; background-color: #07090e; background-image: radial-gradient(rgba(30, 41, 59, 0.38) 1px, transparent 0); background-size: 24px 24px; color: #f8fafc; }
.app-header { height: 60px; padding: 0 22px; display: flex; align-items: center; justify-content: space-between; gap: 18px; background: rgba(9, 13, 20, 0.94); border-bottom: 1px solid rgba(30, 41, 59, 0.9); backdrop-filter: blur(18px); position: sticky; top: 0; z-index: 20; }
.brand-lockup, .header-ops, .title-actions, .console-title-row, .section-heading, .filter-row, .alert-card-top, .alert-card-bottom, .alert-card-meta, .notes-label-row, .report-actions, .queue-footer, .health-indicator, .utc-clock, .framework-pill, .telemetry-scope, .local-save, .report-preview, .terminal-header, .terminal-live { display: flex; align-items: center; }
.brand-lockup { gap: 11px; min-width: 300px; }
.brand-mark { width: 31px; height: 31px; display: grid; place-items: center; border: 1px solid rgba(6, 182, 212, 0.65); border-radius: 6px; color: #22d3ee; box-shadow: 0 0 18px rgba(6, 182, 212, 0.18), inset 0 0 10px rgba(6, 182, 212, 0.11); }
.brand-name { margin: 0; font-size: 14px; line-height: 1; font-weight: 800; letter-spacing: 0.18em; text-transform: uppercase; }
.brand-subtitle { margin: 5px 0 0; color: #64748b; font: 9px/1 'JetBrains Mono Variable', monospace; letter-spacing: 0.12em; text-transform: uppercase; }
.framework-pill { gap: 5px; margin-left: 8px; padding: 5px 8px; border: 1px solid rgba(129, 140, 248, 0.35); border-radius: 4px; color: #a5b4fc; background: rgba(49, 46, 129, 0.25); font: 9px 'JetBrains Mono Variable', monospace; letter-spacing: 0.05em; white-space: nowrap; }
.header-ops { justify-content: flex-end; gap: 17px; color: #64748b; font: 10px 'JetBrains Mono Variable', monospace; letter-spacing: 0.07em; white-space: nowrap; }
.health-indicator { gap: 7px; color: #4ade80; }
.pulse-dot, .live-dot, .terminal-dot { width: 6px; height: 6px; border-radius: 999px; background: #22c55e; box-shadow: 0 0 0 0 rgba(34, 197, 94, 0.65); animation: pulse-glow 2s infinite; }
.utc-clock { gap: 5px; color: #cbd5e1; }
.reset-button { gap: 7px; border-color: #334155; color: #cbd5e1; background: rgba(17, 23, 34, 0.6); font-size: 10px; letter-spacing: 0.03em; transition: border-color 150ms ease, color 150ms ease, transform 150ms ease; }
.reset-button:hover { border-color: #06b6d4; color: #67e8f9; transform: translateY(-1px); }

.metrics-bar { display: grid; grid-template-columns: repeat(4, minmax(0, 1fr)); gap: 10px; padding: 14px 22px; background: rgba(9, 13, 20, 0.9); border-bottom: 1px solid rgba(30, 41, 59, 0.85); }
.metric-card { min-width: 0; overflow: hidden; border: 1px solid #1e293b; border-radius: 6px; background: rgba(17, 23, 34, 0.78); box-shadow: inset 0 1px 0 rgba(255, 255, 255, 0.025); }
.metric-card:hover { border-color: #334155; }
.metric-label, .filter-label, .field-label { color: #94a3b8; font: 10px 'JetBrains Mono Variable', monospace; letter-spacing: 0.13em; text-transform: uppercase; }
.metric-value { margin: 5px 0 0; font: 800 25px/1 'JetBrains Mono Variable', monospace; letter-spacing: -0.06em; }
.metric-hint { margin: 7px 0 0; color: #64748b; font: 9px 'JetBrains Mono Variable', monospace; white-space: nowrap; overflow: hidden; text-overflow: ellipsis; }
.metric-icon { width: 34px; height: 34px; display: grid; place-items: center; border: 1px solid currentColor; border-radius: 5px; opacity: 0.75; }
.accent-rose { color: #fb7185; } .accent-emerald { color: #4ade80; } .accent-cyan { color: #22d3ee; } .accent-amber { color: #fbbf24; }

.workbench-grid { min-height: calc(100vh - 181px); display: grid; grid-template-columns: minmax(350px, 40%) minmax(0, 60%); }
.queue-panel { display: flex; min-height: 0; flex-direction: column; background: rgba(12, 16, 23, 0.94); border-right: 1px solid rgba(30, 41, 59, 0.85); }
.panel-heading { display: flex; justify-content: space-between; align-items: flex-start; padding: 22px 22px 15px; }
.eyebrow { display: flex; align-items: center; gap: 7px; margin: 0 0 7px; color: #64748b; font: 9px 'JetBrains Mono Variable', monospace; letter-spacing: 0.16em; text-transform: uppercase; }
.eyebrow-line { width: 18px; height: 1px; background: #64748b; } .eyebrow-line.cyan { background: #06b6d4; } .eyebrow-line.amber { background: #f59e0b; }
.panel-heading h1, .section-heading h3 { margin: 0; font-size: 17px; font-weight: 700; letter-spacing: -0.02em; }
.panel-heading h1 span { margin-left: 5px; color: #64748b; font: 12px 'JetBrains Mono Variable', monospace; }
.queue-status { display: flex; align-items: center; gap: 5px; padding-top: 2px; color: #4ade80; font: 9px 'JetBrains Mono Variable', monospace; text-transform: uppercase; }
.queue-controls { padding: 0 22px 15px; border-bottom: 1px solid rgba(30, 41, 59, 0.85); }
.search-wrap { height: 34px; display: flex; align-items: center; gap: 9px; padding: 0 10px; border: 1px solid #1e293b; border-radius: 5px; background: #090d14; color: #64748b; transition: border-color 150ms ease, box-shadow 150ms ease; }
.search-wrap:focus-within { border-color: #0891b2; box-shadow: 0 0 0 2px rgba(6, 182, 212, 0.11); }
.search-wrap input { width: 100%; border: 0; outline: 0; background: transparent; color: #e2e8f0; font: 10px 'JetBrains Mono Variable', monospace; }
.search-wrap input::placeholder { color: #475569; }
.clear-search { display: grid; place-items: center; border: 0; background: transparent; color: #64748b; padding: 2px; }
.filter-group { margin-top: 14px; } .filter-label { display: flex; align-items: center; gap: 5px; margin-bottom: 8px; color: #64748b; font-size: 9px; }
.filter-row { flex-wrap: wrap; gap: 5px; }
.filter-chip { padding: 5px 8px; border: 1px solid #1e293b; border-radius: 4px; color: #64748b; background: transparent; font: 9px 'JetBrains Mono Variable', monospace; transition: background 150ms ease, color 150ms ease, border-color 150ms ease, transform 150ms ease; }
.filter-chip:hover { color: #cbd5e1; border-color: #475569; transform: translateY(-1px); }
.filter-chip.active { color: #e2e8f0; border-color: #64748b; background: #182030; }
.filter-chip.chip-critical.active { color: #fca5a5; border-color: #ef4444; background: rgba(239, 68, 68, 0.14); } .filter-chip.chip-high.active { color: #fdba74; border-color: #f97316; background: rgba(249, 115, 22, 0.14); } .filter-chip.chip-medium.active { color: #fde68a; border-color: #eab308; background: rgba(234, 179, 8, 0.14); } .filter-chip.chip-low.active { color: #93c5fd; border-color: #3b82f6; background: rgba(59, 130, 246, 0.14); }
.alert-list { display: flex; flex: 1; min-height: 0; flex-direction: column; gap: 7px; overflow: auto; padding: 13px 14px; scrollbar-width: thin; scrollbar-color: #334155 transparent; }
.alert-card { position: relative; display: block; width: 100%; padding: 13px 13px 12px 16px; text-align: left; border: 1px solid #1e293b; border-radius: 5px; background: rgba(17, 23, 34, 0.72); color: #f8fafc; overflow: hidden; transition: border-color 150ms ease, background 150ms ease, transform 150ms ease, box-shadow 150ms ease; }
.alert-card:hover { border-color: #334155; background: #131b28; transform: translateX(2px); } .alert-card.selected { border-color: #475569; background: #131b28; box-shadow: 0 10px 25px rgba(0, 0, 0, 0.22); }
.alert-severity-rail { position: absolute; left: 0; top: 0; bottom: 0; width: 3px; } .severity-critical { --severity: #ef4444; color: #f87171; } .severity-high { --severity: #f97316; color: #fb923c; } .severity-medium { --severity: #eab308; color: #fde047; } .severity-low { --severity: #3b82f6; color: #60a5fa; }
.alert-card-top { justify-content: space-between; } .severity-label { font: 800 9px 'JetBrains Mono Variable', monospace; letter-spacing: 0.12em; text-transform: uppercase; } .alert-time { color: #64748b; font: 9px 'JetBrains Mono Variable', monospace; }
.alert-card-title-row { display: flex; align-items: center; justify-content: space-between; gap: 7px; margin-top: 9px; } .alert-card h2 { margin: 0; color: #f1f5f9; font-size: 13px; font-weight: 650; line-height: 1.25; } .selected-chevron { color: #22d3ee; }
.alert-card-meta { gap: 8px; margin-top: 8px; font: 9px 'JetBrains Mono Variable', monospace; } .mitre-code { padding: 3px 5px; border: 1px solid rgba(129, 140, 248, 0.32); border-radius: 3px; color: #a5b4fc; background: rgba(49, 46, 129, 0.2); } .entity-label { max-width: 210px; overflow: hidden; color: #64748b; text-overflow: ellipsis; white-space: nowrap; }
.alert-card-bottom { gap: 12px; margin-top: 12px; } .mini-status { display: inline-flex; align-items: center; gap: 5px; font: 9px 'JetBrains Mono Variable', monospace; } .status-dot { width: 5px; height: 5px; display: inline-block; border-radius: 99px; background: currentColor; } .status-new { color: #cbd5e1; } .status-investigating { color: #38bdf8; } .status-contained { color: #4ade80; } .status-closed { color: #94a3b8; }
.risk-score { margin-left: auto; color: #64748b; font: 9px 'JetBrains Mono Variable', monospace; } .risk-score strong { color: #f8fafc; font-size: 12px; } .contained-check { display: inline-flex; align-items: center; gap: 3px; color: #4ade80; font: 8px 'JetBrains Mono Variable', monospace; text-transform: uppercase; }
.empty-queue { display: grid; place-items: center; gap: 10px; min-height: 220px; padding: 24px; color: #64748b; text-align: center; } .empty-queue p { margin: 0; font-size: 12px; } .empty-queue button { padding: 5px 8px; border: 1px solid #334155; border-radius: 4px; color: #94a3b8; background: transparent; font: 10px 'JetBrains Mono Variable', monospace; }
.queue-footer { justify-content: space-between; padding: 10px 22px 12px; border-top: 1px solid rgba(30, 41, 59, 0.7); color: #475569; font: 8px 'JetBrains Mono Variable', monospace; letter-spacing: 0.08em; } .queue-footer span { display: flex; align-items: center; gap: 5px; }

.console-panel { min-width: 0; background: rgba(7, 9, 14, 0.93); } .console-scroll { height: 100%; overflow-y: auto; scrollbar-width: thin; scrollbar-color: #334155 transparent; }
.console-titlebar { display: flex; justify-content: space-between; gap: 25px; padding: 23px 28px 21px; border-bottom: 1px solid rgba(30, 41, 59, 0.85); background: rgba(12, 16, 23, 0.48); }
.console-title-content { min-width: 0; } .title-context { display: flex; align-items: center; gap: 7px; color: #64748b; font: 9px 'JetBrains Mono Variable', monospace; letter-spacing: 0.1em; } .live-dot { width: 5px; height: 5px; background: #22d3ee; box-shadow: none; animation: none; } .separator { color: #334155; }
.console-title-row { gap: 10px; margin-top: 10px; } .console-title-row h2 { margin: 0; overflow: hidden; color: #f8fafc; font-size: 20px; font-weight: 750; letter-spacing: -0.035em; text-overflow: ellipsis; white-space: nowrap; } .severity-square { width: 29px; height: 29px; display: grid; flex: 0 0 auto; place-items: center; border: 1px solid currentColor; border-radius: 5px; background: color-mix(in srgb, var(--severity) 14%, transparent); }
.console-description { max-width: 700px; margin: 10px 0 0 39px; color: #94a3b8; font-size: 12px; line-height: 1.55; }
.title-actions { flex-wrap: wrap; align-content: flex-start; justify-content: flex-end; gap: 7px; min-width: 210px; } .mitre-badge, .severity-badge, .status-badge { display: inline-flex; align-items: center; gap: 5px; padding: 5px 7px; border-radius: 4px; font: 9px 'JetBrains Mono Variable', monospace; letter-spacing: 0.06em; text-transform: uppercase; white-space: nowrap; } .mitre-badge { border: 1px solid rgba(129, 140, 248, 0.4); color: #a5b4fc; background: rgba(49, 46, 129, 0.28); } .severity-badge { border: 1px solid color-mix(in srgb, var(--severity) 55%, transparent); background: color-mix(in srgb, var(--severity) 13%, transparent); }
.status-select { height: 26px; padding: 0 22px 0 8px; border: 1px solid currentColor; border-radius: 4px; outline: none; background: #111722; font: 9px 'JetBrains Mono Variable', monospace; text-transform: uppercase; cursor: pointer; } .status-select option { background: #111722; color: #f8fafc; } .status-badge { border: 1px solid currentColor; background: color-mix(in srgb, currentColor 10%, transparent); }
.console-section { padding: 20px 28px; border-bottom: 1px solid rgba(30, 41, 59, 0.7); } .section-heading { justify-content: space-between; gap: 15px; } .section-heading h3 { font-size: 15px; } .telemetry-scope, .local-save { gap: 5px; color: #475569; font: 8px 'JetBrains Mono Variable', monospace; letter-spacing: 0.08em; } .playbook-name { color: #64748b; font: 10px 'JetBrains Mono Variable', monospace; font-weight: 400; }
.telemetry-grid { display: grid; grid-template-columns: repeat(3, minmax(0, 1fr)); gap: 7px; margin-top: 15px; } .telemetry-cell { min-width: 0; padding: 11px; border: 1px solid #1e293b; border-radius: 4px; background: #090d14; box-shadow: inset 0 1px 5px rgba(0,0,0,0.14); } .telemetry-cell-top { display: flex; align-items: center; gap: 6px; color: #64748b; font: 9px 'JetBrains Mono Variable', monospace; text-transform: uppercase; } .telemetry-cell-top svg { color: #06b6d4; } .telemetry-cell p { margin: 8px 0 0; overflow: hidden; color: #67e8f9; font: 10px/1.35 'JetBrains Mono Variable', monospace; text-overflow: ellipsis; white-space: nowrap; }
.playbook-heading { align-items: flex-start; } .run-playbook-button { display: inline-flex; align-items: center; gap: 7px; min-height: 32px; border: 1px solid #0891b2; border-radius: 4px; color: #cffafe; background: #0e7490; box-shadow: 0 0 14px rgba(6, 182, 212, 0.13); font-size: 10px; transition: background 150ms ease, border-color 150ms ease, box-shadow 150ms ease, transform 150ms ease; } .run-playbook-button:hover { border-color: #22d3ee; background: #0891b2; box-shadow: 0 0 22px rgba(6, 182, 212, 0.22); transform: translateY(-1px); } .run-playbook-button:disabled { border-color: #334155; color: #64748b; background: #182030; box-shadow: none; }
.playbook-progress { height: 3px; margin: 16px 0 13px; overflow: hidden; border-radius: 4px; background: #1e293b; } .playbook-progress span { display: block; height: 100%; background: #10b981; box-shadow: 0 0 10px rgba(16, 185, 129, 0.65); transition: width 300ms ease; }
.soar-steps { display: grid; grid-template-columns: repeat(4, minmax(0, 1fr)); gap: 7px; } .soar-step { position: relative; min-width: 0; padding: 11px; border: 1px solid #1e293b; border-radius: 4px; background: rgba(17, 23, 34, 0.5); } .soar-step.running { border-color: #0891b2; background: rgba(8, 145, 178, 0.08); box-shadow: inset 0 0 16px rgba(6, 182, 212, 0.08); } .soar-step.completed { border-color: #166534; background: rgba(22, 101, 52, 0.09); }
.step-index { width: 23px; height: 23px; display: grid; place-items: center; border: 1px solid #334155; border-radius: 4px; color: #64748b; background: #090d14; font: 10px 'JetBrains Mono Variable', monospace; } .running .step-index { border-color: #0891b2; color: #67e8f9; } .completed .step-index { border-color: #16a34a; color: #4ade80; background: rgba(22, 101, 52, 0.24); } .step-copy { min-width: 0; margin-top: 10px; } .step-title-row { display: flex; align-items: flex-start; justify-content: space-between; gap: 5px; } .step-title-row strong { min-width: 0; color: #e2e8f0; font-size: 10px; line-height: 1.35; } .step-title-row span { flex: 0 0 auto; color: #64748b; font: 7px 'JetBrains Mono Variable', monospace; letter-spacing: 0.04em; } .running .step-title-row span { color: #38bdf8; } .completed .step-title-row span { color: #4ade80; } .step-copy p { margin: 7px 0 0; color: #64748b; font-size: 10px; line-height: 1.4; }
.terminal-window { margin-top: 13px; border: 1px solid #1e293b; border-radius: 4px; overflow: hidden; background: #05070a; } .terminal-header { justify-content: space-between; padding: 8px 11px; border-bottom: 1px solid #1e293b; color: #64748b; font: 9px 'JetBrains Mono Variable', monospace; letter-spacing: 0.08em; } .terminal-header > span:first-child { display: flex; align-items: center; gap: 6px; } .terminal-live { gap: 5px; color: #4ade80; font-size: 8px; } .terminal-dot { width: 4px; height: 4px; box-shadow: none; animation: none; } .terminal-body { min-height: 80px; max-height: 120px; overflow: auto; padding: 10px 11px; scrollbar-width: thin; scrollbar-color: #334155 transparent; } .terminal-body p { margin: 0 0 6px; color: #64748b; font: 9px/1.35 'JetBrains Mono Variable', monospace; } .terminal-body p:last-child { margin-bottom: 0; } .terminal-body .log-active { color: #67e8f9; } .terminal-body .log-success { color: #4ade80; } .log-caret { display: inline-block; margin-right: 7px; color: #0891b2; } .terminal-placeholder { color: #475569 !important; }
.analyst-grid { display: grid; grid-template-columns: 0.8fr 1.7fr; gap: 16px; margin-top: 16px; } .field-label { display: block; margin-bottom: 8px; color: #94a3b8; font-size: 9px; } .select-shell { position: relative; } .select-shell::after { content: '⌄'; position: absolute; top: 8px; right: 11px; color: #64748b; pointer-events: none; } .select-shell select { width: 100%; height: 35px; padding: 0 28px 0 10px; border: 1px solid #1e293b; border-radius: 4px; outline: none; color: #e2e8f0; background: #090d14; font-size: 10px; appearance: none; cursor: pointer; transition: border-color 150ms ease, box-shadow 150ms ease; } .select-shell select:focus, .notes-block textarea:focus { border-color: #0891b2; box-shadow: 0 0 0 2px rgba(6, 182, 212, 0.1); } .select-shell option { background: #111722; } .field-helper { margin: 7px 0 0; color: #475569; font: 9px 'JetBrains Mono Variable', monospace; } .notes-label-row { justify-content: space-between; } .notes-label-row > span { display: flex; align-items: center; gap: 4px; color: #4ade80; font: 8px 'JetBrains Mono Variable', monospace; } .notes-block textarea { min-height: 78px; resize: vertical; border-color: #1e293b; border-radius: 4px; color: #cbd5e1; background: #090d14; font-size: 11px; line-height: 1.45; box-shadow: inset 0 1px 5px rgba(0,0,0,0.14); }
.report-actions { justify-content: space-between; gap: 16px; margin-top: 16px; padding-top: 14px; border-top: 1px solid #1e293b; } .report-preview { gap: 8px; color: #22d3ee; font: 10px 'JetBrains Mono Variable', monospace; } .report-preview small { padding-left: 4px; color: #64748b; font-size: 9px; } .copy-report-button { display: inline-flex; align-items: center; gap: 7px; border-color: #334155; color: #cbd5e1; background: #111722; font-size: 10px; transition: border-color 150ms ease, color 150ms ease, transform 150ms ease; } .copy-report-button:hover { border-color: #06b6d4; color: #67e8f9; transform: translateY(-1px); }
.console-footer { display: flex; justify-content: space-between; gap: 20px; padding: 14px 28px 26px; color: #475569; font: 8px 'JetBrains Mono Variable', monospace; letter-spacing: 0.07em; } .console-footer span { display: inline-flex; align-items: center; gap: 5px; }
.spin { animation: spin 0.9s linear infinite; } @keyframes spin { to { transform: rotate(360deg); } } @keyframes pulse-glow { 0%, 100% { box-shadow: 0 0 0 0 rgba(34, 197, 94, 0.6); } 50% { box-shadow: 0 0 0 5px rgba(34, 197, 94, 0); } }

@media (max-width: 1100px) { .header-ops { gap: 10px; } .shift-label, .framework-pill { display: none; } .workbench-grid { grid-template-columns: minmax(320px, 43%) minmax(0, 57%); } .soar-steps { grid-template-columns: repeat(2, minmax(0, 1fr)); } }
@media (max-width: 820px) { .app-header { height: auto; min-height: 60px; padding: 12px 16px; align-items: flex-start; } .header-ops { flex-wrap: wrap; justify-content: flex-end; } .health-indicator, .utc-clock { display: none; } .metrics-bar { padding: 10px 16px; grid-template-columns: repeat(2, minmax(0, 1fr)); } .workbench-grid { display: block; } .queue-panel { min-height: 510px; border-right: 0; border-bottom: 1px solid rgba(30, 41, 59, 0.85); } .alert-list { max-height: 420px; } .console-titlebar { padding: 20px 16px; } .console-section { padding: 18px 16px; } .console-footer { padding: 14px 16px 24px; } }
@media (max-width: 560px) { .brand-lockup { min-width: 0; } .brand-subtitle { display: none; } .brand-name { font-size: 12px; } .panel-heading { padding: 18px 16px 14px; } .queue-controls { padding: 0 16px 14px; } .queue-footer { padding-left: 16px; padding-right: 16px; } .console-titlebar { display: block; } .title-actions { justify-content: flex-start; margin-top: 15px; } .console-title-row h2 { font-size: 17px; } .console-description { margin-left: 0; } .telemetry-grid { grid-template-columns: repeat(2, minmax(0, 1fr)); } .soar-steps { grid-template-columns: 1fr; } .analyst-grid { grid-template-columns: 1fr; gap: 14px; } .report-actions { align-items: flex-start; flex-direction: column; } .console-footer { flex-direction: column; gap: 8px; } }
