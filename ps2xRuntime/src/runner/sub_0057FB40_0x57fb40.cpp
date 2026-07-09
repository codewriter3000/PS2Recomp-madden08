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

// Function: sub_0057FB40
// Address: 0x57fb40 - 0x57fba8
void sub_0057FB40_0x57fb40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0057FB40_0x57fb40");
#endif

    switch (ctx->pc) {
        case 0x57fb58u: goto label_57fb58;
        case 0x57fb78u: goto label_57fb78;
        default: break;
    }

    ctx->pc = 0x57fb40u;

    // 0x57fb40: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x57fb40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x57fb44: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x57fb44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x57fb48: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x57fb48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x57fb4c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x57fb4cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57fb50: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x57fb50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x57fb54: 0x8f8293b0  lw          $v0, -0x6C50($gp)
    ctx->pc = 0x57fb54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939568)));
label_57fb58:
    // 0x57fb58: 0x118080  sll         $s0, $s1, 2
    ctx->pc = 0x57fb58u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x57fb5c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x57fb5cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x57fb60: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x57fb60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x57fb64: 0x8c430064  lw          $v1, 0x64($v0)
    ctx->pc = 0x57fb64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
    // 0x57fb68: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x57FB68u;
    {
        const bool branch_taken_0x57fb68 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x57FB6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57FB68u;
        // 0x57fb6c: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57fb68) {
            ctx->pc = 0x57FB84u;
            goto label_57fb84;
        }
    }
    ctx->pc = 0x57FB70u;
    // 0x57fb70: 0xc160296  jal         func_580A58
    ctx->pc = 0x57FB70u;
    SET_GPR_U32(ctx, 31, 0x57FB78u);
    ctx->pc = 0x580A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x580A58u, 0x57FB70u, 0x57FB78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57FB78u;
label_57fb78:
    // 0x57fb78: 0x8f8293b0  lw          $v0, -0x6C50($gp)
    ctx->pc = 0x57fb78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939568)));
    // 0x57fb7c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x57fb7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x57fb80: 0xac400064  sw          $zero, 0x64($v0)
    ctx->pc = 0x57fb80u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 100), GPR_U32(ctx, 0));
label_57fb84:
    // 0x57fb84: 0x2e220008  sltiu       $v0, $s1, 0x8
    ctx->pc = 0x57fb84u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x57fb88: 0x5440fff3  bnel        $v0, $zero, . + 4 + (-0xD << 2)
    ctx->pc = 0x57FB88u;
    {
        const bool branch_taken_0x57fb88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x57fb88) {
            ctx->pc = 0x57FB8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x57FB88u;
            // 0x57fb8c: 0x8f8293b0  lw          $v0, -0x6C50($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939568)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x57FB58u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_57fb58;
        }
    }
    ctx->pc = 0x57FB90u;
    // 0x57fb90: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x57fb90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x57fb94: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x57fb94u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x57fb98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x57fb98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x57fb9c: 0x3e00008  jr          $ra
    ctx->pc = 0x57FB9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57FBA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57FB9Cu;
        // 0x57fba0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57FB9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57FBA4u;
    // 0x57fba4: 0x0  nop
    ctx->pc = 0x57fba4u;
    // NOP
}
