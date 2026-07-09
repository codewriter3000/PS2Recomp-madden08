#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include "ps2_recompiled_functions.h"
#include "ps2_recompiled_stubs.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: FUN_005e11c8
// Address: 0x5e11c8 - 0x5e1338
void FUN_005e11c8_0x5e11c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005e11c8_0x5e11c8");
#endif

    ctx->pc = 0x5e11c8u;

    // 0x5e11c8: 0x8f829a24  lw          $v0, -0x65DC($gp)
    ctx->pc = 0x5e11c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941220)));
    // 0x5e11cc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x5e11ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5e11d0: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x5e11d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5e11d4: 0xc4410008  lwc1        $f1, 0x8($v0)
    ctx->pc = 0x5e11d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5e11d8: 0xac4300a8  sw          $v1, 0xA8($v0)
    ctx->pc = 0x5e11d8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 168), GPR_U32(ctx, 3));
    // 0x5e11dc: 0xe44000ac  swc1        $f0, 0xAC($v0)
    ctx->pc = 0x5e11dcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 172), bits); }
    // 0x5e11e0: 0xe44100b0  swc1        $f1, 0xB0($v0)
    ctx->pc = 0x5e11e0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 176), bits); }
    // 0x5e11e4: 0x68430013  ldl         $v1, 0x13($v0)
    ctx->pc = 0x5e11e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 19); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x5e11e8: 0x6c43000c  ldr         $v1, 0xC($v0)
    ctx->pc = 0x5e11e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 12); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x5e11ec: 0xb04300bb  sdl         $v1, 0xBB($v0)
    ctx->pc = 0x5e11ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 187); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5e11f0: 0xb44300b4  sdr         $v1, 0xB4($v0)
    ctx->pc = 0x5e11f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 180); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5e11f4: 0x8f839a24  lw          $v1, -0x65DC($gp)
    ctx->pc = 0x5e11f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941220)));
    // 0x5e11f8: 0x68620023  ldl         $v0, 0x23($v1)
    ctx->pc = 0x5e11f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 35); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x5e11fc: 0x6c62001c  ldr         $v0, 0x1C($v1)
    ctx->pc = 0x5e11fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 28); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x5e1200: 0xb06200c3  sdl         $v0, 0xC3($v1)
    ctx->pc = 0x5e1200u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 195); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5e1204: 0xb46200bc  sdr         $v0, 0xBC($v1)
    ctx->pc = 0x5e1204u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 188); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5e1208: 0x8f829a24  lw          $v0, -0x65DC($gp)
    ctx->pc = 0x5e1208u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941220)));
    // 0x5e120c: 0x6843002b  ldl         $v1, 0x2B($v0)
    ctx->pc = 0x5e120cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 43); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x5e1210: 0x6c430024  ldr         $v1, 0x24($v0)
    ctx->pc = 0x5e1210u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 36); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x5e1214: 0xb04300cb  sdl         $v1, 0xCB($v0)
    ctx->pc = 0x5e1214u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 203); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5e1218: 0xb44300c4  sdr         $v1, 0xC4($v0)
    ctx->pc = 0x5e1218u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 196); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5e121c: 0x8f839a24  lw          $v1, -0x65DC($gp)
    ctx->pc = 0x5e121cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941220)));
    // 0x5e1220: 0x68620033  ldl         $v0, 0x33($v1)
    ctx->pc = 0x5e1220u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 51); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x5e1224: 0x6c62002c  ldr         $v0, 0x2C($v1)
    ctx->pc = 0x5e1224u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 44); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x5e1228: 0xb06200d3  sdl         $v0, 0xD3($v1)
    ctx->pc = 0x5e1228u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 211); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5e122c: 0xb46200cc  sdr         $v0, 0xCC($v1)
    ctx->pc = 0x5e122cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 204); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5e1230: 0x8f829a24  lw          $v0, -0x65DC($gp)
    ctx->pc = 0x5e1230u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941220)));
    // 0x5e1234: 0x90430048  lbu         $v1, 0x48($v0)
    ctx->pc = 0x5e1234u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 72)));
    // 0x5e1238: 0x8c46003c  lw          $a2, 0x3C($v0)
    ctx->pc = 0x5e1238u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
    // 0x5e123c: 0xa04300e0  sb          $v1, 0xE0($v0)
    ctx->pc = 0x5e123cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 224), (uint8_t)GPR_U32(ctx, 3));
    // 0x5e1240: 0x8c440040  lw          $a0, 0x40($v0)
    ctx->pc = 0x5e1240u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 64)));
    // 0x5e1244: 0x8c450044  lw          $a1, 0x44($v0)
    ctx->pc = 0x5e1244u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
    // 0x5e1248: 0xac4600d4  sw          $a2, 0xD4($v0)
    ctx->pc = 0x5e1248u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 212), GPR_U32(ctx, 6));
    // 0x5e124c: 0xac4400d8  sw          $a0, 0xD8($v0)
    ctx->pc = 0x5e124cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 216), GPR_U32(ctx, 4));
    // 0x5e1250: 0xac4500dc  sw          $a1, 0xDC($v0)
    ctx->pc = 0x5e1250u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 220), GPR_U32(ctx, 5));
    // 0x5e1254: 0x8f839a24  lw          $v1, -0x65DC($gp)
    ctx->pc = 0x5e1254u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941220)));
    // 0x5e1258: 0x90620049  lbu         $v0, 0x49($v1)
    ctx->pc = 0x5e1258u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 73)));
    // 0x5e125c: 0xa06200e1  sb          $v0, 0xE1($v1)
    ctx->pc = 0x5e125cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 225), (uint8_t)GPR_U32(ctx, 2));
    // 0x5e1260: 0x8f849a24  lw          $a0, -0x65DC($gp)
    ctx->pc = 0x5e1260u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941220)));
    // 0x5e1264: 0x9082004a  lbu         $v0, 0x4A($a0)
    ctx->pc = 0x5e1264u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 74)));
    // 0x5e1268: 0xa08200e2  sb          $v0, 0xE2($a0)
    ctx->pc = 0x5e1268u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 226), (uint8_t)GPR_U32(ctx, 2));
    // 0x5e126c: 0x8f859a24  lw          $a1, -0x65DC($gp)
    ctx->pc = 0x5e126cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941220)));
    // 0x5e1270: 0x90a3004b  lbu         $v1, 0x4B($a1)
    ctx->pc = 0x5e1270u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 75)));
    // 0x5e1274: 0xa0a300e3  sb          $v1, 0xE3($a1)
    ctx->pc = 0x5e1274u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 227), (uint8_t)GPR_U32(ctx, 3));
    // 0x5e1278: 0x8f829a24  lw          $v0, -0x65DC($gp)
    ctx->pc = 0x5e1278u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941220)));
    // 0x5e127c: 0x9443004c  lhu         $v1, 0x4C($v0)
    ctx->pc = 0x5e127cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 76)));
    // 0x5e1280: 0x9444004e  lhu         $a0, 0x4E($v0)
    ctx->pc = 0x5e1280u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 78)));
    // 0x5e1284: 0x8c450050  lw          $a1, 0x50($v0)
    ctx->pc = 0x5e1284u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 80)));
    // 0x5e1288: 0x8c460054  lw          $a2, 0x54($v0)
    ctx->pc = 0x5e1288u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
    // 0x5e128c: 0x8c470058  lw          $a3, 0x58($v0)
    ctx->pc = 0x5e128cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 88)));
    // 0x5e1290: 0xa44300e4  sh          $v1, 0xE4($v0)
    ctx->pc = 0x5e1290u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 228), (uint16_t)GPR_U32(ctx, 3));
    // 0x5e1294: 0xa44400e6  sh          $a0, 0xE6($v0)
    ctx->pc = 0x5e1294u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 230), (uint16_t)GPR_U32(ctx, 4));
    // 0x5e1298: 0xac4500e8  sw          $a1, 0xE8($v0)
    ctx->pc = 0x5e1298u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 232), GPR_U32(ctx, 5));
    // 0x5e129c: 0xac4600ec  sw          $a2, 0xEC($v0)
    ctx->pc = 0x5e129cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 236), GPR_U32(ctx, 6));
    // 0x5e12a0: 0xac4700f0  sw          $a3, 0xF0($v0)
    ctx->pc = 0x5e12a0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 240), GPR_U32(ctx, 7));
    // 0x5e12a4: 0x6843006b  ldl         $v1, 0x6B($v0)
    ctx->pc = 0x5e12a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 107); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x5e12a8: 0x6c430064  ldr         $v1, 0x64($v0)
    ctx->pc = 0x5e12a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 100); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x5e12ac: 0x68440073  ldl         $a0, 0x73($v0)
    ctx->pc = 0x5e12acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 115); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x5e12b0: 0x6c44006c  ldr         $a0, 0x6C($v0)
    ctx->pc = 0x5e12b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 108); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x5e12b4: 0x6845007b  ldl         $a1, 0x7B($v0)
    ctx->pc = 0x5e12b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 123); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x5e12b8: 0x6c450074  ldr         $a1, 0x74($v0)
    ctx->pc = 0x5e12b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 116); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x5e12bc: 0x68460083  ldl         $a2, 0x83($v0)
    ctx->pc = 0x5e12bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 131); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x5e12c0: 0x6c46007c  ldr         $a2, 0x7C($v0)
    ctx->pc = 0x5e12c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 124); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x5e12c4: 0xb04300fb  sdl         $v1, 0xFB($v0)
    ctx->pc = 0x5e12c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 251); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5e12c8: 0xb44300f4  sdr         $v1, 0xF4($v0)
    ctx->pc = 0x5e12c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 244); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5e12cc: 0xb0440103  sdl         $a0, 0x103($v0)
    ctx->pc = 0x5e12ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 259); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5e12d0: 0xb44400fc  sdr         $a0, 0xFC($v0)
    ctx->pc = 0x5e12d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 252); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5e12d4: 0xb045010b  sdl         $a1, 0x10B($v0)
    ctx->pc = 0x5e12d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 267); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5e12d8: 0xb4450104  sdr         $a1, 0x104($v0)
    ctx->pc = 0x5e12d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 260); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5e12dc: 0xb0460113  sdl         $a2, 0x113($v0)
    ctx->pc = 0x5e12dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 275); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5e12e0: 0xb446010c  sdr         $a2, 0x10C($v0)
    ctx->pc = 0x5e12e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 268); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5e12e4: 0x8f839a24  lw          $v1, -0x65DC($gp)
    ctx->pc = 0x5e12e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941220)));
    // 0x5e12e8: 0x6862008b  ldl         $v0, 0x8B($v1)
    ctx->pc = 0x5e12e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 139); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x5e12ec: 0x6c620084  ldr         $v0, 0x84($v1)
    ctx->pc = 0x5e12ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 132); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x5e12f0: 0x68640093  ldl         $a0, 0x93($v1)
    ctx->pc = 0x5e12f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 147); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x5e12f4: 0x6c64008c  ldr         $a0, 0x8C($v1)
    ctx->pc = 0x5e12f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 140); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x5e12f8: 0x6865009b  ldl         $a1, 0x9B($v1)
    ctx->pc = 0x5e12f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 155); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x5e12fc: 0x6c650094  ldr         $a1, 0x94($v1)
    ctx->pc = 0x5e12fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 148); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x5e1300: 0x686600a3  ldl         $a2, 0xA3($v1)
    ctx->pc = 0x5e1300u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 163); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x5e1304: 0x6c66009c  ldr         $a2, 0x9C($v1)
    ctx->pc = 0x5e1304u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 156); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x5e1308: 0xb062011b  sdl         $v0, 0x11B($v1)
    ctx->pc = 0x5e1308u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 283); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5e130c: 0xb4620114  sdr         $v0, 0x114($v1)
    ctx->pc = 0x5e130cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 276); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5e1310: 0xb0640123  sdl         $a0, 0x123($v1)
    ctx->pc = 0x5e1310u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 291); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5e1314: 0xb464011c  sdr         $a0, 0x11C($v1)
    ctx->pc = 0x5e1314u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 284); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5e1318: 0xb065012b  sdl         $a1, 0x12B($v1)
    ctx->pc = 0x5e1318u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 299); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5e131c: 0xb4650124  sdr         $a1, 0x124($v1)
    ctx->pc = 0x5e131cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 292); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5e1320: 0xb0660133  sdl         $a2, 0x133($v1)
    ctx->pc = 0x5e1320u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 307); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5e1324: 0xb466012c  sdr         $a2, 0x12C($v1)
    ctx->pc = 0x5e1324u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 300); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5e1328: 0x8f849a24  lw          $a0, -0x65DC($gp)
    ctx->pc = 0x5e1328u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941220)));
    // 0x5e132c: 0x908200a4  lbu         $v0, 0xA4($a0)
    ctx->pc = 0x5e132cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 164)));
    // 0x5e1330: 0x3e00008  jr          $ra
    ctx->pc = 0x5E1330u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E1334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E1330u;
        // 0x5e1334: 0xa0820134  sb          $v0, 0x134($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 308), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E1330u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E1338u;
}
