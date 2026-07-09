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

// Function: FUN_003b9650
// Address: 0x3b9650 - 0x3b9690
void FUN_003b9650_0x3b9650(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b9650_0x3b9650");
#endif

    switch (ctx->pc) {
        case 0x3b966cu: goto label_3b966c;
        case 0x3b9674u: goto label_3b9674;
        case 0x3b9684u: goto label_3b9684;
        default: break;
    }

    ctx->pc = 0x3b9650u;

    // 0x3b9650: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b9650u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b9654: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b9654u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b9658: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3B9658u;
    {
        const bool branch_taken_0x3b9658 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B965Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9658u;
        // 0x3b965c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b9658) {
            ctx->pc = 0x3B967Cu;
            goto label_3b967c;
        }
    }
    ctx->pc = 0x3B9660u;
    // 0x3b9660: 0x8f824840  lw          $v0, 0x4840($gp)
    ctx->pc = 0x3b9660u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18496)));
    // 0x3b9664: 0xc0eef3a  jal         func_3BBCE8
    ctx->pc = 0x3B9664u;
    SET_GPR_U32(ctx, 31, 0x3B966Cu);
    ctx->pc = 0x3B9668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B9664u;
    // 0x3b9668: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BBCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BBCE8u, 0x3B9664u, 0x3B966Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B966Cu;
label_3b966c:
    // 0x3b966c: 0xc0e9516  jal         func_3A5458
    ctx->pc = 0x3B966Cu;
    SET_GPR_U32(ctx, 31, 0x3B9674u);
    ctx->pc = 0x3B9670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B966Cu;
    // 0x3b9670: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5458u, 0x3B966Cu, 0x3B9674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9674u;
label_3b9674:
    // 0x3b9674: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3B9674u;
    {
        const bool branch_taken_0x3b9674 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B9678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9674u;
        // 0x3b9678: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b9674) {
            ctx->pc = 0x3B9688u;
            goto label_3b9688;
        }
    }
    ctx->pc = 0x3B967Cu;
label_3b967c:
    // 0x3b967c: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B967Cu;
    SET_GPR_U32(ctx, 31, 0x3B9684u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B967Cu, 0x3B9684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9684u;
label_3b9684:
    // 0x3b9684: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b9684u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b9688:
    // 0x3b9688: 0x3e00008  jr          $ra
    ctx->pc = 0x3B9688u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B968Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9688u;
        // 0x3b968c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B9688u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B9690u;
}
