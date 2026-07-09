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

// Function: FUN_00566658
// Address: 0x566658 - 0x566730
void FUN_00566658_0x566658(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00566658_0x566658");
#endif

    switch (ctx->pc) {
        case 0x566670u: goto label_566670;
        case 0x566684u: goto label_566684;
        case 0x566698u: goto label_566698;
        case 0x5666a8u: goto label_5666a8;
        case 0x5666b8u: goto label_5666b8;
        case 0x5666c8u: goto label_5666c8;
        case 0x5666d8u: goto label_5666d8;
        case 0x566708u: goto label_566708;
        default: break;
    }

    ctx->pc = 0x566658u;

    // 0x566658: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x566658u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x56665c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x56665cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x566660: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x566660u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x566664: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x566664u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x566668: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x566668u;
    SET_GPR_U32(ctx, 31, 0x566670u);
    ctx->pc = 0x56666Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x566668u;
    // 0x56666c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x566668u, 0x566670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x566670u;
label_566670:
    // 0x566670: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x566670u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x566674: 0x1043002a  beq         $v0, $v1, . + 4 + (0x2A << 2)
    ctx->pc = 0x566674u;
    {
        const bool branch_taken_0x566674 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x566678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x566674u;
        // 0x566678: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x566674) {
            ctx->pc = 0x566720u;
            goto label_566720;
        }
    }
    ctx->pc = 0x56667Cu;
    // 0x56667c: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x56667Cu;
    SET_GPR_U32(ctx, 31, 0x566684u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x56667Cu, 0x566684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x566684u;
label_566684:
    // 0x566684: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x566684u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x566688: 0x10430025  beq         $v0, $v1, . + 4 + (0x25 << 2)
    ctx->pc = 0x566688u;
    {
        const bool branch_taken_0x566688 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x56668Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x566688u;
        // 0x56668c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x566688) {
            ctx->pc = 0x566720u;
            goto label_566720;
        }
    }
    ctx->pc = 0x566690u;
    // 0x566690: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x566690u;
    SET_GPR_U32(ctx, 31, 0x566698u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x566690u, 0x566698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x566698u;
label_566698:
    // 0x566698: 0x16020005  bne         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x566698u;
    {
        const bool branch_taken_0x566698 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x566698) {
            ctx->pc = 0x5666B0u;
            goto label_5666b0;
        }
    }
    ctx->pc = 0x5666A0u;
    // 0x5666a0: 0xc16b352  jal         func_5ACD48
    ctx->pc = 0x5666A0u;
    SET_GPR_U32(ctx, 31, 0x5666A8u);
    ctx->pc = 0x5666A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5666A0u;
    // 0x5666a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ACD48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ACD48u, 0x5666A0u, 0x5666A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5666A8u;
label_5666a8:
    // 0x5666a8: 0x1440001d  bnez        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x5666A8u;
    {
        const bool branch_taken_0x5666a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5666ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5666A8u;
        // 0x5666ac: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5666a8) {
            ctx->pc = 0x566720u;
            goto label_566720;
        }
    }
    ctx->pc = 0x5666B0u;
label_5666b0:
    // 0x5666b0: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5666B0u;
    SET_GPR_U32(ctx, 31, 0x5666B8u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5666B0u, 0x5666B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5666B8u;
label_5666b8:
    // 0x5666b8: 0x16020005  bne         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5666B8u;
    {
        const bool branch_taken_0x5666b8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x5666b8) {
            ctx->pc = 0x5666D0u;
            goto label_5666d0;
        }
    }
    ctx->pc = 0x5666C0u;
    // 0x5666c0: 0xc16b364  jal         func_5ACD90
    ctx->pc = 0x5666C0u;
    SET_GPR_U32(ctx, 31, 0x5666C8u);
    ctx->pc = 0x5666C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5666C0u;
    // 0x5666c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ACD90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ACD90u, 0x5666C0u, 0x5666C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5666C8u;
label_5666c8:
    // 0x5666c8: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x5666C8u;
    {
        const bool branch_taken_0x5666c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5666CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5666C8u;
        // 0x5666cc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5666c8) {
            ctx->pc = 0x566720u;
            goto label_566720;
        }
    }
    ctx->pc = 0x5666D0u;
label_5666d0:
    // 0x5666d0: 0xc187774  jal         func_61DDD0
    ctx->pc = 0x5666D0u;
    SET_GPR_U32(ctx, 31, 0x5666D8u);
    ctx->pc = 0x61DDD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DDD0u, 0x5666D0u, 0x5666D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5666D8u;
label_5666d8:
    // 0x5666d8: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x5666D8u;
    {
        const bool branch_taken_0x5666d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5666DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5666D8u;
        // 0x5666dc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5666d8) {
            ctx->pc = 0x566720u;
            goto label_566720;
        }
    }
    ctx->pc = 0x5666E0u;
    // 0x5666e0: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x5666e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x5666e4: 0x8c63a50c  lw          $v1, -0x5AF4($v1)
    ctx->pc = 0x5666e4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x5666e8: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x5666E8u;
    {
        const bool branch_taken_0x5666e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x5666e8) {
            ctx->pc = 0x5666F8u;
            goto label_5666f8;
        }
    }
    ctx->pc = 0x5666F0u;
    // 0x5666f0: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x5666f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x5666f4: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x5666f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_5666f8:
    // 0x5666f8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5666F8u;
    {
        const bool branch_taken_0x5666f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5666f8) {
            ctx->pc = 0x566714u;
            goto label_566714;
        }
    }
    ctx->pc = 0x566700u;
    // 0x566700: 0xc1d1cf4  jal         func_7473D0
    ctx->pc = 0x566700u;
    SET_GPR_U32(ctx, 31, 0x566708u);
    ctx->pc = 0x566704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x566700u;
    // 0x566704: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7473D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7473D0u, 0x566700u, 0x566708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x566708u;
label_566708:
    // 0x566708: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x566708u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x56670c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x56670Cu;
    {
        const bool branch_taken_0x56670c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x566710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56670Cu;
        // 0x566710: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56670c) {
            ctx->pc = 0x566720u;
            goto label_566720;
        }
    }
    ctx->pc = 0x566714u;
label_566714:
    // 0x566714: 0x27839180  addiu       $v1, $gp, -0x6E80
    ctx->pc = 0x566714u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939008));
    // 0x566718: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x566718u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x56671c: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x56671cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_566720:
    // 0x566720: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x566720u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x566724: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x566724u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x566728: 0x3e00008  jr          $ra
    ctx->pc = 0x566728u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x56672Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x566728u;
        // 0x56672c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x566728u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x566730u;
}
