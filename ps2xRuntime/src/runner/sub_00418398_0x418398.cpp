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

// Function: sub_00418398
// Address: 0x418398 - 0x4183c0
void sub_00418398_0x418398(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00418398_0x418398");
#endif

    switch (ctx->pc) {
        case 0x4183b0u: goto label_4183b0;
        default: break;
    }

    ctx->pc = 0x418398u;

    // 0x418398: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x418398u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x41839c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x41839cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4183a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4183a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4183a4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4183a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4183a8: 0xc1060e2  jal         func_418388
    ctx->pc = 0x4183A8u;
    SET_GPR_U32(ctx, 31, 0x4183B0u);
    ctx->pc = 0x4183ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4183A8u;
    // 0x4183ac: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x418388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x418388u, 0x4183A8u, 0x4183B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4183B0u;
label_4183b0:
    // 0x4183b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4183b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4183b4: 0x3e00008  jr          $ra
    ctx->pc = 0x4183B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4183B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4183B4u;
        // 0x4183b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4183B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4183BCu;
    // 0x4183bc: 0x0  nop
    ctx->pc = 0x4183bcu;
    // NOP
}
