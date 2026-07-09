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

// Function: FUN_0057f5f0
// Address: 0x57f5f0 - 0x57f658
void FUN_0057f5f0_0x57f5f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0057f5f0_0x57f5f0");
#endif

    switch (ctx->pc) {
        case 0x57f610u: goto label_57f610;
        case 0x57f61cu: goto label_57f61c;
        case 0x57f62cu: goto label_57f62c;
        case 0x57f63cu: goto label_57f63c;
        default: break;
    }

    ctx->pc = 0x57f5f0u;

    // 0x57f5f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x57f5f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x57f5f4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x57f5f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x57f5f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x57f5f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x57f5fc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x57f5fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57f600: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x57f600u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x57f604: 0x8e110004  lw          $s1, 0x4($s0)
    ctx->pc = 0x57f604u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x57f608: 0xc1f878c  jal         func_7E1E30
    ctx->pc = 0x57F608u;
    SET_GPR_U32(ctx, 31, 0x57F610u);
    ctx->pc = 0x57F60Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57F608u;
    // 0x57f60c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E1E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E1E30u, 0x57F608u, 0x57F610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57F610u;
label_57f610:
    // 0x57f610: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x57f610u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57f614: 0xc1f88d8  jal         func_7E2360
    ctx->pc = 0x57F614u;
    SET_GPR_U32(ctx, 31, 0x57F61Cu);
    ctx->pc = 0x57F618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57F614u;
    // 0x57f618: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E2360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E2360u, 0x57F614u, 0x57F61Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57F61Cu;
label_57f61c:
    // 0x57f61c: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x57f61cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x57f620: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x57f620u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x57f624: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x57F624u;
    SET_GPR_U32(ctx, 31, 0x57F62Cu);
    ctx->pc = 0x57F628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57F624u;
    // 0x57f628: 0x8c450004  lw          $a1, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x57F624u, 0x57F62Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57F62Cu;
label_57f62c:
    // 0x57f62c: 0x8e050010  lw          $a1, 0x10($s0)
    ctx->pc = 0x57f62cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x57f630: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x57f630u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57f634: 0xc204e0c  jal         func_813830
    ctx->pc = 0x57F634u;
    SET_GPR_U32(ctx, 31, 0x57F63Cu);
    ctx->pc = 0x57F638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57F634u;
    // 0x57f638: 0x92060014  lbu         $a2, 0x14($s0) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x813830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x813830u, 0x57F634u, 0x57F63Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57F63Cu;
label_57f63c:
    // 0x57f63c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x57f63cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x57f640: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x57f640u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x57f644: 0xa2020015  sb          $v0, 0x15($s0)
    ctx->pc = 0x57f644u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 21), (uint8_t)GPR_U32(ctx, 2));
    // 0x57f648: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x57f648u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x57f64c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x57f64cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x57f650: 0x3e00008  jr          $ra
    ctx->pc = 0x57F650u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57F654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57F650u;
        // 0x57f654: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57F650u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57F658u;
}
