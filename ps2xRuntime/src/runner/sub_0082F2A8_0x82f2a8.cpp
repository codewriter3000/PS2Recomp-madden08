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

// Function: sub_0082F2A8
// Address: 0x82f2a8 - 0x82f478
void sub_0082F2A8_0x82f2a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0082F2A8_0x82f2a8");
#endif

    switch (ctx->pc) {
        case 0x82f2a8u: goto label_82f2a8;
        case 0x82f2acu: goto label_82f2ac;
        case 0x82f2b0u: goto label_82f2b0;
        case 0x82f2b4u: goto label_82f2b4;
        case 0x82f2b8u: goto label_82f2b8;
        case 0x82f2bcu: goto label_82f2bc;
        case 0x82f2c0u: goto label_82f2c0;
        case 0x82f2c4u: goto label_82f2c4;
        case 0x82f2c8u: goto label_82f2c8;
        case 0x82f2ccu: goto label_82f2cc;
        case 0x82f2d0u: goto label_82f2d0;
        case 0x82f2d4u: goto label_82f2d4;
        case 0x82f2d8u: goto label_82f2d8;
        case 0x82f2dcu: goto label_82f2dc;
        case 0x82f2e0u: goto label_82f2e0;
        case 0x82f2e4u: goto label_82f2e4;
        case 0x82f2e8u: goto label_82f2e8;
        case 0x82f2ecu: goto label_82f2ec;
        case 0x82f2f0u: goto label_82f2f0;
        case 0x82f2f4u: goto label_82f2f4;
        case 0x82f2f8u: goto label_82f2f8;
        case 0x82f2fcu: goto label_82f2fc;
        case 0x82f300u: goto label_82f300;
        case 0x82f304u: goto label_82f304;
        case 0x82f308u: goto label_82f308;
        case 0x82f30cu: goto label_82f30c;
        case 0x82f310u: goto label_82f310;
        case 0x82f314u: goto label_82f314;
        case 0x82f318u: goto label_82f318;
        case 0x82f31cu: goto label_82f31c;
        case 0x82f320u: goto label_82f320;
        case 0x82f324u: goto label_82f324;
        case 0x82f328u: goto label_82f328;
        case 0x82f32cu: goto label_82f32c;
        case 0x82f330u: goto label_82f330;
        case 0x82f334u: goto label_82f334;
        case 0x82f338u: goto label_82f338;
        case 0x82f33cu: goto label_82f33c;
        case 0x82f340u: goto label_82f340;
        case 0x82f344u: goto label_82f344;
        case 0x82f348u: goto label_82f348;
        case 0x82f34cu: goto label_82f34c;
        case 0x82f350u: goto label_82f350;
        case 0x82f354u: goto label_82f354;
        case 0x82f358u: goto label_82f358;
        case 0x82f35cu: goto label_82f35c;
        case 0x82f360u: goto label_82f360;
        case 0x82f364u: goto label_82f364;
        case 0x82f368u: goto label_82f368;
        case 0x82f36cu: goto label_82f36c;
        case 0x82f370u: goto label_82f370;
        case 0x82f374u: goto label_82f374;
        case 0x82f378u: goto label_82f378;
        case 0x82f37cu: goto label_82f37c;
        case 0x82f380u: goto label_82f380;
        case 0x82f384u: goto label_82f384;
        case 0x82f388u: goto label_82f388;
        case 0x82f38cu: goto label_82f38c;
        case 0x82f390u: goto label_82f390;
        case 0x82f394u: goto label_82f394;
        case 0x82f398u: goto label_82f398;
        case 0x82f39cu: goto label_82f39c;
        case 0x82f3a0u: goto label_82f3a0;
        case 0x82f3a4u: goto label_82f3a4;
        case 0x82f3a8u: goto label_82f3a8;
        case 0x82f3acu: goto label_82f3ac;
        case 0x82f3b0u: goto label_82f3b0;
        case 0x82f3b4u: goto label_82f3b4;
        case 0x82f3b8u: goto label_82f3b8;
        case 0x82f3bcu: goto label_82f3bc;
        case 0x82f3c0u: goto label_82f3c0;
        case 0x82f3c4u: goto label_82f3c4;
        case 0x82f3c8u: goto label_82f3c8;
        case 0x82f3ccu: goto label_82f3cc;
        case 0x82f3d0u: goto label_82f3d0;
        case 0x82f3d4u: goto label_82f3d4;
        case 0x82f3d8u: goto label_82f3d8;
        case 0x82f3dcu: goto label_82f3dc;
        case 0x82f3e0u: goto label_82f3e0;
        case 0x82f3e4u: goto label_82f3e4;
        case 0x82f3e8u: goto label_82f3e8;
        case 0x82f3ecu: goto label_82f3ec;
        case 0x82f3f0u: goto label_82f3f0;
        case 0x82f3f4u: goto label_82f3f4;
        case 0x82f3f8u: goto label_82f3f8;
        case 0x82f3fcu: goto label_82f3fc;
        case 0x82f400u: goto label_82f400;
        case 0x82f404u: goto label_82f404;
        case 0x82f408u: goto label_82f408;
        case 0x82f40cu: goto label_82f40c;
        case 0x82f410u: goto label_82f410;
        case 0x82f414u: goto label_82f414;
        case 0x82f418u: goto label_82f418;
        case 0x82f41cu: goto label_82f41c;
        case 0x82f420u: goto label_82f420;
        case 0x82f424u: goto label_82f424;
        case 0x82f428u: goto label_82f428;
        case 0x82f42cu: goto label_82f42c;
        case 0x82f430u: goto label_82f430;
        case 0x82f434u: goto label_82f434;
        case 0x82f438u: goto label_82f438;
        case 0x82f43cu: goto label_82f43c;
        case 0x82f440u: goto label_82f440;
        case 0x82f444u: goto label_82f444;
        case 0x82f448u: goto label_82f448;
        case 0x82f44cu: goto label_82f44c;
        case 0x82f450u: goto label_82f450;
        case 0x82f454u: goto label_82f454;
        case 0x82f458u: goto label_82f458;
        case 0x82f45cu: goto label_82f45c;
        case 0x82f460u: goto label_82f460;
        case 0x82f464u: goto label_82f464;
        case 0x82f468u: goto label_82f468;
        case 0x82f46cu: goto label_82f46c;
        case 0x82f470u: goto label_82f470;
        case 0x82f474u: goto label_82f474;
        default: break;
    }

    ctx->pc = 0x82f2a8u;

