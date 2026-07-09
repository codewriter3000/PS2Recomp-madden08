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

// Function: FUN_002423f0
// Address: 0x2423f0 - 0x242770
void FUN_002423f0_0x2423f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002423f0_0x2423f0");
#endif

    switch (ctx->pc) {
        case 0x24243cu: goto label_24243c;
        case 0x242454u: goto label_242454;
        case 0x242470u: goto label_242470;
        case 0x242478u: goto label_242478;
        case 0x24248cu: goto label_24248c;
        case 0x2424a4u: goto label_2424a4;
        case 0x2424e8u: goto label_2424e8;
        case 0x2424fcu: goto label_2424fc;
        case 0x242524u: goto label_242524;
        case 0x24253cu: goto label_24253c;
        case 0x242558u: goto label_242558;
        case 0x242568u: goto label_242568;
        case 0x242584u: goto label_242584;
        case 0x2425a4u: goto label_2425a4;
        case 0x2425bcu: goto label_2425bc;
        case 0x2425d8u: goto label_2425d8;
        case 0x242604u: goto label_242604;
        case 0x24261cu: goto label_24261c;
        case 0x24263cu: goto label_24263c;
        case 0x242650u: goto label_242650;
        case 0x242670u: goto label_242670;
        case 0x242688u: goto label_242688;
        case 0x24269cu: goto label_24269c;
        case 0x2426bcu: goto label_2426bc;
        case 0x2426dcu: goto label_2426dc;
        case 0x2426f8u: goto label_2426f8;
        case 0x242714u: goto label_242714;
        default: break;
    }

    ctx->pc = 0x2423f0u;

    // 0x2423f0: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x2423f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x2423f4: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x2423f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x2423f8: 0x7fbe0050  sq          $fp, 0x50($sp)
    ctx->pc = 0x2423f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 30));
    // 0x2423fc: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x2423fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x242400: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x242400u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x242404: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x242404u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x242408: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x242408u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x24240c: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x24240cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x242410: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x242410u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x242414: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x242414u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x242418: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x242418u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x24241c: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x24241cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
    // 0x242420: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x242420u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x242424: 0xafa00038  sw          $zero, 0x38($sp)
    ctx->pc = 0x242424u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
    // 0x242428: 0xafa20030  sw          $v0, 0x30($sp)
    ctx->pc = 0x242428u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
    // 0x24242c: 0xafa0003c  sw          $zero, 0x3C($sp)
    ctx->pc = 0x24242cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 0));
    // 0x242430: 0xaf80e100  sw          $zero, -0x1F00($gp)
    ctx->pc = 0x242430u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294959360), GPR_U32(ctx, 0));
    // 0x242434: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x242434u;
    SET_GPR_U32(ctx, 31, 0x24243Cu);
    ctx->pc = 0x242438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x242434u;
    // 0x242438: 0xaf80e104  sw          $zero, -0x1EFC($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294959364), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x242434u, 0x24243Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24243Cu;
label_24243c:
    // 0x24243c: 0x24040050  addiu       $a0, $zero, 0x50
    ctx->pc = 0x24243cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x242440: 0xaf82e108  sw          $v0, -0x1EF8($gp)
    ctx->pc = 0x242440u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294959368), GPR_U32(ctx, 2));
    // 0x242444: 0x442018  mult        $a0, $v0, $a0
    ctx->pc = 0x242444u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x242448: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x242448u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24244c: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x24244Cu;
    SET_GPR_U32(ctx, 31, 0x242454u);
    ctx->pc = 0x242450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24244Cu;
    // 0x242450: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x24244Cu, 0x242454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242454u;
