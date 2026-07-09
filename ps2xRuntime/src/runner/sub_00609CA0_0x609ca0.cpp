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

// Function: sub_00609CA0
// Address: 0x609ca0 - 0x609ce8
void sub_00609CA0_0x609ca0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00609CA0_0x609ca0");
#endif

    switch (ctx->pc) {
        case 0x609cb4u: goto label_609cb4;
        default: break;
    }

    ctx->pc = 0x609ca0u;

    // 0x609ca0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x609ca0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x609ca4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x609ca4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x609ca8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x609ca8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x609cac: 0xc181ad8  jal         func_606B60
    ctx->pc = 0x609CACu;
    SET_GPR_U32(ctx, 31, 0x609CB4u);
    ctx->pc = 0x609CB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x609CACu;
    // 0x609cb0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x606B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x606B60u, 0x609CACu, 0x609CB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x609CB4u;
label_609cb4:
    // 0x609cb4: 0x90430005  lbu         $v1, 0x5($v0)
    ctx->pc = 0x609cb4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x609cb8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x609cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x609cbc: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x609CBCu;
    {
        const bool branch_taken_0x609cbc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x609CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x609CBCu;
        // 0x609cc0: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x609cbc) {
            ctx->pc = 0x609CCCu;
            goto label_609ccc;
        }
    }
    ctx->pc = 0x609CC4u;
    // 0x609cc4: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x609CC4u;
    {
        const bool branch_taken_0x609cc4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x609CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x609CC4u;
        // 0x609cc8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x609cc4) {
            ctx->pc = 0x609CD4u;
            goto label_609cd4;
        }
    }
    ctx->pc = 0x609CCCu;
label_609ccc:
    // 0x609ccc: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x609cccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x609cd0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x609cd0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_609cd4:
    // 0x609cd4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x609cd4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x609cd8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x609cd8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x609cdc: 0x3e00008  jr          $ra
    ctx->pc = 0x609CDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x609CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x609CDCu;
        // 0x609ce0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x609CDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x609CE4u;
    // 0x609ce4: 0x0  nop
    ctx->pc = 0x609ce4u;
    // NOP
}
