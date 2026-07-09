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

// Function: sub_0059AF10
// Address: 0x59af10 - 0x59afa0
void sub_0059AF10_0x59af10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0059AF10_0x59af10");
#endif

    switch (ctx->pc) {
        case 0x59af40u: goto label_59af40;
        case 0x59af58u: goto label_59af58;
        case 0x59af6cu: goto label_59af6c;
        case 0x59af80u: goto label_59af80;
        default: break;
    }

    ctx->pc = 0x59af10u;

    // 0x59af10: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x59af10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x59af14: 0x3c07005a  lui         $a3, 0x5A
    ctx->pc = 0x59af14u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)90 << 16));
    // 0x59af18: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x59af18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x59af1c: 0x3c08005a  lui         $t0, 0x5A
    ctx->pc = 0x59af1cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)90 << 16));
    // 0x59af20: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x59af20u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59af24: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x59af24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x59af28: 0x2508a708  addiu       $t0, $t0, -0x58F8
    ctx->pc = 0x59af28u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294944520));
    // 0x59af2c: 0x24e7a568  addiu       $a3, $a3, -0x5A98
    ctx->pc = 0x59af2cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294944104));
    // 0x59af30: 0x24040013  addiu       $a0, $zero, 0x13
    ctx->pc = 0x59af30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x59af34: 0x24050260  addiu       $a1, $zero, 0x260
    ctx->pc = 0x59af34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 608));
    // 0x59af38: 0xc1f34ac  jal         func_7CD2B0
    ctx->pc = 0x59AF38u;
    SET_GPR_U32(ctx, 31, 0x59AF40u);
    ctx->pc = 0x59AF3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59AF38u;
    // 0x59af3c: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD2B0u, 0x59AF38u, 0x59AF40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59AF40u;
label_59af40:
    // 0x59af40: 0x3c07005a  lui         $a3, 0x5A
    ctx->pc = 0x59af40u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)90 << 16));
    // 0x59af44: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x59af44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59af48: 0x24e7ad78  addiu       $a3, $a3, -0x5288
    ctx->pc = 0x59af48u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294946168));
    // 0x59af4c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x59af4cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59af50: 0xc1f352a  jal         func_7CD4A8
    ctx->pc = 0x59AF50u;
    SET_GPR_U32(ctx, 31, 0x59AF58u);
    ctx->pc = 0x59AF54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59AF50u;
    // 0x59af54: 0x24050013  addiu       $a1, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD4A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD4A8u, 0x59AF50u, 0x59AF58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59AF58u;
label_59af58:
    // 0x59af58: 0x3c06005a  lui         $a2, 0x5A
    ctx->pc = 0x59af58u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)90 << 16));
    // 0x59af5c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x59af5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59af60: 0x24c6a140  addiu       $a2, $a2, -0x5EC0
    ctx->pc = 0x59af60u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294943040));
    // 0x59af64: 0xc153e0e  jal         func_54F838
    ctx->pc = 0x59AF64u;
    SET_GPR_U32(ctx, 31, 0x59AF6Cu);
    ctx->pc = 0x59AF68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59AF64u;
    // 0x59af68: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54F838u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54F838u, 0x59AF64u, 0x59AF6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59AF6Cu;
label_59af6c:
    // 0x59af6c: 0x3c06005a  lui         $a2, 0x5A
    ctx->pc = 0x59af6cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)90 << 16));
    // 0x59af70: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x59af70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x59af74: 0x24c6a270  addiu       $a2, $a2, -0x5D90
    ctx->pc = 0x59af74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294943344));
    // 0x59af78: 0xc153e0e  jal         func_54F838
    ctx->pc = 0x59AF78u;
    SET_GPR_U32(ctx, 31, 0x59AF80u);
    ctx->pc = 0x59AF7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59AF78u;
    // 0x59af7c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54F838u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54F838u, 0x59AF78u, 0x59AF80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59AF80u;
label_59af80:
    // 0x59af80: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x59af80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x59af84: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x59af84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x59af88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x59af88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x59af8c: 0xa3809779  sb          $zero, -0x6887($gp)
    ctx->pc = 0x59af8cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294940537), (uint8_t)GPR_U32(ctx, 0));
    // 0x59af90: 0xa3829778  sb          $v0, -0x6888($gp)
    ctx->pc = 0x59af90u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294940536), (uint8_t)GPR_U32(ctx, 2));
    // 0x59af94: 0x3e00008  jr          $ra
    ctx->pc = 0x59AF94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x59AF98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59AF94u;
        // 0x59af98: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59AF94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x59AF9Cu;
    // 0x59af9c: 0x0  nop
    ctx->pc = 0x59af9cu;
    // NOP
}
