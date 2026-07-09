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

// Function: sub_003D05E0
// Address: 0x3d05e0 - 0x3d0670
void sub_003D05E0_0x3d05e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003D05E0_0x3d05e0");
#endif

    switch (ctx->pc) {
        case 0x3d0614u: goto label_3d0614;
        case 0x3d0630u: goto label_3d0630;
        case 0x3d0660u: goto label_3d0660;
        default: break;
    }

    ctx->pc = 0x3d05e0u;

    // 0x3d05e0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3d05e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3d05e4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3d05e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3d05e8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3d05e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3d05ec: 0x24423610  addiu       $v0, $v0, 0x3610
    ctx->pc = 0x3d05ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 13840));
    // 0x3d05f0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3d05f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3d05f4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3d05f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d05f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d05f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3d05fc: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x3d05fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x3d0600: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3d0600u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x3d0604: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3D0604u;
    {
        const bool branch_taken_0x3d0604 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D0608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D0604u;
        // 0x3d0608: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d0604) {
            ctx->pc = 0x3D0614u;
            goto label_3d0614;
        }
    }
    ctx->pc = 0x3D060Cu;
    // 0x3d060c: 0xc0f419c  jal         func_3D0670
    ctx->pc = 0x3D060Cu;
    SET_GPR_U32(ctx, 31, 0x3D0614u);
    ctx->pc = 0x3D0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D0670u, 0x3D060Cu, 0x3D0614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D0614u;
label_3d0614:
    // 0x3d0614: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3d0614u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3d0618: 0x32230001  andi        $v1, $s1, 0x1
    ctx->pc = 0x3d0618u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x3d061c: 0x2442f310  addiu       $v0, $v0, -0xCF0
    ctx->pc = 0x3d061cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963984));
    // 0x3d0620: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3D0620u;
    {
        const bool branch_taken_0x3d0620 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D0624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D0620u;
        // 0x3d0624: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d0620) {
            ctx->pc = 0x3D0630u;
            goto label_3d0630;
        }
    }
    ctx->pc = 0x3D0628u;
    // 0x3d0628: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x3D0628u;
    SET_GPR_U32(ctx, 31, 0x3D0630u);
    ctx->pc = 0x3D062Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D0628u;
    // 0x3d062c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x3D0628u, 0x3D0630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D0630u;
label_3d0630:
    // 0x3d0630: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3d0630u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3d0634: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3d0634u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3d0638: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d0638u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3d063c: 0x3e00008  jr          $ra
    ctx->pc = 0x3D063Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D0640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D063Cu;
        // 0x3d0640: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D063Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D0644u;
    // 0x3d0644: 0x0  nop
    ctx->pc = 0x3d0644u;
    // NOP
    // 0x3d0648: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3d0648u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3d064c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d064cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3d0650: 0x8ca40014  lw          $a0, 0x14($a1)
    ctx->pc = 0x3d0650u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x3d0654: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x3d0654u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d0658: 0xc0e60b8  jal         func_3982E0
    ctx->pc = 0x3D0658u;
    SET_GPR_U32(ctx, 31, 0x3D0660u);
    ctx->pc = 0x3D065Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D0658u;
    // 0x3d065c: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3982E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3982E0u, 0x3D0658u, 0x3D0660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D0660u;
label_3d0660:
    // 0x3d0660: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d0660u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3d0664: 0x3e00008  jr          $ra
    ctx->pc = 0x3D0664u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D0668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D0664u;
        // 0x3d0668: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D0664u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D066Cu;
    // 0x3d066c: 0x0  nop
    ctx->pc = 0x3d066cu;
    // NOP
}
