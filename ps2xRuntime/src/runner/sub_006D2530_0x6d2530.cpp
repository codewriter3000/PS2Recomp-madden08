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

// Function: sub_006D2530
// Address: 0x6d2530 - 0x6d25a8
void sub_006D2530_0x6d2530(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006D2530_0x6d2530");
#endif

    switch (ctx->pc) {
        case 0x6d2580u: goto label_6d2580;
        case 0x6d2590u: goto label_6d2590;
        default: break;
    }

    ctx->pc = 0x6d2530u;

    // 0x6d2530: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6d2530u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6d2534: 0x2782c020  addiu       $v0, $gp, -0x3FE0
    ctx->pc = 0x6d2534u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294950944));
    // 0x6d2538: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6d2538u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6d253c: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x6d253cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x6d2540: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6d2540u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6d2544: 0x824021  addu        $t0, $a0, $v0
    ctx->pc = 0x6d2544u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6d2548: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6d2548u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6d254c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x6d254cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d2550: 0x8d030000  lw          $v1, 0x0($t0)
    ctx->pc = 0x6d2550u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x6d2554: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x6d2554u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
    // 0x6d2558: 0xa2102a  slt         $v0, $a1, $v0
    ctx->pc = 0x6d2558u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x6d255c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6D255Cu;
    {
        const bool branch_taken_0x6d255c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D2560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D255Cu;
        // 0x6d2560: 0xe0882d  daddu       $s1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d255c) {
            ctx->pc = 0x6D2580u;
            goto label_6d2580;
        }
    }
    ctx->pc = 0x6D2564u;
    // 0x6d2564: 0xa4650004  sh          $a1, 0x4($v1)
    ctx->pc = 0x6d2564u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 5));
    // 0x6d2568: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6d2568u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d256c: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6d256cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6d2570: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x6d2570u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d2574: 0x8d060000  lw          $a2, 0x0($t0)
    ctx->pc = 0x6d2574u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x6d2578: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6D2578u;
    SET_GPR_U32(ctx, 31, 0x6D2580u);
    ctx->pc = 0x6D257Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D2578u;
    // 0x6d257c: 0x24a59a58  addiu       $a1, $a1, -0x65A8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941272));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6D2578u, 0x6D2580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D2580u;
label_6d2580:
    // 0x6d2580: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6d2580u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d2584: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6d2584u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d2588: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6D2588u;
    SET_GPR_U32(ctx, 31, 0x6D2590u);
    ctx->pc = 0x6D258Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D2588u;
    // 0x6d258c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6D2588u, 0x6D2590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D2590u;
label_6d2590:
    // 0x6d2590: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6d2590u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6d2594: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6d2594u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6d2598: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6d2598u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6d259c: 0x3e00008  jr          $ra
    ctx->pc = 0x6D259Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D25A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D259Cu;
        // 0x6d25a0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D259Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D25A4u;
    // 0x6d25a4: 0x0  nop
    ctx->pc = 0x6d25a4u;
    // NOP
}
