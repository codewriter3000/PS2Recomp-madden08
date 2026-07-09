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

// Function: FUN_0040e288
// Address: 0x40e288 - 0x40e2d0
void FUN_0040e288_0x40e288(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0040e288_0x40e288");
#endif

    switch (ctx->pc) {
        case 0x40e298u: goto label_40e298;
        case 0x40e2a8u: goto label_40e2a8;
        default: break;
    }

    ctx->pc = 0x40e288u;

    // 0x40e288: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x40e288u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x40e28c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x40e28cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x40e290: 0xc154cd2  jal         func_553348
    ctx->pc = 0x40E290u;
    SET_GPR_U32(ctx, 31, 0x40E298u);
    ctx->pc = 0x553348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x553348u, 0x40E290u, 0x40E298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40E298u;
label_40e298:
    // 0x40e298: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x40E298u;
    {
        const bool branch_taken_0x40e298 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x40E29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40E298u;
        // 0x40e29c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40e298) {
            ctx->pc = 0x40E2C4u;
            goto label_40e2c4;
        }
    }
    ctx->pc = 0x40E2A0u;
    // 0x40e2a0: 0xc15709a  jal         func_55C268
    ctx->pc = 0x40E2A0u;
    SET_GPR_U32(ctx, 31, 0x40E2A8u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x40E2A0u, 0x40E2A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40E2A8u;
label_40e2a8:
    // 0x40e2a8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x40e2a8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40e2ac: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x40e2acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x40e2b0: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x40E2B0u;
    {
        const bool branch_taken_0x40e2b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x40E2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40E2B0u;
        // 0x40e2b4: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40e2b0) {
            ctx->pc = 0x40E2C0u;
            goto label_40e2c0;
        }
    }
    ctx->pc = 0x40E2B8u;
    // 0x40e2b8: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x40E2B8u;
    {
        const bool branch_taken_0x40e2b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x40E2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40E2B8u;
        // 0x40e2bc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40e2b8) {
            ctx->pc = 0x40E2C4u;
            goto label_40e2c4;
        }
    }
    ctx->pc = 0x40E2C0u;
label_40e2c0:
    // 0x40e2c0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x40e2c0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_40e2c4:
    // 0x40e2c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x40e2c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x40e2c8: 0x3e00008  jr          $ra
    ctx->pc = 0x40E2C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x40E2CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40E2C8u;
        // 0x40e2cc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x40E2C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x40E2D0u;
}
