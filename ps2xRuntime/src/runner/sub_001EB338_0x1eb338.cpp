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

// Function: sub_001EB338
// Address: 0x1eb338 - 0x1eb568
void sub_001EB338_0x1eb338(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EB338_0x1eb338");
#endif

    switch (ctx->pc) {
        case 0x1eb378u: goto label_1eb378;
        case 0x1eb3b8u: goto label_1eb3b8;
        case 0x1eb3e0u: goto label_1eb3e0;
        case 0x1eb400u: goto label_1eb400;
        case 0x1eb41cu: goto label_1eb41c;
        case 0x1eb444u: goto label_1eb444;
        case 0x1eb460u: goto label_1eb460;
        case 0x1eb474u: goto label_1eb474;
        case 0x1eb488u: goto label_1eb488;
        case 0x1eb4c8u: goto label_1eb4c8;
        case 0x1eb518u: goto label_1eb518;
        case 0x1eb530u: goto label_1eb530;
        default: break;
    }

    ctx->pc = 0x1eb338u;

    // 0x1eb338: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x1eb338u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x1eb33c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1eb33cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb340: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x1eb340u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x1eb344: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x1eb344u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1eb348: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x1eb348u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb34c: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x1eb34cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x1eb350: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x1eb350u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x1eb354: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x1eb354u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x1eb358: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x1eb358u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x1eb35c: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x1eb35cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x1eb360: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1eb360u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1eb364: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x1eb364u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
    // 0x1eb368: 0x7fbe0040  sq          $fp, 0x40($sp)
    ctx->pc = 0x1eb368u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 30));
    // 0x1eb36c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1eb36cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1eb370: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x1EB370u;
    SET_GPR_U32(ctx, 31, 0x1EB378u);
    ctx->pc = 0x1EB374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB370u;
    // 0x1eb374: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x1EB370u, 0x1EB378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB378u;
label_1eb378:
    // 0x1eb378: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x1eb378u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x1eb37c: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1eb37cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1eb380: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1eb380u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1eb384: 0x24a5f0c0  addiu       $a1, $a1, -0xF40
    ctx->pc = 0x1eb384u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963392));
    // 0x1eb388: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x1eb388u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x1eb38c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1eb38cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb390: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x1eb390u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x1eb394: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1eb394u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb398: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x1eb398u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x1eb39c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1eb39cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb3a0: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x1eb3a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x1eb3a4: 0x240803e0  addiu       $t0, $zero, 0x3E0
    ctx->pc = 0x1eb3a4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 992));
    // 0x1eb3a8: 0xafa0001c  sw          $zero, 0x1C($sp)
    ctx->pc = 0x1eb3a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    // 0x1eb3ac: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x1eb3acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x1eb3b0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EB3B0u;
    SET_GPR_U32(ctx, 31, 0x1EB3B8u);
    ctx->pc = 0x1EB3B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB3B0u;
    // 0x1eb3b4: 0xafa00024  sw          $zero, 0x24($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EB3B0u, 0x1EB3B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB3B8u;
label_1eb3b8:
    // 0x1eb3b8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1eb3b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb3bc: 0x16000045  bnez        $s0, . + 4 + (0x45 << 2)
    ctx->pc = 0x1EB3BCu;
    {
        const bool branch_taken_0x1eb3bc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EB3C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB3BCu;
        // 0x1eb3c0: 0x3c020012  lui         $v0, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb3bc) {
            ctx->pc = 0x1EB4D4u;
            goto label_1eb4d4;
        }
    }
    ctx->pc = 0x1EB3C4u;
    // 0x1eb3c4: 0x27b30014  addiu       $s3, $sp, 0x14
    ctx->pc = 0x1eb3c4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x1eb3c8: 0x27b20018  addiu       $s2, $sp, 0x18
    ctx->pc = 0x1eb3c8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x1eb3cc: 0x3c1e0013  lui         $fp, 0x13
    ctx->pc = 0x1eb3ccu;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)19 << 16));
    // 0x1eb3d0: 0x3c170013  lui         $s7, 0x13
    ctx->pc = 0x1eb3d0u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)19 << 16));
    // 0x1eb3d4: 0x3c160013  lui         $s6, 0x13
    ctx->pc = 0x1eb3d4u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)19 << 16));
    // 0x1eb3d8: 0x3c150013  lui         $s5, 0x13
    ctx->pc = 0x1eb3d8u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)19 << 16));
    // 0x1eb3dc: 0x0  nop
    ctx->pc = 0x1eb3dcu;
    // NOP
