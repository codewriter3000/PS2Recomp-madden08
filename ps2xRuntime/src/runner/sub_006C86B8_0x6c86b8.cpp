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

// Function: sub_006C86B8
// Address: 0x6c86b8 - 0x6c86e0
void sub_006C86B8_0x6c86b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006C86B8_0x6c86b8");
#endif

    switch (ctx->pc) {
        case 0x6c86c8u: goto label_6c86c8;
        default: break;
    }

    ctx->pc = 0x6c86b8u;

    // 0x6c86b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6c86b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6c86bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6c86bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6c86c0: 0xc1a0d80  jal         func_683600
    ctx->pc = 0x6C86C0u;
    SET_GPR_U32(ctx, 31, 0x6C86C8u);
    ctx->pc = 0x683600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683600u, 0x6C86C0u, 0x6C86C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C86C8u;
label_6c86c8:
    // 0x6c86c8: 0x38420019  xori        $v0, $v0, 0x19
    ctx->pc = 0x6c86c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)25);
    // 0x6c86cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6c86ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6c86d0: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x6c86d0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x6c86d4: 0x3e00008  jr          $ra
    ctx->pc = 0x6C86D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C86D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C86D4u;
        // 0x6c86d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C86D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C86DCu;
    // 0x6c86dc: 0x0  nop
    ctx->pc = 0x6c86dcu;
    // NOP
}
