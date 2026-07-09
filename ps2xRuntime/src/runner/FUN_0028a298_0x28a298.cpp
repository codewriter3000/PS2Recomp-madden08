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

// Function: FUN_0028a298
// Address: 0x28a298 - 0x28a5b0
void FUN_0028a298_0x28a298(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0028a298_0x28a298");
#endif

    switch (ctx->pc) {
        case 0x28a314u: goto label_28a314;
        case 0x28a408u: goto label_28a408;
        case 0x28a478u: goto label_28a478;
        case 0x28a490u: goto label_28a490;
        case 0x28a4d0u: goto label_28a4d0;
        case 0x28a4f0u: goto label_28a4f0;
        case 0x28a534u: goto label_28a534;
        case 0x28a548u: goto label_28a548;
        case 0x28a560u: goto label_28a560;
        case 0x28a57cu: goto label_28a57c;
        case 0x28a58cu: goto label_28a58c;
        default: break;
    }

    ctx->pc = 0x28a298u;

    // 0x28a298: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x28a298u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x28a29c: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x28a29cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x28a2a0: 0x7fb000f0  sq          $s0, 0xF0($sp)
    ctx->pc = 0x28a2a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 16));
    // 0x28a2a4: 0x7fb300c0  sq          $s3, 0xC0($sp)
    ctx->pc = 0x28a2a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 19));
    // 0x28a2a8: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x28a2a8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x28a2ac: 0x7fb400b0  sq          $s4, 0xB0($sp)
    ctx->pc = 0x28a2acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 20));
    // 0x28a2b0: 0x30b3ffff  andi        $s3, $a1, 0xFFFF
    ctx->pc = 0x28a2b0u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x28a2b4: 0x7fb500a0  sq          $s5, 0xA0($sp)
    ctx->pc = 0x28a2b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 21));
    // 0x28a2b8: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x28a2b8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28a2bc: 0x7fb100e0  sq          $s1, 0xE0($sp)
    ctx->pc = 0x28a2bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 17));
    // 0x28a2c0: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x28a2c0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28a2c4: 0x7fb200d0  sq          $s2, 0xD0($sp)
    ctx->pc = 0x28a2c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 18));
    // 0x28a2c8: 0x27b10050  addiu       $s1, $sp, 0x50
    ctx->pc = 0x28a2c8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x28a2cc: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x28a2ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x28a2d0: 0x27a4005e  addiu       $a0, $sp, 0x5E
    ctx->pc = 0x28a2d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 94));
    // 0x28a2d4: 0x24494da0  addiu       $t1, $v0, 0x4DA0
    ctx->pc = 0x28a2d4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 19872));
    // 0x28a2d8: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x28a2d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x28a2dc: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x28a2dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x28a2e0: 0x8927000b  lwl         $a3, 0xB($t1)
    ctx->pc = 0x28a2e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x28a2e4: 0x99270008  lwr         $a3, 0x8($t1)
    ctx->pc = 0x28a2e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x28a2e8: 0x8128000c  lb          $t0, 0xC($t1)
    ctx->pc = 0x28a2e8u;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x164DACu));
    // 0x28a2ec: 0xb3a30057  sdl         $v1, 0x57($sp)
    ctx->pc = 0x28a2ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 87); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x28a2f0: 0xb7a30050  sdr         $v1, 0x50($sp)
    ctx->pc = 0x28a2f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 80); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x28a2f4: 0xaba7005b  swl         $a3, 0x5B($sp)
    ctx->pc = 0x28a2f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 91); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x28a2f8: 0xbba70058  swr         $a3, 0x58($sp)
    ctx->pc = 0x28a2f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 88); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x28a2fc: 0xa3a8005c  sb          $t0, 0x5C($sp)
    ctx->pc = 0x28a2fcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 92), (uint8_t)GPR_U32(ctx, 8));
    // 0x28a300: 0x8123000d  lb          $v1, 0xD($t1)
    ctx->pc = 0x28a300u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x164DADu));
    // 0x28a304: 0xa3a3005d  sb          $v1, 0x5D($sp)
    ctx->pc = 0x28a304u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 93), (uint8_t)GPR_U32(ctx, 3));
    // 0x28a308: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x28a308u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28a30c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x28A30Cu;
    SET_GPR_U32(ctx, 31, 0x28A314u);
    ctx->pc = 0x28A310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28A30Cu;
    // 0x28a310: 0x2406000a  addiu       $a2, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x28A30Cu, 0x28A314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28A314u;
