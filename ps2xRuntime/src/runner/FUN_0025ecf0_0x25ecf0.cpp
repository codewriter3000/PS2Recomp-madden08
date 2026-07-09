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

// Function: FUN_0025ecf0
// Address: 0x25ecf0 - 0x25ed80
void FUN_0025ecf0_0x25ecf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0025ecf0_0x25ecf0");
#endif

    switch (ctx->pc) {
        case 0x25ed28u: goto label_25ed28;
        case 0x25ed38u: goto label_25ed38;
        case 0x25ed60u: goto label_25ed60;
        case 0x25ed68u: goto label_25ed68;
        default: break;
    }

    ctx->pc = 0x25ecf0u;

    // 0x25ecf0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x25ecf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x25ecf4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x25ecf4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ecf8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x25ecf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x25ecfc: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x25ecfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x25ed00: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x25ed00u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ed04: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x25ed04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x25ed08: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x25ed08u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ed0c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x25ed0cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ed10: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x25ed10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x25ed14: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x25ed14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ed18: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x25ed18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x25ed1c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x25ed1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x25ed20: 0xc073b90  jal         func_1CEE40
    ctx->pc = 0x25ED20u;
    SET_GPR_U32(ctx, 31, 0x25ED28u);
    ctx->pc = 0x25ED24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25ED20u;
    // 0x25ed24: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CEE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CEE40u, 0x25ED20u, 0x25ED28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25ED28u;
label_25ed28:
    // 0x25ed28: 0x37a50004  ori         $a1, $sp, 0x4
    ctx->pc = 0x25ed28u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x25ed2c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x25ed2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ed30: 0xc070e5c  jal         func_1C3970
    ctx->pc = 0x25ED30u;
    SET_GPR_U32(ctx, 31, 0x25ED38u);
    ctx->pc = 0x25ED34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25ED30u;
    // 0x25ed34: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3970u, 0x25ED30u, 0x25ED38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25ED38u;
label_25ed38:
    // 0x25ed38: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x25ed38u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25ed3c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x25ed3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ed40: 0x8fa80004  lw          $t0, 0x4($sp)
    ctx->pc = 0x25ed40u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x25ed44: 0x24090004  addiu       $t1, $zero, 0x4
    ctx->pc = 0x25ed44u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x25ed48: 0x8f84eb3c  lw          $a0, -0x14C4($gp)
    ctx->pc = 0x25ed48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961980)));
    // 0x25ed4c: 0x2273821  addu        $a3, $s1, $a3
    ctx->pc = 0x25ed4cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 7)));
    // 0x25ed50: 0x8f85eb40  lw          $a1, -0x14C0($gp)
    ctx->pc = 0x25ed50u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961984)));
    // 0x25ed54: 0x2484021  addu        $t0, $s2, $t0
    ctx->pc = 0x25ed54u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 8)));
    // 0x25ed58: 0xc07cd50  jal         func_1F3540
    ctx->pc = 0x25ED58u;
    SET_GPR_U32(ctx, 31, 0x25ED60u);
    ctx->pc = 0x25ED5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25ED58u;
    // 0x25ed5c: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F3540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3540u, 0x25ED58u, 0x25ED60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25ED60u;
label_25ed60:
    // 0x25ed60: 0xc07e28e  jal         func_1F8A38
    ctx->pc = 0x25ED60u;
    SET_GPR_U32(ctx, 31, 0x25ED68u);
    ctx->pc = 0x25ED64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25ED60u;
    // 0x25ed64: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F8A38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F8A38u, 0x25ED60u, 0x25ED68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25ED68u;
label_25ed68:
    // 0x25ed68: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x25ed68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x25ed6c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x25ed6cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x25ed70: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x25ed70u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25ed74: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x25ed74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25ed78: 0x3e00008  jr          $ra
    ctx->pc = 0x25ED78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25ED7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25ED78u;
        // 0x25ed7c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25ED78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25ED80u;
}