label_1eb3e0:
    // 0x1eb3e0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1eb3e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb3e4: 0x2445e190  addiu       $a1, $v0, -0x1E70
    ctx->pc = 0x1eb3e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959504));
    // 0x1eb3e8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1eb3e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb3ec: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x1eb3ecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1eb3f0: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x1eb3f0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb3f4: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x1eb3f4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb3f8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EB3F8u;
    SET_GPR_U32(ctx, 31, 0x1EB400u);
    ctx->pc = 0x1EB3FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB3F8u;
    // 0x1eb3fc: 0x27aa001c  addiu       $t2, $sp, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EB3F8u, 0x1EB400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB400u;
label_1eb400:
    // 0x1eb400: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1eb400u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb404: 0x16000033  bnez        $s0, . + 4 + (0x33 << 2)
    ctx->pc = 0x1EB404u;
    {
        const bool branch_taken_0x1eb404 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EB408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB404u;
        // 0x1eb408: 0x8fa70010  lw          $a3, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb404) {
            ctx->pc = 0x1EB4D4u;
            goto label_1eb4d4;
        }
    }
    ctx->pc = 0x1EB40Cu;
    // 0x1eb40c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1eb40cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb410: 0x27c5d478  addiu       $a1, $fp, -0x2B88
    ctx->pc = 0x1eb410u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 4294956152));
    // 0x1eb414: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EB414u;
    SET_GPR_U32(ctx, 31, 0x1EB41Cu);
    ctx->pc = 0x1EB418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB414u;
    // 0x1eb418: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EB414u, 0x1EB41Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB41Cu;
label_1eb41c:
    // 0x1eb41c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1eb41cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb420: 0x1600002c  bnez        $s0, . + 4 + (0x2C << 2)
    ctx->pc = 0x1EB420u;
    {
        const bool branch_taken_0x1eb420 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EB424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB420u;
        // 0x1eb424: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb420) {
            ctx->pc = 0x1EB4D4u;
            goto label_1eb4d4;
        }
    }
    ctx->pc = 0x1EB428u;
    // 0x1eb428: 0x2c42001e  sltiu       $v0, $v0, 0x1E
    ctx->pc = 0x1eb428u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)30) ? 1 : 0);
    // 0x1eb42c: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1EB42Cu;
    {
        const bool branch_taken_0x1eb42c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EB430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB42Cu;
        // 0x1eb430: 0x8fa70010  lw          $a3, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb42c) {
            ctx->pc = 0x1EB464u;
            goto label_1eb464;
        }
    }
    ctx->pc = 0x1EB434u;
    // 0x1eb434: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1eb434u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb438: 0x26e5d4b0  addiu       $a1, $s7, -0x2B50
    ctx->pc = 0x1eb438u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 4294956208));
    // 0x1eb43c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EB43Cu;
    SET_GPR_U32(ctx, 31, 0x1EB444u);
    ctx->pc = 0x1EB440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB43Cu;
    // 0x1eb440: 0x27a60024  addiu       $a2, $sp, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EB43Cu, 0x1EB444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB444u;
label_1eb444:
    // 0x1eb444: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1eb444u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb448: 0x16000022  bnez        $s0, . + 4 + (0x22 << 2)
    ctx->pc = 0x1EB448u;
    {
        const bool branch_taken_0x1eb448 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EB44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB448u;
        // 0x1eb44c: 0x8fa60010  lw          $a2, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb448) {
            ctx->pc = 0x1EB4D4u;
            goto label_1eb4d4;
        }
    }
    ctx->pc = 0x1EB450u;
    // 0x1eb450: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1eb450u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb454: 0x8fa70024  lw          $a3, 0x24($sp)
    ctx->pc = 0x1eb454u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x1eb458: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EB458u;
    SET_GPR_U32(ctx, 31, 0x1EB460u);
    ctx->pc = 0x1EB45Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB458u;
    // 0x1eb45c: 0x26c5d4e8  addiu       $a1, $s6, -0x2B18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 4294956264));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EB458u, 0x1EB460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB460u;