label_28a314:
    // 0x28a314: 0x9782f7ee  lhu         $v0, -0x812($gp)
    ctx->pc = 0x28a314u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294965230)));
    // 0x28a318: 0xafa00070  sw          $zero, 0x70($sp)
    ctx->pc = 0x28a318u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 0));
    // 0x28a31c: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x28a31cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x28a320: 0xafa00074  sw          $zero, 0x74($sp)
    ctx->pc = 0x28a320u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 0));
    // 0x28a324: 0xafa00088  sw          $zero, 0x88($sp)
    ctx->pc = 0x28a324u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 0));
    // 0x28a328: 0xafa00078  sw          $zero, 0x78($sp)
    ctx->pc = 0x28a328u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 0));
    // 0x28a32c: 0xafa0007c  sw          $zero, 0x7C($sp)
    ctx->pc = 0x28a32cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 124), GPR_U32(ctx, 0));
    // 0x28a330: 0xafa00080  sw          $zero, 0x80($sp)
    ctx->pc = 0x28a330u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 0));
    // 0x28a334: 0x1040008c  beqz        $v0, . + 4 + (0x8C << 2)
    ctx->pc = 0x28A334u;
    {
        const bool branch_taken_0x28a334 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x28A338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28A334u;
        // 0x28a338: 0xafa00084  sw          $zero, 0x84($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28a334) {
            ctx->pc = 0x28A568u;
            goto label_28a568;
        }
    }
    ctx->pc = 0x28A33Cu;
    // 0x28a33c: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x28a33cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x28a340: 0x8c625958  lw          $v0, 0x5958($v1)
    ctx->pc = 0x28a340u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x885958u));
    // 0x28a344: 0x10400088  beqz        $v0, . + 4 + (0x88 << 2)
    ctx->pc = 0x28A344u;
    {
        const bool branch_taken_0x28a344 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x28A348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28A344u;
        // 0x28a348: 0x24665958  addiu       $a2, $v1, 0x5958 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 22872));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28a344) {
            ctx->pc = 0x28A568u;
            goto label_28a568;
        }
    }
    ctx->pc = 0x28A34Cu;
    // 0x28a34c: 0x2662fffe  addiu       $v0, $s3, -0x2
    ctx->pc = 0x28a34cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967294));
    // 0x28a350: 0x2c420004  sltiu       $v0, $v0, 0x4
    ctx->pc = 0x28a350u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x28a354: 0x10400068  beqz        $v0, . + 4 + (0x68 << 2)
    ctx->pc = 0x28A354u;
    {
        const bool branch_taken_0x28a354 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x28A358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28A354u;
        // 0x28a358: 0xa4d00004  sh          $s0, 0x4($a2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 6), 4), (uint16_t)GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28a354) {
            ctx->pc = 0x28A4F8u;
            goto label_28a4f8;
        }
    }
    ctx->pc = 0x28A35Cu;
    // 0x28a35c: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x28a35cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x28a360: 0x240affff  addiu       $t2, $zero, -0x1
    ctx->pc = 0x28a360u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x28a364: 0xa503e  dsrl32      $t2, $t2, 0
    ctx->pc = 0x28a364u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) >> (32 + 0));
    // 0x28a368: 0x24425968  addiu       $v0, $v0, 0x5968
    ctx->pc = 0x28a368u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22888));
    // 0x28a36c: 0x27ab0084  addiu       $t3, $sp, 0x84
    ctx->pc = 0x28a36cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
    // 0x28a370: 0xdc440018  ld          $a0, 0x18($v0)
    ctx->pc = 0x28a370u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x28a374: 0x27b20078  addiu       $s2, $sp, 0x78
    ctx->pc = 0x28a374u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    // 0x28a378: 0xdc470028  ld          $a3, 0x28($v0)
    ctx->pc = 0x28a378u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x28a37c: 0x27b1007c  addiu       $s1, $sp, 0x7C
    ctx->pc = 0x28a37cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
    // 0x28a380: 0xdc480020  ld          $t0, 0x20($v0)
    ctx->pc = 0x28a380u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x28a384: 0x8a1824  and         $v1, $a0, $t2
    ctx->pc = 0x28a384u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 10));
    // 0x28a388: 0xdc490010  ld          $t1, 0x10($v0)
    ctx->pc = 0x28a388u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x28a38c: 0xea3824  and         $a3, $a3, $t2
    ctx->pc = 0x28a38cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & GPR_U64(ctx, 10));
    // 0x28a390: 0x10a1024  and         $v0, $t0, $t2
    ctx->pc = 0x28a390u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 8) & GPR_U64(ctx, 10));
    // 0x28a394: 0x7383c  dsll32      $a3, $a3, 0
    ctx->pc = 0x28a394u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << (32 + 0));
    // 0x28a398: 0x7383f  dsra32      $a3, $a3, 0
    ctx->pc = 0x28a398u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 0));
    // 0x28a39c: 0x8403f  dsra32      $t0, $t0, 0
    ctx->pc = 0x28a39cu;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 0));
    // 0x28a3a0: 0x4203f  dsra32      $a0, $a0, 0
    ctx->pc = 0x28a3a0u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 0));
    // 0x28a3a4: 0x27b00080  addiu       $s0, $sp, 0x80
    ctx->pc = 0x28a3a4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x28a3a8: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x28a3a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x28a3ac: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x28a3acu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x28a3b0: 0x12a5024  and         $t2, $t1, $t2
    ctx->pc = 0x28a3b0u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 9) & GPR_U64(ctx, 10));
    // 0x28a3b4: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x28a3b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x28a3b8: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x28a3b8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x28a3bc: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x28a3bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x28a3c0: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x28a3c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x28a3c4: 0xafa80030  sw          $t0, 0x30($sp)
    ctx->pc = 0x28a3c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 8));
    // 0x28a3c8: 0x9483f  dsra32      $t1, $t1, 0
    ctx->pc = 0x28a3c8u;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 0));
    // 0x28a3cc: 0xafa70038  sw          $a3, 0x38($sp)
    ctx->pc = 0x28a3ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 7));
    // 0x28a3d0: 0xa503c  dsll32      $t2, $t2, 0
    ctx->pc = 0x28a3d0u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) << (32 + 0));
    // 0x28a3d4: 0xa503f  dsra32      $t2, $t2, 0
    ctx->pc = 0x28a3d4u;
    SET_GPR_S64(ctx, 10, GPR_S64(ctx, 10) >> (32 + 0));
    // 0x28a3d8: 0xafab0040  sw          $t3, 0x40($sp)
    ctx->pc = 0x28a3d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 11));
    // 0x28a3dc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x28a3dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28a3e0: 0xafa80018  sw          $t0, 0x18($sp)
    ctx->pc = 0x28a3e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 8));
    // 0x28a3e4: 0x24a55958  addiu       $a1, $a1, 0x5958
    ctx->pc = 0x28a3e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22872));
    // 0x28a3e8: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x28a3e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x28a3ec: 0x27a80074  addiu       $t0, $sp, 0x74
    ctx->pc = 0x28a3ecu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
    // 0x28a3f0: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x28a3f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x28a3f4: 0x27a70070  addiu       $a3, $sp, 0x70
    ctx->pc = 0x28a3f4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x28a3f8: 0xafb10010  sw          $s1, 0x10($sp)
    ctx->pc = 0x28a3f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 17));
    // 0x28a3fc: 0x240582d  daddu       $t3, $s2, $zero
    ctx->pc = 0x28a3fcu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28a400: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x28A400u;
    SET_GPR_U32(ctx, 31, 0x28A408u);
    ctx->pc = 0x28A404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28A400u;
    // 0x28a404: 0xafb00028  sw          $s0, 0x28($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x28A400u, 0x28A408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28A408u;
