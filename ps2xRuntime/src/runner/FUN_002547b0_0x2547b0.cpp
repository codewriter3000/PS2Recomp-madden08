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

// Function: FUN_002547b0
// Address: 0x2547b0 - 0x254828
void FUN_002547b0_0x2547b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002547b0_0x2547b0");
#endif

    switch (ctx->pc) {
        case 0x2547d8u: goto label_2547d8;
        case 0x2547f4u: goto label_2547f4;
        default: break;
    }

    ctx->pc = 0x2547b0u;

    // 0x2547b0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2547b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2547b4: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x2547b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x2547b8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2547b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x2547bc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2547bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2547c0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2547c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2547c4: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x2547c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x2547c8: 0x245171c8  addiu       $s1, $v0, 0x71C8
    ctx->pc = 0x2547c8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 29128));
    // 0x2547cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2547ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2547d0: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x2547d0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2547d4: 0x0  nop
    ctx->pc = 0x2547d4u;
    // NOP
label_2547d8:
    // 0x2547d8: 0x8f82e6dc  lw          $v0, -0x1924($gp)
    ctx->pc = 0x2547d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960860)));
    // 0x2547dc: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x2547dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x2547e0: 0x90430034  lbu         $v1, 0x34($v0)
    ctx->pc = 0x2547e0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 52)));
    // 0x2547e4: 0x14720006  bne         $v1, $s2, . + 4 + (0x6 << 2)
    ctx->pc = 0x2547E4u;
    {
        const bool branch_taken_0x2547e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 18));
        ctx->pc = 0x2547E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2547E4u;
        // 0x2547e8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2547e4) {
            ctx->pc = 0x254800u;
            goto label_254800;
        }
    }
    ctx->pc = 0x2547ECu;
    // 0x2547ec: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x2547ECu;
    SET_GPR_U32(ctx, 31, 0x2547F4u);
    ctx->pc = 0x2547F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2547ECu;
    // 0x2547f0: 0x8e250000  lw          $a1, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x2547ECu, 0x2547F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2547F4u;
label_2547f4:
    // 0x2547f4: 0x8f83e6dc  lw          $v1, -0x1924($gp)
    ctx->pc = 0x2547f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960860)));
    // 0x2547f8: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x2547f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x2547fc: 0xa0600034  sb          $zero, 0x34($v1)
    ctx->pc = 0x2547fcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 52), (uint8_t)GPR_U32(ctx, 0));
label_254800:
    // 0x254800: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x254800u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x254804: 0x2e020004  sltiu       $v0, $s0, 0x4
    ctx->pc = 0x254804u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x254808: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x254808u;
    {
        const bool branch_taken_0x254808 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25480Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254808u;
        // 0x25480c: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x254808) {
            ctx->pc = 0x2547D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2547d8;
        }
    }
    ctx->pc = 0x254810u;
    // 0x254810: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x254810u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x254814: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x254814u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x254818: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x254818u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25481c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25481cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x254820: 0x3e00008  jr          $ra
    ctx->pc = 0x254820u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x254824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254820u;
        // 0x254824: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x254820u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x254828u;
}
