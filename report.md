# Lab 10 Report
All voltage is 5V

## Blink LED
| Stat      | Current   | Power     |
| :---:     | :---:     | :---:     |
| Mininum   | 18.227 mA | 91.135 mW |
| Average   | 18.858 mA | 94.290 mW |
| Maximum   | 19.577 mA | 97.885 mW |

## Blink LED FreeRTOS
| Stat      | Current   | Power     |
| :---:     | :---:     | :---:     |
| Mininum   | 21.372 mA | 106.86 mW |
| Average   | 21.918 mA | 109.59 mW |
| Maximum   | 22.586 mA | 112.93 mW |


## Busy Loop
| Stat      | Current   | Power      |
| :---:     | :---:     | :---:      |
| Mininum   | 21.049 mA | 105.245 mW |
| Average   | 21.070 mA | 105.350 mW |
| Maximum   | 21.087 mA | 105.435 mW |


## Interrupt
### 1 KHz
| Stat      | Current   | Power     |
| :---:     | :---:     | :---:     |
| Mininum   | 18.781 mA | 93.905 mW |
| Average   | 18.801 mA | 99.005 mW |
| Maximum   | 19.830 mA | 99.150 mW |

### 10 KHz
| Stat      | Current   | Power     |
| :---:     | :---:     | :---:     |
| Mininum   | 18.942 mA | 94.710 mW |
| Average   | 18.959 mA | 94.795 mW |
| Maximum   | 18.976 mA | 94.880 mW |

### 100 KHz
| Stat      | Current   | Power      |
| :---:     | :---:     | :---:      |
| Mininum   | 20.367 mA | 101.835 mW |
| Average   | 20.393 mA | 101.965 mW |
| Maximum   | 20.409 mA | 102.045 mW |

### 1 MHz
| Stat      | Current   | Power      |
| :---:     | :---:     | :---:      |
| Mininum   | 21.834 mA | 109.170 mW |
| Average   | 21.853 mA | 109.265 mW |
| Maximum   | 21.864 mA | 109.320 mW |

## Sleep Alarm
### Awake
| Stat      | Current   | Power     |
| :---:     | :---:     | :---:     |
| Mininum   | 19.120 mA | 95.600 mW |
| Average   | 19.310 mA | 96.660 mW |
| Maximum   | 19.341 mA | 96.705 mW |

### Sleep
| Stat      | Current  | Power     |
| :---:     | :---:    | :---:     |
| Mininum   | 2.476 mA | 12.380 mW |
| Average   | 2.495 mA | 12.475 mW |
| Maximum   | 2.533 mA | 12.665 mW |

## Dormant GPIO
### Before Dormant 
| Stat      | Current   | Power     |
| :---:     | :---:     | :---:     |
| Mininum   | 19.327 mA | 96.635 mW |
| Average   | 19.333 mA | 96.665 mW |
| Maximum   | 19.354 mA | 96.770 mW |

### Dormant 
| Stat      | Current  | Power    |
| :---:     | :---:    | :---:    |
| Mininum   | 1.989 mA | 9.945 mW |
| Average   | 2.028 mA | 10.14 mW |
| Maximum   | 2.052 mA | 10.26 mW |

### Awake by GPIO
| Stat      | Current   | Power     |
| :---:     | :---:     | :---:     |
| Mininum   | 19.367 mA | 96.835 mW |
| Average   | 19.385 mA | 96.925 mW |
| Maximum   | 19.402 mA | 97.010 mW |