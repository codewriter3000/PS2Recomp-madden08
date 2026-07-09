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

// Function: sub_00628A60
// Address: 0x628a60 - 0x628b18
void sub_00628A60_0x628a60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00628A60_0x628a60");
#endif

    switch (ctx->pc) {
        case 0x628aa0u: goto label_628aa0;
        case 0x628accu: goto label_628acc;
        case 0x628ad4u: goto label_628ad4;
        case 0x628b04u: goto label_628b04;
        default: break;
    }

    ctx->pc = 0x628a60u;

    // 0x628a60: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x628a60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x628a64: 0x8f829cec  lw          $v0, -0x6314($gp)
    ctx->pc = 0x628a64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
    // 0x628a68: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x628a68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x628a6c: 0x3c080063  lui         $t0, 0x63
    ctx->pc = 0x628a6cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)99 << 16));
    // 0x628a70: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x628a70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x628a74: 0x3c100063  lui         $s0, 0x63
    ctx->pc = 0x628a74u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)99 << 16));
    // 0x628a78: 0x26108920  addiu       $s0, $s0, -0x76E0
    ctx->pc = 0x628a78u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294936864));
    // 0x628a7c: 0x250887c0  addiu       $t0, $t0, -0x7840
    ctx->pc = 0x628a7cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294936512));
    // 0x628a80: 0x84460010  lh          $a2, 0x10($v0)
    ctx->pc = 0x628a80u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x628a84: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x628a84u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x628a88: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x628a88u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x628a8c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x628a8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x628a90: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x628a90u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x628a94: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x628a94u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x628a98: 0xc1f6ba2  jal         func_7DAE88
    ctx->pc = 0x628A98u;
    SET_GPR_U32(ctx, 31, 0x628AA0u);
    ctx->pc = 0x628A9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x628A98u;
    // 0x628a9c: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DAE88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DAE88u, 0x628A98u, 0x628AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x628AA0u;
label_628aa0:
    // 0x628aa0: 0x8f829cec  lw          $v0, -0x6314($gp)
    ctx->pc = 0x628aa0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
    // 0x628aa4: 0x3c080063  lui         $t0, 0x63
    ctx->pc = 0x628aa4u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)99 << 16));
    // 0x628aa8: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x628aa8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x628aac: 0x25088858  addiu       $t0, $t0, -0x77A8
    ctx->pc = 0x628aacu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294936664));
    // 0x628ab0: 0x84460010  lh          $a2, 0x10($v0)
    ctx->pc = 0x628ab0u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x628ab4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x628ab4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x628ab8: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x628ab8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x628abc: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x628abcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x628ac0: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x628ac0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x628ac4: 0xc1f6ba2  jal         func_7DAE88
    ctx->pc = 0x628AC4u;
    SET_GPR_U32(ctx, 31, 0x628ACCu);
    ctx->pc = 0x628AC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x628AC4u;
    // 0x628ac8: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DAE88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DAE88u, 0x628AC4u, 0x628ACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x628ACCu;
label_628acc:
    // 0x628acc: 0xc18a25e  jal         func_628978
    ctx->pc = 0x628ACCu;
    SET_GPR_U32(ctx, 31, 0x628AD4u);
    ctx->pc = 0x628978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x628978u, 0x628ACCu, 0x628AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x628AD4u;
label_628ad4:
    // 0x628ad4: 0x8f829cec  lw          $v0, -0x6314($gp)
    ctx->pc = 0x628ad4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
    // 0x628ad8: 0x3c080063  lui         $t0, 0x63
    ctx->pc = 0x628ad8u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)99 << 16));
    // 0x628adc: 0x3c090063  lui         $t1, 0x63
    ctx->pc = 0x628adcu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)99 << 16));
    // 0x628ae0: 0x250888f0  addiu       $t0, $t0, -0x7710
    ctx->pc = 0x628ae0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294936816));
    // 0x628ae4: 0x84460010  lh          $a2, 0x10($v0)
    ctx->pc = 0x628ae4u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x628ae8: 0x25298938  addiu       $t1, $t1, -0x76C8
    ctx->pc = 0x628ae8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294936888));
    // 0x628aec: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x628aecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x628af0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x628af0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x628af4: 0x24070008  addiu       $a3, $zero, 0x8
    ctx->pc = 0x628af4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x628af8: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x628af8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x628afc: 0xc1f6ba2  jal         func_7DAE88
    ctx->pc = 0x628AFCu;
    SET_GPR_U32(ctx, 31, 0x628B04u);
    ctx->pc = 0x628B00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x628AFCu;
    // 0x628b00: 0x240b0001  addiu       $t3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DAE88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DAE88u, 0x628AFCu, 0x628B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x628B04u;
label_628b04:
    // 0x628b04: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x628b04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x628b08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x628b08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x628b0c: 0x3e00008  jr          $ra
    ctx->pc = 0x628B0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x628B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x628B0Cu;
        // 0x628b10: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x628B0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x628B14u;
    // 0x628b14: 0x0  nop
    ctx->pc = 0x628b14u;
    // NOP
}
