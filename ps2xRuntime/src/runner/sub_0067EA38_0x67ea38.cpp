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

// Function: sub_0067EA38
// Address: 0x67ea38 - 0x67ead8
void sub_0067EA38_0x67ea38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0067EA38_0x67ea38");
#endif

    switch (ctx->pc) {
        case 0x67ea6cu: goto label_67ea6c;
        case 0x67ea88u: goto label_67ea88;
        case 0x67ea90u: goto label_67ea90;
        case 0x67eaacu: goto label_67eaac;
        case 0x67eac8u: goto label_67eac8;
        default: break;
    }

    ctx->pc = 0x67ea38u;

    // 0x67ea38: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x67ea38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x67ea3c: 0x8f83a61c  lw          $v1, -0x59E4($gp)
    ctx->pc = 0x67ea3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944284)));
    // 0x67ea40: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x67ea40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x67ea44: 0x90620032  lbu         $v0, 0x32($v1)
    ctx->pc = 0x67ea44u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 50)));
    // 0x67ea48: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x67ea48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x67ea4c: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x67ea4cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x67ea50: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x67EA50u;
    {
        const bool branch_taken_0x67ea50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x67EA54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67EA50u;
        // 0x67ea54: 0x2404001f  addiu       $a0, $zero, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67ea50) {
            ctx->pc = 0x67EA6Cu;
            goto label_67ea6c;
        }
    }
    ctx->pc = 0x67EA58u;
    // 0x67ea58: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x67ea58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67ea5c: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x67ea5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x67ea60: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x67ea60u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67ea64: 0xc1c3e2e  jal         func_70F8B8
    ctx->pc = 0x67EA64u;
    SET_GPR_U32(ctx, 31, 0x67EA6Cu);
    ctx->pc = 0x67EA68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67EA64u;
    // 0x67ea68: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F8B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F8B8u, 0x67EA64u, 0x67EA6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67EA6Cu;
label_67ea6c:
    // 0x67ea6c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x67ea6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x67ea70: 0x3e00008  jr          $ra
    ctx->pc = 0x67EA70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67EA74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67EA70u;
        // 0x67ea74: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67EA70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67EA78u;
    // 0x67ea78: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x67ea78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x67ea7c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x67ea7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x67ea80: 0xc170e3a  jal         func_5C38E8
    ctx->pc = 0x67EA80u;
    SET_GPR_U32(ctx, 31, 0x67EA88u);
    ctx->pc = 0x67EA84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67EA80u;
    // 0x67ea84: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C38E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C38E8u, 0x67EA80u, 0x67EA88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67EA88u;
label_67ea88:
    // 0x67ea88: 0xc19fb50  jal         func_67ED40
    ctx->pc = 0x67EA88u;
    SET_GPR_U32(ctx, 31, 0x67EA90u);
    ctx->pc = 0x67ED40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67ED40u, 0x67EA88u, 0x67EA90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67EA90u;
label_67ea90:
    // 0x67ea90: 0x3c050087  lui         $a1, 0x87
    ctx->pc = 0x67ea90u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)135 << 16));
    // 0x67ea94: 0x3c060087  lui         $a2, 0x87
    ctx->pc = 0x67ea94u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)135 << 16));
    // 0x67ea98: 0x24a5ab30  addiu       $a1, $a1, -0x54D0
    ctx->pc = 0x67ea98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945584));
    // 0x67ea9c: 0x24c6ab58  addiu       $a2, $a2, -0x54A8
    ctx->pc = 0x67ea9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294945624));
    // 0x67eaa0: 0x2784a620  addiu       $a0, $gp, -0x59E0
    ctx->pc = 0x67eaa0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294944288));
    // 0x67eaa4: 0xc19fab6  jal         func_67EAD8
    ctx->pc = 0x67EAA4u;
    SET_GPR_U32(ctx, 31, 0x67EAACu);
    ctx->pc = 0x67EAA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67EAA4u;
    // 0x67eaa8: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67EAD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67EAD8u, 0x67EAA4u, 0x67EAACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67EAACu;
label_67eaac:
    // 0x67eaac: 0x3c050087  lui         $a1, 0x87
    ctx->pc = 0x67eaacu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)135 << 16));
    // 0x67eab0: 0x3c060087  lui         $a2, 0x87
    ctx->pc = 0x67eab0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)135 << 16));
    // 0x67eab4: 0x24a5ab80  addiu       $a1, $a1, -0x5480
    ctx->pc = 0x67eab4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945664));
    // 0x67eab8: 0x24c6aba8  addiu       $a2, $a2, -0x5458
    ctx->pc = 0x67eab8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294945704));
    // 0x67eabc: 0x2784a620  addiu       $a0, $gp, -0x59E0
    ctx->pc = 0x67eabcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294944288));
    // 0x67eac0: 0xc19fab6  jal         func_67EAD8
    ctx->pc = 0x67EAC0u;
    SET_GPR_U32(ctx, 31, 0x67EAC8u);
    ctx->pc = 0x67EAC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67EAC0u;
    // 0x67eac4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67EAD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67EAD8u, 0x67EAC0u, 0x67EAC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67EAC8u;
label_67eac8:
    // 0x67eac8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x67eac8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x67eacc: 0x3e00008  jr          $ra
    ctx->pc = 0x67EACCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67EAD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67EACCu;
        // 0x67ead0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67EACCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67EAD4u;
    // 0x67ead4: 0x0  nop
    ctx->pc = 0x67ead4u;
    // NOP
}
