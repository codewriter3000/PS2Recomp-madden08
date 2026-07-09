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

// Function: FUN_003a1030
// Address: 0x3a1030 - 0x3a1094
void FUN_003a1030_0x3a1030(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a1030_0x3a1030");
#endif

    switch (ctx->pc) {
        case 0x3a1050u: goto label_3a1050;
        case 0x3a105cu: goto label_3a105c;
        case 0x3a106cu: goto label_3a106c;
        case 0x3a1078u: goto label_3a1078;
        case 0x3a1080u: goto label_3a1080;
        default: break;
    }

    ctx->pc = 0x3a1030u;

    // 0x3a1030: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3a1030u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3a1034: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a1034u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a1038: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3a1038u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3a103c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3a103cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3a1040: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x3A1040u;
    {
        const bool branch_taken_0x3a1040 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A1044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1040u;
        // 0x3a1044: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a1040) {
            ctx->pc = 0x3A1078u;
            goto label_3a1078;
        }
    }
    ctx->pc = 0x3A1048u;
    // 0x3a1048: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3A1048u;
    SET_GPR_U32(ctx, 31, 0x3A1050u);
    ctx->pc = 0x3A104Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A1048u;
    // 0x3a104c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3A1048u, 0x3A1050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1050u;
label_3a1050:
    // 0x3a1050: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3a1050u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a1054: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3A1054u;
    SET_GPR_U32(ctx, 31, 0x3A105Cu);
    ctx->pc = 0x3A1058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A1054u;
    // 0x3a1058: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3A1054u, 0x3A105Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A105Cu;
label_3a105c:
    // 0x3a105c: 0x8f903d58  lw          $s0, 0x3D58($gp)
    ctx->pc = 0x3a105cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15704)));
    // 0x3a1060: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3a1060u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a1064: 0xc0ea34e  jal         func_3A8D38
    ctx->pc = 0x3A1064u;
    SET_GPR_U32(ctx, 31, 0x3A106Cu);
    ctx->pc = 0x3A1068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A1064u;
    // 0x3a1068: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A8D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A8D38u, 0x3A1064u, 0x3A106Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A106Cu;
label_3a106c:
    // 0x3a106c: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x3a106cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x3a1070: 0xc0e396a  jal         func_38E5A8
    ctx->pc = 0x3A1070u;
    SET_GPR_U32(ctx, 31, 0x3A1078u);
    ctx->pc = 0x3A1074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A1070u;
    // 0x3a1074: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38E5A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38E5A8u, 0x3A1070u, 0x3A1078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1078u;
label_3a1078:
    // 0x3a1078: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A1078u;
    SET_GPR_U32(ctx, 31, 0x3A1080u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A1078u, 0x3A1080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1080u;
label_3a1080:
    // 0x3a1080: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3a1080u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3a1084: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3a1084u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3a1088: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a1088u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a108c: 0x3e00008  jr          $ra
    ctx->pc = 0x3A108Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A1090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A108Cu;
        // 0x3a1090: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A108Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A1094u;
}
