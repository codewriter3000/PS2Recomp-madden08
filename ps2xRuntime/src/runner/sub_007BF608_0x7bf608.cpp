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

// Function: sub_007BF608
// Address: 0x7bf608 - 0x7bf718
void sub_007BF608_0x7bf608(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007BF608_0x7bf608");
#endif

    switch (ctx->pc) {
        case 0x7bf630u: goto label_7bf630;
        case 0x7bf660u: goto label_7bf660;
        case 0x7bf670u: goto label_7bf670;
        case 0x7bf698u: goto label_7bf698;
        case 0x7bf6a0u: goto label_7bf6a0;
        case 0x7bf6b4u: goto label_7bf6b4;
        case 0x7bf6c4u: goto label_7bf6c4;
        case 0x7bf6d4u: goto label_7bf6d4;
        case 0x7bf6e8u: goto label_7bf6e8;
        case 0x7bf6f0u: goto label_7bf6f0;
        case 0x7bf704u: goto label_7bf704;
        default: break;
    }

    ctx->pc = 0x7bf608u;

    // 0x7bf608: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7bf608u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7bf60c: 0x3c040098  lui         $a0, 0x98
    ctx->pc = 0x7bf60cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)152 << 16));
    // 0x7bf610: 0x8f831bd4  lw          $v1, 0x1BD4($gp)
    ctx->pc = 0x7bf610u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7124)));
    // 0x7bf614: 0x34849680  ori         $a0, $a0, 0x9680
    ctx->pc = 0x7bf614u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)38528);
    // 0x7bf618: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7bf618u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7bf61c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x7bf61cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7bf620: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x7BF620u;
    {
        const bool branch_taken_0x7bf620 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7BF624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BF620u;
        // 0x7bf624: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bf620) {
            ctx->pc = 0x7BF644u;
            goto label_7bf644;
        }
    }
    ctx->pc = 0x7BF628u;
    // 0x7bf628: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x7bf628u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7bf62c: 0x0  nop
    ctx->pc = 0x7bf62cu;
    // NOP
label_7bf630:
    // 0x7bf630: 0x8f821bd4  lw          $v0, 0x1BD4($gp)
    ctx->pc = 0x7bf630u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7124)));
    // 0x7bf634: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x7BF634u;
    {
        const bool branch_taken_0x7bf634 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x7BF638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BF634u;
        // 0x7bf638: 0x2484ffff  addiu       $a0, $a0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bf634) {
            ctx->pc = 0x7BF644u;
            goto label_7bf644;
        }
    }
    ctx->pc = 0x7BF63Cu;
    // 0x7bf63c: 0x1480fffc  bnez        $a0, . + 4 + (-0x4 << 2)
    ctx->pc = 0x7BF63Cu;
    {
        const bool branch_taken_0x7bf63c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x7bf63c) {
            ctx->pc = 0x7BF630u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7bf630;
        }
    }
    ctx->pc = 0x7BF644u;
label_7bf644:
    // 0x7bf644: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x7bf644u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x7bf648: 0x24427a20  addiu       $v0, $v0, 0x7A20
    ctx->pc = 0x7bf648u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 31264));
    // 0x7bf64c: 0x90430020  lbu         $v1, 0x20($v0)
    ctx->pc = 0x7bf64cu;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x957A40u));
    // 0x7bf650: 0x1060001a  beqz        $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x7BF650u;
    {
        const bool branch_taken_0x7bf650 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x7bf650) {
            ctx->pc = 0x7BF6BCu;
            goto label_7bf6bc;
        }
    }
    ctx->pc = 0x7BF658u;
    // 0x7bf658: 0xc1ef872  jal         func_7BE1C8
    ctx->pc = 0x7BF658u;
    SET_GPR_U32(ctx, 31, 0x7BF660u);
    ctx->pc = 0x7BE1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BE1C8u, 0x7BF658u, 0x7BF660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BF660u;
label_7bf660:
    // 0x7bf660: 0x10400029  beqz        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x7BF660u;
    {
        const bool branch_taken_0x7bf660 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BF664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BF660u;
        // 0x7bf664: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bf660) {
            ctx->pc = 0x7BF708u;
            goto label_7bf708;
        }
    }
    ctx->pc = 0x7BF668u;
    // 0x7bf668: 0xc1ecbda  jal         func_7B2F68
    ctx->pc = 0x7BF668u;
    SET_GPR_U32(ctx, 31, 0x7BF670u);
    ctx->pc = 0x7BF66Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BF668u;
    // 0x7bf66c: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B2F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B2F68u, 0x7BF668u, 0x7BF670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BF670u;
label_7bf670:
    // 0x7bf670: 0x9384593a  lbu         $a0, 0x593A($gp)
    ctx->pc = 0x7bf670u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 22842)));
    // 0x7bf674: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7bf674u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7bf678: 0xaf821bd0  sw          $v0, 0x1BD0($gp)
    ctx->pc = 0x7bf678u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 7120), GPR_U32(ctx, 2));
    // 0x7bf67c: 0x64800b  movn        $s0, $v1, $a0
    ctx->pc = 0x7bf67cu;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
    // 0x7bf680: 0xaf901bd8  sw          $s0, 0x1BD8($gp)
    ctx->pc = 0x7bf680u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 7128), GPR_U32(ctx, 16));
    // 0x7bf684: 0xaf801be0  sw          $zero, 0x1BE0($gp)
    ctx->pc = 0x7bf684u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 7136), GPR_U32(ctx, 0));
    // 0x7bf688: 0x8f821bd8  lw          $v0, 0x1BD8($gp)
    ctx->pc = 0x7bf688u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7128)));
    // 0x7bf68c: 0x14500007  bne         $v0, $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7BF68Cu;
    {
        const bool branch_taken_0x7bf68c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x7bf68c) {
            ctx->pc = 0x7BF6ACu;
            goto label_7bf6ac;
        }
    }
    ctx->pc = 0x7BF694u;
    // 0x7bf694: 0x0  nop
    ctx->pc = 0x7bf694u;
    // NOP
