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

// Function: sub_003D0270
// Address: 0x3d0270 - 0x3d0300
void sub_003D0270_0x3d0270(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003D0270_0x3d0270");
#endif

    switch (ctx->pc) {
        case 0x3d02a4u: goto label_3d02a4;
        case 0x3d02c0u: goto label_3d02c0;
        case 0x3d02f0u: goto label_3d02f0;
        default: break;
    }

    ctx->pc = 0x3d0270u;

    // 0x3d0270: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3d0270u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3d0274: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3d0274u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3d0278: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3d0278u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3d027c: 0x244234a0  addiu       $v0, $v0, 0x34A0
    ctx->pc = 0x3d027cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 13472));
    // 0x3d0280: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3d0280u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3d0284: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3d0284u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d0288: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d0288u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3d028c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x3d028cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x3d0290: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3d0290u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x3d0294: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3D0294u;
    {
        const bool branch_taken_0x3d0294 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D0298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D0294u;
        // 0x3d0298: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d0294) {
            ctx->pc = 0x3D02A4u;
            goto label_3d02a4;
        }
    }
    ctx->pc = 0x3D029Cu;
    // 0x3d029c: 0xc0f40c0  jal         func_3D0300
    ctx->pc = 0x3D029Cu;
    SET_GPR_U32(ctx, 31, 0x3D02A4u);
    ctx->pc = 0x3D02A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D029Cu;
    // 0x3d02a0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D0300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D0300u, 0x3D029Cu, 0x3D02A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D02A4u;
label_3d02a4:
    // 0x3d02a4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3d02a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3d02a8: 0x32230001  andi        $v1, $s1, 0x1
    ctx->pc = 0x3d02a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x3d02ac: 0x2442f310  addiu       $v0, $v0, -0xCF0
    ctx->pc = 0x3d02acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963984));
    // 0x3d02b0: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3D02B0u;
    {
        const bool branch_taken_0x3d02b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D02B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D02B0u;
        // 0x3d02b4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d02b0) {
            ctx->pc = 0x3D02C0u;
            goto label_3d02c0;
        }
    }
    ctx->pc = 0x3D02B8u;
    // 0x3d02b8: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x3D02B8u;
    SET_GPR_U32(ctx, 31, 0x3D02C0u);
    ctx->pc = 0x3D02BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D02B8u;
    // 0x3d02bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x3D02B8u, 0x3D02C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D02C0u;
label_3d02c0:
    // 0x3d02c0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3d02c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3d02c4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3d02c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3d02c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d02c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3d02cc: 0x3e00008  jr          $ra
    ctx->pc = 0x3D02CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D02D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D02CCu;
        // 0x3d02d0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D02CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D02D4u;
    // 0x3d02d4: 0x0  nop
    ctx->pc = 0x3d02d4u;
    // NOP
    // 0x3d02d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3d02d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3d02dc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d02dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3d02e0: 0x8ca40014  lw          $a0, 0x14($a1)
    ctx->pc = 0x3d02e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x3d02e4: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x3d02e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d02e8: 0xc0e60b8  jal         func_3982E0
    ctx->pc = 0x3D02E8u;
    SET_GPR_U32(ctx, 31, 0x3D02F0u);
    ctx->pc = 0x3D02ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D02E8u;
    // 0x3d02ec: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3982E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3982E0u, 0x3D02E8u, 0x3D02F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D02F0u;
label_3d02f0:
    // 0x3d02f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d02f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3d02f4: 0x3e00008  jr          $ra
    ctx->pc = 0x3D02F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D02F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D02F4u;
        // 0x3d02f8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D02F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D02FCu;
    // 0x3d02fc: 0x0  nop
    ctx->pc = 0x3d02fcu;
    // NOP
}
