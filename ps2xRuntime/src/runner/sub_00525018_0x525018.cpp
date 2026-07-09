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

// Function: sub_00525018
// Address: 0x525018 - 0x525088
void sub_00525018_0x525018(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00525018_0x525018");
#endif

    switch (ctx->pc) {
        case 0x525040u: goto label_525040;
        case 0x525060u: goto label_525060;
        default: break;
    }

    ctx->pc = 0x525018u;

    // 0x525018: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x525018u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x52501c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x52501cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x525020: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x525020u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x525024: 0x3c11ffff  lui         $s1, 0xFFFF
    ctx->pc = 0x525024u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)65535 << 16));
    // 0x525028: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x525028u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x52502c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x52502cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x525030: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x525030u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x525034: 0x3631ffff  ori         $s1, $s1, 0xFFFF
    ctx->pc = 0x525034u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)65535);
    // 0x525038: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x525038u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52503c: 0x8f828d48  lw          $v0, -0x72B8($gp)
    ctx->pc = 0x52503cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937928)));
label_525040:
    // 0x525040: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x525040u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x525044: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x525044u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x525048: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x525048u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x52504c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x52504cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x525050: 0x10710003  beq         $v1, $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x525050u;
    {
        const bool branch_taken_0x525050 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 17));
        ctx->pc = 0x525054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x525050u;
        // 0x525054: 0x2652002c  addiu       $s2, $s2, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x525050) {
            ctx->pc = 0x525060u;
            goto label_525060;
        }
    }
    ctx->pc = 0x525058u;
    // 0x525058: 0xc149396  jal         func_524E58
    ctx->pc = 0x525058u;
    SET_GPR_U32(ctx, 31, 0x525060u);
    ctx->pc = 0x524E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x524E58u, 0x525058u, 0x525060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x525060u;
label_525060:
    // 0x525060: 0x2e020002  sltiu       $v0, $s0, 0x2
    ctx->pc = 0x525060u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x525064: 0x5440fff6  bnel        $v0, $zero, . + 4 + (-0xA << 2)
    ctx->pc = 0x525064u;
    {
        const bool branch_taken_0x525064 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x525064) {
            ctx->pc = 0x525068u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x525064u;
            // 0x525068: 0x8f828d48  lw          $v0, -0x72B8($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937928)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x525040u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_525040;
        }
    }
    ctx->pc = 0x52506Cu;
    // 0x52506c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x52506cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x525070: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x525070u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x525074: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x525074u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x525078: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x525078u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x52507c: 0x3e00008  jr          $ra
    ctx->pc = 0x52507Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x525080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52507Cu;
        // 0x525080: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x52507Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x525084u;
    // 0x525084: 0x0  nop
    ctx->pc = 0x525084u;
    // NOP
}