label_28a408:
    // 0x28a408: 0x8f83f804  lw          $v1, -0x7FC($gp)
    ctx->pc = 0x28a408u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965252)));
    // 0x28a40c: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x28a40cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28a410: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x28a410u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28a414: 0x200502d  daddu       $t2, $s0, $zero
    ctx->pc = 0x28a414u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28a418: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x28a418u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x28a41c: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x28a41cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x28a420: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x28A420u;
    {
        const bool branch_taken_0x28a420 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x28A424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28A420u;
        // 0x28a424: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28a420) {
            ctx->pc = 0x28A454u;
            goto label_28a454;
        }
    }
    ctx->pc = 0x28A428u;
    // 0x28a428: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x28a428u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x28a42c: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x28A42Cu;
    {
        const bool branch_taken_0x28a42c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x28A430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28A42Cu;
        // 0x28a430: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28a42c) {
            ctx->pc = 0x28A454u;
            goto label_28a454;
        }
    }
    ctx->pc = 0x28A434u;
    // 0x28a434: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x28A434u;
    {
        const bool branch_taken_0x28a434 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x28A438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28A434u;
        // 0x28a438: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28a434) {
            ctx->pc = 0x28A454u;
            goto label_28a454;
        }
    }
    ctx->pc = 0x28A43Cu;
    // 0x28a43c: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x28A43Cu;
    {
        const bool branch_taken_0x28a43c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x28A440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28A43Cu;
        // 0x28a440: 0x24020016  addiu       $v0, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28a43c) {
            ctx->pc = 0x28A454u;
            goto label_28a454;
        }
    }
    ctx->pc = 0x28A444u;
    // 0x28a444: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x28A444u;
    {
        const bool branch_taken_0x28a444 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x28A448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28A444u;
        // 0x28a448: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28a444) {
            ctx->pc = 0x28A454u;
            goto label_28a454;
        }
    }
    ctx->pc = 0x28A44Cu;
    // 0x28a44c: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x28A44Cu;
    {
        const bool branch_taken_0x28a44c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x28A450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28A44Cu;
        // 0x28a450: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28a44c) {
            ctx->pc = 0x28A45Cu;
            goto label_28a45c;
        }
    }
    ctx->pc = 0x28A454u;
