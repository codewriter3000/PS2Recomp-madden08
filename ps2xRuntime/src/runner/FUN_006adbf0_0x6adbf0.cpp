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

// Function: FUN_006adbf0
// Address: 0x6adbf0 - 0x6adce0
void FUN_006adbf0_0x6adbf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006adbf0_0x6adbf0");
#endif

    switch (ctx->pc) {
        case 0x6adc90u: goto label_6adc90;
        case 0x6adca8u: goto label_6adca8;
        default: break;
    }

    ctx->pc = 0x6adbf0u;

    // 0x6adbf0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x6adbf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x6adbf4: 0x8f82b6ec  lw          $v0, -0x4914($gp)
    ctx->pc = 0x6adbf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948588)));
    // 0x6adbf8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x6adbf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x6adbfc: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x6adbfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x6adc00: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6adc00u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6adc04: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x6adc04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x6adc08: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6adc08u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6adc0c: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x6adc0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x6adc10: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x6adc10u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6adc14: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x6adc14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x6adc18: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x6adc18u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6adc1c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6adc1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6adc20: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x6adc20u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6adc24: 0x10400025  beqz        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x6ADC24u;
    {
        const bool branch_taken_0x6adc24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6ADC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ADC24u;
        // 0x6adc28: 0x100a02d  daddu       $s4, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6adc24) {
            ctx->pc = 0x6ADCBCu;
            goto label_6adcbc;
        }
    }
    ctx->pc = 0x6ADC2Cu;
    // 0x6adc2c: 0x2e220006  sltiu       $v0, $s1, 0x6
    ctx->pc = 0x6adc2cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x6adc30: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x6ADC30u;
    {
        const bool branch_taken_0x6adc30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6ADC34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ADC30u;
        // 0x6adc34: 0x8f82b6fc  lw          $v0, -0x4904($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948604)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6adc30) {
            ctx->pc = 0x6ADCBCu;
            goto label_6adcbc;
        }
    }
    ctx->pc = 0x6ADC38u;
    // 0x6adc38: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x6adc38u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6adc3c: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x6ADC3Cu;
    {
        const bool branch_taken_0x6adc3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6ADC40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ADC3Cu;
        // 0x6adc40: 0x8f82b700  lw          $v0, -0x4900($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948608)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6adc3c) {
            ctx->pc = 0x6ADCBCu;
            goto label_6adcbc;
        }
    }
    ctx->pc = 0x6ADC44u;
    // 0x6adc44: 0x262102b  sltu        $v0, $s3, $v0
    ctx->pc = 0x6adc44u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6adc48: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x6ADC48u;
    {
        const bool branch_taken_0x6adc48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6ADC4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ADC48u;
        // 0x6adc4c: 0x2e82000b  sltiu       $v0, $s4, 0xB (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6adc48) {
            ctx->pc = 0x6ADCBCu;
            goto label_6adcbc;
        }
    }
    ctx->pc = 0x6ADC50u;
    // 0x6adc50: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x6ADC50u;
    {
        const bool branch_taken_0x6adc50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6ADC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ADC50u;
        // 0x6adc54: 0x8f82b710  lw          $v0, -0x48F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948624)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6adc50) {
            ctx->pc = 0x6ADCBCu;
            goto label_6adcbc;
        }
    }
    ctx->pc = 0x6ADC58u;
    // 0x6adc58: 0x54490005  bnel        $v0, $t1, . + 4 + (0x5 << 2)
    ctx->pc = 0x6ADC58u;
    {
        const bool branch_taken_0x6adc58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 9));
        if (branch_taken_0x6adc58) {
            ctx->pc = 0x6ADC5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6ADC58u;
            // 0x6adc5c: 0x3c02008e  lui         $v0, 0x8E (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6ADC70u;
            goto label_6adc70;
        }
    }
    ctx->pc = 0x6ADC60u;
    // 0x6adc60: 0x8f82b714  lw          $v0, -0x48EC($gp)
    ctx->pc = 0x6adc60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948628)));
    // 0x6adc64: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x6adc64u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x6adc68: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x6ADC68u;
    {
        const bool branch_taken_0x6adc68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6ADC6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ADC68u;
        // 0x6adc6c: 0xaf82b714  sw          $v0, -0x48EC($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294948628), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6adc68) {
            ctx->pc = 0x6ADC88u;
            goto label_6adc88;
        }
    }
    ctx->pc = 0x6ADC70u;
label_6adc70:
    // 0x6adc70: 0x91880  sll         $v1, $t1, 2
    ctx->pc = 0x6adc70u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 9), 2));
    // 0x6adc74: 0x24423928  addiu       $v0, $v0, 0x3928
    ctx->pc = 0x6adc74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14632));
    // 0x6adc78: 0xaf89b710  sw          $t1, -0x48F0($gp)
    ctx->pc = 0x6adc78u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294948624), GPR_U32(ctx, 9));
    // 0x6adc7c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6adc7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6adc80: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6adc80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6adc84: 0xaf84b714  sw          $a0, -0x48EC($gp)
    ctx->pc = 0x6adc84u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294948628), GPR_U32(ctx, 4));
label_6adc88:
    // 0x6adc88: 0xc1ab352  jal         func_6ACD48
    ctx->pc = 0x6ADC88u;
    SET_GPR_U32(ctx, 31, 0x6ADC90u);
    ctx->pc = 0x6ACD48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6ACD48u, 0x6ADC88u, 0x6ADC90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ADC90u;
label_6adc90:
    // 0x6adc90: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6adc90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6adc94: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6adc94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6adc98: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6adc98u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6adc9c: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x6adc9cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6adca0: 0xc1ab1bc  jal         func_6AC6F0
    ctx->pc = 0x6ADCA0u;
    SET_GPR_U32(ctx, 31, 0x6ADCA8u);
    ctx->pc = 0x6ADCA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6ADCA0u;
    // 0x6adca4: 0x280402d  daddu       $t0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6AC6F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6AC6F0u, 0x6ADCA0u, 0x6ADCA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ADCA8u;
label_6adca8:
    // 0x6adca8: 0x8f84b714  lw          $a0, -0x48EC($gp)
    ctx->pc = 0x6adca8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948628)));
    // 0x6adcac: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x6adcacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6adcb0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x6adcb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6adcb4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6ADCB4u;
    {
        const bool branch_taken_0x6adcb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6ADCB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ADCB4u;
        // 0x6adcb8: 0x64100b  movn        $v0, $v1, $a0 (Delay Slot)
        if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6adcb4) {
            ctx->pc = 0x6ADCC0u;
            goto label_6adcc0;
        }
    }
    ctx->pc = 0x6ADCBCu;
label_6adcbc:
    // 0x6adcbc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x6adcbcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6adcc0:
    // 0x6adcc0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x6adcc0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6adcc4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x6adcc4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6adcc8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x6adcc8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6adccc: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x6adcccu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6adcd0: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x6adcd0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6adcd4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6adcd4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6adcd8: 0x3e00008  jr          $ra
    ctx->pc = 0x6ADCD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6ADCDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ADCD8u;
        // 0x6adcdc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6ADCD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6ADCE0u;
}
