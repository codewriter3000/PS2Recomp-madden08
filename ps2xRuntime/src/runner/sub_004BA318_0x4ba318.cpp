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

// Function: sub_004BA318
// Address: 0x4ba318 - 0x4ba470
void sub_004BA318_0x4ba318(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004BA318_0x4ba318");
#endif

    switch (ctx->pc) {
        case 0x4ba344u: goto label_4ba344;
        case 0x4ba358u: goto label_4ba358;
        case 0x4ba368u: goto label_4ba368;
        case 0x4ba380u: goto label_4ba380;
        case 0x4ba394u: goto label_4ba394;
        case 0x4ba3c4u: goto label_4ba3c4;
        case 0x4ba3dcu: goto label_4ba3dc;
        case 0x4ba3f0u: goto label_4ba3f0;
        default: break;
    }

    ctx->pc = 0x4ba318u;

    // 0x4ba318: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x4ba318u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x4ba31c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x4ba31cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x4ba320: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x4ba320u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x4ba324: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x4ba324u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ba328: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x4ba328u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x4ba32c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4ba32cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ba330: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x4ba330u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x4ba334: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x4ba334u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ba338: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4ba338u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4ba33c: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x4BA33Cu;
    SET_GPR_U32(ctx, 31, 0x4BA344u);
    ctx->pc = 0x4BA340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BA33Cu;
    // 0x4ba340: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x4BA33Cu, 0x4BA344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BA344u;
label_4ba344:
    // 0x4ba344: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4BA344u;
    {
        const bool branch_taken_0x4ba344 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4BA348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BA344u;
        // 0x4ba348: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ba344) {
            ctx->pc = 0x4BA360u;
            goto label_4ba360;
        }
    }
    ctx->pc = 0x4BA34Cu;
    // 0x4ba34c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x4ba34cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ba350: 0xc12e7c6  jal         func_4B9F18
    ctx->pc = 0x4BA350u;
    SET_GPR_U32(ctx, 31, 0x4BA358u);
    ctx->pc = 0x4BA354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BA350u;
    // 0x4ba354: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B9F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B9F18u, 0x4BA350u, 0x4BA358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BA358u;
label_4ba358:
    // 0x4ba358: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x4BA358u;
    {
        const bool branch_taken_0x4ba358 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BA35Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BA358u;
        // 0x4ba35c: 0x2e620006  sltiu       $v0, $s3, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ba358) {
            ctx->pc = 0x4BA398u;
            goto label_4ba398;
        }
    }
    ctx->pc = 0x4BA360u;
label_4ba360:
    // 0x4ba360: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x4BA360u;
    SET_GPR_U32(ctx, 31, 0x4BA368u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x4BA360u, 0x4BA368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BA368u;
label_4ba368:
    // 0x4ba368: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x4ba368u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x4ba36c: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x4BA36Cu;
    {
        const bool branch_taken_0x4ba36c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4BA370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BA36Cu;
        // 0x4ba370: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ba36c) {
            ctx->pc = 0x4BA388u;
            goto label_4ba388;
        }
    }
    ctx->pc = 0x4BA374u;
    // 0x4ba374: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x4ba374u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ba378: 0xc12e846  jal         func_4BA118
    ctx->pc = 0x4BA378u;
    SET_GPR_U32(ctx, 31, 0x4BA380u);
    ctx->pc = 0x4BA37Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BA378u;
    // 0x4ba37c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BA118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BA118u, 0x4BA378u, 0x4BA380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BA380u;
label_4ba380:
    // 0x4ba380: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x4BA380u;
    {
        const bool branch_taken_0x4ba380 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BA384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BA380u;
        // 0x4ba384: 0x2e620006  sltiu       $v0, $s3, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ba380) {
            ctx->pc = 0x4BA398u;
            goto label_4ba398;
        }
    }
    ctx->pc = 0x4BA388u;
label_4ba388:
    // 0x4ba388: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x4ba388u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ba38c: 0xc12e734  jal         func_4B9CD0
    ctx->pc = 0x4BA38Cu;
    SET_GPR_U32(ctx, 31, 0x4BA394u);
    ctx->pc = 0x4BA390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BA38Cu;
    // 0x4ba390: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B9CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B9CD0u, 0x4BA38Cu, 0x4BA394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BA394u;
label_4ba394:
    // 0x4ba394: 0x2e620006  sltiu       $v0, $s3, 0x6
    ctx->pc = 0x4ba394u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
label_4ba398:
    // 0x4ba398: 0x1040002d  beqz        $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x4BA398u;
    {
        const bool branch_taken_0x4ba398 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BA39Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BA398u;
        // 0x4ba39c: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ba398) {
            ctx->pc = 0x4BA450u;
            goto label_4ba450;
        }
    }
    ctx->pc = 0x4BA3A0u;
    // 0x4ba3a0: 0x131880  sll         $v1, $s3, 2
    ctx->pc = 0x4ba3a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x4ba3a4: 0x24420500  addiu       $v0, $v0, 0x500
    ctx->pc = 0x4ba3a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1280));
    // 0x4ba3a8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4ba3a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4ba3ac: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4ba3acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4ba3b0: 0x800008  jr          $a0
    ctx->pc = 0x4BA3B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4BA3B8u: goto label_4ba3b8;
            case 0x4BA3D0u: goto label_4ba3d0;
            case 0x4BA3E8u: goto label_4ba3e8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4BA3B0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4BA3B8u;
