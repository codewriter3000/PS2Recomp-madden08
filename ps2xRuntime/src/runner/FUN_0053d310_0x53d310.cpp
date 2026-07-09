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

// Function: FUN_0053d310
// Address: 0x53d310 - 0x53d9c8
void FUN_0053d310_0x53d310(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0053d310_0x53d310");
#endif

    switch (ctx->pc) {
        case 0x53d378u: goto label_53d378;
        case 0x53d3f4u: goto label_53d3f4;
        case 0x53d498u: goto label_53d498;
        case 0x53d500u: goto label_53d500;
        case 0x53d50cu: goto label_53d50c;
        case 0x53d558u: goto label_53d558;
        case 0x53d5acu: goto label_53d5ac;
        case 0x53d610u: goto label_53d610;
        case 0x53d61cu: goto label_53d61c;
        case 0x53d650u: goto label_53d650;
        case 0x53d698u: goto label_53d698;
        case 0x53d6f0u: goto label_53d6f0;
        case 0x53d760u: goto label_53d760;
        case 0x53d774u: goto label_53d774;
        case 0x53d7acu: goto label_53d7ac;
        case 0x53d7f8u: goto label_53d7f8;
        case 0x53d850u: goto label_53d850;
        case 0x53d8c0u: goto label_53d8c0;
        case 0x53d920u: goto label_53d920;
        case 0x53d938u: goto label_53d938;
        case 0x53d964u: goto label_53d964;
        default: break;
    }

    ctx->pc = 0x53d310u;

    // 0x53d310: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x53d310u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x53d314: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x53d314u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x53d318: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x53d318u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x53d31c: 0x24b20010  addiu       $s2, $a1, 0x10
    ctx->pc = 0x53d31cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
    // 0x53d320: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x53d320u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x53d324: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x53d324u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x53d328: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x53d328u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x53d32c: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x53d32cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x53d330: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x53d330u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x53d334: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x53d334u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x53d338: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x53d338u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
    // 0x53d33c: 0x7fbe0050  sq          $fp, 0x50($sp)
    ctx->pc = 0x53d33cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 30));
    // 0x53d340: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x53d340u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x53d344: 0x68a20007  ldl         $v0, 0x7($a1)
    ctx->pc = 0x53d344u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x53d348: 0x6ca20000  ldr         $v0, 0x0($a1)
    ctx->pc = 0x53d348u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x53d34c: 0x68a3000f  ldl         $v1, 0xF($a1)
    ctx->pc = 0x53d34cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x53d350: 0x6ca30008  ldr         $v1, 0x8($a1)
    ctx->pc = 0x53d350u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x53d354: 0xb0820007  sdl         $v0, 0x7($a0)
    ctx->pc = 0x53d354u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53d358: 0xb4820000  sdr         $v0, 0x0($a0)
    ctx->pc = 0x53d358u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53d35c: 0xb083000f  sdl         $v1, 0xF($a0)
    ctx->pc = 0x53d35cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53d360: 0xb4830008  sdr         $v1, 0x8($a0)
    ctx->pc = 0x53d360u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53d364: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x53d364u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x53d368: 0x8fa80000  lw          $t0, 0x0($sp)
    ctx->pc = 0x53d368u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x53d36c: 0x9502000c  lhu         $v0, 0xC($t0)
    ctx->pc = 0x53d36cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 12)));
    // 0x53d370: 0x1040015d  beqz        $v0, . + 4 + (0x15D << 2)
    ctx->pc = 0x53D370u;
    {
        const bool branch_taken_0x53d370 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x53D374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53D370u;
        // 0x53d374: 0x8d140000  lw          $s4, 0x0($t0) (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53d370) {
            ctx->pc = 0x53D8E8u;
            goto label_53d8e8;
        }
    }
    ctx->pc = 0x53D378u;
label_53d378:
    // 0x53d378: 0x26840980  addiu       $a0, $s4, 0x980
    ctx->pc = 0x53d378u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 2432));
    // 0x53d37c: 0x26430980  addiu       $v1, $s2, 0x980
    ctx->pc = 0x53d37cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 2432));
    // 0x53d380: 0x641025  or          $v0, $v1, $a0
    ctx->pc = 0x53d380u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x53d384: 0x6a4904a3  ldl         $t1, 0x4A3($s2)
    ctx->pc = 0x53d384u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 1187); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x53d388: 0x6e49049c  ldr         $t1, 0x49C($s2)
    ctx->pc = 0x53d388u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 1180); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x53d38c: 0x8e4a04a4  lw          $t2, 0x4A4($s2)
    ctx->pc = 0x53d38cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1188)));
    // 0x53d390: 0xb28904a3  sdl         $t1, 0x4A3($s4)
    ctx->pc = 0x53d390u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 1187); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53d394: 0xb689049c  sdr         $t1, 0x49C($s4)
    ctx->pc = 0x53d394u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 1180); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53d398: 0xae8a04a4  sw          $t2, 0x4A4($s4)
    ctx->pc = 0x53d398u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 1188), GPR_U32(ctx, 10));
    // 0x53d39c: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x53d39cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x53d3a0: 0x10400029  beqz        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x53D3A0u;
    {
        const bool branch_taken_0x53d3a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x53D3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53D3A0u;
        // 0x53d3a4: 0x268d0400  addiu       $t5, $s4, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 20), 1024));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53d3a0) {
            ctx->pc = 0x53D448u;
            goto label_53d448;
        }
    }
    ctx->pc = 0x53D3A8u;
    // 0x53d3a8: 0x26450400  addiu       $a1, $s2, 0x400
    ctx->pc = 0x53d3a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 1024));
    // 0x53d3ac: 0x26460480  addiu       $a2, $s2, 0x480
    ctx->pc = 0x53d3acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 1152));
    // 0x53d3b0: 0x26870b14  addiu       $a3, $s4, 0xB14
    ctx->pc = 0x53d3b0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 20), 2836));
    // 0x53d3b4: 0x26480b14  addiu       $t0, $s2, 0xB14
    ctx->pc = 0x53d3b4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 18), 2836));
    // 0x53d3b8: 0x26490c14  addiu       $t1, $s2, 0xC14
    ctx->pc = 0x53d3b8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 18), 3092));
    // 0x53d3bc: 0x268a14f0  addiu       $t2, $s4, 0x14F0
    ctx->pc = 0x53d3bcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 20), 5360));
    // 0x53d3c0: 0x264b14f0  addiu       $t3, $s2, 0x14F0
    ctx->pc = 0x53d3c0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 18), 5360));
    // 0x53d3c4: 0xafad001c  sw          $t5, 0x1C($sp)
    ctx->pc = 0x53d3c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 13));
    // 0x53d3c8: 0x26420b00  addiu       $v0, $s2, 0xB00
    ctx->pc = 0x53d3c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 2816));
    // 0x53d3cc: 0xafa50020  sw          $a1, 0x20($sp)
    ctx->pc = 0x53d3ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 5));
    // 0x53d3d0: 0x269e0e28  addiu       $fp, $s4, 0xE28
    ctx->pc = 0x53d3d0u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 20), 3624));
    // 0x53d3d4: 0xafa60024  sw          $a2, 0x24($sp)
    ctx->pc = 0x53d3d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 6));
    // 0x53d3d8: 0x26570e28  addiu       $s7, $s2, 0xE28
    ctx->pc = 0x53d3d8u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 18), 3624));
    // 0x53d3dc: 0xafa70010  sw          $a3, 0x10($sp)
    ctx->pc = 0x53d3dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 7));
    // 0x53d3e0: 0x26560fa8  addiu       $s6, $s2, 0xFA8
    ctx->pc = 0x53d3e0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 18), 4008));
    // 0x53d3e4: 0xafa80018  sw          $t0, 0x18($sp)
    ctx->pc = 0x53d3e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 8));
    // 0x53d3e8: 0xafa90008  sw          $t1, 0x8($sp)
    ctx->pc = 0x53d3e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 9));
    // 0x53d3ec: 0xafaa000c  sw          $t2, 0xC($sp)
    ctx->pc = 0x53d3ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 10));
    // 0x53d3f0: 0xafab0014  sw          $t3, 0x14($sp)
    ctx->pc = 0x53d3f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 11));
