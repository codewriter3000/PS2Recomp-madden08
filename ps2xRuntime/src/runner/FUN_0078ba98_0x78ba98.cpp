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

// Function: FUN_0078ba98
// Address: 0x78ba98 - 0x78baf4
void FUN_0078ba98_0x78ba98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0078ba98_0x78ba98");
#endif

    switch (ctx->pc) {
        case 0x78bac0u: goto label_78bac0;
        case 0x78bac8u: goto label_78bac8;
        default: break;
    }

    ctx->pc = 0x78ba98u;

    // 0x78ba98: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x78ba98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x78ba9c: 0x3c030095  lui         $v1, 0x95
    ctx->pc = 0x78ba9cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
    // 0x78baa0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x78baa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x78baa4: 0x246301f8  addiu       $v1, $v1, 0x1F8
    ctx->pc = 0x78baa4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 504));
    // 0x78baa8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x78baa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x78baac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x78baacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x78bab0: 0x9062003e  lbu         $v0, 0x3E($v1)
    ctx->pc = 0x78bab0u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x950236u));
    // 0x78bab4: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x78BAB4u;
    {
        const bool branch_taken_0x78bab4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x78BAB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78BAB4u;
        // 0x78bab8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78bab4) {
            ctx->pc = 0x78BADCu;
            goto label_78badc;
        }
    }
    ctx->pc = 0x78BABCu;
    // 0x78babc: 0x60882d  daddu       $s1, $v1, $zero
    ctx->pc = 0x78babcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_78bac0:
    // 0x78bac0: 0xc1e3278  jal         func_78C9E0
    ctx->pc = 0x78BAC0u;
    SET_GPR_U32(ctx, 31, 0x78BAC8u);
    ctx->pc = 0x78BAC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78BAC0u;
    // 0x78bac4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78C9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78C9E0u, 0x78BAC0u, 0x78BAC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78BAC8u;
label_78bac8:
    // 0x78bac8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x78bac8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x78bacc: 0x9222003e  lbu         $v0, 0x3E($s1)
    ctx->pc = 0x78baccu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 62)));
    // 0x78bad0: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x78bad0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x78bad4: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x78BAD4u;
    {
        const bool branch_taken_0x78bad4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x78bad4) {
            ctx->pc = 0x78BAC0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_78bac0;
        }
    }
    ctx->pc = 0x78BADCu;
label_78badc:
    // 0x78badc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x78badcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x78bae0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x78bae0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78bae4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x78bae4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x78bae8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x78bae8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x78baec: 0x3e00008  jr          $ra
    ctx->pc = 0x78BAECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x78BAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78BAECu;
        // 0x78baf0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78BAECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x78BAF4u;
}