label_82f2a8:
    // 0x82f2a8: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x82f2a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_82f2ac:
    // 0x82f2ac: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x82f2acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
label_82f2b0:
    // 0x82f2b0: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x82f2b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
label_82f2b4:
    // 0x82f2b4: 0xffb10040  sd          $s1, 0x40($sp)
    ctx->pc = 0x82f2b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 17));
label_82f2b8:
    // 0x82f2b8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x82f2b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_82f2bc:
    // 0x82f2bc: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x82f2bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
label_82f2c0:
    // 0x82f2c0: 0xffb40070  sd          $s4, 0x70($sp)
    ctx->pc = 0x82f2c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 20));
label_82f2c4:
    // 0x82f2c4: 0xffb30060  sd          $s3, 0x60($sp)
    ctx->pc = 0x82f2c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 19));
label_82f2c8:
    // 0x82f2c8: 0xffb20050  sd          $s2, 0x50($sp)
    ctx->pc = 0x82f2c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 18));
label_82f2cc:
    // 0x82f2cc: 0x244730e8  addiu       $a3, $v0, 0x30E8
    ctx->pc = 0x82f2ccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 12520));
label_82f2d0:
    // 0x82f2d0: 0x68e30007  ldl         $v1, 0x7($a3)
    ctx->pc = 0x82f2d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
label_82f2d4:
    // 0x82f2d4: 0x6ce30000  ldr         $v1, 0x0($a3)
    ctx->pc = 0x82f2d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
label_82f2d8:
    // 0x82f2d8: 0x68e5000f  ldl         $a1, 0xF($a3)
    ctx->pc = 0x82f2d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
label_82f2dc:
    // 0x82f2dc: 0x6ce50008  ldr         $a1, 0x8($a3)
    ctx->pc = 0x82f2dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
label_82f2e0:
    // 0x82f2e0: 0x68e60017  ldl         $a2, 0x17($a3)
    ctx->pc = 0x82f2e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
label_82f2e4:
    // 0x82f2e4: 0x6ce60010  ldr         $a2, 0x10($a3)
    ctx->pc = 0x82f2e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