label_28a454:
    // 0x28a454: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x28a454u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28a458: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x28a458u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_28a45c:
    // 0x28a45c: 0x1482000e  bne         $a0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x28A45Cu;
    {
        const bool branch_taken_0x28a45c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x28A460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28A45Cu;
        // 0x28a460: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28a45c) {
            ctx->pc = 0x28A498u;
            goto label_28a498;
        }
    }
    ctx->pc = 0x28A464u;
    // 0x28a464: 0x8fa40070  lw          $a0, 0x70($sp)
    ctx->pc = 0x28a464u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x28a468: 0x8fa50078  lw          $a1, 0x78($sp)
    ctx->pc = 0x28a468u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x28a46c: 0x8fa6007c  lw          $a2, 0x7C($sp)
    ctx->pc = 0x28a46cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
    // 0x28a470: 0xc1b8562  jal         func_6E1588
    ctx->pc = 0x28A470u;
    SET_GPR_U32(ctx, 31, 0x28A478u);
    ctx->pc = 0x28A474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28A470u;
    // 0x28a474: 0x8fa70080  lw          $a3, 0x80($sp) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E1588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E1588u, 0x28A470u, 0x28A478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28A478u;
label_28a478:
    // 0x28a478: 0x8fa40078  lw          $a0, 0x78($sp)
    ctx->pc = 0x28a478u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x28a47c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x28a47cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28a480: 0x8fa5007c  lw          $a1, 0x7C($sp)
    ctx->pc = 0x28a480u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
    // 0x28a484: 0x8fa60080  lw          $a2, 0x80($sp)
    ctx->pc = 0x28a484u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x28a488: 0xc067cb8  jal         func_19F2E0
    ctx->pc = 0x28A488u;
    SET_GPR_U32(ctx, 31, 0x28A490u);
    ctx->pc = 0x28A48Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28A488u;
    // 0x28a48c: 0x8fa80074  lw          $t0, 0x74($sp) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19F2E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19F2E0u, 0x28A488u, 0x28A490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28A490u;
label_28a490:
    // 0x28a490: 0xafa20084  sw          $v0, 0x84($sp)
    ctx->pc = 0x28a490u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 2));
    // 0x28a494: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x28a494u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_28a498:
    // 0x28a498: 0x16620003  bne         $s3, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x28A498u;
    {
        const bool branch_taken_0x28a498 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x28A49Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28A498u;
        // 0x28a49c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28a498) {
            ctx->pc = 0x28A4A8u;
            goto label_28a4a8;
        }
    }
    ctx->pc = 0x28A4A0u;
    // 0x28a4a0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x28A4A0u;
    {
        const bool branch_taken_0x28a4a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28A4A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28A4A0u;
        // 0x28a4a4: 0x8fa40078  lw          $a0, 0x78($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28a4a0) {
            ctx->pc = 0x28A4C4u;
            goto label_28a4c4;
        }
    }
    ctx->pc = 0x28A4A8u;
