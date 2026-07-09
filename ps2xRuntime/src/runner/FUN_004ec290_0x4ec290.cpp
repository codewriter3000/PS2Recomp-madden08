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

// Function: FUN_004ec290
// Address: 0x4ec290 - 0x4ec2b8
void FUN_004ec290_0x4ec290(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004ec290_0x4ec290");
#endif

    switch (ctx->pc) {
        case 0x4ec2acu: goto label_4ec2ac;
        default: break;
    }

    ctx->pc = 0x4ec290u;

    // 0x4ec290: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4ec290u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4ec294: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4ec294u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4ec298: 0x90820180  lbu         $v0, 0x180($a0)
    ctx->pc = 0x4ec298u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 384)));
    // 0x4ec29c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4EC29Cu;
    {
        const bool branch_taken_0x4ec29c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4EC2A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EC29Cu;
        // 0x4ec2a0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ec29c) {
            ctx->pc = 0x4EC2B0u;
            goto label_4ec2b0;
        }
    }
    ctx->pc = 0x4EC2A4u;
    // 0x4ec2a4: 0xc13a462  jal         func_4E9188
    ctx->pc = 0x4EC2A4u;
    SET_GPR_U32(ctx, 31, 0x4EC2ACu);
    ctx->pc = 0x4E9188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E9188u, 0x4EC2A4u, 0x4EC2ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EC2ACu;
label_4ec2ac:
    // 0x4ec2ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4ec2acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4ec2b0:
    // 0x4ec2b0: 0x3e00008  jr          $ra
    ctx->pc = 0x4EC2B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4EC2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EC2B0u;
        // 0x4ec2b4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4EC2B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4EC2B8u;
}