label_53d3f4:
    // 0x53d3f4: 0x686c0007  ldl         $t4, 0x7($v1)
    ctx->pc = 0x53d3f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem << shift)); }
    // 0x53d3f8: 0x6c6c0000  ldr         $t4, 0x0($v1)
    ctx->pc = 0x53d3f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem >> shift)); }
    // 0x53d3fc: 0x686d000f  ldl         $t5, 0xF($v1)
    ctx->pc = 0x53d3fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 13, (GPR_U64(ctx, 13) & keepMask) | (mem << shift)); }
    // 0x53d400: 0x6c6d0008  ldr         $t5, 0x8($v1)
    ctx->pc = 0x53d400u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 13, (GPR_U64(ctx, 13) & keepMask) | (mem >> shift)); }
    // 0x53d404: 0x68650017  ldl         $a1, 0x17($v1)
    ctx->pc = 0x53d404u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x53d408: 0x6c650010  ldr         $a1, 0x10($v1)
    ctx->pc = 0x53d408u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x53d40c: 0x6866001f  ldl         $a2, 0x1F($v1)
    ctx->pc = 0x53d40cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x53d410: 0x6c660018  ldr         $a2, 0x18($v1)
    ctx->pc = 0x53d410u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x53d414: 0xb08c0007  sdl         $t4, 0x7($a0)
    ctx->pc = 0x53d414u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53d418: 0xb48c0000  sdr         $t4, 0x0($a0)
    ctx->pc = 0x53d418u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53d41c: 0xb08d000f  sdl         $t5, 0xF($a0)
    ctx->pc = 0x53d41cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 13); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53d420: 0xb48d0008  sdr         $t5, 0x8($a0)
    ctx->pc = 0x53d420u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 13); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53d424: 0xb0850017  sdl         $a1, 0x17($a0)
    ctx->pc = 0x53d424u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53d428: 0xb4850010  sdr         $a1, 0x10($a0)
    ctx->pc = 0x53d428u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53d42c: 0xb086001f  sdl         $a2, 0x1F($a0)
    ctx->pc = 0x53d42cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53d430: 0xb4860018  sdr         $a2, 0x18($a0)
    ctx->pc = 0x53d430u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53d434: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x53d434u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x53d438: 0x1462ffee  bne         $v1, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x53D438u;
    {
        const bool branch_taken_0x53d438 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x53D43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53D438u;
        // 0x53d43c: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53d438) {
            ctx->pc = 0x53D3F4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_53d3f4;
        }
    }
    ctx->pc = 0x53D440u;
    // 0x53d440: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x53D440u;
    {
        const bool branch_taken_0x53d440 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x53d440) {
            ctx->pc = 0x53D4C4u;
            goto label_53d4c4;
        }
    }
    ctx->pc = 0x53D448u;
label_53d448:
    // 0x53d448: 0x26870400  addiu       $a3, $s4, 0x400
    ctx->pc = 0x53d448u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 20), 1024));
    // 0x53d44c: 0x26480400  addiu       $t0, $s2, 0x400
    ctx->pc = 0x53d44cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 18), 1024));
    // 0x53d450: 0x26490480  addiu       $t1, $s2, 0x480
    ctx->pc = 0x53d450u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 18), 1152));
    // 0x53d454: 0x268a0b14  addiu       $t2, $s4, 0xB14
    ctx->pc = 0x53d454u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 20), 2836));
    // 0x53d458: 0x264b0b14  addiu       $t3, $s2, 0xB14
    ctx->pc = 0x53d458u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 18), 2836));
    // 0x53d45c: 0x264c0c14  addiu       $t4, $s2, 0xC14
    ctx->pc = 0x53d45cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 18), 3092));
    // 0x53d460: 0x268d14f0  addiu       $t5, $s4, 0x14F0
    ctx->pc = 0x53d460u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 20), 5360));
    // 0x53d464: 0x264514f0  addiu       $a1, $s2, 0x14F0
    ctx->pc = 0x53d464u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 5360));
    // 0x53d468: 0xafa7001c  sw          $a3, 0x1C($sp)
    ctx->pc = 0x53d468u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 7));
    // 0x53d46c: 0x26420b00  addiu       $v0, $s2, 0xB00
    ctx->pc = 0x53d46cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 2816));
    // 0x53d470: 0xafa80020  sw          $t0, 0x20($sp)
    ctx->pc = 0x53d470u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 8));
    // 0x53d474: 0x269e0e28  addiu       $fp, $s4, 0xE28
    ctx->pc = 0x53d474u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 20), 3624));
    // 0x53d478: 0xafa90024  sw          $t1, 0x24($sp)
    ctx->pc = 0x53d478u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 9));
    // 0x53d47c: 0x26570e28  addiu       $s7, $s2, 0xE28
    ctx->pc = 0x53d47cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 18), 3624));
    // 0x53d480: 0xafaa0010  sw          $t2, 0x10($sp)
    ctx->pc = 0x53d480u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 10));
    // 0x53d484: 0x26560fa8  addiu       $s6, $s2, 0xFA8
    ctx->pc = 0x53d484u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 18), 4008));
    // 0x53d488: 0xafab0018  sw          $t3, 0x18($sp)
    ctx->pc = 0x53d488u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 11));
    // 0x53d48c: 0xafac0008  sw          $t4, 0x8($sp)
    ctx->pc = 0x53d48cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 12));
    // 0x53d490: 0xafad000c  sw          $t5, 0xC($sp)
    ctx->pc = 0x53d490u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 13));
    // 0x53d494: 0xafa50014  sw          $a1, 0x14($sp)
    ctx->pc = 0x53d494u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 5));