label_28a4a8:
    // 0x28a4a8: 0x16620003  bne         $s3, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x28A4A8u;
    {
        const bool branch_taken_0x28a4a8 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x28A4ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28A4A8u;
        // 0x28a4ac: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28a4a8) {
            ctx->pc = 0x28A4B8u;
            goto label_28a4b8;
        }
    }
    ctx->pc = 0x28A4B0u;
    // 0x28a4b0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x28A4B0u;
    {
        const bool branch_taken_0x28a4b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28A4B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28A4B0u;
        // 0x28a4b4: 0x8fa4007c  lw          $a0, 0x7C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28a4b0) {
            ctx->pc = 0x28A4C4u;
            goto label_28a4c4;
        }
    }
    ctx->pc = 0x28A4B8u;
label_28a4b8:
    // 0x28a4b8: 0x16620007  bne         $s3, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x28A4B8u;
    {
        const bool branch_taken_0x28a4b8 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x28A4BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28A4B8u;
        // 0x28a4bc: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28a4b8) {
            ctx->pc = 0x28A4D8u;
            goto label_28a4d8;
        }
    }
    ctx->pc = 0x28A4C0u;
    // 0x28a4c0: 0x8fa40084  lw          $a0, 0x84($sp)
    ctx->pc = 0x28a4c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
label_28a4c4:
    // 0x28a4c4: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x28a4c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x28a4c8: 0xc1b701e  jal         func_6DC078
    ctx->pc = 0x28A4C8u;
    SET_GPR_U32(ctx, 31, 0x28A4D0u);
    ctx->pc = 0x28A4CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28A4C8u;
    // 0x28a4cc: 0x24060018  addiu       $a2, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DC078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC078u, 0x28A4C8u, 0x28A4D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28A4D0u;
label_28a4d0:
    // 0x28a4d0: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x28A4D0u;
    {
        const bool branch_taken_0x28a4d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x28a4d0) {
            ctx->pc = 0x28A574u;
            goto label_28a574;
        }
    }
    ctx->pc = 0x28A4D8u;
label_28a4d8:
    // 0x28a4d8: 0x16620026  bne         $s3, $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x28A4D8u;
    {
        const bool branch_taken_0x28a4d8 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x28A4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28A4D8u;
        // 0x28a4dc: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28a4d8) {
            ctx->pc = 0x28A574u;
            goto label_28a574;
        }
    }
    ctx->pc = 0x28A4E0u;
    // 0x28a4e0: 0x8fa60080  lw          $a2, 0x80($sp)
    ctx->pc = 0x28a4e0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x28a4e4: 0x24a5cf28  addiu       $a1, $a1, -0x30D8
    ctx->pc = 0x28a4e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954792));
    // 0x28a4e8: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x28A4E8u;
    SET_GPR_U32(ctx, 31, 0x28A4F0u);
    ctx->pc = 0x28A4ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28A4E8u;
    // 0x28a4ec: 0x27a40050  addiu       $a0, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x28A4E8u, 0x28A4F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28A4F0u;
label_28a4f0:
    // 0x28a4f0: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x28A4F0u;
    {
        const bool branch_taken_0x28a4f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x28a4f0) {
            ctx->pc = 0x28A574u;
            goto label_28a574;
        }
    }
    ctx->pc = 0x28A4F8u;
label_28a4f8:
    // 0x28a4f8: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x28a4f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x28a4fc: 0x1318c0  sll         $v1, $s3, 3
    ctx->pc = 0x28a4fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 3));
    // 0x28a500: 0x24425968  addiu       $v0, $v0, 0x5968
    ctx->pc = 0x28a500u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22888));
    // 0x28a504: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x28a504u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x28a508: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x28a508u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x28a50c: 0x24a559d0  addiu       $a1, $a1, 0x59D0
    ctx->pc = 0x28a50cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22992));
    // 0x28a510: 0x9c690000  lwu         $t1, 0x0($v1)
    ctx->pc = 0x28a510u;
    SET_GPR_U32(ctx, 9, READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x28a514: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x28a514u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28a518: 0xdc680000  ld          $t0, 0x0($v1)
    ctx->pc = 0x28a518u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x28a51c: 0x27a70070  addiu       $a3, $sp, 0x70
    ctx->pc = 0x28a51cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x28a520: 0x9483c  dsll32      $t1, $t1, 0
    ctx->pc = 0x28a520u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << (32 + 0));
    // 0x28a524: 0x9483f  dsra32      $t1, $t1, 0
    ctx->pc = 0x28a524u;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 0));
    // 0x28a528: 0x8403f  dsra32      $t0, $t0, 0
    ctx->pc = 0x28a528u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 0));
    // 0x28a52c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x28A52Cu;
    SET_GPR_U32(ctx, 31, 0x28A534u);
    ctx->pc = 0x28A530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28A52Cu;
    // 0x28a530: 0x27aa0088  addiu       $t2, $sp, 0x88 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x28A52Cu, 0x28A534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28A534u;