label_1eb460:
    // 0x1eb460: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1eb460u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1eb464:
    // 0x1eb464: 0x1600001b  bnez        $s0, . + 4 + (0x1B << 2)
    ctx->pc = 0x1EB464u;
    {
        const bool branch_taken_0x1eb464 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1eb464) {
            ctx->pc = 0x1EB4D4u;
            goto label_1eb4d4;
        }
    }
    ctx->pc = 0x1EB46Cu;
    // 0x1eb46c: 0xc07a944  jal         func_1EA510
    ctx->pc = 0x1EB46Cu;
    SET_GPR_U32(ctx, 31, 0x1EB474u);
    ctx->pc = 0x1EB470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB46Cu;
    // 0x1eb470: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA510u, 0x1EB46Cu, 0x1EB474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB474u;
label_1eb474:
    // 0x1eb474: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x1eb474u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1eb478: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1eb478u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb47c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1eb47cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb480: 0xc07a9c4  jal         func_1EA710
    ctx->pc = 0x1EB480u;
    SET_GPR_U32(ctx, 31, 0x1EB488u);
    ctx->pc = 0x1EB484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB480u;
    // 0x1eb484: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA710u, 0x1EB480u, 0x1EB488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB488u;
label_1eb488:
    // 0x1eb488: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1eb488u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb48c: 0x16000011  bnez        $s0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1EB48Cu;
    {
        const bool branch_taken_0x1eb48c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EB490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB48Cu;
        // 0x1eb490: 0x8fa2001c  lw          $v0, 0x1C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb48c) {
            ctx->pc = 0x1EB4D4u;
            goto label_1eb4d4;
        }
    }
    ctx->pc = 0x1EB494u;
    // 0x1eb494: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x1eb494u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1eb498: 0x8fa60010  lw          $a2, 0x10($sp)
    ctx->pc = 0x1eb498u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1eb49c: 0x220502d  daddu       $t2, $s1, $zero
    ctx->pc = 0x1eb49cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb4a0: 0x2c430008  sltiu       $v1, $v0, 0x8
    ctx->pc = 0x1eb4a0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x1eb4a4: 0x8fa70014  lw          $a3, 0x14($sp)
    ctx->pc = 0x1eb4a4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1eb4a8: 0x83100a  movz        $v0, $a0, $v1
    ctx->pc = 0x1eb4a8u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
    // 0x1eb4ac: 0x8fa80018  lw          $t0, 0x18($sp)
    ctx->pc = 0x1eb4acu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1eb4b0: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x1eb4b0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb4b4: 0xafa2001c  sw          $v0, 0x1C($sp)
    ctx->pc = 0x1eb4b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 2));
    // 0x1eb4b8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1eb4b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb4bc: 0x26a5d520  addiu       $a1, $s5, -0x2AE0
    ctx->pc = 0x1eb4bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 4294956320));
    // 0x1eb4c0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EB4C0u;
    SET_GPR_U32(ctx, 31, 0x1EB4C8u);
    ctx->pc = 0x1EB4C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB4C0u;
    // 0x1eb4c4: 0x280582d  daddu       $t3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EB4C0u, 0x1EB4C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB4C8u;
label_1eb4c8:
    // 0x1eb4c8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1eb4c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb4cc: 0x1200ffc4  beqz        $s0, . + 4 + (-0x3C << 2)
    ctx->pc = 0x1EB4CCu;
    {
        const bool branch_taken_0x1eb4cc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EB4D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB4CCu;
        // 0x1eb4d0: 0x3c020012  lui         $v0, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb4cc) {
            ctx->pc = 0x1EB3E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1eb3e0;
        }
    }
    ctx->pc = 0x1EB4D4u;