label_53d498:
    // 0x53d498: 0xdc660000  ld          $a2, 0x0($v1)
    ctx->pc = 0x53d498u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x53d49c: 0xdc670008  ld          $a3, 0x8($v1)
    ctx->pc = 0x53d49cu;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x53d4a0: 0xdc680010  ld          $t0, 0x10($v1)
    ctx->pc = 0x53d4a0u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x53d4a4: 0xdc690018  ld          $t1, 0x18($v1)
    ctx->pc = 0x53d4a4u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x53d4a8: 0xfc860000  sd          $a2, 0x0($a0)
    ctx->pc = 0x53d4a8u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 6));
    // 0x53d4ac: 0xfc870008  sd          $a3, 0x8($a0)
    ctx->pc = 0x53d4acu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 7));
    // 0x53d4b0: 0xfc880010  sd          $t0, 0x10($a0)
    ctx->pc = 0x53d4b0u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 8));
    // 0x53d4b4: 0xfc890018  sd          $t1, 0x18($a0)
    ctx->pc = 0x53d4b4u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 24), GPR_U64(ctx, 9));
    // 0x53d4b8: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x53d4b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x53d4bc: 0x1462fff6  bne         $v1, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x53D4BCu;
    {
        const bool branch_taken_0x53d4bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x53D4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53D4BCu;
        // 0x53d4c0: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53d4bc) {
            ctx->pc = 0x53D498u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_53d498;
        }
    }
    ctx->pc = 0x53D4C4u;
label_53d4c4:
    // 0x53d4c4: 0x686a0007  ldl         $t2, 0x7($v1)
    ctx->pc = 0x53d4c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x53d4c8: 0x6c6a0000  ldr         $t2, 0x0($v1)
    ctx->pc = 0x53d4c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x53d4cc: 0x686b000f  ldl         $t3, 0xF($v1)
    ctx->pc = 0x53d4ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem << shift)); }
    // 0x53d4d0: 0x6c6b0008  ldr         $t3, 0x8($v1)
    ctx->pc = 0x53d4d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem >> shift)); }
    // 0x53d4d4: 0x8c6c0010  lw          $t4, 0x10($v1)
    ctx->pc = 0x53d4d4u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x53d4d8: 0xb08a0007  sdl         $t2, 0x7($a0)
    ctx->pc = 0x53d4d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53d4dc: 0xb48a0000  sdr         $t2, 0x0($a0)
    ctx->pc = 0x53d4dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53d4e0: 0xb08b000f  sdl         $t3, 0xF($a0)
    ctx->pc = 0x53d4e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53d4e4: 0xb48b0008  sdr         $t3, 0x8($a0)
    ctx->pc = 0x53d4e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53d4e8: 0x3c130001  lui         $s3, 0x1
    ctx->pc = 0x53d4e8u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)1 << 16));
    // 0x53d4ec: 0xac8c0010  sw          $t4, 0x10($a0)
    ctx->pc = 0x53d4ecu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 12));
    // 0x53d4f0: 0x265004a8  addiu       $s0, $s2, 0x4A8
    ctx->pc = 0x53d4f0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 1192));
    // 0x53d4f4: 0x269104a8  addiu       $s1, $s4, 0x4A8
    ctx->pc = 0x53d4f4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 1192));
    // 0x53d4f8: 0x3c150001  lui         $s5, 0x1
    ctx->pc = 0x53d4f8u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)1 << 16));
    // 0x53d4fc: 0x0  nop
    ctx->pc = 0x53d4fcu;
    // NOP
label_53d500:
    // 0x53d500: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x53d500u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53d504: 0xc1e97ee  jal         func_7A5FB8
    ctx->pc = 0x53D504u;
    SET_GPR_U32(ctx, 31, 0x53D50Cu);
    ctx->pc = 0x53D508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53D504u;
    // 0x53d508: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5FB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5FB8u, 0x53D504u, 0x53D50Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53D50Cu;
label_53d50c:
    // 0x53d50c: 0x2610007c  addiu       $s0, $s0, 0x7C
    ctx->pc = 0x53d50cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 124));
    // 0x53d510: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x53d510u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53d514: 0x2631007c  addiu       $s1, $s1, 0x7C
    ctx->pc = 0x53d514u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 124));
    // 0x53d518: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x53d518u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x53d51c: 0x2842000a  slti        $v0, $v0, 0xA
    ctx->pc = 0x53d51cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x53d520: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x53D520u;
    {
        const bool branch_taken_0x53d520 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x53D524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53D520u;
        // 0x53d524: 0x2759821  addu        $s3, $s3, $s5 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 21)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53d520) {
            ctx->pc = 0x53D500u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_53d500;
        }
    }
    ctx->pc = 0x53D528u;
    // 0x53d528: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x53d528u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53d52c: 0x2e0182d  daddu       $v1, $s7, $zero
    ctx->pc = 0x53d52cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53d530: 0x641025  or          $v0, $v1, $a0
    ctx->pc = 0x53d530u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x53d534: 0x6a450c33  ldl         $a1, 0xC33($s2)
    ctx->pc = 0x53d534u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 3123); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x53d538: 0x6e450c2c  ldr         $a1, 0xC2C($s2)
    ctx->pc = 0x53d538u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 3116); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x53d53c: 0x8e460c34  lw          $a2, 0xC34($s2)
    ctx->pc = 0x53d53cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 3124)));
    // 0x53d540: 0xb2850c33  sdl         $a1, 0xC33($s4)
    ctx->pc = 0x53d540u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 3123); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53d544: 0xb6850c2c  sdr         $a1, 0xC2C($s4)
    ctx->pc = 0x53d544u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 3116); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53d548: 0xae860c34  sw          $a2, 0xC34($s4)
    ctx->pc = 0x53d548u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 3124), GPR_U32(ctx, 6));
    // 0x53d54c: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x53d54cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x53d550: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x53D550u;
    {
        const bool branch_taken_0x53d550 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x53d550) {
            ctx->pc = 0x53D5ACu;
            goto label_53d5ac;
        }
    }
    ctx->pc = 0x53D558u;
