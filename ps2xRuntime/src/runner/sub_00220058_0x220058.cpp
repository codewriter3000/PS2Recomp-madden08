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

// Function: sub_00220058
// Address: 0x220058 - 0x220078
void sub_00220058_0x220058(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00220058_0x220058");
#endif

    switch (ctx->pc) {
        case 0x220068u: goto label_220068;
        default: break;
    }

    ctx->pc = 0x220058u;

    // 0x220058: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x220058u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x22005c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x22005cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x220060: 0xc088032  jal         func_2200C8
    ctx->pc = 0x220060u;
    SET_GPR_U32(ctx, 31, 0x220068u);
    ctx->pc = 0x220064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x220060u;
    // 0x220064: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2200C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2200C8u, 0x220060u, 0x220068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x220068u;
label_220068:
    // 0x220068: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x220068u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22006c: 0x3e00008  jr          $ra
    ctx->pc = 0x22006Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x220070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22006Cu;
        // 0x220070: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22006Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x220074u;
    // 0x220074: 0x0  nop
    ctx->pc = 0x220074u;
    // NOP
}
