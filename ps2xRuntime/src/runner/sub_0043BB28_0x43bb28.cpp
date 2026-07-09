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

// Function: sub_0043BB28
// Address: 0x43bb28 - 0x43bbd8
void sub_0043BB28_0x43bb28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0043BB28_0x43bb28");
#endif

    switch (ctx->pc) {
        case 0x43bb88u: goto label_43bb88;
        case 0x43bba0u: goto label_43bba0;
        case 0x43bbb8u: goto label_43bbb8;
        default: break;
    }

    ctx->pc = 0x43bb28u;

    // 0x43bb28: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x43bb28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x43bb2c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x43bb2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x43bb30: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x43bb30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x43bb34: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x43bb34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x43bb38: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x43bb38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x43bb3c: 0x10820010  beq         $a0, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x43BB3Cu;
    {
        const bool branch_taken_0x43bb3c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x43BB40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43BB3Cu;
        // 0x43bb40: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43bb3c) {
            ctx->pc = 0x43BB80u;
            goto label_43bb80;
        }
    }
    ctx->pc = 0x43BB44u;
    // 0x43bb44: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x43bb44u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x43bb48: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x43BB48u;
    {
        const bool branch_taken_0x43bb48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x43bb48) {
            ctx->pc = 0x43BB68u;
            goto label_43bb68;
        }
    }
    ctx->pc = 0x43BB50u;
    // 0x43bb50: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x43bb50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x43bb54: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x43bb54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x43bb58: 0x10820019  beq         $a0, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x43BB58u;
    {
        const bool branch_taken_0x43bb58 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x43BB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43BB58u;
        // 0x43bb5c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43bb58) {
            ctx->pc = 0x43BBC0u;
            goto label_43bbc0;
        }
    }
    ctx->pc = 0x43BB60u;
    // 0x43bb60: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x43BB60u;
    {
        const bool branch_taken_0x43bb60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43BB64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43BB60u;
        // 0x43bb64: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43bb60) {
            ctx->pc = 0x43BBC8u;
            goto label_43bbc8;
        }
    }
    ctx->pc = 0x43BB68u;
label_43bb68:
    // 0x43bb68: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x43bb68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x43bb6c: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x43bb6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x43bb70: 0x10820007  beq         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x43BB70u;
    {
        const bool branch_taken_0x43bb70 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x43BB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43BB70u;
        // 0x43bb74: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43bb70) {
            ctx->pc = 0x43BB90u;
            goto label_43bb90;
        }
    }
    ctx->pc = 0x43BB78u;
    // 0x43bb78: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x43BB78u;
    {
        const bool branch_taken_0x43bb78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43BB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43BB78u;
        // 0x43bb7c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43bb78) {
            ctx->pc = 0x43BBC8u;
            goto label_43bbc8;
        }
    }
    ctx->pc = 0x43BB80u;
label_43bb80:
    // 0x43bb80: 0xc1c0e8a  jal         func_703A28
    ctx->pc = 0x43BB80u;
    SET_GPR_U32(ctx, 31, 0x43BB88u);
    ctx->pc = 0x703A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703A28u, 0x43BB80u, 0x43BB88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43BB88u;
label_43bb88:
    // 0x43bb88: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x43BB88u;
    {
        const bool branch_taken_0x43bb88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43BB8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43BB88u;
        // 0x43bb8c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43bb88) {
            ctx->pc = 0x43BBC4u;
            goto label_43bbc4;
        }
    }
    ctx->pc = 0x43BB90u;
label_43bb90:
    // 0x43bb90: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x43bb90u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x43bb94: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x43bb94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43bb98: 0xc10ee0e  jal         func_43B838
    ctx->pc = 0x43BB98u;
    SET_GPR_U32(ctx, 31, 0x43BBA0u);
    ctx->pc = 0x43BB9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43BB98u;
    // 0x43bb9c: 0x34840003  ori         $a0, $a0, 0x3 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)3);
    ctx->in_delay_slot = false;
    ctx->pc = 0x43B838u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43B838u, 0x43BB98u, 0x43BBA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43BBA0u;
label_43bba0:
    // 0x43bba0: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x43bba0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x43bba4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x43bba4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x43bba8: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x43bba8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x43bbac: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x43bbacu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x43bbb0: 0xc10ed8e  jal         func_43B638
    ctx->pc = 0x43BBB0u;
    SET_GPR_U32(ctx, 31, 0x43BBB8u);
    ctx->pc = 0x43BBB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43BBB0u;
    // 0x43bbb4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43B638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43B638u, 0x43BBB0u, 0x43BBB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43BBB8u;
label_43bbb8:
    // 0x43bbb8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x43BBB8u;
    {
        const bool branch_taken_0x43bbb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43BBBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43BBB8u;
        // 0x43bbbc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43bbb8) {
            ctx->pc = 0x43BBC4u;
            goto label_43bbc4;
        }
    }
    ctx->pc = 0x43BBC0u;
label_43bbc0:
    // 0x43bbc0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x43bbc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_43bbc4:
    // 0x43bbc4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x43bbc4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_43bbc8:
    // 0x43bbc8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x43bbc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x43bbcc: 0x3e00008  jr          $ra
    ctx->pc = 0x43BBCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43BBD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43BBCCu;
        // 0x43bbd0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43BBCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43BBD4u;
    // 0x43bbd4: 0x0  nop
    ctx->pc = 0x43bbd4u;
    // NOP
}
