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

// Function: FUN_001ac538
// Address: 0x1ac538 - 0x1ac590
void FUN_001ac538_0x1ac538(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001ac538_0x1ac538");
#endif

    switch (ctx->pc) {
        case 0x1ac560u: goto label_1ac560;
        default: break;
    }

    ctx->pc = 0x1ac538u;

    // 0x1ac538: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1ac538u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1ac53c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x1ac53cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x1ac540: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x1ac540u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x1ac544: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1ac544u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ac548: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1ac548u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1ac54c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x1ac54cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ac550: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1ac550u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1ac554: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x1ac554u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ac558: 0xc1993a8  jal         func_664EA0
    ctx->pc = 0x1AC558u;
    SET_GPR_U32(ctx, 31, 0x1AC560u);
    ctx->pc = 0x1AC55Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC558u;
    // 0x1ac55c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x664EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x664EA0u, 0x1AC558u, 0x1AC560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC560u;
label_1ac560:
    // 0x1ac560: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1AC560u;
    {
        const bool branch_taken_0x1ac560 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AC564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC560u;
        // 0x1ac564: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac560) {
            ctx->pc = 0x1AC578u;
            goto label_1ac578;
        }
    }
    ctx->pc = 0x1AC568u;
    // 0x1ac568: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x1ac568u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ac56c: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1ac56cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1ac570: 0x51902b  sltu        $s2, $v0, $s1
    ctx->pc = 0x1ac570u;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x1ac574: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x1ac574u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1ac578:
    // 0x1ac578: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x1ac578u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1ac57c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x1ac57cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ac580: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1ac580u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ac584: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1ac584u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ac588: 0x3e00008  jr          $ra
    ctx->pc = 0x1AC588u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AC58Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC588u;
        // 0x1ac58c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AC588u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AC590u;
}
