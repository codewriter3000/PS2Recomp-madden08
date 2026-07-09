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

// Function: FUN_0054af90
// Address: 0x54af90 - 0x54b030
void FUN_0054af90_0x54af90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0054af90_0x54af90");
#endif

    switch (ctx->pc) {
        case 0x54afc0u: goto label_54afc0;
        case 0x54afd4u: goto label_54afd4;
        case 0x54afe0u: goto label_54afe0;
        case 0x54aff8u: goto label_54aff8;
        case 0x54b014u: goto label_54b014;
        default: break;
    }

    ctx->pc = 0x54af90u;

    // 0x54af90: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x54af90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x54af94: 0x8f828ee0  lw          $v0, -0x7120($gp)
    ctx->pc = 0x54af94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938336)));
    // 0x54af98: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x54af98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x54af9c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x54af9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x54afa0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x54afa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x54afa4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x54afa4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x54afa8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x54afa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x54afac: 0x94520004  lhu         $s2, 0x4($v0)
    ctx->pc = 0x54afacu;
    SET_GPR_U32(ctx, 18, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x54afb0: 0x12400016  beqz        $s2, . + 4 + (0x16 << 2)
    ctx->pc = 0x54AFB0u;
    {
        const bool branch_taken_0x54afb0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x54AFB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54AFB0u;
        // 0x54afb4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54afb0) {
            ctx->pc = 0x54B00Cu;
            goto label_54b00c;
        }
    }
    ctx->pc = 0x54AFB8u;
    // 0x54afb8: 0x24130aa0  addiu       $s3, $zero, 0xAA0
    ctx->pc = 0x54afb8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2720));
    // 0x54afbc: 0x2331818  mult        $v1, $s1, $s3
    ctx->pc = 0x54afbcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_54afc0:
    // 0x54afc0: 0x8f828ee0  lw          $v0, -0x7120($gp)
    ctx->pc = 0x54afc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938336)));
    // 0x54afc4: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x54afc4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x54afc8: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x54afc8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x54afcc: 0xc123fe0  jal         func_48FF80
    ctx->pc = 0x54AFCCu;
    SET_GPR_U32(ctx, 31, 0x54AFD4u);
    ctx->pc = 0x54AFD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54AFCCu;
    // 0x54afd0: 0x260401b0  addiu       $a0, $s0, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FF80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FF80u, 0x54AFCCu, 0x54AFD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54AFD4u;
label_54afd4:
    // 0x54afd4: 0x26040400  addiu       $a0, $s0, 0x400
    ctx->pc = 0x54afd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1024));
    // 0x54afd8: 0xc1ea386  jal         func_7A8E18
    ctx->pc = 0x54AFD8u;
    SET_GPR_U32(ctx, 31, 0x54AFE0u);
    ctx->pc = 0x54AFDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54AFD8u;
    // 0x54afdc: 0x2605040c  addiu       $a1, $s0, 0x40C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 1036));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A8E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A8E18u, 0x54AFD8u, 0x54AFE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54AFE0u;
label_54afe0:
    // 0x54afe0: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x54afe0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54afe4: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x54afe4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x54afe8: 0x26050a78  addiu       $a1, $s0, 0xA78
    ctx->pc = 0x54afe8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 2680));
    // 0x54afec: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x54afecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x54aff0: 0xc12e376  jal         func_4B8DD8
    ctx->pc = 0x54AFF0u;
    SET_GPR_U32(ctx, 31, 0x54AFF8u);
    ctx->pc = 0x54AFF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54AFF0u;
    // 0x54aff4: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8DD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8DD8u, 0x54AFF0u, 0x54AFF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54AFF8u;
label_54aff8:
    // 0x54aff8: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x54aff8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x54affc: 0x3071ffff  andi        $s1, $v1, 0xFFFF
    ctx->pc = 0x54affcu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x54b000: 0x232102b  sltu        $v0, $s1, $s2
    ctx->pc = 0x54b000u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x54b004: 0x1440ffee  bnez        $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x54B004u;
    {
        const bool branch_taken_0x54b004 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x54B008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54B004u;
        // 0x54b008: 0x2331818  mult        $v1, $s1, $s3 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x54b004) {
            ctx->pc = 0x54AFC0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_54afc0;
        }
    }
    ctx->pc = 0x54B00Cu;
label_54b00c:
    // 0x54b00c: 0xc152d3a  jal         func_54B4E8
    ctx->pc = 0x54B00Cu;
    SET_GPR_U32(ctx, 31, 0x54B014u);
    ctx->pc = 0x54B4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54B4E8u, 0x54B00Cu, 0x54B014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54B014u;
label_54b014:
    // 0x54b014: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x54b014u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x54b018: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x54b018u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x54b01c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x54b01cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x54b020: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x54b020u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x54b024: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x54b024u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x54b028: 0x3e00008  jr          $ra
    ctx->pc = 0x54B028u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x54B02Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54B028u;
        // 0x54b02c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x54B028u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x54B030u;
}
