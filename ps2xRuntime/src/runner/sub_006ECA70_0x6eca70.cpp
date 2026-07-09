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

// Function: sub_006ECA70
// Address: 0x6eca70 - 0x6ecad8
void sub_006ECA70_0x6eca70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006ECA70_0x6eca70");
#endif

    switch (ctx->pc) {
        case 0x6eca98u: goto label_6eca98;
        case 0x6ecab0u: goto label_6ecab0;
        default: break;
    }

    ctx->pc = 0x6eca70u;

    // 0x6eca70: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6eca70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6eca74: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6eca74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6eca78: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6eca78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6eca7c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x6eca7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6eca80: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x6eca80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x6eca84: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x6eca84u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6eca88: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6eca88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6eca8c: 0x3c12008f  lui         $s2, 0x8F
    ctx->pc = 0x6eca8cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)143 << 16));
    // 0x6eca90: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x6eca90u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x6eca94: 0x0  nop
    ctx->pc = 0x6eca94u;
    // NOP
label_6eca98:
    // 0x6eca98: 0x8f86c6b4  lw          $a2, -0x394C($gp)
    ctx->pc = 0x6eca98u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952628)));
    // 0x6eca9c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6eca9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ecaa0: 0x2645f218  addiu       $a1, $s2, -0xDE8
    ctx->pc = 0x6ecaa0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4294963736));
    // 0x6ecaa4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x6ecaa4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ecaa8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6ECAA8u;
    SET_GPR_U32(ctx, 31, 0x6ECAB0u);
    ctx->pc = 0x6ECAACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6ECAA8u;
    // 0x6ecaac: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6ECAA8u, 0x6ECAB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ECAB0u;
label_6ecab0:
    // 0x6ecab0: 0x5040fff9  beql        $v0, $zero, . + 4 + (-0x7 << 2)
    ctx->pc = 0x6ECAB0u;
    {
        const bool branch_taken_0x6ecab0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6ecab0) {
            ctx->pc = 0x6ECAB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6ECAB0u;
            // 0x6ecab4: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6ECA98u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6eca98;
        }
    }
    ctx->pc = 0x6ECAB8u;
    // 0x6ecab8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x6ecab8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ecabc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6ecabcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6ecac0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6ecac0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6ecac4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x6ecac4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6ecac8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6ecac8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6ecacc: 0x3e00008  jr          $ra
    ctx->pc = 0x6ECACCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6ECAD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ECACCu;
        // 0x6ecad0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6ECACCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6ECAD4u;
    // 0x6ecad4: 0x0  nop
    ctx->pc = 0x6ecad4u;
    // NOP
}