label_242454:
    // 0x242454: 0x8f83e108  lw          $v1, -0x1EF8($gp)
    ctx->pc = 0x242454u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959368)));
    // 0x242458: 0x106000b7  beqz        $v1, . + 4 + (0xB7 << 2)
    ctx->pc = 0x242458u;
    {
        const bool branch_taken_0x242458 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x24245Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242458u;
        // 0x24245c: 0xaf82e10c  sw          $v0, -0x1EF4($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294959372), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x242458) {
            ctx->pc = 0x242738u;
            goto label_242738;
        }
    }
    ctx->pc = 0x242460u;
    // 0x242460: 0x3c17ffff  lui         $s7, 0xFFFF
    ctx->pc = 0x242460u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)65535 << 16));
    // 0x242464: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x242464u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x242468: 0x36f7ffff  ori         $s7, $s7, 0xFFFF
    ctx->pc = 0x242468u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) | (uint64_t)(uint16_t)65535);
    // 0x24246c: 0x0  nop
    ctx->pc = 0x24246cu;
    // NOP
label_242470:
    // 0x242470: 0xc194700  jal         func_651C00
    ctx->pc = 0x242470u;
    SET_GPR_U32(ctx, 31, 0x242478u);
    ctx->pc = 0x242474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x242470u;
    // 0x242474: 0x33c4ffff  andi        $a0, $fp, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x242470u, 0x242478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242478u;
label_242478:
    // 0x242478: 0x8f85e10c  lw          $a1, -0x1EF4($gp)
    ctx->pc = 0x242478u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959372)));
    // 0x24247c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x24247cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x242480: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x242480u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x242484: 0xc090a52  jal         func_242948
    ctx->pc = 0x242484u;
    SET_GPR_U32(ctx, 31, 0x24248Cu);
    ctx->pc = 0x242488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x242484u;
    // 0x242488: 0xb32821  addu        $a1, $a1, $s3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 19)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x242948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x242948u, 0x242484u, 0x24248Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24248Cu;
label_24248c:
    // 0x24248c: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x24248cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x242490: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x242490u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x242494: 0x2445e310  addiu       $a1, $v0, -0x1CF0
    ctx->pc = 0x242494u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959888));
    // 0x242498: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x242498u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x24249c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x24249Cu;
    SET_GPR_U32(ctx, 31, 0x2424A4u);
    ctx->pc = 0x2424A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24249Cu;
    // 0x2424a0: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x24249Cu, 0x2424A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2424A4u;
label_2424a4:
    // 0x2424a4: 0x8f83e10c  lw          $v1, -0x1EF4($gp)
    ctx->pc = 0x2424a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959372)));
    // 0x2424a8: 0x2404000e  addiu       $a0, $zero, 0xE
    ctx->pc = 0x2424a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x2424ac: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x2424acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2424b0: 0x2631821  addu        $v1, $s3, $v1
    ctx->pc = 0x2424b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
    // 0x2424b4: 0x1044009b  beq         $v0, $a0, . + 4 + (0x9B << 2)
    ctx->pc = 0x2424B4u;
    {
        const bool branch_taken_0x2424b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x2424B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2424B4u;
        // 0x2424b8: 0xac62004c  sw          $v0, 0x4C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 76), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2424b4) {
            ctx->pc = 0x242724u;
            goto label_242724;
        }
    }
    ctx->pc = 0x2424BCu;
    // 0x2424bc: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x2424bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x2424c0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2424c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2424c4: 0x27a70034  addiu       $a3, $sp, 0x34
    ctx->pc = 0x2424c4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x2424c8: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x2424c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x2424cc: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x2424ccu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2424d0: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x2424d0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x2424d4: 0xafb70008  sw          $s7, 0x8($sp)
    ctx->pc = 0x2424d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 23));
    // 0x2424d8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2424d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2424dc: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x2424dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x2424e0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2424E0u;
    SET_GPR_U32(ctx, 31, 0x2424E8u);
    ctx->pc = 0x2424E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2424E0u;
    // 0x2424e4: 0x2445e348  addiu       $a1, $v0, -0x1CB8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959944));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2424E0u, 0x2424E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2424E8u;
label_2424e8:
    // 0x2424e8: 0x3c100015  lui         $s0, 0x15
    ctx->pc = 0x2424e8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)21 << 16));
    // 0x2424ec: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2424ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2424f0: 0x2605e3a8  addiu       $a1, $s0, -0x1C58
    ctx->pc = 0x2424f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4294960040));
    // 0x2424f4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2424F4u;
    SET_GPR_U32(ctx, 31, 0x2424FCu);
    ctx->pc = 0x2424F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2424F4u;
    // 0x2424f8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2424F4u, 0x2424FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2424FCu;