label_53d558:
    // 0x53d558: 0x68690007  ldl         $t1, 0x7($v1)
    ctx->pc = 0x53d558u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x53d55c: 0x6c690000  ldr         $t1, 0x0($v1)
    ctx->pc = 0x53d55cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x53d560: 0x686a000f  ldl         $t2, 0xF($v1)
    ctx->pc = 0x53d560u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x53d564: 0x6c6a0008  ldr         $t2, 0x8($v1)
    ctx->pc = 0x53d564u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x53d568: 0x686b0017  ldl         $t3, 0x17($v1)
    ctx->pc = 0x53d568u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem << shift)); }
    // 0x53d56c: 0x6c6b0010  ldr         $t3, 0x10($v1)
    ctx->pc = 0x53d56cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem >> shift)); }
    // 0x53d570: 0x686c001f  ldl         $t4, 0x1F($v1)
    ctx->pc = 0x53d570u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem << shift)); }
    // 0x53d574: 0x6c6c0018  ldr         $t4, 0x18($v1)
    ctx->pc = 0x53d574u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem >> shift)); }
    // 0x53d578: 0xb0890007  sdl         $t1, 0x7($a0)
    ctx->pc = 0x53d578u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53d57c: 0xb4890000  sdr         $t1, 0x0($a0)
    ctx->pc = 0x53d57cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53d580: 0xb08a000f  sdl         $t2, 0xF($a0)
    ctx->pc = 0x53d580u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53d584: 0xb48a0008  sdr         $t2, 0x8($a0)
    ctx->pc = 0x53d584u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53d588: 0xb08b0017  sdl         $t3, 0x17($a0)
    ctx->pc = 0x53d588u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53d58c: 0xb48b0010  sdr         $t3, 0x10($a0)
    ctx->pc = 0x53d58cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53d590: 0xb08c001f  sdl         $t4, 0x1F($a0)
    ctx->pc = 0x53d590u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53d594: 0xb48c0018  sdr         $t4, 0x18($a0)
    ctx->pc = 0x53d594u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53d598: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x53d598u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x53d59c: 0x1476ffee  bne         $v1, $s6, . + 4 + (-0x12 << 2)
    ctx->pc = 0x53D59Cu;
    {
        const bool branch_taken_0x53d59c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 22));
        ctx->pc = 0x53D5A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53D59Cu;
        // 0x53d5a0: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53d59c) {
            ctx->pc = 0x53D558u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_53d558;
        }
    }
    ctx->pc = 0x53D5A4u;
    // 0x53d5a4: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x53D5A4u;
    {
        const bool branch_taken_0x53d5a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x53d5a4) {
            ctx->pc = 0x53D5D8u;
            goto label_53d5d8;
        }
    }
    ctx->pc = 0x53D5ACu;
label_53d5ac:
    // 0x53d5ac: 0xdc6d0000  ld          $t5, 0x0($v1)
    ctx->pc = 0x53d5acu;
    SET_GPR_U64(ctx, 13, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x53d5b0: 0xdc620008  ld          $v0, 0x8($v1)
    ctx->pc = 0x53d5b0u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x53d5b4: 0xdc650010  ld          $a1, 0x10($v1)
    ctx->pc = 0x53d5b4u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x53d5b8: 0xdc660018  ld          $a2, 0x18($v1)
    ctx->pc = 0x53d5b8u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x53d5bc: 0xfc8d0000  sd          $t5, 0x0($a0)
    ctx->pc = 0x53d5bcu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 13));
    // 0x53d5c0: 0xfc820008  sd          $v0, 0x8($a0)
    ctx->pc = 0x53d5c0u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 2));
    // 0x53d5c4: 0xfc850010  sd          $a1, 0x10($a0)
    ctx->pc = 0x53d5c4u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 5));
    // 0x53d5c8: 0xfc860018  sd          $a2, 0x18($a0)
    ctx->pc = 0x53d5c8u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 24), GPR_U64(ctx, 6));
    // 0x53d5cc: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x53d5ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x53d5d0: 0x1476fff6  bne         $v1, $s6, . + 4 + (-0xA << 2)
    ctx->pc = 0x53D5D0u;
    {
        const bool branch_taken_0x53d5d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 22));
        ctx->pc = 0x53D5D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53D5D0u;
        // 0x53d5d4: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53d5d0) {
            ctx->pc = 0x53D5ACu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_53d5ac;
        }
    }
    ctx->pc = 0x53D5D8u;
label_53d5d8:
    // 0x53d5d8: 0x68670007  ldl         $a3, 0x7($v1)
    ctx->pc = 0x53d5d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x53d5dc: 0x6c670000  ldr         $a3, 0x0($v1)
    ctx->pc = 0x53d5dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x53d5e0: 0x6868000f  ldl         $t0, 0xF($v1)
    ctx->pc = 0x53d5e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x53d5e4: 0x6c680008  ldr         $t0, 0x8($v1)
    ctx->pc = 0x53d5e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x53d5e8: 0x8c690010  lw          $t1, 0x10($v1)
    ctx->pc = 0x53d5e8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x53d5ec: 0xb0870007  sdl         $a3, 0x7($a0)
    ctx->pc = 0x53d5ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53d5f0: 0xb4870000  sdr         $a3, 0x0($a0)
    ctx->pc = 0x53d5f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53d5f4: 0xb088000f  sdl         $t0, 0xF($a0)
    ctx->pc = 0x53d5f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53d5f8: 0xb4880008  sdr         $t0, 0x8($a0)
    ctx->pc = 0x53d5f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53d5fc: 0x3c130001  lui         $s3, 0x1
    ctx->pc = 0x53d5fcu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)1 << 16));
    // 0x53d600: 0xac890010  sw          $t1, 0x10($a0)
    ctx->pc = 0x53d600u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 9));
    // 0x53d604: 0x26500c38  addiu       $s0, $s2, 0xC38
    ctx->pc = 0x53d604u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 3128));
    // 0x53d608: 0x26910c38  addiu       $s1, $s4, 0xC38
    ctx->pc = 0x53d608u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 3128));
    // 0x53d60c: 0x3c150001  lui         $s5, 0x1
    ctx->pc = 0x53d60cu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)1 << 16));
label_53d610:
    // 0x53d610: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x53d610u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53d614: 0xc1e97ee  jal         func_7A5FB8
    ctx->pc = 0x53D614u;
    SET_GPR_U32(ctx, 31, 0x53D61Cu);
    ctx->pc = 0x53D618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53D614u;
    // 0x53d618: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5FB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5FB8u, 0x53D614u, 0x53D61Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53D61Cu;
label_53d61c:
    // 0x53d61c: 0x2610007c  addiu       $s0, $s0, 0x7C
    ctx->pc = 0x53d61cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 124));
    // 0x53d620: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x53d620u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53d624: 0x2631007c  addiu       $s1, $s1, 0x7C
    ctx->pc = 0x53d624u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 124));
    // 0x53d628: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x53d628u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x53d62c: 0x28420004  slti        $v0, $v0, 0x4
    ctx->pc = 0x53d62cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x53d630: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x53D630u;
    {
        const bool branch_taken_0x53d630 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x53D634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53D630u;
        // 0x53d634: 0x2759821  addu        $s3, $s3, $s5 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 21)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53d630) {
            ctx->pc = 0x53D610u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_53d610;
        }
    }
    ctx->pc = 0x53D638u;
    // 0x53d638: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x53d638u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53d63c: 0x240a000c  addiu       $t2, $zero, 0xC
    ctx->pc = 0x53d63cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x53d640: 0x241e0194  addiu       $fp, $zero, 0x194
    ctx->pc = 0x53d640u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 404));
    // 0x53d644: 0x241700f8  addiu       $s7, $zero, 0xF8
    ctx->pc = 0x53d644u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 248));
    // 0x53d648: 0x11e1018  mult        $v0, $t0, $fp
    ctx->pc = 0x53d648u;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 30); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x53d64c: 0x0  nop
    ctx->pc = 0x53d64cu;
    // NOP
