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

// Function: FUN_0039ed58
// Address: 0x39ed58 - 0x39ed94
void FUN_0039ed58_0x39ed58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039ed58_0x39ed58");
#endif

    switch (ctx->pc) {
        case 0x39ed70u: goto label_39ed70;
        case 0x39ed80u: goto label_39ed80;
        case 0x39ed88u: goto label_39ed88;
        default: break;
    }

    ctx->pc = 0x39ed58u;

    // 0x39ed58: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39ed58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x39ed5c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39ed5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39ed60: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x39ED60u;
    {
        const bool branch_taken_0x39ed60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39ED64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39ED60u;
        // 0x39ed64: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39ed60) {
            ctx->pc = 0x39ED80u;
            goto label_39ed80;
        }
    }
    ctx->pc = 0x39ED68u;
    // 0x39ed68: 0xc0e94c8  jal         func_3A5320
    ctx->pc = 0x39ED68u;
    SET_GPR_U32(ctx, 31, 0x39ED70u);
    ctx->pc = 0x39ED6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39ED68u;
    // 0x39ed6c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5320u, 0x39ED68u, 0x39ED70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39ED70u;
label_39ed70:
    // 0x39ed70: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x39ed70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39ed74: 0x8f823bc0  lw          $v0, 0x3BC0($gp)
    ctx->pc = 0x39ed74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15296)));
    // 0x39ed78: 0xc0e27fa  jal         func_389FE8
    ctx->pc = 0x39ED78u;
    SET_GPR_U32(ctx, 31, 0x39ED80u);
    ctx->pc = 0x39ED7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39ED78u;
    // 0x39ed7c: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x389FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x389FE8u, 0x39ED78u, 0x39ED80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39ED80u;
label_39ed80:
    // 0x39ed80: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39ED80u;
    SET_GPR_U32(ctx, 31, 0x39ED88u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39ED80u, 0x39ED88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39ED88u;
label_39ed88:
    // 0x39ed88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39ed88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x39ed8c: 0x3e00008  jr          $ra
    ctx->pc = 0x39ED8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39ED90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39ED8Cu;
        // 0x39ed90: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39ED8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39ED94u;
}
