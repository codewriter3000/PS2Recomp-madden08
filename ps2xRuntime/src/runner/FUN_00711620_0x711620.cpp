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

// Function: FUN_00711620
// Address: 0x711620 - 0x7116b0
void FUN_00711620_0x711620(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00711620_0x711620");
#endif

    switch (ctx->pc) {
        case 0x711638u: goto label_711638;
        case 0x711640u: goto label_711640;
        case 0x711648u: goto label_711648;
        case 0x71165cu: goto label_71165c;
        case 0x711668u: goto label_711668;
        case 0x71167cu: goto label_71167c;
        case 0x711684u: goto label_711684;
        case 0x71168cu: goto label_71168c;
        case 0x711694u: goto label_711694;
        default: break;
    }

    ctx->pc = 0x711620u;

    // 0x711620: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x711620u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x711624: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x711624u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x711628: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x711628u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x71162c: 0x24100013  addiu       $s0, $zero, 0x13
    ctx->pc = 0x71162cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x711630: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x711630u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x711634: 0x0  nop
    ctx->pc = 0x711634u;
    // NOP
label_711638:
    // 0x711638: 0xc1efd62  jal         func_7BF588
    ctx->pc = 0x711638u;
    SET_GPR_U32(ctx, 31, 0x711640u);
    ctx->pc = 0x71163Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x711638u;
    // 0x71163c: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BF588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF588u, 0x711638u, 0x711640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x711640u;
label_711640:
    // 0x711640: 0xc1f7488  jal         func_7DD220
    ctx->pc = 0x711640u;
    SET_GPR_U32(ctx, 31, 0x711648u);
    ctx->pc = 0x7DD220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DD220u, 0x711640u, 0x711648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x711648u;
label_711648:
    // 0x711648: 0x0  nop
    ctx->pc = 0x711648u;
    // NOP
    // 0x71164c: 0x601fffa  bgez        $s0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x71164Cu;
    {
        const bool branch_taken_0x71164c = (GPR_S32(ctx, 16) >= 0);
        ctx->pc = 0x711650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71164Cu;
        // 0x711650: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71164c) {
            ctx->pc = 0x711638u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_711638;
        }
    }
    ctx->pc = 0x711654u;
    // 0x711654: 0xc1f6efa  jal         func_7DBBE8
    ctx->pc = 0x711654u;
    SET_GPR_U32(ctx, 31, 0x71165Cu);
    ctx->pc = 0x7DBBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DBBE8u, 0x711654u, 0x71165Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71165Cu;
label_71165c:
    // 0x71165c: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x71165cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x711660: 0xc1c381c  jal         func_70E070
    ctx->pc = 0x711660u;
    SET_GPR_U32(ctx, 31, 0x711668u);
    ctx->pc = 0x711664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x711660u;
    // 0x711664: 0x24508748  addiu       $s0, $v0, -0x78B8 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936392));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70E070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70E070u, 0x711660u, 0x711668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x711668u;
label_711668:
    // 0x711668: 0x92020026  lbu         $v0, 0x26($s0)
    ctx->pc = 0x711668u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 38)));
    // 0x71166c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x71166Cu;
    {
        const bool branch_taken_0x71166c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x71166c) {
            ctx->pc = 0x71167Cu;
            goto label_71167c;
        }
    }
    ctx->pc = 0x711674u;
    // 0x711674: 0xc1f754c  jal         func_7DD530
    ctx->pc = 0x711674u;
    SET_GPR_U32(ctx, 31, 0x71167Cu);
    ctx->pc = 0x7DD530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DD530u, 0x711674u, 0x71167Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71167Cu;
label_71167c:
    // 0x71167c: 0xc1c4408  jal         func_711020
    ctx->pc = 0x71167Cu;
    SET_GPR_U32(ctx, 31, 0x711684u);
    ctx->pc = 0x711020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x711020u, 0x71167Cu, 0x711684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x711684u;
label_711684:
    // 0x711684: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x711684u;
    SET_GPR_U32(ctx, 31, 0x71168Cu);
    ctx->pc = 0x711688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x711684u;
    // 0x711688: 0x8e040028  lw          $a0, 0x28($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x711684u, 0x71168Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71168Cu;
label_71168c:
    // 0x71168c: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x71168Cu;
    SET_GPR_U32(ctx, 31, 0x711694u);
    ctx->pc = 0x711690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71168Cu;
    // 0x711690: 0x8e04002c  lw          $a0, 0x2C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x71168Cu, 0x711694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x711694u;
label_711694:
    // 0x711694: 0xa2000024  sb          $zero, 0x24($s0)
    ctx->pc = 0x711694u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 36), (uint8_t)GPR_U32(ctx, 0));
    // 0x711698: 0xae000028  sw          $zero, 0x28($s0)
    ctx->pc = 0x711698u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
    // 0x71169c: 0xae00002c  sw          $zero, 0x2C($s0)
    ctx->pc = 0x71169cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
    // 0x7116a0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7116a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7116a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7116a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7116a8: 0x3e00008  jr          $ra
    ctx->pc = 0x7116A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7116ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7116A8u;
        // 0x7116ac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7116A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7116B0u;
}