label_7bf698:
    // 0x7bf698: 0xc1efd62  jal         func_7BF588
    ctx->pc = 0x7BF698u;
    SET_GPR_U32(ctx, 31, 0x7BF6A0u);
    ctx->pc = 0x7BF69Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BF698u;
    // 0x7bf69c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BF588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF588u, 0x7BF698u, 0x7BF6A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BF6A0u;
label_7bf6a0:
    // 0x7bf6a0: 0x8f831bd8  lw          $v1, 0x1BD8($gp)
    ctx->pc = 0x7bf6a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7128)));
    // 0x7bf6a4: 0x1070fffc  beq         $v1, $s0, . + 4 + (-0x4 << 2)
    ctx->pc = 0x7BF6A4u;
    {
        const bool branch_taken_0x7bf6a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        if (branch_taken_0x7bf6a4) {
            ctx->pc = 0x7BF698u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7bf698;
        }
    }
    ctx->pc = 0x7BF6ACu;
label_7bf6ac:
    // 0x7bf6ac: 0xc1ecbd6  jal         func_7B2F58
    ctx->pc = 0x7BF6ACu;
    SET_GPR_U32(ctx, 31, 0x7BF6B4u);
    ctx->pc = 0x7B2F58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B2F58u, 0x7BF6ACu, 0x7BF6B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BF6B4u;
label_7bf6b4:
    // 0x7bf6b4: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x7BF6B4u;
    {
        const bool branch_taken_0x7bf6b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BF6B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BF6B4u;
        // 0x7bf6b8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bf6b4) {
            ctx->pc = 0x7BF708u;
            goto label_7bf708;
        }
    }
    ctx->pc = 0x7BF6BCu;
label_7bf6bc:
    // 0x7bf6bc: 0xc1ef872  jal         func_7BE1C8
    ctx->pc = 0x7BF6BCu;
    SET_GPR_U32(ctx, 31, 0x7BF6C4u);
    ctx->pc = 0x7BE1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BE1C8u, 0x7BF6BCu, 0x7BF6C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BF6C4u;
label_7bf6c4:
    // 0x7bf6c4: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x7BF6C4u;
    {
        const bool branch_taken_0x7bf6c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BF6C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BF6C4u;
        // 0x7bf6c8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bf6c4) {
            ctx->pc = 0x7BF708u;
            goto label_7bf708;
        }
    }
    ctx->pc = 0x7BF6CCu;
    // 0x7bf6cc: 0xc1ecbda  jal         func_7B2F68
    ctx->pc = 0x7BF6CCu;
    SET_GPR_U32(ctx, 31, 0x7BF6D4u);
    ctx->pc = 0x7BF6D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BF6CCu;
    // 0x7bf6d0: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B2F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B2F68u, 0x7BF6CCu, 0x7BF6D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BF6D4u;
label_7bf6d4:
    // 0x7bf6d4: 0xaf821bd0  sw          $v0, 0x1BD0($gp)
    ctx->pc = 0x7bf6d4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 7120), GPR_U32(ctx, 2));
    // 0x7bf6d8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x7bf6d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7bf6dc: 0xaf831bd8  sw          $v1, 0x1BD8($gp)
    ctx->pc = 0x7bf6dcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 7128), GPR_U32(ctx, 3));
    // 0x7bf6e0: 0xaf801be0  sw          $zero, 0x1BE0($gp)
    ctx->pc = 0x7bf6e0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 7136), GPR_U32(ctx, 0));
    // 0x7bf6e4: 0x0  nop
    ctx->pc = 0x7bf6e4u;
    // NOP
label_7bf6e8:
    // 0x7bf6e8: 0xc1efd62  jal         func_7BF588
    ctx->pc = 0x7BF6E8u;
    SET_GPR_U32(ctx, 31, 0x7BF6F0u);
    ctx->pc = 0x7BF6ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BF6E8u;
    // 0x7bf6ec: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BF588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF588u, 0x7BF6E8u, 0x7BF6F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BF6F0u;
label_7bf6f0:
    // 0x7bf6f0: 0x8f831bd8  lw          $v1, 0x1BD8($gp)
    ctx->pc = 0x7bf6f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7128)));
    // 0x7bf6f4: 0x1070fffc  beq         $v1, $s0, . + 4 + (-0x4 << 2)
    ctx->pc = 0x7BF6F4u;
    {
        const bool branch_taken_0x7bf6f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        if (branch_taken_0x7bf6f4) {
            ctx->pc = 0x7BF6E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7bf6e8;
        }
    }
    ctx->pc = 0x7BF6FCu;
    // 0x7bf6fc: 0xc1ecbd6  jal         func_7B2F58
    ctx->pc = 0x7BF6FCu;
    SET_GPR_U32(ctx, 31, 0x7BF704u);
    ctx->pc = 0x7B2F58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B2F58u, 0x7BF6FCu, 0x7BF704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BF704u;
label_7bf704:
    // 0x7bf704: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7bf704u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7bf708:
    // 0x7bf708: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7bf708u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7bf70c: 0x3e00008  jr          $ra
    ctx->pc = 0x7BF70Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BF710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BF70Cu;
        // 0x7bf710: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BF70Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BF714u;
    // 0x7bf714: 0x0  nop
    ctx->pc = 0x7bf714u;
    // NOP
}
