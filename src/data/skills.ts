export interface Skill {
  name: string;
  level: number | null;
}

export interface SkillCategory {
  name: string;
  skills: Skill[];
}

export const skillCategories: SkillCategory[] = [
  {
    name: 'Programming',
    skills: [
      { name: 'C', level: null },
      { name: 'C++', level: null },
      { name: 'Python', level: null },
      { name: 'Java', level: null },
      { name: 'Kotlin', level: null },
      { name: 'Shell Scripting', level: null },
    ],
  },
  {
    name: 'Design & Architecture',
    skills: [
      { name: 'Object-Oriented Design', level: null },
      { name: 'Design Patterns', level: null },
      { name: 'MVVM', level: null },
      { name: 'System Architecture', level: null },
    ],
  },
  {
    name: 'Android Platform',
    skills: [
      { name: 'Android (AOSP)', level: null },
      { name: 'Android Automotive OS (AAOS)', level: null },
      { name: 'Audio HAL (HIDL/AIDL)', level: null },
      { name: 'AudioFlinger & Audio Policy', level: null },
      { name: 'Android NDK & Services', level: null },
      { name: 'Binder/AIDL IPC', level: null },
      { name: 'AOSP Build System & AAOS Images', level: null },
    ],
  },
  {
    name: 'Embedded Systems & Protocols',
    skills: [
      { name: 'Linux & RTOS', level: null },
      { name: 'SHARC & HiFi DSPs', level: null },
      { name: 'STM32 & ARM Cortex-M', level: null },
      { name: 'Device Drivers', level: null },
      { name: 'CAN, UART, I2C, SPI, I2S, TCP/IP', level: null },
    ],
  },
  {
    name: 'Testing, Tools & Delivery',
    skills: [
      { name: 'xTS (CTS, VTS, GTS, STS)', level: null },
      { name: 'Root Cause Analysis & Failure Triage', level: null },
      { name: 'GDB, Git & JTAG', level: null },
      { name: 'MATLAB, Android Studio & CMake', level: null },
      { name: 'GitHub Actions & GitLab CI/CD', level: null },
      { name: 'Build Automation & Regression Testing', level: null },
      { name: 'Performance Optimization & Profiling', level: null },
      { name: 'Concurrency, Synchronization & Memory Management', level: null },
      { name: 'Team Collaboration & Agile Practices', level: null },
    ],
  },
];
