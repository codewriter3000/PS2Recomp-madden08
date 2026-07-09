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

// Function: FUN_007b8168
// Address: 0x7b8168 - 0x7b8198
void FUN_007b8168_0x7b8168(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007b8168_0x7b8168");
#endif

    switch (ctx->pc) {
        case 0x7b8184u: goto label_7b8184;
        case 0x7b818cu: goto label_7b818c;
        default: break;
    }

    ctx->pc = 0x7b8168u;

    // 0x7b8168: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x7b8168u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x7b816c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7b816cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7b8170: 0x904330b8  lbu         $v1, 0x30B8($v0)
    ctx->pc = 0x7b8170u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x9530B8u));
    // 0x7b8174: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x7B8174u;
    {
        const bool branch_taken_0x7b8174 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B8178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B8174u;
        // 0x7b8178: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b8174) {
            ctx->pc = 0x7B8184u;
            goto label_7b8184;
        }
    }
    ctx->pc = 0x7B817Cu;
    // 0x7b817c: 0xc1eeba8  jal         func_7BAEA0
    ctx->pc = 0x7B817Cu;
    SET_GPR_U32(ctx, 31, 0x7B8184u);
    ctx->pc = 0x7BAEA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BAEA0u, 0x7B817Cu, 0x7B8184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B8184u;
label_7b8184:
    // 0x7b8184: 0xc1ee864  jal         func_7BA190
    ctx->pc = 0x7B8184u;
    SET_GPR_U32(ctx, 31, 0x7B818Cu);
    ctx->pc = 0x7BA190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BA190u, 0x7B8184u, 0x7B818Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B818Cu;
label_7b818c:
    // 0x7b818c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b818cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7b8190: 0x3e00008  jr          $ra
    ctx->pc = 0x7B8190u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B8194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B8190u;
        // 0x7b8194: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B8190u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B8198u;
}