label_82f2e8:
    // 0x82f2e8: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x82f2e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_82f2ec:
    // 0x82f2ec: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x82f2ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_82f2f0:
    // 0x82f2f0: 0xb3a5000f  sdl         $a1, 0xF($sp)
    ctx->pc = 0x82f2f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_82f2f4:
    // 0x82f2f4: 0xb7a50008  sdr         $a1, 0x8($sp)
    ctx->pc = 0x82f2f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_82f2f8:
    // 0x82f2f8: 0xb3a60017  sdl         $a2, 0x17($sp)
    ctx->pc = 0x82f2f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_82f2fc:
    // 0x82f2fc: 0xb7a60010  sdr         $a2, 0x10($sp)
    ctx->pc = 0x82f2fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_82f300:
    // 0x82f300: 0x68e3001f  ldl         $v1, 0x1F($a3)
    ctx->pc = 0x82f300u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
label_82f304:
    // 0x82f304: 0x6ce30018  ldr         $v1, 0x18($a3)
    ctx->pc = 0x82f304u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
label_82f308:
    // 0x82f308: 0x68e50027  ldl         $a1, 0x27($a3)
    ctx->pc = 0x82f308u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
label_82f30c:
    // 0x82f30c: 0x6ce50020  ldr         $a1, 0x20($a3)
    ctx->pc = 0x82f30cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
label_82f310:
    // 0x82f310: 0x8ce60028  lw          $a2, 0x28($a3)
    ctx->pc = 0x82f310u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 40)));
label_82f314:
    // 0x82f314: 0xb3a3001f  sdl         $v1, 0x1F($sp)
    ctx->pc = 0x82f314u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_82f318:
    // 0x82f318: 0xb7a30018  sdr         $v1, 0x18($sp)
    ctx->pc = 0x82f318u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_82f31c:
    // 0x82f31c: 0xb3a50027  sdl         $a1, 0x27($sp)
    ctx->pc = 0x82f31cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_82f320:
    // 0x82f320: 0xb7a50020  sdr         $a1, 0x20($sp)
    ctx->pc = 0x82f320u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_82f324:
    // 0x82f324: 0xafa60028  sw          $a2, 0x28($sp)
    ctx->pc = 0x82f324u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 6));
label_82f328:
    // 0x82f328: 0xc20bd86  jal         func_82F618
label_82f32c:
    if (ctx->pc == 0x82F32Cu) {
        ctx->pc = 0x82F32Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82F328u;
        // 0x82f32c: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x82F330u;
        goto label_82f330;
    }
    ctx->pc = 0x82F328u;
    SET_GPR_U32(ctx, 31, 0x82F330u);
    ctx->pc = 0x82F32Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82F328u;
    // 0x82f32c: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82F618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82F618u, 0x82F328u, 0x82F330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82F330u;
label_82f330:
    // 0x82f330: 0x10000004  b           . + 4 + (0x4 << 2)
label_82f334:
    if (ctx->pc == 0x82F334u) {
        ctx->pc = 0x82F334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82F330u;
        // 0x82f334: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x82F338u;
        goto label_82f338;
    }
    ctx->pc = 0x82F330u;
    {
        const bool branch_taken_0x82f330 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x82F334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82F330u;
        // 0x82f334: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82f330) {
            ctx->pc = 0x82F344u;
            goto label_82f344;
        }
    }
    ctx->pc = 0x82F338u;
label_82f338:
    // 0x82f338: 0xc20bd2c  jal         func_82F4B0
label_82f33c:
    if (ctx->pc == 0x82F33Cu) {
        ctx->pc = 0x82F340u;
        goto label_82f340;
    }
    ctx->pc = 0x82F338u;
    SET_GPR_U32(ctx, 31, 0x82F340u);
    ctx->pc = 0x82F4B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82F4B0u, 0x82F338u, 0x82F340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82F340u;
label_82f340:
    // 0x82f340: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x82f340u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_82f344:
    // 0x82f344: 0xc20b488  jal         func_82D220
label_82f348:
    if (ctx->pc == 0x82F348u) {
        ctx->pc = 0x82F348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82F344u;
        // 0x82f348: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x82F34Cu;
        goto label_82f34c;
    }
    ctx->pc = 0x82F344u;
    SET_GPR_U32(ctx, 31, 0x82F34Cu);
    ctx->pc = 0x82F348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82F344u;
    // 0x82f348: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82D220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82D220u, 0x82F344u, 0x82F34Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82F34Cu;
