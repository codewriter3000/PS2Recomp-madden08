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

// Function: FUN_003ad640
// Address: 0x3ad640 - 0x3ad678
void FUN_003ad640_0x3ad640(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003ad640_0x3ad640");
#endif

    switch (ctx->pc) {
        case 0x3ad650u: goto label_3ad650;
        case 0x3ad664u: goto label_3ad664;
        case 0x3ad66cu: goto label_3ad66c;
        default: break;
    }

    ctx->pc = 0x3ad640u;

    // 0x3ad640: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3ad640u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3ad644: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ad644u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3ad648: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x3AD648u;
    SET_GPR_U32(ctx, 31, 0x3AD650u);
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3AD648u, 0x3AD650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AD650u;
label_3ad650:
    // 0x3ad650: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3ad650u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ad654: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3ad654u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ad658: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3ad658u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ad65c: 0xc115ce6  jal         func_457398
    ctx->pc = 0x3AD65Cu;
    SET_GPR_U32(ctx, 31, 0x3AD664u);
    ctx->pc = 0x3AD660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AD65Cu;
    // 0x3ad660: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3AD65Cu, 0x3AD664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AD664u;
label_3ad664:
    // 0x3ad664: 0xc0eb53e  jal         func_3AD4F8
    ctx->pc = 0x3AD664u;
    SET_GPR_U32(ctx, 31, 0x3AD66Cu);
    ctx->pc = 0x3AD668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AD664u;
    // 0x3ad668: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3AD4F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3AD4F8u, 0x3AD664u, 0x3AD66Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AD66Cu;
label_3ad66c:
    // 0x3ad66c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ad66cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3ad670: 0x3e00008  jr          $ra
    ctx->pc = 0x3AD670u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AD674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD670u;
        // 0x3ad674: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AD670u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AD678u;
}