label_53d650:
    // 0x53d650: 0x10a1818  mult        $v1, $t0, $t2
    ctx->pc = 0x53d650u;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 10); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x53d654: 0x523821  addu        $a3, $v0, $s2
    ctx->pc = 0x53d654u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x53d658: 0x722021  addu        $a0, $v1, $s2
    ctx->pc = 0x53d658u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x53d65c: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x53d65cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x53d660: 0x24e511c4  addiu       $a1, $a3, 0x11C4
    ctx->pc = 0x53d660u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), 4548));
    // 0x53d664: 0x244611c4  addiu       $a2, $v0, 0x11C4
    ctx->pc = 0x53d664u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4548));
    // 0x53d668: 0x741821  addu        $v1, $v1, $s4
    ctx->pc = 0x53d668u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x53d66c: 0xa61025  or          $v0, $a1, $a2
    ctx->pc = 0x53d66cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) | GPR_U64(ctx, 6));
    // 0x53d670: 0x68890fc3  ldl         $t1, 0xFC3($a0)
    ctx->pc = 0x53d670u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 4035); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x53d674: 0x6c890fbc  ldr         $t1, 0xFBC($a0)
    ctx->pc = 0x53d674u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 4028); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x53d678: 0x8c8b0fc4  lw          $t3, 0xFC4($a0)
    ctx->pc = 0x53d678u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4036)));
    // 0x53d67c: 0xb0690fc3  sdl         $t1, 0xFC3($v1)
    ctx->pc = 0x53d67cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 4035); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53d680: 0xb4690fbc  sdr         $t1, 0xFBC($v1)
    ctx->pc = 0x53d680u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 4028); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53d684: 0xac6b0fc4  sw          $t3, 0xFC4($v1)
    ctx->pc = 0x53d684u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4036), GPR_U32(ctx, 11));
    // 0x53d688: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x53d688u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x53d68c: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x53D68Cu;
    {
        const bool branch_taken_0x53d68c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x53D690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53D68Cu;
        // 0x53d690: 0x24e21344  addiu       $v0, $a3, 0x1344 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 4932));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53d68c) {
            ctx->pc = 0x53D6ECu;
            goto label_53d6ec;
        }
    }
    ctx->pc = 0x53D694u;
    // 0x53d694: 0x25150001  addiu       $s5, $t0, 0x1
    ctx->pc = 0x53d694u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
label_53d698:
    // 0x53d698: 0x68a30007  ldl         $v1, 0x7($a1)
    ctx->pc = 0x53d698u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x53d69c: 0x6ca30000  ldr         $v1, 0x0($a1)
    ctx->pc = 0x53d69cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x53d6a0: 0x68a4000f  ldl         $a0, 0xF($a1)
    ctx->pc = 0x53d6a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x53d6a4: 0x6ca40008  ldr         $a0, 0x8($a1)
    ctx->pc = 0x53d6a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x53d6a8: 0x68a70017  ldl         $a3, 0x17($a1)
    ctx->pc = 0x53d6a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x53d6ac: 0x6ca70010  ldr         $a3, 0x10($a1)
    ctx->pc = 0x53d6acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x53d6b0: 0x68a9001f  ldl         $t1, 0x1F($a1)
    ctx->pc = 0x53d6b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x53d6b4: 0x6ca90018  ldr         $t1, 0x18($a1)
    ctx->pc = 0x53d6b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x53d6b8: 0xb0c30007  sdl         $v1, 0x7($a2)
    ctx->pc = 0x53d6b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53d6bc: 0xb4c30000  sdr         $v1, 0x0($a2)
    ctx->pc = 0x53d6bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53d6c0: 0xb0c4000f  sdl         $a0, 0xF($a2)
    ctx->pc = 0x53d6c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53d6c4: 0xb4c40008  sdr         $a0, 0x8($a2)
    ctx->pc = 0x53d6c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53d6c8: 0xb0c70017  sdl         $a3, 0x17($a2)
    ctx->pc = 0x53d6c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53d6cc: 0xb4c70010  sdr         $a3, 0x10($a2)
    ctx->pc = 0x53d6ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53d6d0: 0xb0c9001f  sdl         $t1, 0x1F($a2)
    ctx->pc = 0x53d6d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53d6d4: 0xb4c90018  sdr         $t1, 0x18($a2)
    ctx->pc = 0x53d6d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53d6d8: 0x24a50020  addiu       $a1, $a1, 0x20
    ctx->pc = 0x53d6d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
    // 0x53d6dc: 0x14a2ffee  bne         $a1, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x53D6DCu;
    {
        const bool branch_taken_0x53d6dc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x53D6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53D6DCu;
        // 0x53d6e0: 0x24c60020  addiu       $a2, $a2, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53d6dc) {
            ctx->pc = 0x53D698u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_53d698;
        }
    }
    ctx->pc = 0x53D6E4u;
    // 0x53d6e4: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x53D6E4u;
    {
        const bool branch_taken_0x53d6e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x53D6E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53D6E4u;
        // 0x53d6e8: 0x1171018  mult        $v0, $t0, $s7 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 23); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x53d6e4) {
            ctx->pc = 0x53D720u;
            goto label_53d720;
        }
    }
    ctx->pc = 0x53D6ECu;
label_53d6ec:
    // 0x53d6ec: 0x25150001  addiu       $s5, $t0, 0x1
    ctx->pc = 0x53d6ecu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
