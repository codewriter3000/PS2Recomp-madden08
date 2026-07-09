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

// Function: FUN_002b5700
// Address: 0x2b5700 - 0x2b5760
void FUN_002b5700_0x2b5700(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002b5700_0x2b5700");
#endif

    switch (ctx->pc) {
        case 0x2b5734u: goto label_2b5734;
        case 0x2b574cu: goto label_2b574c;
        default: break;
    }

    ctx->pc = 0x2b5700u;

    // 0x2b5700: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2b5700u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2b5704: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x2b5704u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x2b5708: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2b5708u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x2b570c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2b570cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b5710: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2b5710u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b5714: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2b5714u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x2b5718: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2b5718u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b571c: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b571cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b5720: 0x8c476354  lw          $a3, 0x6354($v0)
    ctx->pc = 0x2b5720u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x886354u));
    // 0x2b5724: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b5724u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b5728: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2b5728u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2b572c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B572Cu;
    SET_GPR_U32(ctx, 31, 0x2B5734u);
    ctx->pc = 0x2B5730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B572Cu;
    // 0x2b5730: 0x24a52b58  addiu       $a1, $a1, 0x2B58 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B572Cu, 0x2B5734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B5734u;
label_2b5734:
    // 0x2b5734: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x2B5734u;
    {
        const bool branch_taken_0x2b5734 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b5734) {
            ctx->pc = 0x2B5738u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B5734u;
            // 0x2b5738: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B5750u;
            goto label_2b5750;
        }
    }
    ctx->pc = 0x2B573Cu;
    // 0x2b573c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2b573cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b5740: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2b5740u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b5744: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2B5744u;
    SET_GPR_U32(ctx, 31, 0x2B574Cu);
    ctx->pc = 0x2B5748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B5744u;
    // 0x2b5748: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2B5744u, 0x2B574Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B574Cu;
label_2b574c:
    // 0x2b574c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2b574cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2b5750:
    // 0x2b5750: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2b5750u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2b5754: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2b5754u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2b5758: 0x3e00008  jr          $ra
    ctx->pc = 0x2B5758u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B575Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B5758u;
        // 0x2b575c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B5758u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B5760u;
}