label_82f34c:
    // 0x82f34c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x82f34cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_82f350:
    // 0x82f350: 0x10510004  beq         $v0, $s1, . + 4 + (0x4 << 2)
label_82f354:
    if (ctx->pc == 0x82F354u) {
        ctx->pc = 0x82F354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82F350u;
        // 0x82f354: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x82F358u;
        goto label_82f358;
    }
    ctx->pc = 0x82F350u;
    {
        const bool branch_taken_0x82f350 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x82F354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82F350u;
        // 0x82f354: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82f350) {
            ctx->pc = 0x82F364u;
            goto label_82f364;
        }
    }
    ctx->pc = 0x82F358u;
label_82f358:
    // 0x82f358: 0x8e020878  lw          $v0, 0x878($s0)
    ctx->pc = 0x82f358u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2168)));
label_82f35c:
    // 0x82f35c: 0x1040fff6  beqz        $v0, . + 4 + (-0xA << 2)
label_82f360:
    if (ctx->pc == 0x82F360u) {
        ctx->pc = 0x82F364u;
        goto label_82f364;
    }
    ctx->pc = 0x82F35Cu;
    {
        const bool branch_taken_0x82f35c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x82f35c) {
            ctx->pc = 0x82F338u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_82f338;
        }
    }
    ctx->pc = 0x82F364u;
label_82f364:
    // 0x82f364: 0x241201b5  addiu       $s2, $zero, 0x1B5
    ctx->pc = 0x82f364u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 437));
label_82f368:
    // 0x82f368: 0x241401b2  addiu       $s4, $zero, 0x1B2
    ctx->pc = 0x82f368u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 434));
label_82f36c:
    // 0x82f36c: 0x10000033  b           . + 4 + (0x33 << 2)
label_82f370:
    if (ctx->pc == 0x82F370u) {
        ctx->pc = 0x82F370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82F36Cu;
        // 0x82f370: 0x2413000a  addiu       $s3, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        ctx->pc = 0x82F374u;
        goto label_82f374;
    }
    ctx->pc = 0x82F36Cu;
    {
        const bool branch_taken_0x82f36c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x82F370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82F36Cu;
        // 0x82f370: 0x2413000a  addiu       $s3, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82f36c) {
            ctx->pc = 0x82F43Cu;
            goto label_82f43c;
        }
    }
    ctx->pc = 0x82F374u;
label_82f374:
    // 0x82f374: 0x0  nop
    ctx->pc = 0x82f374u;
    // NOP
label_82f378:
    // 0x82f378: 0x1452001e  bne         $v0, $s2, . + 4 + (0x1E << 2)
label_82f37c:
    if (ctx->pc == 0x82F37Cu) {
        ctx->pc = 0x82F37Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82F378u;
        // 0x82f37c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x82F380u;
        goto label_82f380;
    }
    ctx->pc = 0x82F378u;
    {
        const bool branch_taken_0x82f378 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x82F37Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82F378u;
        // 0x82f37c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82f378) {
            ctx->pc = 0x82F3F4u;
            goto label_82f3f4;
        }
    }
    ctx->pc = 0x82F380u;
label_82f380:
    // 0x82f380: 0xc20bd84  jal         func_82F610
label_82f384:
    if (ctx->pc == 0x82F384u) {
        ctx->pc = 0x82F384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82F380u;
        // 0x82f384: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x82F388u;
        goto label_82f388;
    }
    ctx->pc = 0x82F380u;
    SET_GPR_U32(ctx, 31, 0x82F388u);
    ctx->pc = 0x82F384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82F380u;
    // 0x82f384: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82F610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82F610u, 0x82F380u, 0x82F388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82F388u;
label_82f388:
    // 0x82f388: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x82f388u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_82f38c:
    // 0x82f38c: 0xc20b44e  jal         func_82D138
label_82f390:
    if (ctx->pc == 0x82F390u) {
        ctx->pc = 0x82F390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82F38Cu;
        // 0x82f390: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x82F394u;
        goto label_82f394;
    }
    ctx->pc = 0x82F38Cu;
    SET_GPR_U32(ctx, 31, 0x82F394u);
    ctx->pc = 0x82F390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82F38Cu;
    // 0x82f390: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82D138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82D138u, 0x82F38Cu, 0x82F394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82F394u;