label_2424fc:
    // 0x2424fc: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x2424fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x242500: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x242500u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x242504: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x242504u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x242508: 0x8fa90034  lw          $t1, 0x34($sp)
    ctx->pc = 0x242508u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x24250c: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x24250cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x242510: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x242510u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x242514: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x242514u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x242518: 0x2445e3b8  addiu       $a1, $v0, -0x1C48
    ctx->pc = 0x242518u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960056));
    // 0x24251c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x24251Cu;
    SET_GPR_U32(ctx, 31, 0x242524u);
    ctx->pc = 0x242520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24251Cu;
    // 0x242520: 0x27a80038  addiu       $t0, $sp, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x24251Cu, 0x242524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242524u;
label_242524:
    // 0x242524: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x242524u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x242528: 0x27b60034  addiu       $s6, $sp, 0x34
    ctx->pc = 0x242528u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x24252c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x24252Cu;
    {
        const bool branch_taken_0x24252c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x242530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24252Cu;
        // 0x242530: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24252c) {
            ctx->pc = 0x24253Cu;
            goto label_24253c;
        }
    }
    ctx->pc = 0x242534u;
    // 0x242534: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x242534u;
    SET_GPR_U32(ctx, 31, 0x24253Cu);
    ctx->pc = 0x242538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x242534u;
    // 0x242538: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x242534u, 0x24253Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24253Cu;
label_24253c:
    // 0x24253c: 0x1600007a  bnez        $s0, . + 4 + (0x7A << 2)
    ctx->pc = 0x24253Cu;
    {
        const bool branch_taken_0x24253c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x242540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24253Cu;
        // 0x242540: 0x8f82e108  lw          $v0, -0x1EF8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959368)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24253c) {
            ctx->pc = 0x242728u;
            goto label_242728;
        }
    }
    ctx->pc = 0x242544u;
    // 0x242544: 0x8fa50038  lw          $a1, 0x38($sp)
    ctx->pc = 0x242544u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x242548: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x242548u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24254c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x24254cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x242550: 0xc18e7b2  jal         func_639EC8
    ctx->pc = 0x242550u;
    SET_GPR_U32(ctx, 31, 0x242558u);
    ctx->pc = 0x242554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x242550u;
    // 0x242554: 0x3c100091  lui         $s0, 0x91 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x639EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x639EC8u, 0x242550u, 0x242558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242558u;
label_242558:
    // 0x242558: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x242558u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x24255c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x24255cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x242560: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x242560u;
    SET_GPR_U32(ctx, 31, 0x242568u);
    ctx->pc = 0x242564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x242560u;
    // 0x242564: 0x2605b8e8  addiu       $a1, $s0, -0x4718 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4294949096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x242560u, 0x242568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242568u;
label_242568:
    // 0x242568: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x242568u;
    {
        const bool branch_taken_0x242568 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x24256Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242568u;
        // 0x24256c: 0x8fa50038  lw          $a1, 0x38($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x242568) {
            ctx->pc = 0x2425ACu;
            goto label_2425ac;
        }
    }
    ctx->pc = 0x242570u;
    // 0x242570: 0x8f90e10c  lw          $s0, -0x1EF4($gp)
    ctx->pc = 0x242570u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959372)));
    // 0x242574: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x242574u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x242578: 0x2138021  addu        $s0, $s0, $s3
    ctx->pc = 0x242578u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
    // 0x24257c: 0xc18e9e2  jal         func_63A788
    ctx->pc = 0x24257Cu;
    SET_GPR_U32(ctx, 31, 0x242584u);
    ctx->pc = 0x242580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24257Cu;
    // 0x242580: 0x83b10010  lb          $s1, 0x10($sp) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63A788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63A788u, 0x24257Cu, 0x242584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242584u;