label_53d6f0:
    // 0x53d6f0: 0xdcab0000  ld          $t3, 0x0($a1)
    ctx->pc = 0x53d6f0u;
    SET_GPR_U64(ctx, 11, READ64(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x53d6f4: 0xdcac0008  ld          $t4, 0x8($a1)
    ctx->pc = 0x53d6f4u;
    SET_GPR_U64(ctx, 12, READ64(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x53d6f8: 0xdcad0010  ld          $t5, 0x10($a1)
    ctx->pc = 0x53d6f8u;
    SET_GPR_U64(ctx, 13, READ64(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x53d6fc: 0xdca30018  ld          $v1, 0x18($a1)
    ctx->pc = 0x53d6fcu;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 5), 24)));
    // 0x53d700: 0xfccb0000  sd          $t3, 0x0($a2)
    ctx->pc = 0x53d700u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 0), GPR_U64(ctx, 11));
    // 0x53d704: 0xfccc0008  sd          $t4, 0x8($a2)
    ctx->pc = 0x53d704u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 8), GPR_U64(ctx, 12));
    // 0x53d708: 0xfccd0010  sd          $t5, 0x10($a2)
    ctx->pc = 0x53d708u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 16), GPR_U64(ctx, 13));
    // 0x53d70c: 0xfcc30018  sd          $v1, 0x18($a2)
    ctx->pc = 0x53d70cu;
    WRITE64(ADD32(GPR_U32(ctx, 6), 24), GPR_U64(ctx, 3));
    // 0x53d710: 0x24a50020  addiu       $a1, $a1, 0x20
    ctx->pc = 0x53d710u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
    // 0x53d714: 0x14a2fff6  bne         $a1, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x53D714u;
    {
        const bool branch_taken_0x53d714 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x53D718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53D714u;
        // 0x53d718: 0x24c60020  addiu       $a2, $a2, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53d714) {
            ctx->pc = 0x53D6F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_53d6f0;
        }
    }
    ctx->pc = 0x53D71Cu;
    // 0x53d71c: 0x1171018  mult        $v0, $t0, $s7
    ctx->pc = 0x53d71cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 23); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_53d720:
    // 0x53d720: 0x3c130001  lui         $s3, 0x1
    ctx->pc = 0x53d720u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)1 << 16));
    // 0x53d724: 0x68a40007  ldl         $a0, 0x7($a1)
    ctx->pc = 0x53d724u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x53d728: 0x6ca40000  ldr         $a0, 0x0($a1)
    ctx->pc = 0x53d728u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x53d72c: 0x68a7000f  ldl         $a3, 0xF($a1)
    ctx->pc = 0x53d72cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x53d730: 0x6ca70008  ldr         $a3, 0x8($a1)
    ctx->pc = 0x53d730u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x53d734: 0x8ca80010  lw          $t0, 0x10($a1)
    ctx->pc = 0x53d734u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x53d738: 0xb0c40007  sdl         $a0, 0x7($a2)
    ctx->pc = 0x53d738u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53d73c: 0xb4c40000  sdr         $a0, 0x0($a2)
    ctx->pc = 0x53d73cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53d740: 0xb0c7000f  sdl         $a3, 0xF($a2)
    ctx->pc = 0x53d740u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53d744: 0xb4c70008  sdr         $a3, 0x8($a2)
    ctx->pc = 0x53d744u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53d748: 0x3c160001  lui         $s6, 0x1
    ctx->pc = 0x53d748u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)1 << 16));
    // 0x53d74c: 0xacc80010  sw          $t0, 0x10($a2)
    ctx->pc = 0x53d74cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 8));
    // 0x53d750: 0x24420fd4  addiu       $v0, $v0, 0xFD4
    ctx->pc = 0x53d750u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4052));
    // 0x53d754: 0x2828021  addu        $s0, $s4, $v0
    ctx->pc = 0x53d754u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x53d758: 0x2428821  addu        $s1, $s2, $v0
    ctx->pc = 0x53d758u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x53d75c: 0x0  nop
    ctx->pc = 0x53d75cu;
    // NOP
label_53d760:
    // 0x53d760: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x53d760u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53d764: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x53d764u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53d768: 0x7faa0030  sq          $t2, 0x30($sp)
    ctx->pc = 0x53d768u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 10));
    // 0x53d76c: 0xc1e97ee  jal         func_7A5FB8
    ctx->pc = 0x53D76Cu;
    SET_GPR_U32(ctx, 31, 0x53D774u);
    ctx->pc = 0x53D770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53D76Cu;
    // 0x53d770: 0x2631007c  addiu       $s1, $s1, 0x7C (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 124));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5FB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5FB8u, 0x53D76Cu, 0x53D774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53D774u;
label_53d774:
    // 0x53d774: 0x2610007c  addiu       $s0, $s0, 0x7C
    ctx->pc = 0x53d774u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 124));
    // 0x53d778: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x53d778u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53d77c: 0x7baa0030  lq          $t2, 0x30($sp)
    ctx->pc = 0x53d77cu;
    SET_GPR_VEC(ctx, 10, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x53d780: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x53d780u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x53d784: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x53d784u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x53d788: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x53D788u;
    {
        const bool branch_taken_0x53d788 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x53D78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53D788u;
        // 0x53d78c: 0x2769821  addu        $s3, $s3, $s6 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 22)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53d788) {
            ctx->pc = 0x53D760u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_53d760;
        }
    }
    ctx->pc = 0x53D790u;
    // 0x53d790: 0x151400  sll         $v0, $s5, 16
    ctx->pc = 0x53d790u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), 16));
    // 0x53d794: 0x24403  sra         $t0, $v0, 16
    ctx->pc = 0x53d794u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 2), 16));
    // 0x53d798: 0x29030002  slti        $v1, $t0, 0x2
    ctx->pc = 0x53d798u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x53d79c: 0x1460ffac  bnez        $v1, . + 4 + (-0x54 << 2)
    ctx->pc = 0x53D79Cu;
    {
        const bool branch_taken_0x53d79c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x53D7A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53D79Cu;
        // 0x53d7a0: 0x11e1018  mult        $v0, $t0, $fp (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 30); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x53d79c) {
            ctx->pc = 0x53D650u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_53d650;
        }
    }
    ctx->pc = 0x53D7A4u;
    // 0x53d7a4: 0x8fa5001c  lw          $a1, 0x1C($sp)
    ctx->pc = 0x53d7a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x53d7a8: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x53d7a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_53d7ac:
    // 0x53d7ac: 0x788a0000  lq          $t2, 0x0($a0)
    ctx->pc = 0x53d7acu;
    SET_GPR_VEC(ctx, 10, READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x53d7b0: 0x788b0010  lq          $t3, 0x10($a0)
    ctx->pc = 0x53d7b0u;
    SET_GPR_VEC(ctx, 11, READ128(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x53d7b4: 0x7caa0000  sq          $t2, 0x0($a1)
    ctx->pc = 0x53d7b4u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 10));
    // 0x53d7b8: 0x7cab0010  sq          $t3, 0x10($a1)
    ctx->pc = 0x53d7b8u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 16), GPR_VEC(ctx, 11));
    // 0x53d7bc: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x53d7bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x53d7c0: 0x8fa20024  lw          $v0, 0x24($sp)
    ctx->pc = 0x53d7c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x53d7c4: 0x1482fff9  bne         $a0, $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x53D7C4u;
    {
        const bool branch_taken_0x53d7c4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x53D7C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53D7C4u;
        // 0x53d7c8: 0x24a50020  addiu       $a1, $a1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53d7c4) {
            ctx->pc = 0x53D7ACu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_53d7ac;
        }
    }
    ctx->pc = 0x53D7CCu;
    // 0x53d7cc: 0x8fa60010  lw          $a2, 0x10($sp)
    ctx->pc = 0x53d7ccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x53d7d0: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x53d7d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x53d7d4: 0x78870000  lq          $a3, 0x0($a0)
    ctx->pc = 0x53d7d4u;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x53d7d8: 0xdc880010  ld          $t0, 0x10($a0)
    ctx->pc = 0x53d7d8u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x53d7dc: 0x8c890018  lw          $t1, 0x18($a0)
    ctx->pc = 0x53d7dcu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x53d7e0: 0x7ca70000  sq          $a3, 0x0($a1)
    ctx->pc = 0x53d7e0u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 7));
    // 0x53d7e4: 0xfca80010  sd          $t0, 0x10($a1)
    ctx->pc = 0x53d7e4u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 16), GPR_U64(ctx, 8));
    // 0x53d7e8: 0x661025  or          $v0, $v1, $a2
    ctx->pc = 0x53d7e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 6));
    // 0x53d7ec: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x53d7ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x53d7f0: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x53D7F0u;
    {
        const bool branch_taken_0x53d7f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x53D7F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53D7F0u;
        // 0x53d7f4: 0xaca90018  sw          $t1, 0x18($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 24), GPR_U32(ctx, 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53d7f0) {
            ctx->pc = 0x53D850u;
            goto label_53d850;
        }
    }
    ctx->pc = 0x53D7F8u;