label_82f394:
    // 0x82f394: 0x262182b  sltu        $v1, $s3, $v0
    ctx->pc = 0x82f394u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_82f398:
    // 0x82f398: 0x3100b  movn        $v0, $zero, $v1
    ctx->pc = 0x82f398u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
label_82f39c:
    // 0x82f39c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x82f39cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_82f3a0:
    // 0x82f3a0: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x82f3a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
label_82f3a4:
    // 0x82f3a4: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x82f3a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_82f3a8:
    // 0x82f3a8: 0x40f809  jalr        $v0
label_82f3ac:
    if (ctx->pc == 0x82F3ACu) {
        ctx->pc = 0x82F3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82F3A8u;
        // 0x82f3ac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x82F3B0u;
        goto label_82f3b0;
    }
    ctx->pc = 0x82F3A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x82F3B0u);
        ctx->pc = 0x82F3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82F3A8u;
        // 0x82f3ac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x82F3A8u, 0x82F3B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x82F3B0u;
label_82f3b0:
    // 0x82f3b0: 0xc20bd86  jal         func_82F618
label_82f3b4:
    if (ctx->pc == 0x82F3B4u) {
        ctx->pc = 0x82F3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82F3B0u;
        // 0x82f3b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x82F3B8u;
        goto label_82f3b8;
    }
    ctx->pc = 0x82F3B0u;
    SET_GPR_U32(ctx, 31, 0x82F3B8u);
    ctx->pc = 0x82F3B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82F3B0u;
    // 0x82f3b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82F618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82F618u, 0x82F3B0u, 0x82F3B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82F3B8u;
label_82f3b8:
    // 0x82f3b8: 0x10000004  b           . + 4 + (0x4 << 2)
label_82f3bc:
    if (ctx->pc == 0x82F3BCu) {
        ctx->pc = 0x82F3BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82F3B8u;
        // 0x82f3bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x82F3C0u;
        goto label_82f3c0;
    }
    ctx->pc = 0x82F3B8u;
    {
        const bool branch_taken_0x82f3b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x82F3BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82F3B8u;
        // 0x82f3bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82f3b8) {
            ctx->pc = 0x82F3CCu;
            goto label_82f3cc;
        }
    }
    ctx->pc = 0x82F3C0u;
label_82f3c0:
    // 0x82f3c0: 0xc20bd2c  jal         func_82F4B0
label_82f3c4:
    if (ctx->pc == 0x82F3C4u) {
        ctx->pc = 0x82F3C8u;
        goto label_82f3c8;
    }
    ctx->pc = 0x82F3C0u;
    SET_GPR_U32(ctx, 31, 0x82F3C8u);
    ctx->pc = 0x82F4B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82F4B0u, 0x82F3C0u, 0x82F3C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82F3C8u;
label_82f3c8:
    // 0x82f3c8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x82f3c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_82f3cc:
    // 0x82f3cc: 0xc20b488  jal         func_82D220
label_82f3d0:
    if (ctx->pc == 0x82F3D0u) {
        ctx->pc = 0x82F3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82F3CCu;
        // 0x82f3d0: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x82F3D4u;
        goto label_82f3d4;
    }
    ctx->pc = 0x82F3CCu;
    SET_GPR_U32(ctx, 31, 0x82F3D4u);
    ctx->pc = 0x82F3D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82F3CCu;
    // 0x82f3d0: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82D220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82D220u, 0x82F3CCu, 0x82F3D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82F3D4u;
label_82f3d4:
    // 0x82f3d4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x82f3d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_82f3d8:
    // 0x82f3d8: 0x10510019  beq         $v0, $s1, . + 4 + (0x19 << 2)
label_82f3dc:
    if (ctx->pc == 0x82F3DCu) {
        ctx->pc = 0x82F3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82F3D8u;
        // 0x82f3dc: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x82F3E0u;
        goto label_82f3e0;
    }
    ctx->pc = 0x82F3D8u;
    {
        const bool branch_taken_0x82f3d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x82F3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82F3D8u;
        // 0x82f3dc: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82f3d8) {
            ctx->pc = 0x82F440u;
            goto label_82f440;
        }
    }
    ctx->pc = 0x82F3E0u;