label_242584:
    // 0x242584: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x242584u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x242588: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x242588u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24258c: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x24258cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x242590: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x242590u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x242594: 0x24050019  addiu       $a1, $zero, 0x19
    ctx->pc = 0x242594u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x242598: 0x2446e410  addiu       $a2, $v0, -0x1BF0
    ctx->pc = 0x242598u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960144));
    // 0x24259c: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x24259Cu;
    SET_GPR_U32(ctx, 31, 0x2425A4u);
    ctx->pc = 0x2425A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24259Cu;
    // 0x2425a0: 0x280402d  daddu       $t0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x24259Cu, 0x2425A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2425A4u;
label_2425a4:
    // 0x2425a4: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x2425A4u;
    {
        const bool branch_taken_0x2425a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2425A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2425A4u;
        // 0x2425a8: 0x3c050015  lui         $a1, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2425a4) {
            ctx->pc = 0x2425DCu;
            goto label_2425dc;
        }
    }
    ctx->pc = 0x2425ACu;
label_2425ac:
    // 0x2425ac: 0x8f90e10c  lw          $s0, -0x1EF4($gp)
    ctx->pc = 0x2425acu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959372)));
    // 0x2425b0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2425b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2425b4: 0xc18e9e2  jal         func_63A788
    ctx->pc = 0x2425B4u;
    SET_GPR_U32(ctx, 31, 0x2425BCu);
    ctx->pc = 0x2425B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2425B4u;
    // 0x2425b8: 0x2138021  addu        $s0, $s0, $s3 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63A788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63A788u, 0x2425B4u, 0x2425BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2425BCu;
label_2425bc:
    // 0x2425bc: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x2425bcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2425c0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2425c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2425c4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x2425c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x2425c8: 0x24050019  addiu       $a1, $zero, 0x19
    ctx->pc = 0x2425c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x2425cc: 0x2446b8f0  addiu       $a2, $v0, -0x4710
    ctx->pc = 0x2425ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949104));
    // 0x2425d0: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2425D0u;
    SET_GPR_U32(ctx, 31, 0x2425D8u);
    ctx->pc = 0x2425D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2425D0u;
    // 0x2425d4: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2425D0u, 0x2425D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2425D8u;
label_2425d8:
    // 0x2425d8: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x2425d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
label_2425dc:
    // 0x2425dc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2425dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2425e0: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x2425e0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2425e4: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x2425e4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2425e8: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x2425e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x2425ec: 0x24a5e420  addiu       $a1, $a1, -0x1BE0
    ctx->pc = 0x2425ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960160));
    // 0x2425f0: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x2425f0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x2425f4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2425f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2425f8: 0xafb70008  sw          $s7, 0x8($sp)
    ctx->pc = 0x2425f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 23));
    // 0x2425fc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2425FCu;
    SET_GPR_U32(ctx, 31, 0x242604u);
    ctx->pc = 0x242600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2425FCu;
    // 0x242600: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2425FCu, 0x242604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242604u;
label_242604:
    // 0x242604: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x242604u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x242608: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x242608u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24260c: 0x2445e3a8  addiu       $a1, $v0, -0x1C58
    ctx->pc = 0x24260cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960040));
    // 0x242610: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x242610u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x242614: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x242614u;
    SET_GPR_U32(ctx, 31, 0x24261Cu);
    ctx->pc = 0x242618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x242614u;
    // 0x242618: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x242614u, 0x24261Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24261Cu;
label_24261c:
    // 0x24261c: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x24261cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x242620: 0x8fa90034  lw          $t1, 0x34($sp)
    ctx->pc = 0x242620u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x242624: 0x2445e3b8  addiu       $a1, $v0, -0x1C48
    ctx->pc = 0x242624u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960056));
    // 0x242628: 0x27a80038  addiu       $t0, $sp, 0x38
    ctx->pc = 0x242628u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x24262c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x24262cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x242630: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x242630u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x242634: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x242634u;
    SET_GPR_U32(ctx, 31, 0x24263Cu);
    ctx->pc = 0x242638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x242634u;
    // 0x242638: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x242634u, 0x24263Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24263Cu;
