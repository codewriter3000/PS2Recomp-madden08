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

// Function: sub_00701430
// Address: 0x701430 - 0x7014b8
void sub_00701430_0x701430(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00701430_0x701430");
#endif

    switch (ctx->pc) {
        case 0x701444u: goto label_701444;
        case 0x70144cu: goto label_70144c;
        case 0x701470u: goto label_701470;
        case 0x701488u: goto label_701488;
        case 0x701494u: goto label_701494;
        case 0x7014a4u: goto label_7014a4;
        default: break;
    }

    ctx->pc = 0x701430u;

    // 0x701430: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x701430u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x701434: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x701434u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x701438: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x701438u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x70143c: 0xc1c018c  jal         func_700630
    ctx->pc = 0x70143Cu;
    SET_GPR_U32(ctx, 31, 0x701444u);
    ctx->pc = 0x700630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x700630u, 0x70143Cu, 0x701444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701444u;
label_701444:
    // 0x701444: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x701444u;
    SET_GPR_U32(ctx, 31, 0x70144Cu);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x701444u, 0x70144Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70144Cu;
label_70144c:
    // 0x70144c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x70144cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x701450: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x701450u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x701454: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x701454u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x701458: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x701458u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70145c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x70145cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x701460: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x701460u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x701464: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x701464u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x701468: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x701468u;
    SET_GPR_U32(ctx, 31, 0x701470u);
    ctx->pc = 0x70146Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x701468u;
    // 0x70146c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x701468u, 0x701470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701470u;
label_701470:
    // 0x701470: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x701470u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x701474: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x701474u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x701478: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x701478u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70147c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x70147cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x701480: 0xc1f8cd4  jal         func_7E3350
    ctx->pc = 0x701480u;
    SET_GPR_U32(ctx, 31, 0x701488u);
    ctx->pc = 0x701484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x701480u;
    // 0x701484: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E3350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E3350u, 0x701480u, 0x701488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701488u;
label_701488:
    // 0x701488: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x701488u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70148c: 0xc1f9506  jal         func_7E5418
    ctx->pc = 0x70148Cu;
    SET_GPR_U32(ctx, 31, 0x701494u);
    ctx->pc = 0x701490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70148Cu;
    // 0x701490: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E5418u, 0x70148Cu, 0x701494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701494u;
label_701494:
    // 0x701494: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x701494u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x701498: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x701498u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x70149c: 0xc1f93bc  jal         func_7E4EF0
    ctx->pc = 0x70149Cu;
    SET_GPR_U32(ctx, 31, 0x7014A4u);
    ctx->pc = 0x7014A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70149Cu;
    // 0x7014a0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4EF0u, 0x70149Cu, 0x7014A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7014A4u;
label_7014a4:
    // 0x7014a4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7014a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7014a8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7014a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7014ac: 0x3e00008  jr          $ra
    ctx->pc = 0x7014ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7014B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7014ACu;
        // 0x7014b0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7014ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7014B4u;
    // 0x7014b4: 0x0  nop
    ctx->pc = 0x7014b4u;
    // NOP
}