label_28a534:
    // 0x28a534: 0x16600006  bnez        $s3, . + 4 + (0x6 << 2)
    ctx->pc = 0x28A534u;
    {
        const bool branch_taken_0x28a534 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x28A538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28A534u;
        // 0x28a538: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28a534) {
            ctx->pc = 0x28A550u;
            goto label_28a550;
        }
    }
    ctx->pc = 0x28A53Cu;
    // 0x28a53c: 0x8fa40088  lw          $a0, 0x88($sp)
    ctx->pc = 0x28a53cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x28a540: 0xc1a0e66  jal         func_683998
    ctx->pc = 0x28A540u;
    SET_GPR_U32(ctx, 31, 0x28A548u);
    ctx->pc = 0x28A544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28A540u;
    // 0x28a544: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683998u, 0x28A540u, 0x28A548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28A548u;
label_28a548:
    // 0x28a548: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x28A548u;
    {
        const bool branch_taken_0x28a548 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x28a548) {
            ctx->pc = 0x28A574u;
            goto label_28a574;
        }
    }
    ctx->pc = 0x28A550u;
label_28a550:
    // 0x28a550: 0x8fa60088  lw          $a2, 0x88($sp)
    ctx->pc = 0x28a550u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x28a554: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x28a554u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28a558: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x28A558u;
    SET_GPR_U32(ctx, 31, 0x28A560u);
    ctx->pc = 0x28A55Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28A558u;
    // 0x28a55c: 0x24a5cf28  addiu       $a1, $a1, -0x30D8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954792));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x28A558u, 0x28A560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28A560u;
label_28a560:
    // 0x28a560: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x28A560u;
    {
        const bool branch_taken_0x28a560 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x28a560) {
            ctx->pc = 0x28A574u;
            goto label_28a574;
        }
    }
    ctx->pc = 0x28A568u;
label_28a568:
    // 0x28a568: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x28a568u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x28a56c: 0x9443cf18  lhu         $v1, -0x30E8($v0)
    ctx->pc = 0x28a56cu;
    SET_GPR_U32(ctx, 3, (uint16_t)FAST_READ16(0x90CF18u));
    // 0x28a570: 0xa7a30050  sh          $v1, 0x50($sp)
    ctx->pc = 0x28a570u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 80), (uint16_t)GPR_U32(ctx, 3));
label_28a574:
    // 0x28a574: 0xc1c484a  jal         func_712128
    ctx->pc = 0x28A574u;
    SET_GPR_U32(ctx, 31, 0x28A57Cu);
    ctx->pc = 0x28A578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28A574u;
    // 0x28a578: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712128u, 0x28A574u, 0x28A57Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28A57Cu;
label_28a57c:
    // 0x28a57c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x28a57cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28a580: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x28a580u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28a584: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x28A584u;
    SET_GPR_U32(ctx, 31, 0x28A58Cu);
    ctx->pc = 0x28A588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28A584u;
    // 0x28a588: 0x27a50050  addiu       $a1, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x28A584u, 0x28A58Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28A58Cu;
label_28a58c:
    // 0x28a58c: 0x7bb000f0  lq          $s0, 0xF0($sp)
    ctx->pc = 0x28a58cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x28a590: 0x7bb100e0  lq          $s1, 0xE0($sp)
    ctx->pc = 0x28a590u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x28a594: 0x7bb200d0  lq          $s2, 0xD0($sp)
    ctx->pc = 0x28a594u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x28a598: 0x7bb300c0  lq          $s3, 0xC0($sp)
    ctx->pc = 0x28a598u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x28a59c: 0x7bb400b0  lq          $s4, 0xB0($sp)
    ctx->pc = 0x28a59cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x28a5a0: 0x7bb500a0  lq          $s5, 0xA0($sp)
    ctx->pc = 0x28a5a0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x28a5a4: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x28a5a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x28a5a8: 0x3e00008  jr          $ra
    ctx->pc = 0x28A5A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28A5ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28A5A8u;
        // 0x28a5ac: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28A5A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28A5B0u;
}
