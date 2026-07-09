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

// Function: sub_005C9658
// Address: 0x5c9658 - 0x5c96f0
void sub_005C9658_0x5c9658(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005C9658_0x5c9658");
#endif

    switch (ctx->pc) {
        case 0x5c9690u: goto label_5c9690;
        case 0x5c96a0u: goto label_5c96a0;
        case 0x5c96b0u: goto label_5c96b0;
        case 0x5c96c0u: goto label_5c96c0;
        case 0x5c96d0u: goto label_5c96d0;
        case 0x5c96e0u: goto label_5c96e0;
        default: break;
    }

    ctx->pc = 0x5c9658u;

    // 0x5c9658: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5c9658u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5c965c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x5c965cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c9660: 0x2ca2000a  sltiu       $v0, $a1, 0xA
    ctx->pc = 0x5c9660u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x5c9664: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x5C9664u;
    {
        const bool branch_taken_0x5c9664 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C9668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C9664u;
        // 0x5c9668: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c9664) {
            ctx->pc = 0x5C96E0u;
            goto label_5c96e0;
        }
    }
    ctx->pc = 0x5C966Cu;
    // 0x5c966c: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x5c966cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x5c9670: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x5c9670u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x5c9674: 0x2442c460  addiu       $v0, $v0, -0x3BA0
    ctx->pc = 0x5c9674u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952032));
    // 0x5c9678: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5c9678u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5c967c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x5c967cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5c9680: 0x800008  jr          $a0
    ctx->pc = 0x5C9680u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x5C9688u: goto label_5c9688;
            case 0x5C9698u: goto label_5c9698;
            case 0x5C96A8u: goto label_5c96a8;
            case 0x5C96B8u: goto label_5c96b8;
            case 0x5C96C8u: goto label_5c96c8;
            case 0x5C96D8u: goto label_5c96d8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C9680u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x5C9688u;
label_5c9688:
    // 0x5c9688: 0xc1724b6  jal         func_5C92D8
    ctx->pc = 0x5C9688u;
    SET_GPR_U32(ctx, 31, 0x5C9690u);
    ctx->pc = 0x5C968Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C9688u;
    // 0x5c968c: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C92D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C92D8u, 0x5C9688u, 0x5C9690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C9690u;
label_5c9690:
    // 0x5c9690: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x5C9690u;
    {
        const bool branch_taken_0x5c9690 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C9694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C9690u;
        // 0x5c9694: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c9690) {
            ctx->pc = 0x5C96E4u;
            goto label_5c96e4;
        }
    }
    ctx->pc = 0x5C9698u;
label_5c9698:
    // 0x5c9698: 0xc17256c  jal         func_5C95B0
    ctx->pc = 0x5C9698u;
    SET_GPR_U32(ctx, 31, 0x5C96A0u);
    ctx->pc = 0x5C95B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C95B0u, 0x5C9698u, 0x5C96A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C96A0u;
label_5c96a0:
    // 0x5c96a0: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x5C96A0u;
    {
        const bool branch_taken_0x5c96a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C96A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C96A0u;
        // 0x5c96a4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c96a0) {
            ctx->pc = 0x5C96E4u;
            goto label_5c96e4;
        }
    }
    ctx->pc = 0x5C96A8u;
label_5c96a8:
    // 0x5c96a8: 0xc1722fe  jal         func_5C8BF8
    ctx->pc = 0x5C96A8u;
    SET_GPR_U32(ctx, 31, 0x5C96B0u);
    ctx->pc = 0x5C8BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C8BF8u, 0x5C96A8u, 0x5C96B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C96B0u;
label_5c96b0:
    // 0x5c96b0: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x5C96B0u;
    {
        const bool branch_taken_0x5c96b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C96B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C96B0u;
        // 0x5c96b4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c96b0) {
            ctx->pc = 0x5C96E4u;
            goto label_5c96e4;
        }
    }
    ctx->pc = 0x5C96B8u;
label_5c96b8:
    // 0x5c96b8: 0xc172336  jal         func_5C8CD8
    ctx->pc = 0x5C96B8u;
    SET_GPR_U32(ctx, 31, 0x5C96C0u);
    ctx->pc = 0x5C96BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C96B8u;
    // 0x5c96bc: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C8CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C8CD8u, 0x5C96B8u, 0x5C96C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C96C0u;
label_5c96c0:
    // 0x5c96c0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5C96C0u;
    {
        const bool branch_taken_0x5c96c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C96C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C96C0u;
        // 0x5c96c4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c96c0) {
            ctx->pc = 0x5C96E4u;
            goto label_5c96e4;
        }
    }
    ctx->pc = 0x5C96C8u;
label_5c96c8:
    // 0x5c96c8: 0xc17243e  jal         func_5C90F8
    ctx->pc = 0x5C96C8u;
    SET_GPR_U32(ctx, 31, 0x5C96D0u);
    ctx->pc = 0x5C90F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C90F8u, 0x5C96C8u, 0x5C96D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C96D0u;
label_5c96d0:
    // 0x5c96d0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x5C96D0u;
    {
        const bool branch_taken_0x5c96d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C96D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C96D0u;
        // 0x5c96d4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c96d0) {
            ctx->pc = 0x5C96E4u;
            goto label_5c96e4;
        }
    }
    ctx->pc = 0x5C96D8u;
label_5c96d8:
    // 0x5c96d8: 0xc17248c  jal         func_5C9230
    ctx->pc = 0x5C96D8u;
    SET_GPR_U32(ctx, 31, 0x5C96E0u);
    ctx->pc = 0x5C9230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C9230u, 0x5C96D8u, 0x5C96E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C96E0u;
label_5c96e0:
    // 0x5c96e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5c96e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_5c96e4:
    // 0x5c96e4: 0x3e00008  jr          $ra
    ctx->pc = 0x5C96E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C96E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C96E4u;
        // 0x5c96e8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C96E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C96ECu;
    // 0x5c96ec: 0x0  nop
    ctx->pc = 0x5c96ecu;
    // NOP
}