label_82f3e0:
    // 0x82f3e0: 0x8e020878  lw          $v0, 0x878($s0)
    ctx->pc = 0x82f3e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2168)));
label_82f3e4:
    // 0x82f3e4: 0x1040fff6  beqz        $v0, . + 4 + (-0xA << 2)
label_82f3e8:
    if (ctx->pc == 0x82F3E8u) {
        ctx->pc = 0x82F3ECu;
        goto label_82f3ec;
    }
    ctx->pc = 0x82F3E4u;
    {
        const bool branch_taken_0x82f3e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x82f3e4) {
            ctx->pc = 0x82F3C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_82f3c0;
        }
    }
    ctx->pc = 0x82F3ECu;
label_82f3ec:
    // 0x82f3ec: 0x10000013  b           . + 4 + (0x13 << 2)
label_82f3f0:
    if (ctx->pc == 0x82F3F0u) {
        ctx->pc = 0x82F3F4u;
        goto label_82f3f4;
    }
    ctx->pc = 0x82F3ECu;
    {
        const bool branch_taken_0x82f3ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x82f3ec) {
            ctx->pc = 0x82F43Cu;
            goto label_82f43c;
        }
    }
    ctx->pc = 0x82F3F4u;
label_82f3f4:
    // 0x82f3f4: 0xc20bd84  jal         func_82F610
label_82f3f8:
    if (ctx->pc == 0x82F3F8u) {
        ctx->pc = 0x82F3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82F3F4u;
        // 0x82f3f8: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x82F3FCu;
        goto label_82f3fc;
    }
    ctx->pc = 0x82F3F4u;
    SET_GPR_U32(ctx, 31, 0x82F3FCu);
    ctx->pc = 0x82F3F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82F3F4u;
    // 0x82f3f8: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82F610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82F610u, 0x82F3F4u, 0x82F3FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82F3FCu;
label_82f3fc:
    // 0x82f3fc: 0xc20bd86  jal         func_82F618
label_82f400:
    if (ctx->pc == 0x82F400u) {
        ctx->pc = 0x82F400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82F3FCu;
        // 0x82f400: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x82F404u;
        goto label_82f404;
    }
    ctx->pc = 0x82F3FCu;
    SET_GPR_U32(ctx, 31, 0x82F404u);
    ctx->pc = 0x82F400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82F3FCu;
    // 0x82f400: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82F618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82F618u, 0x82F3FCu, 0x82F404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82F404u;
label_82f404:
    // 0x82f404: 0x10000005  b           . + 4 + (0x5 << 2)
label_82f408:
    if (ctx->pc == 0x82F408u) {
        ctx->pc = 0x82F408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82F404u;
        // 0x82f408: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x82F40Cu;
        goto label_82f40c;
    }
    ctx->pc = 0x82F404u;
    {
        const bool branch_taken_0x82f404 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x82F408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82F404u;
        // 0x82f408: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82f404) {
            ctx->pc = 0x82F41Cu;
            goto label_82f41c;
        }
    }
    ctx->pc = 0x82F40Cu;
label_82f40c:
    // 0x82f40c: 0x0  nop
    ctx->pc = 0x82f40cu;
    // NOP
label_82f410:
    // 0x82f410: 0xc20bd2c  jal         func_82F4B0
label_82f414:
    if (ctx->pc == 0x82F414u) {
        ctx->pc = 0x82F418u;
        goto label_82f418;
    }
    ctx->pc = 0x82F410u;
    SET_GPR_U32(ctx, 31, 0x82F418u);
    ctx->pc = 0x82F4B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82F4B0u, 0x82F410u, 0x82F418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82F418u;
label_82f418:
    // 0x82f418: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x82f418u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_82f41c:
    // 0x82f41c: 0xc20b488  jal         func_82D220
label_82f420:
    if (ctx->pc == 0x82F420u) {
        ctx->pc = 0x82F420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82F41Cu;
        // 0x82f420: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x82F424u;
        goto label_82f424;
    }
    ctx->pc = 0x82F41Cu;
    SET_GPR_U32(ctx, 31, 0x82F424u);
    ctx->pc = 0x82F420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82F41Cu;
    // 0x82f420: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82D220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82D220u, 0x82F41Cu, 0x82F424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82F424u;
label_82f424:
    // 0x82f424: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x82f424u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_82f428:
    // 0x82f428: 0x10510005  beq         $v0, $s1, . + 4 + (0x5 << 2)
