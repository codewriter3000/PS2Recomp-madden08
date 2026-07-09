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

// Function: FUN_00693bc0
// Address: 0x693bc0 - 0x693c20
void FUN_00693bc0_0x693bc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00693bc0_0x693bc0");
#endif

    switch (ctx->pc) {
        case 0x693bd0u: goto label_693bd0;
        default: break;
    }

    ctx->pc = 0x693bc0u;

    // 0x693bc0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x693bc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x693bc4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x693bc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x693bc8: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x693BC8u;
    SET_GPR_U32(ctx, 31, 0x693BD0u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x693BC8u, 0x693BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x693BD0u;
label_693bd0:
    // 0x693bd0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x693bd0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x693bd4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x693bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x693bd8: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x693BD8u;
    {
        const bool branch_taken_0x693bd8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x693BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x693BD8u;
        // 0x693bdc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x693bd8) {
            ctx->pc = 0x693C04u;
            goto label_693c04;
        }
    }
    ctx->pc = 0x693BE0u;
    // 0x693be0: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x693be0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x693be4: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x693BE4u;
    {
        const bool branch_taken_0x693be4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x693BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x693BE4u;
        // 0x693be8: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x693be4) {
            ctx->pc = 0x693C04u;
            goto label_693c04;
        }
    }
    ctx->pc = 0x693BECu;
    // 0x693bec: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x693BECu;
    {
        const bool branch_taken_0x693bec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x693BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x693BECu;
        // 0x693bf0: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x693bec) {
            ctx->pc = 0x693C04u;
            goto label_693c04;
        }
    }
    ctx->pc = 0x693BF4u;
    // 0x693bf4: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x693BF4u;
    {
        const bool branch_taken_0x693bf4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x693BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x693BF4u;
        // 0x693bf8: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x693bf4) {
            ctx->pc = 0x693C04u;
            goto label_693c04;
        }
    }
    ctx->pc = 0x693BFCu;
    // 0x693bfc: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x693BFCu;
    {
        const bool branch_taken_0x693bfc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x693C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x693BFCu;
        // 0x693c00: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x693bfc) {
            ctx->pc = 0x693C14u;
            goto label_693c14;
        }
    }
    ctx->pc = 0x693C04u;
label_693c04:
    // 0x693c04: 0x8f82b080  lw          $v0, -0x4F80($gp)
    ctx->pc = 0x693c04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294946944)));
    // 0x693c08: 0x28420007  slti        $v0, $v0, 0x7
    ctx->pc = 0x693c08u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x693c0c: 0x38440001  xori        $a0, $v0, 0x1
    ctx->pc = 0x693c0cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x693c10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x693c10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_693c14:
    // 0x693c14: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x693c14u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x693c18: 0x3e00008  jr          $ra
    ctx->pc = 0x693C18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x693C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x693C18u;
        // 0x693c1c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x693C18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x693C20u;
}