label_53d7f8:
    // 0x53d7f8: 0x686b0007  ldl         $t3, 0x7($v1)
    ctx->pc = 0x53d7f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem << shift)); }
    // 0x53d7fc: 0x6c6b0000  ldr         $t3, 0x0($v1)
    ctx->pc = 0x53d7fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem >> shift)); }
    // 0x53d800: 0x686c000f  ldl         $t4, 0xF($v1)
    ctx->pc = 0x53d800u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem << shift)); }
    // 0x53d804: 0x6c6c0008  ldr         $t4, 0x8($v1)
    ctx->pc = 0x53d804u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem >> shift)); }
    // 0x53d808: 0x686d0017  ldl         $t5, 0x17($v1)
    ctx->pc = 0x53d808u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 13, (GPR_U64(ctx, 13) & keepMask) | (mem << shift)); }
    // 0x53d80c: 0x6c6d0010  ldr         $t5, 0x10($v1)
    ctx->pc = 0x53d80cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 13, (GPR_U64(ctx, 13) & keepMask) | (mem >> shift)); }
    // 0x53d810: 0x6862001f  ldl         $v0, 0x1F($v1)
    ctx->pc = 0x53d810u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x53d814: 0x6c620018  ldr         $v0, 0x18($v1)
    ctx->pc = 0x53d814u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x53d818: 0xb0cb0007  sdl         $t3, 0x7($a2)
    ctx->pc = 0x53d818u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53d81c: 0xb4cb0000  sdr         $t3, 0x0($a2)
    ctx->pc = 0x53d81cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53d820: 0xb0cc000f  sdl         $t4, 0xF($a2)
    ctx->pc = 0x53d820u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53d824: 0xb4cc0008  sdr         $t4, 0x8($a2)
    ctx->pc = 0x53d824u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53d828: 0xb0cd0017  sdl         $t5, 0x17($a2)
    ctx->pc = 0x53d828u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 13); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53d82c: 0xb4cd0010  sdr         $t5, 0x10($a2)
    ctx->pc = 0x53d82cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 13); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53d830: 0xb0c2001f  sdl         $v0, 0x1F($a2)
    ctx->pc = 0x53d830u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53d834: 0xb4c20018  sdr         $v0, 0x18($a2)
    ctx->pc = 0x53d834u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53d838: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x53d838u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x53d83c: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x53d83cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x53d840: 0x1464ffed  bne         $v1, $a0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x53D840u;
    {
        const bool branch_taken_0x53d840 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x53D844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53D840u;
        // 0x53d844: 0x24c60020  addiu       $a2, $a2, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53d840) {
            ctx->pc = 0x53D7F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_53d7f8;
        }
    }
    ctx->pc = 0x53D848u;
    // 0x53d848: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x53D848u;
    {
        const bool branch_taken_0x53d848 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x53d848) {
            ctx->pc = 0x53D880u;
            goto label_53d880;
        }
    }
    ctx->pc = 0x53D850u;
label_53d850:
    // 0x53d850: 0xdc650000  ld          $a1, 0x0($v1)
    ctx->pc = 0x53d850u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x53d854: 0xdc670008  ld          $a3, 0x8($v1)
    ctx->pc = 0x53d854u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x53d858: 0xdc680010  ld          $t0, 0x10($v1)
    ctx->pc = 0x53d858u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x53d85c: 0xdc690018  ld          $t1, 0x18($v1)
    ctx->pc = 0x53d85cu;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x53d860: 0xfcc50000  sd          $a1, 0x0($a2)
    ctx->pc = 0x53d860u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 0), GPR_U64(ctx, 5));
    // 0x53d864: 0xfcc70008  sd          $a3, 0x8($a2)
    ctx->pc = 0x53d864u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 8), GPR_U64(ctx, 7));
    // 0x53d868: 0xfcc80010  sd          $t0, 0x10($a2)
    ctx->pc = 0x53d868u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 16), GPR_U64(ctx, 8));
    // 0x53d86c: 0xfcc90018  sd          $t1, 0x18($a2)
    ctx->pc = 0x53d86cu;
    WRITE64(ADD32(GPR_U32(ctx, 6), 24), GPR_U64(ctx, 9));
    // 0x53d870: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x53d870u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x53d874: 0x8faa0008  lw          $t2, 0x8($sp)
    ctx->pc = 0x53d874u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x53d878: 0x146afff5  bne         $v1, $t2, . + 4 + (-0xB << 2)
    ctx->pc = 0x53D878u;
    {
        const bool branch_taken_0x53d878 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 10));
        ctx->pc = 0x53D87Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53D878u;
        // 0x53d87c: 0x24c60020  addiu       $a2, $a2, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53d878) {
            ctx->pc = 0x53D850u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_53d850;
        }
    }
    ctx->pc = 0x53D880u;
