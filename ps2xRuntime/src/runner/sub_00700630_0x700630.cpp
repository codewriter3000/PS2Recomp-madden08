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

// Function: sub_00700630
// Address: 0x700630 - 0x7006c0
void sub_00700630_0x700630(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00700630_0x700630");
#endif

    switch (ctx->pc) {
        case 0x700644u: goto label_700644;
        case 0x700668u: goto label_700668;
        case 0x700680u: goto label_700680;
        case 0x700698u: goto label_700698;
        case 0x7006a0u: goto label_7006a0;
        case 0x7006acu: goto label_7006ac;
        default: break;
    }

    ctx->pc = 0x700630u;

    // 0x700630: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x700630u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x700634: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x700634u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x700638: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x700638u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x70063c: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x70063Cu;
    SET_GPR_U32(ctx, 31, 0x700644u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x70063Cu, 0x700644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x700644u;
label_700644:
    // 0x700644: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x700644u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700648: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x700648u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70064c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x70064cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x700650: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x700650u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700654: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x700654u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x700658: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x700658u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70065c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x70065cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x700660: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x700660u;
    SET_GPR_U32(ctx, 31, 0x700668u);
    ctx->pc = 0x700664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x700660u;
    // 0x700664: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x700660u, 0x700668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x700668u;
label_700668:
    // 0x700668: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x700668u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70066c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x70066cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700670: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x700670u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700674: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x700674u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700678: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x700678u;
    SET_GPR_U32(ctx, 31, 0x700680u);
    ctx->pc = 0x70067Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x700678u;
    // 0x70067c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x700678u, 0x700680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x700680u;
label_700680:
    // 0x700680: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x700680u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700684: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x700684u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700688: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x700688u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70068c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x70068cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700690: 0xc1f8cd4  jal         func_7E3350
    ctx->pc = 0x700690u;
    SET_GPR_U32(ctx, 31, 0x700698u);
    ctx->pc = 0x700694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x700690u;
    // 0x700694: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E3350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E3350u, 0x700690u, 0x700698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x700698u;
label_700698:
    // 0x700698: 0xc19ffc2  jal         func_67FF08
    ctx->pc = 0x700698u;
    SET_GPR_U32(ctx, 31, 0x7006A0u);
    ctx->pc = 0x70069Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x700698u;
    // 0x70069c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67FF08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67FF08u, 0x700698u, 0x7006A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7006A0u;
label_7006a0:
    // 0x7006a0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7006a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7006a4: 0xc1f9506  jal         func_7E5418
    ctx->pc = 0x7006A4u;
    SET_GPR_U32(ctx, 31, 0x7006ACu);
    ctx->pc = 0x7006A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7006A4u;
    // 0x7006a8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E5418u, 0x7006A4u, 0x7006ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7006ACu;
label_7006ac:
    // 0x7006ac: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7006acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7006b0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7006b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7006b4: 0x3e00008  jr          $ra
    ctx->pc = 0x7006B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7006B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7006B4u;
        // 0x7006b8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7006B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7006BCu;
    // 0x7006bc: 0x0  nop
    ctx->pc = 0x7006bcu;
    // NOP
}
