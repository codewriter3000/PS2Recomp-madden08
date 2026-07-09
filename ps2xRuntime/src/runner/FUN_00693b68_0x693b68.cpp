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

// Function: FUN_00693b68
// Address: 0x693b68 - 0x693bc0
void FUN_00693b68_0x693b68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00693b68_0x693b68");
#endif

    switch (ctx->pc) {
        case 0x693b78u: goto label_693b78;
        default: break;
    }

    ctx->pc = 0x693b68u;

    // 0x693b68: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x693b68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x693b6c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x693b6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x693b70: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x693B70u;
    SET_GPR_U32(ctx, 31, 0x693B78u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x693B70u, 0x693B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x693B78u;
label_693b78:
    // 0x693b78: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x693b78u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x693b7c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x693b7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x693b80: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x693B80u;
    {
        const bool branch_taken_0x693b80 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x693B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x693B80u;
        // 0x693b84: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x693b80) {
            ctx->pc = 0x693BA8u;
            goto label_693ba8;
        }
    }
    ctx->pc = 0x693B88u;
    // 0x693b88: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x693B88u;
    {
        const bool branch_taken_0x693b88 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x693B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x693B88u;
        // 0x693b8c: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x693b88) {
            ctx->pc = 0x693BA8u;
            goto label_693ba8;
        }
    }
    ctx->pc = 0x693B90u;
    // 0x693b90: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x693B90u;
    {
        const bool branch_taken_0x693b90 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x693B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x693B90u;
        // 0x693b94: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x693b90) {
            ctx->pc = 0x693BA8u;
            goto label_693ba8;
        }
    }
    ctx->pc = 0x693B98u;
    // 0x693b98: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x693B98u;
    {
        const bool branch_taken_0x693b98 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x693B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x693B98u;
        // 0x693b9c: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x693b98) {
            ctx->pc = 0x693BA8u;
            goto label_693ba8;
        }
    }
    ctx->pc = 0x693BA0u;
    // 0x693ba0: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x693BA0u;
    {
        const bool branch_taken_0x693ba0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x693BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x693BA0u;
        // 0x693ba4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x693ba0) {
            ctx->pc = 0x693BB8u;
            goto label_693bb8;
        }
    }
    ctx->pc = 0x693BA8u;
label_693ba8:
    // 0x693ba8: 0x8f82b080  lw          $v0, -0x4F80($gp)
    ctx->pc = 0x693ba8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294946944)));
    // 0x693bac: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x693bacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x693bb0: 0xaf82b080  sw          $v0, -0x4F80($gp)
    ctx->pc = 0x693bb0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294946944), GPR_U32(ctx, 2));
    // 0x693bb4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x693bb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_693bb8:
    // 0x693bb8: 0x3e00008  jr          $ra
    ctx->pc = 0x693BB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x693BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x693BB8u;
        // 0x693bbc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x693BB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x693BC0u;
}