label_4ba3b8:
    // 0x4ba3b8: 0x8e220a98  lw          $v0, 0xA98($s1)
    ctx->pc = 0x4ba3b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2712)));
    // 0x4ba3bc: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x4BA3BCu;
    SET_GPR_U32(ctx, 31, 0x4BA3C4u);
    ctx->pc = 0x4BA3C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BA3BCu;
    // 0x4ba3c0: 0x8c500000  lw          $s0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x4BA3BCu, 0x4BA3C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BA3C4u;
label_4ba3c4:
    // 0x4ba3c4: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x4ba3c4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x4ba3c8: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x4BA3C8u;
    {
        const bool branch_taken_0x4ba3c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BA3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BA3C8u;
        // 0x4ba3cc: 0xae020024  sw          $v0, 0x24($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ba3c8) {
            ctx->pc = 0x4BA450u;
            goto label_4ba450;
        }
    }
    ctx->pc = 0x4BA3D0u;
label_4ba3d0:
    // 0x4ba3d0: 0x8e220a98  lw          $v0, 0xA98($s1)
    ctx->pc = 0x4ba3d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2712)));
    // 0x4ba3d4: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x4BA3D4u;
    SET_GPR_U32(ctx, 31, 0x4BA3DCu);
    ctx->pc = 0x4BA3D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BA3D4u;
    // 0x4ba3d8: 0x8c500000  lw          $s0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x4BA3D4u, 0x4BA3DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BA3DCu;
label_4ba3dc:
    // 0x4ba3dc: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x4ba3dcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x4ba3e0: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x4BA3E0u;
    {
        const bool branch_taken_0x4ba3e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BA3E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BA3E0u;
        // 0x4ba3e4: 0xae020024  sw          $v0, 0x24($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ba3e0) {
            ctx->pc = 0x4BA450u;
            goto label_4ba450;
        }
    }
    ctx->pc = 0x4BA3E8u;
label_4ba3e8:
    // 0x4ba3e8: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x4BA3E8u;
    SET_GPR_U32(ctx, 31, 0x4BA3F0u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x4BA3E8u, 0x4BA3F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BA3F0u;
label_4ba3f0:
    // 0x4ba3f0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x4ba3f0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ba3f4: 0x2c620007  sltiu       $v0, $v1, 0x7
    ctx->pc = 0x4ba3f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x4ba3f8: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x4BA3F8u;
    {
        const bool branch_taken_0x4ba3f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BA3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BA3F8u;
        // 0x4ba3fc: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ba3f8) {
            ctx->pc = 0x4BA450u;
            goto label_4ba450;
        }
    }
    ctx->pc = 0x4BA400u;
    // 0x4ba400: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x4ba400u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x4ba404: 0x24420520  addiu       $v0, $v0, 0x520
    ctx->pc = 0x4ba404u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1312));
    // 0x4ba408: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4ba408u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4ba40c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4ba40cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4ba410: 0x800008  jr          $a0
    ctx->pc = 0x4BA410u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4BA418u: goto label_4ba418;
            case 0x4BA428u: goto label_4ba428;
            case 0x4BA434u: goto label_4ba434;
            case 0x4BA440u: goto label_4ba440;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4BA410u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4BA418u;
label_4ba418:
    // 0x4ba418: 0x8e220a98  lw          $v0, 0xA98($s1)
    ctx->pc = 0x4ba418u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2712)));
    // 0x4ba41c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x4ba41cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4ba420: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x4BA420u;
    {
        const bool branch_taken_0x4ba420 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BA424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BA420u;
        // 0x4ba424: 0xac600024  sw          $zero, 0x24($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 36), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ba420) {
            ctx->pc = 0x4BA450u;
            goto label_4ba450;
        }
    }
    ctx->pc = 0x4BA428u;
label_4ba428:
    // 0x4ba428: 0x8e220a98  lw          $v0, 0xA98($s1)
    ctx->pc = 0x4ba428u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2712)));
    // 0x4ba42c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4BA42Cu;
    {
        const bool branch_taken_0x4ba42c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BA430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BA42Cu;
        // 0x4ba430: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ba42c) {
            ctx->pc = 0x4BA448u;
            goto label_4ba448;
        }
    }
    ctx->pc = 0x4BA434u;
label_4ba434:
    // 0x4ba434: 0x8e220a98  lw          $v0, 0xA98($s1)
    ctx->pc = 0x4ba434u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2712)));
    // 0x4ba438: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4BA438u;
    {
        const bool branch_taken_0x4ba438 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BA43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BA438u;
        // 0x4ba43c: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ba438) {
            ctx->pc = 0x4BA448u;
            goto label_4ba448;
        }
    }
    ctx->pc = 0x4BA440u;
label_4ba440:
    // 0x4ba440: 0x8e220a98  lw          $v0, 0xA98($s1)
    ctx->pc = 0x4ba440u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2712)));
    // 0x4ba444: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x4ba444u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_4ba448:
    // 0x4ba448: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x4ba448u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4ba44c: 0xac640024  sw          $a0, 0x24($v1)
    ctx->pc = 0x4ba44cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 36), GPR_U32(ctx, 4));
label_4ba450:
    // 0x4ba450: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x4ba450u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4ba454: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x4ba454u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4ba458: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x4ba458u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4ba45c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x4ba45cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4ba460: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4ba460u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4ba464: 0x3e00008  jr          $ra
    ctx->pc = 0x4BA464u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4BA468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BA464u;
        // 0x4ba468: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4BA464u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4BA46Cu;
    // 0x4ba46c: 0x0  nop
    ctx->pc = 0x4ba46cu;
    // NOP
}
