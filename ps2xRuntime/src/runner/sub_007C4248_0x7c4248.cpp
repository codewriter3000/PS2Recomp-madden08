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

// Function: sub_007C4248
// Address: 0x7c4248 - 0x7c4268
void sub_007C4248_0x7c4248(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007C4248_0x7c4248");
#endif

    switch (ctx->pc) {
        case 0x7c4258u: goto label_7c4258;
        default: break;
    }

    ctx->pc = 0x7c4248u;

    // 0x7c4248: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7c4248u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7c424c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7c424cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7c4250: 0xc1f138a  jal         func_7C4E28
    ctx->pc = 0x7C4250u;
    SET_GPR_U32(ctx, 31, 0x7C4258u);
    ctx->pc = 0x7C4254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C4250u;
    // 0x7c4254: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4E28u, 0x7C4250u, 0x7C4258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C4258u;
label_7c4258:
    // 0x7c4258: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7c4258u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7c425c: 0x3e00008  jr          $ra
    ctx->pc = 0x7C425Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C4260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C425Cu;
        // 0x7c4260: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C425Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C4264u;
    // 0x7c4264: 0x0  nop
    ctx->pc = 0x7c4264u;
    // NOP
}