label_82f42c:
    if (ctx->pc == 0x82F42Cu) {
        ctx->pc = 0x82F42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82F428u;
        // 0x82f42c: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x82F430u;
        goto label_82f430;
    }
    ctx->pc = 0x82F428u;
    {
        const bool branch_taken_0x82f428 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x82F42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82F428u;
        // 0x82f42c: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82f428) {
            ctx->pc = 0x82F440u;
            goto label_82f440;
        }
    }
    ctx->pc = 0x82F430u;
label_82f430:
    // 0x82f430: 0x8e020878  lw          $v0, 0x878($s0)
    ctx->pc = 0x82f430u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2168)));
label_82f434:
    // 0x82f434: 0x1040fff6  beqz        $v0, . + 4 + (-0xA << 2)
label_82f438:
    if (ctx->pc == 0x82F438u) {
        ctx->pc = 0x82F43Cu;
        goto label_82f43c;
    }
    ctx->pc = 0x82F434u;
    {
        const bool branch_taken_0x82f434 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x82f434) {
            ctx->pc = 0x82F410u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_82f410;
        }
    }
    ctx->pc = 0x82F43Cu;
label_82f43c:
    // 0x82f43c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x82f43cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_82f440:
    // 0x82f440: 0xc20b488  jal         func_82D220
label_82f444:
    if (ctx->pc == 0x82F444u) {
        ctx->pc = 0x82F444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82F440u;
        // 0x82f444: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x82F448u;
        goto label_82f448;
    }
    ctx->pc = 0x82F440u;
    SET_GPR_U32(ctx, 31, 0x82F448u);
    ctx->pc = 0x82F444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82F440u;
    // 0x82f444: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82D220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82D220u, 0x82F440u, 0x82F448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82F448u;
label_82f448:
    // 0x82f448: 0x1052ffcd  beq         $v0, $s2, . + 4 + (-0x33 << 2)
label_82f44c:
    if (ctx->pc == 0x82F44Cu) {
        ctx->pc = 0x82F44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82F448u;
        // 0x82f44c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x82F450u;
        goto label_82f450;
    }
    ctx->pc = 0x82F448u;
    {
        const bool branch_taken_0x82f448 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        ctx->pc = 0x82F44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82F448u;
        // 0x82f44c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82f448) {
            ctx->pc = 0x82F380u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_82f380;
        }
    }
    ctx->pc = 0x82F450u;
label_82f450:
    // 0x82f450: 0x1054ffc9  beq         $v0, $s4, . + 4 + (-0x37 << 2)
label_82f454:
    if (ctx->pc == 0x82F454u) {
        ctx->pc = 0x82F454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82F450u;
        // 0x82f454: 0xdfbf0080  ld          $ra, 0x80($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x82F458u;
        goto label_82f458;
    }
    ctx->pc = 0x82F450u;
    {
        const bool branch_taken_0x82f450 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 20));
        ctx->pc = 0x82F454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82F450u;
        // 0x82f454: 0xdfbf0080  ld          $ra, 0x80($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82f450) {
            ctx->pc = 0x82F378u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_82f378;
        }
    }
    ctx->pc = 0x82F458u;
label_82f458:
    // 0x82f458: 0xdfb40070  ld          $s4, 0x70($sp)
    ctx->pc = 0x82f458u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_82f45c:
    // 0x82f45c: 0xdfb30060  ld          $s3, 0x60($sp)
    ctx->pc = 0x82f45cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_82f460:
    // 0x82f460: 0xdfb20050  ld          $s2, 0x50($sp)
    ctx->pc = 0x82f460u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_82f464:
    // 0x82f464: 0xdfb10040  ld          $s1, 0x40($sp)
    ctx->pc = 0x82f464u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_82f468:
    // 0x82f468: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x82f468u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_82f46c:
    // 0x82f46c: 0x3e00008  jr          $ra
label_82f470:
    if (ctx->pc == 0x82F470u) {
        ctx->pc = 0x82F470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82F46Cu;
        // 0x82f470: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x82F474u;
        goto label_82f474;
    }
    ctx->pc = 0x82F46Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x82F470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82F46Cu;
        // 0x82f470: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x82F46Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x82F474u;
label_82f474:
    // 0x82f474: 0x0  nop
    ctx->pc = 0x82f474u;
    // NOP
}