label_24263c:
    // 0x24263c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x24263cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x242640: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x242640u;
    {
        const bool branch_taken_0x242640 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x242644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242640u;
        // 0x242644: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x242640) {
            ctx->pc = 0x242650u;
            goto label_242650;
        }
    }
    ctx->pc = 0x242648u;
    // 0x242648: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x242648u;
    SET_GPR_U32(ctx, 31, 0x242650u);
    ctx->pc = 0x24264Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x242648u;
    // 0x24264c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x242648u, 0x242650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242650u;
label_242650:
    // 0x242650: 0x12000009  beqz        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x242650u;
    {
        const bool branch_taken_0x242650 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x242654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242650u;
        // 0x242654: 0x8f84e10c  lw          $a0, -0x1EF4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959372)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x242650) {
            ctx->pc = 0x242678u;
            goto label_242678;
        }
    }
    ctx->pc = 0x242658u;
    // 0x242658: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x242658u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x24265c: 0x24a5b8f8  addiu       $a1, $a1, -0x4708
    ctx->pc = 0x24265cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949112));
    // 0x242660: 0x24060019  addiu       $a2, $zero, 0x19
    ctx->pc = 0x242660u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x242664: 0x932021  addu        $a0, $a0, $s3
    ctx->pc = 0x242664u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 19)));
    // 0x242668: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x242668u;
    SET_GPR_U32(ctx, 31, 0x242670u);
    ctx->pc = 0x24266Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x242668u;
    // 0x24266c: 0x24840019  addiu       $a0, $a0, 0x19 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x242668u, 0x242670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242670u;
label_242670:
    // 0x242670: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x242670u;
    {
        const bool branch_taken_0x242670 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x242674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242670u;
        // 0x242674: 0x8fa2003c  lw          $v0, 0x3C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x242670) {
            ctx->pc = 0x242718u;
            goto label_242718;
        }
    }
    ctx->pc = 0x242678u;
label_242678:
    // 0x242678: 0x8fa50038  lw          $a1, 0x38($sp)
    ctx->pc = 0x242678u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x24267c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x24267cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x242680: 0xc18e7b2  jal         func_639EC8
    ctx->pc = 0x242680u;
    SET_GPR_U32(ctx, 31, 0x242688u);
    ctx->pc = 0x242684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x242680u;
    // 0x242684: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x639EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x639EC8u, 0x242680u, 0x242688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242688u;
label_242688:
    // 0x242688: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x242688u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x24268c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x24268cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x242690: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x242690u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x242694: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x242694u;
    SET_GPR_U32(ctx, 31, 0x24269Cu);
    ctx->pc = 0x242698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x242694u;
    // 0x242698: 0x2445b8e8  addiu       $a1, $v0, -0x4718 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x242694u, 0x24269Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24269Cu;
label_24269c:
    // 0x24269c: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x24269Cu;
    {
        const bool branch_taken_0x24269c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2426A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24269Cu;
        // 0x2426a0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24269c) {
            ctx->pc = 0x2426E4u;
            goto label_2426e4;
        }
    }
    ctx->pc = 0x2426A4u;
    // 0x2426a4: 0x8f90e10c  lw          $s0, -0x1EF4($gp)
    ctx->pc = 0x2426a4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959372)));
    // 0x2426a8: 0x8fa50038  lw          $a1, 0x38($sp)
    ctx->pc = 0x2426a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x2426ac: 0x2138021  addu        $s0, $s0, $s3
    ctx->pc = 0x2426acu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
    // 0x2426b0: 0x83b10010  lb          $s1, 0x10($sp)
    ctx->pc = 0x2426b0u;
    SET_GPR_S32(ctx, 17, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2426b4: 0xc18e9e2  jal         func_63A788
    ctx->pc = 0x2426B4u;
    SET_GPR_U32(ctx, 31, 0x2426BCu);
    ctx->pc = 0x2426B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2426B4u;
    // 0x2426b8: 0x26100019  addiu       $s0, $s0, 0x19 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 25));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63A788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63A788u, 0x2426B4u, 0x2426BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2426BCu;
label_2426bc:
    // 0x2426bc: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x2426bcu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2426c0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2426c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2426c4: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x2426c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x2426c8: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x2426c8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2426cc: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x2426ccu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2426d0: 0x24050019  addiu       $a1, $zero, 0x19
    ctx->pc = 0x2426d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x2426d4: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2426D4u;
    SET_GPR_U32(ctx, 31, 0x2426DCu);
    ctx->pc = 0x2426D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2426D4u;
    // 0x2426d8: 0x2446e410  addiu       $a2, $v0, -0x1BF0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2426D4u, 0x2426DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2426DCu;
label_2426dc:
    // 0x2426dc: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x2426DCu;
    {
        const bool branch_taken_0x2426dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2426E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2426DCu;
        // 0x2426e0: 0x8fa2003c  lw          $v0, 0x3C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2426dc) {
            ctx->pc = 0x242718u;
            goto label_242718;
        }
    }
    ctx->pc = 0x2426E4u;
