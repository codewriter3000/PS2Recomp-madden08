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

// Function: FUN_00353560
// Address: 0x353560 - 0x3535ac
void FUN_00353560_0x353560(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00353560_0x353560");
#endif

    switch (ctx->pc) {
        case 0x353584u: goto label_353584;
        default: break;
    }

    ctx->pc = 0x353560u;

    // 0x353560: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x353560u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x353564: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x353564u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x353568: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x353568u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x35356c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x35356cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x353570: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x353570u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x353574: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x353574u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x353578: 0x8e040164  lw          $a0, 0x164($s0)
    ctx->pc = 0x353578u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 356)));
    // 0x35357c: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x35357Cu;
    SET_GPR_U32(ctx, 31, 0x353584u);
    ctx->pc = 0x353580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35357Cu;
    // 0x353580: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x35357Cu, 0x353584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x353584u;
label_353584:
    // 0x353584: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x353584u;
    {
        const bool branch_taken_0x353584 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x353588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353584u;
        // 0x353588: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x353584) {
            ctx->pc = 0x353598u;
            goto label_353598;
        }
    }
    ctx->pc = 0x35358Cu;
    // 0x35358c: 0x8e020164  lw          $v0, 0x164($s0)
    ctx->pc = 0x35358cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 356)));
    // 0x353590: 0x8c510000  lw          $s1, 0x0($v0)
    ctx->pc = 0x353590u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x353594: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x353594u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_353598:
    // 0x353598: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x353598u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x35359c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x35359cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3535a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3535a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3535a4: 0x3e00008  jr          $ra
    ctx->pc = 0x3535A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3535A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3535A4u;
        // 0x3535a8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3535A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3535ACu;
}
