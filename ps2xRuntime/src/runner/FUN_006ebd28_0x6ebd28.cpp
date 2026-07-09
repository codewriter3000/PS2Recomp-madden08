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

// Function: FUN_006ebd28
// Address: 0x6ebd28 - 0x6ebe00
void FUN_006ebd28_0x6ebd28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006ebd28_0x6ebd28");
#endif

    switch (ctx->pc) {
        case 0x6ebd88u: goto label_6ebd88;
        case 0x6ebda8u: goto label_6ebda8;
        case 0x6ebdb0u: goto label_6ebdb0;
        case 0x6ebdc4u: goto label_6ebdc4;
        case 0x6ebdccu: goto label_6ebdcc;
        case 0x6ebdd8u: goto label_6ebdd8;
        default: break;
    }

    ctx->pc = 0x6ebd28u;

    // 0x6ebd28: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x6ebd28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x6ebd2c: 0x8f82c6a8  lw          $v0, -0x3958($gp)
    ctx->pc = 0x6ebd2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952616)));
    // 0x6ebd30: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x6ebd30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x6ebd34: 0x3c030093  lui         $v1, 0x93
    ctx->pc = 0x6ebd34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)147 << 16));
    // 0x6ebd38: 0x24100  sll         $t0, $v0, 4
    ctx->pc = 0x6ebd38u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x6ebd3c: 0x30b400ff  andi        $s4, $a1, 0xFF
    ctx->pc = 0x6ebd3cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x6ebd40: 0x246357c0  addiu       $v1, $v1, 0x57C0
    ctx->pc = 0x6ebd40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 22464));
    // 0x6ebd44: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x6ebd44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x6ebd48: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x6ebd48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x6ebd4c: 0x1034021  addu        $t0, $t0, $v1
    ctx->pc = 0x6ebd4cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
    // 0x6ebd50: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x6ebd50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x6ebd54: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x6ebd54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x6ebd58: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x6ebd58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x6ebd5c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x6ebd5cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ebd60: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x6ebd60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x6ebd64: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x6ebd64u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ebd68: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6ebd68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6ebd6c: 0x30d300ff  andi        $s3, $a2, 0xFF
    ctx->pc = 0x6ebd6cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x6ebd70: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6ebd70u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6ebd74: 0x8ca529c8  lw          $a1, 0x29C8($a1)
    ctx->pc = 0x6ebd74u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x9129C8u));
    // 0x6ebd78: 0xa1140004  sb          $s4, 0x4($t0)
    ctx->pc = 0x6ebd78u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 4), (uint8_t)GPR_U32(ctx, 20));
    // 0x6ebd7c: 0xaf82c6a8  sw          $v0, -0x3958($gp)
    ctx->pc = 0x6ebd7cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294952616), GPR_U32(ctx, 2));
    // 0x6ebd80: 0xc1fe16a  jal         func_7F85A8
    ctx->pc = 0x6EBD80u;
    SET_GPR_U32(ctx, 31, 0x6EBD88u);
    ctx->pc = 0x6EBD84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EBD80u;
    // 0x6ebd84: 0xad110000  sw          $s1, 0x0($t0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F85A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F85A8u, 0x6EBD80u, 0x6EBD88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EBD88u;
label_6ebd88:
    // 0x6ebd88: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6ebd88u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ebd8c: 0x16000013  bnez        $s0, . + 4 + (0x13 << 2)
    ctx->pc = 0x6EBD8Cu;
    {
        const bool branch_taken_0x6ebd8c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6EBD90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EBD8Cu;
        // 0x6ebd90: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ebd8c) {
            ctx->pc = 0x6EBDDCu;
            goto label_6ebddc;
        }
    }
    ctx->pc = 0x6EBD94u;
    // 0x6ebd94: 0x8f85c6a0  lw          $a1, -0x3960($gp)
    ctx->pc = 0x6ebd94u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952608)));
    // 0x6ebd98: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6ebd98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ebd9c: 0x8f86c6a4  lw          $a2, -0x395C($gp)
    ctx->pc = 0x6ebd9cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952612)));
    // 0x6ebda0: 0xc1fddb0  jal         func_7F76C0
    ctx->pc = 0x6EBDA0u;
    SET_GPR_U32(ctx, 31, 0x6EBDA8u);
    ctx->pc = 0x6EBDA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EBDA0u;
    // 0x6ebda4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F76C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F76C0u, 0x6EBDA0u, 0x6EBDA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EBDA8u;
label_6ebda8:
    // 0x6ebda8: 0xc1bb7be  jal         func_6EDEF8
    ctx->pc = 0x6EBDA8u;
    SET_GPR_U32(ctx, 31, 0x6EBDB0u);
    ctx->pc = 0x6EBDACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EBDA8u;
    // 0x6ebdac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EDEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EDEF8u, 0x6EBDA8u, 0x6EBDB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EBDB0u;
label_6ebdb0:
    // 0x6ebdb0: 0x12600004  beqz        $s3, . + 4 + (0x4 << 2)
    ctx->pc = 0x6EBDB0u;
    {
        const bool branch_taken_0x6ebdb0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EBDB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EBDB0u;
        // 0x6ebdb4: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ebdb0) {
            ctx->pc = 0x6EBDC4u;
            goto label_6ebdc4;
        }
    }
    ctx->pc = 0x6EBDB8u;
    // 0x6ebdb8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6ebdb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ebdbc: 0xc1bbfca  jal         func_6EFF28
    ctx->pc = 0x6EBDBCu;
    SET_GPR_U32(ctx, 31, 0x6EBDC4u);
    ctx->pc = 0x6EBDC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EBDBCu;
    // 0x6ebdc0: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EFF28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EFF28u, 0x6EBDBCu, 0x6EBDC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EBDC4u;
label_6ebdc4:
    // 0x6ebdc4: 0xc1bb9c8  jal         func_6EE720
    ctx->pc = 0x6EBDC4u;
    SET_GPR_U32(ctx, 31, 0x6EBDCCu);
    ctx->pc = 0x6EBDC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EBDC4u;
    // 0x6ebdc8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EE720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EE720u, 0x6EBDC4u, 0x6EBDCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EBDCCu;
label_6ebdcc:
    // 0x6ebdcc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6ebdccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ebdd0: 0xc1bb7be  jal         func_6EDEF8
    ctx->pc = 0x6EBDD0u;
    SET_GPR_U32(ctx, 31, 0x6EBDD8u);
    ctx->pc = 0x6EBDD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EBDD0u;
    // 0x6ebdd4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EDEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EDEF8u, 0x6EBDD0u, 0x6EBDD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EBDD8u;
label_6ebdd8:
    // 0x6ebdd8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x6ebdd8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_6ebddc:
    // 0x6ebddc: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x6ebddcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6ebde0: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x6ebde0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6ebde4: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x6ebde4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6ebde8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x6ebde8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6ebdec: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x6ebdecu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6ebdf0: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x6ebdf0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6ebdf4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6ebdf4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6ebdf8: 0x3e00008  jr          $ra
    ctx->pc = 0x6EBDF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6EBDFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EBDF8u;
        // 0x6ebdfc: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6EBDF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6EBE00u;
}
