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

// Function: sub_006ADF88
// Address: 0x6adf88 - 0x6ae070
void sub_006ADF88_0x6adf88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006ADF88_0x6adf88");
#endif

    switch (ctx->pc) {
        case 0x6adff8u: goto label_6adff8;
        case 0x6ae028u: goto label_6ae028;
        case 0x6ae048u: goto label_6ae048;
        default: break;
    }

    ctx->pc = 0x6adf88u;

    // 0x6adf88: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x6adf88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x6adf8c: 0x8f82b6ec  lw          $v0, -0x4914($gp)
    ctx->pc = 0x6adf8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948588)));
    // 0x6adf90: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x6adf90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x6adf94: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x6adf94u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6adf98: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x6adf98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x6adf9c: 0x140902d  daddu       $s2, $t2, $zero
    ctx->pc = 0x6adf9cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6adfa0: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x6adfa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x6adfa4: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x6adfa4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6adfa8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x6adfa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x6adfac: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x6adfacu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6adfb0: 0x10400026  beqz        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x6ADFB0u;
    {
        const bool branch_taken_0x6adfb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6ADFB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ADFB0u;
        // 0x6adfb4: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6adfb0) {
            ctx->pc = 0x6AE04Cu;
            goto label_6ae04c;
        }
    }
    ctx->pc = 0x6ADFB8u;
    // 0x6adfb8: 0x2ca20006  sltiu       $v0, $a1, 0x6
    ctx->pc = 0x6adfb8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x6adfbc: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x6ADFBCu;
    {
        const bool branch_taken_0x6adfbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6ADFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ADFBCu;
        // 0x6adfc0: 0x8f82b6fc  lw          $v0, -0x4904($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948604)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6adfbc) {
            ctx->pc = 0x6AE04Cu;
            goto label_6ae04c;
        }
    }
    ctx->pc = 0x6ADFC4u;
    // 0x6adfc4: 0xc2102b  sltu        $v0, $a2, $v0
    ctx->pc = 0x6adfc4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6adfc8: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x6ADFC8u;
    {
        const bool branch_taken_0x6adfc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6ADFCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ADFC8u;
        // 0x6adfcc: 0x8f82b700  lw          $v0, -0x4900($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948608)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6adfc8) {
            ctx->pc = 0x6AE04Cu;
            goto label_6ae04c;
        }
    }
    ctx->pc = 0x6ADFD0u;
    // 0x6adfd0: 0xe2102b  sltu        $v0, $a3, $v0
    ctx->pc = 0x6adfd0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6adfd4: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x6ADFD4u;
    {
        const bool branch_taken_0x6adfd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6ADFD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ADFD4u;
        // 0x6adfd8: 0x2e62000b  sltiu       $v0, $s3, 0xB (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6adfd4) {
            ctx->pc = 0x6AE04Cu;
            goto label_6ae04c;
        }
    }
    ctx->pc = 0x6ADFDCu;
    // 0x6adfdc: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x6ADFDCu;
    {
        const bool branch_taken_0x6adfdc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6ADFE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ADFDCu;
        // 0x6adfe0: 0x8f82b70c  lw          $v0, -0x48F4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948620)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6adfdc) {
            ctx->pc = 0x6AE04Cu;
            goto label_6ae04c;
        }
    }
    ctx->pc = 0x6ADFE4u;
    // 0x6adfe4: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x6adfe4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6adfe8: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x6ADFE8u;
    {
        const bool branch_taken_0x6adfe8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6ADFECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ADFE8u;
        // 0x6adfec: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6adfe8) {
            ctx->pc = 0x6AE050u;
            goto label_6ae050;
        }
    }
    ctx->pc = 0x6ADFF0u;
    // 0x6adff0: 0xc1ab3c0  jal         func_6ACF00
    ctx->pc = 0x6ADFF0u;
    SET_GPR_U32(ctx, 31, 0x6ADFF8u);
    ctx->pc = 0x6ACF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6ACF00u, 0x6ADFF0u, 0x6ADFF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ADFF8u;
label_6adff8:
    // 0x6adff8: 0x8f90b6f8  lw          $s0, -0x4908($gp)
    ctx->pc = 0x6adff8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948600)));
    // 0x6adffc: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x6adffcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x6ae000: 0x2463c0b0  addiu       $v1, $v1, -0x3F50
    ctx->pc = 0x6ae000u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294951088));
    // 0x6ae004: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6ae004u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6ae008: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x6ae008u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ae00c: 0x2610003c  addiu       $s0, $s0, 0x3C
    ctx->pc = 0x6ae00cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 60));
    // 0x6ae010: 0xa4720004  sh          $s2, 0x4($v1)
    ctx->pc = 0x6ae010u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 18)); ps2TraceGuestWrite(rdram, 0x86C0B4u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x86C0B4u, _value); } while (0);
    // 0x6ae014: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x6ae014u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ae018: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6ae018u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ae01c: 0x24a53460  addiu       $a1, $a1, 0x3460
    ctx->pc = 0x6ae01cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13408));
    // 0x6ae020: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6AE020u;
    SET_GPR_U32(ctx, 31, 0x6AE028u);
    ctx->pc = 0x6AE024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AE020u;
    // 0x6ae024: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6AE020u, 0x6AE028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AE028u;
label_6ae028:
    // 0x6ae028: 0x8e061554  lw          $a2, 0x1554($s0)
    ctx->pc = 0x6ae028u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 5460)));
    // 0x6ae02c: 0x3c045553  lui         $a0, 0x5553
    ctx->pc = 0x6ae02cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21843 << 16));
    // 0x6ae030: 0x9205158c  lbu         $a1, 0x158C($s0)
    ctx->pc = 0x6ae030u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5516)));
    // 0x6ae034: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x6ae034u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ae038: 0x97a80000  lhu         $t0, 0x0($sp)
    ctx->pc = 0x6ae038u;
    SET_GPR_U32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6ae03c: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x6ae03cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ae040: 0xc190bf0  jal         func_642FC0
    ctx->pc = 0x6AE040u;
    SET_GPR_U32(ctx, 31, 0x6AE048u);
    ctx->pc = 0x6AE044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AE040u;
    // 0x6ae044: 0x34844c50  ori         $a0, $a0, 0x4C50 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)19536);
    ctx->in_delay_slot = false;
    ctx->pc = 0x642FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x642FC0u, 0x6AE040u, 0x6AE048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AE048u;
label_6ae048:
    // 0x6ae048: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6ae048u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6ae04c:
    // 0x6ae04c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x6ae04cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_6ae050:
    // 0x6ae050: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x6ae050u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ae054: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x6ae054u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6ae058: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x6ae058u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6ae05c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x6ae05cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6ae060: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6ae060u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6ae064: 0x3e00008  jr          $ra
    ctx->pc = 0x6AE064u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6AE068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AE064u;
        // 0x6ae068: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6AE064u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6AE06Cu;
    // 0x6ae06c: 0x0  nop
    ctx->pc = 0x6ae06cu;
    // NOP
}