label_53d880:
    // 0x53d880: 0x686b0007  ldl         $t3, 0x7($v1)
    ctx->pc = 0x53d880u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem << shift)); }
    // 0x53d884: 0x6c6b0000  ldr         $t3, 0x0($v1)
    ctx->pc = 0x53d884u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem >> shift)); }
    // 0x53d888: 0x686c000f  ldl         $t4, 0xF($v1)
    ctx->pc = 0x53d888u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem << shift)); }
    // 0x53d88c: 0x6c6c0008  ldr         $t4, 0x8($v1)
    ctx->pc = 0x53d88cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem >> shift)); }
    // 0x53d890: 0x686d0017  ldl         $t5, 0x17($v1)
    ctx->pc = 0x53d890u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 13, (GPR_U64(ctx, 13) & keepMask) | (mem << shift)); }
    // 0x53d894: 0x6c6d0010  ldr         $t5, 0x10($v1)
    ctx->pc = 0x53d894u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 13, (GPR_U64(ctx, 13) & keepMask) | (mem >> shift)); }
    // 0x53d898: 0xb0cb0007  sdl         $t3, 0x7($a2)
    ctx->pc = 0x53d898u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53d89c: 0xb4cb0000  sdr         $t3, 0x0($a2)
    ctx->pc = 0x53d89cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53d8a0: 0xb0cc000f  sdl         $t4, 0xF($a2)
    ctx->pc = 0x53d8a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53d8a4: 0xb4cc0008  sdr         $t4, 0x8($a2)
    ctx->pc = 0x53d8a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53d8a8: 0xb0cd0017  sdl         $t5, 0x17($a2)
    ctx->pc = 0x53d8a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 13); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53d8ac: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x53d8acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53d8b0: 0xb4cd0010  sdr         $t5, 0x10($a2)
    ctx->pc = 0x53d8b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 13); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53d8b4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x53d8b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53d8b8: 0xc14e054  jal         func_538150
    ctx->pc = 0x53D8B8u;
    SET_GPR_U32(ctx, 31, 0x53D8C0u);
    ctx->pc = 0x53D8BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53D8B8u;
    // 0x53d8bc: 0x8fb4000c  lw          $s4, 0xC($sp) (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x538150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x538150u, 0x53D8B8u, 0x53D8C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53D8C0u;
label_53d8c0:
    // 0x53d8c0: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x53d8c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x53d8c4: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x53d8c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x53d8c8: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x53d8c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x53d8cc: 0x8fb20014  lw          $s2, 0x14($sp)
    ctx->pc = 0x53d8ccu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x53d8d0: 0x9483000c  lhu         $v1, 0xC($a0)
    ctx->pc = 0x53d8d0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x53d8d4: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x53d8d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x53d8d8: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x53d8d8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x53d8dc: 0x43182a  slt         $v1, $v0, $v1
    ctx->pc = 0x53d8dcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x53d8e0: 0x1460fea5  bnez        $v1, . + 4 + (-0x15B << 2)
    ctx->pc = 0x53D8E0u;
    {
        const bool branch_taken_0x53d8e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x53D8E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53D8E0u;
        // 0x53d8e4: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53d8e0) {
            ctx->pc = 0x53D378u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_53d378;
        }
    }
    ctx->pc = 0x53D8E8u;
label_53d8e8:
    // 0x53d8e8: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x53d8e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x53d8ec: 0x24110030  addiu       $s1, $zero, 0x30
    ctx->pc = 0x53d8ecu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x53d8f0: 0x2650001c  addiu       $s0, $s2, 0x1C
    ctx->pc = 0x53d8f0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 28));
    // 0x53d8f4: 0x24130030  addiu       $s3, $zero, 0x30
    ctx->pc = 0x53d8f4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x53d8f8: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x53d8f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x53d8fc: 0x3c120001  lui         $s2, 0x1
    ctx->pc = 0x53d8fcu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)1 << 16));
    // 0x53d900: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x53d900u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x53d904: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x53d904u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53d908: 0x3c140001  lui         $s4, 0x1
    ctx->pc = 0x53d908u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)1 << 16));
    // 0x53d90c: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x53d90cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x53d910: 0xd10018  mult        $zero, $a2, $s1
    ctx->pc = 0x53d910u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x53d914: 0x3012  mflo        $a2
    ctx->pc = 0x53d914u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x53d918: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x53D918u;
    SET_GPR_U32(ctx, 31, 0x53D920u);
    ctx->pc = 0x53D91Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53D918u;
    // 0x53d91c: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x53D918u, 0x53D920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53D920u;
label_53d920:
    // 0x53d920: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x53d920u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x53d924: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x53d924u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x53d928: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x53d928u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x53d92c: 0x511818  mult        $v1, $v0, $s1
    ctx->pc = 0x53d92cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x53d930: 0x708021  addu        $s0, $v1, $s0
    ctx->pc = 0x53d930u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x53d934: 0x0  nop
    ctx->pc = 0x53d934u;
    // NOP
label_53d938:
    // 0x53d938: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x53d938u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x53d93c: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x53d93cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x53d940: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x53d940u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x53d944: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x53d944u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x53d948: 0x8c46000c  lw          $a2, 0xC($v0)
    ctx->pc = 0x53d948u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x53d94c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x53d94cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53d950: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x53d950u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x53d954: 0xd30018  mult        $zero, $a2, $s3
    ctx->pc = 0x53d954u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x53d958: 0x3012  mflo        $a2
    ctx->pc = 0x53d958u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x53d95c: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x53D95Cu;
    SET_GPR_U32(ctx, 31, 0x53D964u);
    ctx->pc = 0x53D960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53D95Cu;
    // 0x53d960: 0x8c440014  lw          $a0, 0x14($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x53D95Cu, 0x53D964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53D964u;
label_53d964:
    // 0x53d964: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x53d964u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x53d968: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x53d968u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x53d96c: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x53d96cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53d970: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x53d970u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x53d974: 0x2549021  addu        $s2, $s2, $s4
    ctx->pc = 0x53d974u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 20)));
    // 0x53d978: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x53d978u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x53d97c: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x53d97cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x53d980: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x53d980u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x53d984: 0x28830002  slti        $v1, $a0, 0x2
    ctx->pc = 0x53d984u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x53d988: 0x532018  mult        $a0, $v0, $s3
    ctx->pc = 0x53d988u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x53d98c: 0x1460ffea  bnez        $v1, . + 4 + (-0x16 << 2)
    ctx->pc = 0x53D98Cu;
    {
        const bool branch_taken_0x53d98c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x53D990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53D98Cu;
        // 0x53d990: 0x908021  addu        $s0, $a0, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53d98c) {
            ctx->pc = 0x53D938u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_53d938;
        }
    }
    ctx->pc = 0x53D994u;
    // 0x53d994: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x53d994u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x53d998: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x53d998u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x53d99c: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x53d99cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x53d9a0: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x53d9a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x53d9a4: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x53d9a4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x53d9a8: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x53d9a8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x53d9ac: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x53d9acu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x53d9b0: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x53d9b0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x53d9b4: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x53d9b4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x53d9b8: 0x7bbe0050  lq          $fp, 0x50($sp)
    ctx->pc = 0x53d9b8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x53d9bc: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x53d9bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x53d9c0: 0x3e00008  jr          $ra
    ctx->pc = 0x53D9C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x53D9C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53D9C0u;
        // 0x53d9c4: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x53D9C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x53D9C8u;
}
