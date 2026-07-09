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

// Function: FUN_008435c8
// Address: 0x8435c8 - 0x84362c
void FUN_008435c8_0x8435c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_008435c8_0x8435c8");
#endif

    switch (ctx->pc) {
        case 0x8435dcu: goto label_8435dc;
        case 0x8435e4u: goto label_8435e4;
        case 0x8435ecu: goto label_8435ec;
        case 0x8435f4u: goto label_8435f4;
        case 0x8435fcu: goto label_8435fc;
        case 0x843604u: goto label_843604;
        case 0x84360cu: goto label_84360c;
        case 0x843620u: goto label_843620;
        default: break;
    }

    ctx->pc = 0x8435c8u;

    // 0x8435c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x8435c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x8435cc: 0x8f845b68  lw          $a0, 0x5B68($gp)
    ctx->pc = 0x8435ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23400)));
    // 0x8435d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x8435d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x8435d4: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x8435D4u;
    SET_GPR_U32(ctx, 31, 0x8435DCu);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x8435D4u, 0x8435DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8435DCu;
label_8435dc:
    // 0x8435dc: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x8435DCu;
    SET_GPR_U32(ctx, 31, 0x8435E4u);
    ctx->pc = 0x8435E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8435DCu;
    // 0x8435e0: 0x8f845b5c  lw          $a0, 0x5B5C($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23388)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x8435DCu, 0x8435E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8435E4u;
label_8435e4:
    // 0x8435e4: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x8435E4u;
    SET_GPR_U32(ctx, 31, 0x8435ECu);
    ctx->pc = 0x8435E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8435E4u;
    // 0x8435e8: 0x8f845b58  lw          $a0, 0x5B58($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23384)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x8435E4u, 0x8435ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8435ECu;
label_8435ec:
    // 0x8435ec: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x8435ECu;
    SET_GPR_U32(ctx, 31, 0x8435F4u);
    ctx->pc = 0x8435F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8435ECu;
    // 0x8435f0: 0x8f845b50  lw          $a0, 0x5B50($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23376)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x8435ECu, 0x8435F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8435F4u;
label_8435f4:
    // 0x8435f4: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x8435F4u;
    SET_GPR_U32(ctx, 31, 0x8435FCu);
    ctx->pc = 0x8435F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8435F4u;
    // 0x8435f8: 0x8f845b54  lw          $a0, 0x5B54($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23380)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x8435F4u, 0x8435FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8435FCu;
label_8435fc:
    // 0x8435fc: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x8435FCu;
    SET_GPR_U32(ctx, 31, 0x843604u);
    ctx->pc = 0x843600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8435FCu;
    // 0x843600: 0x8f845b4c  lw          $a0, 0x5B4C($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23372)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x8435FCu, 0x843604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x843604u;
label_843604:
    // 0x843604: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x843604u;
    SET_GPR_U32(ctx, 31, 0x84360Cu);
    ctx->pc = 0x843608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x843604u;
    // 0x843608: 0x8f845b44  lw          $a0, 0x5B44($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23364)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x843604u, 0x84360Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x84360Cu;
label_84360c:
    // 0x84360c: 0x3c040098  lui         $a0, 0x98
    ctx->pc = 0x84360cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)152 << 16));
    // 0x843610: 0xaf805b44  sw          $zero, 0x5B44($gp)
    ctx->pc = 0x843610u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23364), GPR_U32(ctx, 0));
    // 0x843614: 0x2484c210  addiu       $a0, $a0, -0x3DF0
    ctx->pc = 0x843614u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951440));
    // 0x843618: 0xc1f8272  jal         func_7E09C8
    ctx->pc = 0x843618u;
    SET_GPR_U32(ctx, 31, 0x843620u);
    ctx->pc = 0x84361Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x843618u;
    // 0x84361c: 0xaf805b24  sw          $zero, 0x5B24($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 23332), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E09C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E09C8u, 0x843618u, 0x843620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x843620u;
label_843620:
    // 0x843620: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x843620u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x843624: 0x3e00008  jr          $ra
    ctx->pc = 0x843624u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x843628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x843624u;
        // 0x843628: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x843624u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x84362Cu;
}
