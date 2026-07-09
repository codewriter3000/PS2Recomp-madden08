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

// Function: FUN_007f7c28
// Address: 0x7f7c28 - 0x7f7d14
void FUN_007f7c28_0x7f7c28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007f7c28_0x7f7c28");
#endif

    switch (ctx->pc) {
        case 0x7f7c70u: goto label_7f7c70;
        case 0x7f7c80u: goto label_7f7c80;
        case 0x7f7c98u: goto label_7f7c98;
        case 0x7f7ca8u: goto label_7f7ca8;
        case 0x7f7cd4u: goto label_7f7cd4;
        case 0x7f7cecu: goto label_7f7cec;
        default: break;
    }

    ctx->pc = 0x7f7c28u;

    // 0x7f7c28: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7f7c28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7f7c2c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7f7c2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7f7c30: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7f7c30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x7f7c34: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7f7c34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f7c38: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7f7c38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7f7c3c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x7f7c3cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f7c40: 0x16000003  bnez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7F7C40u;
    {
        const bool branch_taken_0x7f7c40 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x7F7C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F7C40u;
        // 0x7f7c44: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f7c40) {
            ctx->pc = 0x7F7C50u;
            goto label_7f7c50;
        }
    }
    ctx->pc = 0x7F7C48u;
    // 0x7f7c48: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x7F7C48u;
    {
        const bool branch_taken_0x7f7c48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F7C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F7C48u;
        // 0x7f7c4c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f7c48) {
            ctx->pc = 0x7F7CFCu;
            goto label_7f7cfc;
        }
    }
    ctx->pc = 0x7F7C50u;
label_7f7c50:
    // 0x7f7c50: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x7f7c50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x7f7c54: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7f7c54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7f7c58: 0x14620015  bne         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x7F7C58u;
    {
        const bool branch_taken_0x7f7c58 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7F7C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F7C58u;
        // 0x7f7c5c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f7c58) {
            ctx->pc = 0x7F7CB0u;
            goto label_7f7cb0;
        }
    }
    ctx->pc = 0x7F7C60u;
    // 0x7f7c60: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x7f7c60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7f7c64: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x7f7c64u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7f7c68: 0xc1f5c16  jal         func_7D7058
    ctx->pc = 0x7F7C68u;
    SET_GPR_U32(ctx, 31, 0x7F7C70u);
    ctx->pc = 0x7F7C6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F7C68u;
    // 0x7f7c6c: 0x8e050004  lw          $a1, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x7F7C68u, 0x7F7C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F7C70u;
label_7f7c70:
    // 0x7f7c70: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x7f7c70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7f7c74: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7f7c74u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f7c78: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x7F7C78u;
    SET_GPR_U32(ctx, 31, 0x7F7C80u);
    ctx->pc = 0x7F7C7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F7C78u;
    // 0x7f7c7c: 0x8e050004  lw          $a1, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x7F7C78u, 0x7F7C80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F7C80u;
label_7f7c80:
    // 0x7f7c80: 0x93832038  lbu         $v1, 0x2038($gp)
    ctx->pc = 0x7f7c80u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 8248)));
    // 0x7f7c84: 0x1060001b  beqz        $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x7F7C84u;
    {
        const bool branch_taken_0x7f7c84 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F7C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F7C84u;
        // 0x7f7c88: 0x24030003  addiu       $v1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f7c84) {
            ctx->pc = 0x7F7CF4u;
            goto label_7f7cf4;
        }
    }
    ctx->pc = 0x7F7C8Cu;
    // 0x7f7c8c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x7f7c8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7f7c90: 0xc1f6248  jal         func_7D8920
    ctx->pc = 0x7F7C90u;
    SET_GPR_U32(ctx, 31, 0x7F7C98u);
    ctx->pc = 0x7F7C94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F7C90u;
    // 0x7f7c94: 0x8e050004  lw          $a1, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8920u, 0x7F7C90u, 0x7F7C98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F7C98u;
