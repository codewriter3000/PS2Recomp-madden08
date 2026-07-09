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

// Function: sub_003CBD28
// Address: 0x3cbd28 - 0x3cbd88
void sub_003CBD28_0x3cbd28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003CBD28_0x3cbd28");
#endif

    switch (ctx->pc) {
        case 0x3cbd54u: goto label_3cbd54;
        case 0x3cbd6cu: goto label_3cbd6c;
        default: break;
    }

    ctx->pc = 0x3cbd28u;

    // 0x3cbd28: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3cbd28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3cbd2c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3cbd2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3cbd30: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3cbd30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3cbd34: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3cbd34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3cbd38: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3cbd38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3cbd3c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3cbd3cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3cbd40: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x3cbd40u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x3cbd44: 0x10a00004  beqz        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x3CBD44u;
    {
        const bool branch_taken_0x3cbd44 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x3cbd44) {
            ctx->pc = 0x3CBD58u;
            goto label_3cbd58;
        }
    }
    ctx->pc = 0x3CBD4Cu;
    // 0x3cbd4c: 0xc0f96f8  jal         func_3E5BE0
    ctx->pc = 0x3CBD4Cu;
    SET_GPR_U32(ctx, 31, 0x3CBD54u);
    ctx->pc = 0x3CBD50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CBD4Cu;
    // 0x3cbd50: 0x8e040014  lw          $a0, 0x14($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E5BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E5BE0u, 0x3CBD4Cu, 0x3CBD54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CBD54u;
label_3cbd54:
    // 0x3cbd54: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x3cbd54u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_3cbd58:
    // 0x3cbd58: 0x52200006  beql        $s1, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x3CBD58u;
    {
        const bool branch_taken_0x3cbd58 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x3cbd58) {
            ctx->pc = 0x3CBD5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3CBD58u;
            // 0x3cbd5c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3CBD74u;
            goto label_3cbd74;
        }
    }
    ctx->pc = 0x3CBD60u;
    // 0x3cbd60: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x3cbd60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x3cbd64: 0xc0f9698  jal         func_3E5A60
    ctx->pc = 0x3CBD64u;
    SET_GPR_U32(ctx, 31, 0x3CBD6Cu);
    ctx->pc = 0x3CBD68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CBD64u;
    // 0x3cbd68: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E5A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E5A60u, 0x3CBD64u, 0x3CBD6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CBD6Cu;
label_3cbd6c:
    // 0x3cbd6c: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x3cbd6cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x3cbd70: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3cbd70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3cbd74:
    // 0x3cbd74: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3cbd74u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3cbd78: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3cbd78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3cbd7c: 0x3e00008  jr          $ra
    ctx->pc = 0x3CBD7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CBD80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CBD7Cu;
        // 0x3cbd80: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CBD7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3CBD84u;
    // 0x3cbd84: 0x0  nop
    ctx->pc = 0x3cbd84u;
    // NOP
}