label_2426e4:
    // 0x2426e4: 0x8f90e10c  lw          $s0, -0x1EF4($gp)
    ctx->pc = 0x2426e4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959372)));
    // 0x2426e8: 0x8fa50038  lw          $a1, 0x38($sp)
    ctx->pc = 0x2426e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x2426ec: 0x2138021  addu        $s0, $s0, $s3
    ctx->pc = 0x2426ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
    // 0x2426f0: 0xc18e9e2  jal         func_63A788
    ctx->pc = 0x2426F0u;
    SET_GPR_U32(ctx, 31, 0x2426F8u);
    ctx->pc = 0x2426F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2426F0u;
    // 0x2426f4: 0x26100019  addiu       $s0, $s0, 0x19 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 25));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63A788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63A788u, 0x2426F0u, 0x2426F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2426F8u;
label_2426f8:
    // 0x2426f8: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x2426f8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2426fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2426fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x242700: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x242700u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x242704: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x242704u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x242708: 0x24050019  addiu       $a1, $zero, 0x19
    ctx->pc = 0x242708u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x24270c: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x24270Cu;
    SET_GPR_U32(ctx, 31, 0x242714u);
    ctx->pc = 0x242710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24270Cu;
    // 0x242710: 0x2446b8f0  addiu       $a2, $v0, -0x4710 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x24270Cu, 0x242714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242714u;
label_242714:
    // 0x242714: 0x8fa2003c  lw          $v0, 0x3C($sp)
    ctx->pc = 0x242714u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
label_242718:
    // 0x242718: 0x26730050  addiu       $s3, $s3, 0x50
    ctx->pc = 0x242718u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 80));
    // 0x24271c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x24271cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x242720: 0xafa2003c  sw          $v0, 0x3C($sp)
    ctx->pc = 0x242720u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 2));
label_242724:
    // 0x242724: 0x8f82e108  lw          $v0, -0x1EF8($gp)
    ctx->pc = 0x242724u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959368)));
label_242728:
    // 0x242728: 0x27de0001  addiu       $fp, $fp, 0x1
    ctx->pc = 0x242728u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
    // 0x24272c: 0x3c2102b  sltu        $v0, $fp, $v0
    ctx->pc = 0x24272cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 30) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x242730: 0x1440ff4f  bnez        $v0, . + 4 + (-0xB1 << 2)
    ctx->pc = 0x242730u;
    {
        const bool branch_taken_0x242730 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x242730) {
            ctx->pc = 0x242470u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_242470;
        }
    }
    ctx->pc = 0x242738u;
label_242738:
    // 0x242738: 0x8fa2003c  lw          $v0, 0x3C($sp)
    ctx->pc = 0x242738u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x24273c: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x24273cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x242740: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x242740u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x242744: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x242744u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x242748: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x242748u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x24274c: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x24274cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x242750: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x242750u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x242754: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x242754u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x242758: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x242758u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x24275c: 0x7bbe0050  lq          $fp, 0x50($sp)
    ctx->pc = 0x24275cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x242760: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x242760u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x242764: 0xaf82e108  sw          $v0, -0x1EF8($gp)
    ctx->pc = 0x242764u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294959368), GPR_U32(ctx, 2));
    // 0x242768: 0x3e00008  jr          $ra
    ctx->pc = 0x242768u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24276Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242768u;
        // 0x24276c: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x242768u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x242770u;
}
