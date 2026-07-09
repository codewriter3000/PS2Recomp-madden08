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

// Function: sub_006ECA08
// Address: 0x6eca08 - 0x6eca70
void sub_006ECA08_0x6eca08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006ECA08_0x6eca08");
#endif

    switch (ctx->pc) {
        case 0x6eca30u: goto label_6eca30;
        case 0x6eca48u: goto label_6eca48;
        default: break;
    }

    ctx->pc = 0x6eca08u;

    // 0x6eca08: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6eca08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6eca0c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6eca0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6eca10: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6eca10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6eca14: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x6eca14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6eca18: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x6eca18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x6eca1c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x6eca1cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6eca20: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6eca20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6eca24: 0x3c12008f  lui         $s2, 0x8F
    ctx->pc = 0x6eca24u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)143 << 16));
    // 0x6eca28: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x6eca28u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x6eca2c: 0x0  nop
    ctx->pc = 0x6eca2cu;
    // NOP
label_6eca30:
    // 0x6eca30: 0x8f86c6b4  lw          $a2, -0x394C($gp)
    ctx->pc = 0x6eca30u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952628)));
    // 0x6eca34: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6eca34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6eca38: 0x2645f1d0  addiu       $a1, $s2, -0xE30
    ctx->pc = 0x6eca38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4294963664));
    // 0x6eca3c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x6eca3cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6eca40: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6ECA40u;
    SET_GPR_U32(ctx, 31, 0x6ECA48u);
    ctx->pc = 0x6ECA44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6ECA40u;
    // 0x6eca44: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6ECA40u, 0x6ECA48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ECA48u;
label_6eca48:
    // 0x6eca48: 0x5040fff9  beql        $v0, $zero, . + 4 + (-0x7 << 2)
    ctx->pc = 0x6ECA48u;
    {
        const bool branch_taken_0x6eca48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6eca48) {
            ctx->pc = 0x6ECA4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6ECA48u;
            // 0x6eca4c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6ECA30u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6eca30;
        }
    }
    ctx->pc = 0x6ECA50u;
    // 0x6eca50: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x6eca50u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6eca54: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6eca54u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6eca58: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6eca58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6eca5c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x6eca5cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6eca60: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6eca60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6eca64: 0x3e00008  jr          $ra
    ctx->pc = 0x6ECA64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6ECA68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ECA64u;
        // 0x6eca68: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6ECA64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6ECA6Cu;
    // 0x6eca6c: 0x0  nop
    ctx->pc = 0x6eca6cu;
    // NOP
}