label_1eb4d4:
    // 0x1eb4d4: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1EB4D4u;
    {
        const bool branch_taken_0x1eb4d4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EB4D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB4D4u;
        // 0x1eb4d8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb4d4) {
            ctx->pc = 0x1EB4F8u;
            goto label_1eb4f8;
        }
    }
    ctx->pc = 0x1EB4DCu;
    // 0x1eb4dc: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1eb4dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1eb4e0: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1EB4E0u;
    {
        const bool branch_taken_0x1eb4e0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1EB4E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB4E0u;
        // 0x1eb4e4: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb4e0) {
            ctx->pc = 0x1EB4F8u;
            goto label_1eb4f8;
        }
    }
    ctx->pc = 0x1EB4E8u;
    // 0x1eb4e8: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EB4E8u;
    {
        const bool branch_taken_0x1eb4e8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1EB4ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB4E8u;
        // 0x1eb4ec: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb4e8) {
            ctx->pc = 0x1EB4F8u;
            goto label_1eb4f8;
        }
    }
    ctx->pc = 0x1EB4F0u;
    // 0x1eb4f0: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EB4F0u;
    {
        const bool branch_taken_0x1eb4f0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1EB4F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB4F0u;
        // 0x1eb4f4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb4f0) {
            ctx->pc = 0x1EB500u;
            goto label_1eb500;
        }
    }
    ctx->pc = 0x1EB4F8u;
label_1eb4f8:
    // 0x1eb4f8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1eb4f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1eb4fc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1eb4fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1eb500:
    // 0x1eb500: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1EB500u;
    {
        const bool branch_taken_0x1eb500 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1EB504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB500u;
        // 0x1eb504: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb500) {
            ctx->pc = 0x1EB520u;
            goto label_1eb520;
        }
    }
    ctx->pc = 0x1EB508u;
    // 0x1eb508: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1EB508u;
    {
        const bool branch_taken_0x1eb508 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EB50Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB508u;
        // 0x1eb50c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb508) {
            ctx->pc = 0x1EB530u;
            goto label_1eb530;
        }
    }
    ctx->pc = 0x1EB510u;
    // 0x1eb510: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1EB510u;
    SET_GPR_U32(ctx, 31, 0x1EB518u);
    ctx->pc = 0x1EB514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB510u;
    // 0x1eb514: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1EB510u, 0x1EB518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB518u;
label_1eb518:
    // 0x1eb518: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1EB518u;
    {
        const bool branch_taken_0x1eb518 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EB51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB518u;
        // 0x1eb51c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb518) {
            ctx->pc = 0x1EB530u;
            goto label_1eb530;
        }
    }
    ctx->pc = 0x1EB520u;
label_1eb520:
    // 0x1eb520: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1EB520u;
    {
        const bool branch_taken_0x1eb520 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EB524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB520u;
        // 0x1eb524: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb520) {
            ctx->pc = 0x1EB534u;
            goto label_1eb534;
        }
    }
    ctx->pc = 0x1EB528u;
    // 0x1eb528: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1EB528u;
    SET_GPR_U32(ctx, 31, 0x1EB530u);
    ctx->pc = 0x1EB52Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB528u;
    // 0x1eb52c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1EB528u, 0x1EB530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB530u;
label_1eb530:
    // 0x1eb530: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1eb530u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1eb534:
    // 0x1eb534: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x1eb534u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1eb538: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x1eb538u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1eb53c: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x1eb53cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1eb540: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x1eb540u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1eb544: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x1eb544u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1eb548: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x1eb548u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1eb54c: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1eb54cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1eb550: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x1eb550u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1eb554: 0x7bbe0040  lq          $fp, 0x40($sp)
    ctx->pc = 0x1eb554u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1eb558: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1eb558u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1eb55c: 0x3e00008  jr          $ra
    ctx->pc = 0x1EB55Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EB560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB55Cu;
        // 0x1eb560: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EB55Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EB564u;
    // 0x1eb564: 0x0  nop
    ctx->pc = 0x1eb564u;
    // NOP
}
