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

// Function: sub_003D1050
// Address: 0x3d1050 - 0x3d10e0
void sub_003D1050_0x3d1050(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003D1050_0x3d1050");
#endif

    switch (ctx->pc) {
        case 0x3d1084u: goto label_3d1084;
        case 0x3d10a0u: goto label_3d10a0;
        case 0x3d10d0u: goto label_3d10d0;
        default: break;
    }

    ctx->pc = 0x3d1050u;

    // 0x3d1050: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3d1050u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3d1054: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3d1054u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3d1058: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3d1058u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3d105c: 0x24423780  addiu       $v0, $v0, 0x3780
    ctx->pc = 0x3d105cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14208));
    // 0x3d1060: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3d1060u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3d1064: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3d1064u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d1068: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d1068u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3d106c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x3d106cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x3d1070: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3d1070u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x3d1074: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3D1074u;
    {
        const bool branch_taken_0x3d1074 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D1078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1074u;
        // 0x3d1078: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d1074) {
            ctx->pc = 0x3D1084u;
            goto label_3d1084;
        }
    }
    ctx->pc = 0x3D107Cu;
    // 0x3d107c: 0xc0f4438  jal         func_3D10E0
    ctx->pc = 0x3D107Cu;
    SET_GPR_U32(ctx, 31, 0x3D1084u);
    ctx->pc = 0x3D1080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D107Cu;
    // 0x3d1080: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D10E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D10E0u, 0x3D107Cu, 0x3D1084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D1084u;
label_3d1084:
    // 0x3d1084: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3d1084u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3d1088: 0x32230001  andi        $v1, $s1, 0x1
    ctx->pc = 0x3d1088u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x3d108c: 0x2442f310  addiu       $v0, $v0, -0xCF0
    ctx->pc = 0x3d108cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963984));
    // 0x3d1090: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3D1090u;
    {
        const bool branch_taken_0x3d1090 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D1094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1090u;
        // 0x3d1094: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d1090) {
            ctx->pc = 0x3D10A0u;
            goto label_3d10a0;
        }
    }
    ctx->pc = 0x3D1098u;
    // 0x3d1098: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x3D1098u;
    SET_GPR_U32(ctx, 31, 0x3D10A0u);
    ctx->pc = 0x3D109Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D1098u;
    // 0x3d109c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x3D1098u, 0x3D10A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D10A0u;
label_3d10a0:
    // 0x3d10a0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3d10a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3d10a4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3d10a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3d10a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d10a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3d10ac: 0x3e00008  jr          $ra
    ctx->pc = 0x3D10ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D10B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D10ACu;
        // 0x3d10b0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D10ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D10B4u;
    // 0x3d10b4: 0x0  nop
    ctx->pc = 0x3d10b4u;
    // NOP
    // 0x3d10b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3d10b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3d10bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d10bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3d10c0: 0x8ca40014  lw          $a0, 0x14($a1)
    ctx->pc = 0x3d10c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x3d10c4: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x3d10c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d10c8: 0xc0e60b8  jal         func_3982E0
    ctx->pc = 0x3D10C8u;
    SET_GPR_U32(ctx, 31, 0x3D10D0u);
    ctx->pc = 0x3D10CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D10C8u;
    // 0x3d10cc: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3982E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3982E0u, 0x3D10C8u, 0x3D10D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D10D0u;
label_3d10d0:
    // 0x3d10d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d10d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3d10d4: 0x3e00008  jr          $ra
    ctx->pc = 0x3D10D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D10D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D10D4u;
        // 0x3d10d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D10D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D10DCu;
    // 0x3d10dc: 0x0  nop
    ctx->pc = 0x3d10dcu;
    // NOP
}