label_7f7c98:
    // 0x7f7c98: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7f7c98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f7c9c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x7f7c9cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f7ca0: 0xc1fdda8  jal         func_7F76A0
    ctx->pc = 0x7F7CA0u;
    SET_GPR_U32(ctx, 31, 0x7F7CA8u);
    ctx->pc = 0x7F7CA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F7CA0u;
    // 0x7f7ca4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F76A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F76A0u, 0x7F7CA0u, 0x7F7CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F7CA8u;
label_7f7ca8:
    // 0x7f7ca8: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x7F7CA8u;
    {
        const bool branch_taken_0x7f7ca8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F7CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F7CA8u;
        // 0x7f7cac: 0xa3802038  sb          $zero, 0x2038($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 8248), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f7ca8) {
            ctx->pc = 0x7F7CF0u;
            goto label_7f7cf0;
        }
    }
    ctx->pc = 0x7F7CB0u;
label_7f7cb0:
    // 0x7f7cb0: 0x14620010  bne         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x7F7CB0u;
    {
        const bool branch_taken_0x7f7cb0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7F7CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F7CB0u;
        // 0x7f7cb4: 0x24030003  addiu       $v1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f7cb0) {
            ctx->pc = 0x7F7CF4u;
            goto label_7f7cf4;
        }
    }
    ctx->pc = 0x7F7CB8u;
    // 0x7f7cb8: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x7f7cb8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x7f7cbc: 0x10c0000e  beqz        $a2, . + 4 + (0xE << 2)
    ctx->pc = 0x7F7CBCu;
    {
        const bool branch_taken_0x7f7cbc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F7CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F7CBCu;
        // 0x7f7cc0: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f7cbc) {
            ctx->pc = 0x7F7CF8u;
            goto label_7f7cf8;
        }
    }
    ctx->pc = 0x7F7CC4u;
    // 0x7f7cc4: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x7f7cc4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7f7cc8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x7f7cc8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f7ccc: 0xc1f5da6  jal         func_7D7698
    ctx->pc = 0x7F7CCCu;
    SET_GPR_U32(ctx, 31, 0x7F7CD4u);
    ctx->pc = 0x7F7CD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F7CCCu;
    // 0x7f7cd0: 0x8e050004  lw          $a1, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7698u, 0x7F7CCCu, 0x7F7CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F7CD4u;
label_7f7cd4:
    // 0x7f7cd4: 0x24030024  addiu       $v1, $zero, 0x24
    ctx->pc = 0x7f7cd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x7f7cd8: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x7f7cd8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x7f7cdc: 0x8e060008  lw          $a2, 0x8($s0)
    ctx->pc = 0x7f7cdcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x7f7ce0: 0x62900b  movn        $s2, $v1, $v0
    ctx->pc = 0x7f7ce0u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 3));
    // 0x7f7ce4: 0xc1fdda8  jal         func_7F76A0
    ctx->pc = 0x7F7CE4u;
    SET_GPR_U32(ctx, 31, 0x7F7CECu);
    ctx->pc = 0x7F7CE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F7CE4u;
    // 0x7f7ce8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F76A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F76A0u, 0x7F7CE4u, 0x7F7CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F7CECu;
label_7f7cec:
    // 0x7f7cec: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x7f7cecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_7f7cf0:
    // 0x7f7cf0: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x7f7cf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_7f7cf4:
    // 0x7f7cf4: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x7f7cf4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7f7cf8:
    // 0x7f7cf8: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x7f7cf8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_7f7cfc:
    // 0x7f7cfc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7f7cfcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7f7d00: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7f7d00u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7f7d04: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7f7d04u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7f7d08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7f7d08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7f7d0c: 0x3e00008  jr          $ra
    ctx->pc = 0x7F7D0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F7D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F7D0Cu;
        // 0x7f7d10: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F7D0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F7D14u;
}
