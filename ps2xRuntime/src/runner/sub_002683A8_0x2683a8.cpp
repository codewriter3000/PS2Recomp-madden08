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

// Function: sub_002683A8
// Address: 0x2683a8 - 0x268428
void sub_002683A8_0x2683a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002683A8_0x2683a8");
#endif

    switch (ctx->pc) {
        case 0x2683d8u: goto label_2683d8;
        case 0x2683ecu: goto label_2683ec;
        case 0x2683f4u: goto label_2683f4;
        case 0x26840cu: goto label_26840c;
        default: break;
    }

    ctx->pc = 0x2683a8u;

    // 0x2683a8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2683a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2683ac: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2683acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x2683b0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2683b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x2683b4: 0x3c100016  lui         $s0, 0x16
    ctx->pc = 0x2683b4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)22 << 16));
    // 0x2683b8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2683b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2683bc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2683bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2683c0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2683c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2683c4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x2683c4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2683c8: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x2683c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x2683cc: 0x2610b428  addiu       $s0, $s0, -0x4BD8
    ctx->pc = 0x2683ccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294947880));
    // 0x2683d0: 0xc1b133c  jal         func_6C4CF0
    ctx->pc = 0x2683D0u;
    SET_GPR_U32(ctx, 31, 0x2683D8u);
    ctx->pc = 0x2683D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2683D0u;
    // 0x2683d4: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C4CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C4CF0u, 0x2683D0u, 0x2683D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2683D8u;
label_2683d8:
    // 0x2683d8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2683d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2683dc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2683dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2683e0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x2683e0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2683e4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2683E4u;
    SET_GPR_U32(ctx, 31, 0x2683ECu);
    ctx->pc = 0x2683E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2683E4u;
    // 0x2683e8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2683E4u, 0x2683ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2683ECu;
label_2683ec:
    // 0x2683ec: 0xc073b2e  jal         func_1CECB8
    ctx->pc = 0x2683ECu;
    SET_GPR_U32(ctx, 31, 0x2683F4u);
    ctx->pc = 0x2683F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2683ECu;
    // 0x2683f0: 0x37a40004  ori         $a0, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CECB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CECB8u, 0x2683ECu, 0x2683F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2683F4u;
label_2683f4:
    // 0x2683f4: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x2683f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2683f8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2683f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2683fc: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2683fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x268400: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x268400u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268404: 0xc1b701e  jal         func_6DC078
    ctx->pc = 0x268404u;
    SET_GPR_U32(ctx, 31, 0x26840Cu);
    ctx->pc = 0x268408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x268404u;
    // 0x268408: 0x642023  subu        $a0, $v1, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DC078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC078u, 0x268404u, 0x26840Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26840Cu;
label_26840c:
    // 0x26840c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x26840cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x268410: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x268410u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x268414: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x268414u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x268418: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x268418u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x26841c: 0x3e00008  jr          $ra
    ctx->pc = 0x26841Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x268420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26841Cu;
        // 0x268420: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26841Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x268424u;
    // 0x268424: 0x0  nop
    ctx->pc = 0x268424u;
    // NOP
}
