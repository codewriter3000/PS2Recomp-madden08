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

// Function: sub_0043BC88
// Address: 0x43bc88 - 0x43bd38
void sub_0043BC88_0x43bc88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0043BC88_0x43bc88");
#endif

    switch (ctx->pc) {
        case 0x43bce8u: goto label_43bce8;
        case 0x43bd00u: goto label_43bd00;
        case 0x43bd18u: goto label_43bd18;
        default: break;
    }

    ctx->pc = 0x43bc88u;

    // 0x43bc88: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x43bc88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x43bc8c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x43bc8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x43bc90: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x43bc90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x43bc94: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x43bc94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x43bc98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x43bc98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x43bc9c: 0x10820010  beq         $a0, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x43BC9Cu;
    {
        const bool branch_taken_0x43bc9c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x43BCA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43BC9Cu;
        // 0x43bca0: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43bc9c) {
            ctx->pc = 0x43BCE0u;
            goto label_43bce0;
        }
    }
    ctx->pc = 0x43BCA4u;
    // 0x43bca4: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x43bca4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x43bca8: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x43BCA8u;
    {
        const bool branch_taken_0x43bca8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x43bca8) {
            ctx->pc = 0x43BCC8u;
            goto label_43bcc8;
        }
    }
    ctx->pc = 0x43BCB0u;
    // 0x43bcb0: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x43bcb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x43bcb4: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x43bcb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x43bcb8: 0x10820019  beq         $a0, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x43BCB8u;
    {
        const bool branch_taken_0x43bcb8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x43BCBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43BCB8u;
        // 0x43bcbc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43bcb8) {
            ctx->pc = 0x43BD20u;
            goto label_43bd20;
        }
    }
    ctx->pc = 0x43BCC0u;
    // 0x43bcc0: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x43BCC0u;
    {
        const bool branch_taken_0x43bcc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43BCC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43BCC0u;
        // 0x43bcc4: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43bcc0) {
            ctx->pc = 0x43BD28u;
            goto label_43bd28;
        }
    }
    ctx->pc = 0x43BCC8u;
label_43bcc8:
    // 0x43bcc8: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x43bcc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x43bccc: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x43bcccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x43bcd0: 0x10820007  beq         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x43BCD0u;
    {
        const bool branch_taken_0x43bcd0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x43BCD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43BCD0u;
        // 0x43bcd4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43bcd0) {
            ctx->pc = 0x43BCF0u;
            goto label_43bcf0;
        }
    }
    ctx->pc = 0x43BCD8u;
    // 0x43bcd8: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x43BCD8u;
    {
        const bool branch_taken_0x43bcd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43BCDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43BCD8u;
        // 0x43bcdc: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43bcd8) {
            ctx->pc = 0x43BD28u;
            goto label_43bd28;
        }
    }
    ctx->pc = 0x43BCE0u;
label_43bce0:
    // 0x43bce0: 0xc1c0e8a  jal         func_703A28
    ctx->pc = 0x43BCE0u;
    SET_GPR_U32(ctx, 31, 0x43BCE8u);
    ctx->pc = 0x703A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703A28u, 0x43BCE0u, 0x43BCE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43BCE8u;
label_43bce8:
    // 0x43bce8: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x43BCE8u;
    {
        const bool branch_taken_0x43bce8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43BCECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43BCE8u;
        // 0x43bcec: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43bce8) {
            ctx->pc = 0x43BD24u;
            goto label_43bd24;
        }
    }
    ctx->pc = 0x43BCF0u;
label_43bcf0:
    // 0x43bcf0: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x43bcf0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x43bcf4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x43bcf4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43bcf8: 0xc10ee0e  jal         func_43B838
    ctx->pc = 0x43BCF8u;
    SET_GPR_U32(ctx, 31, 0x43BD00u);
    ctx->pc = 0x43BCFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43BCF8u;
    // 0x43bcfc: 0x34840003  ori         $a0, $a0, 0x3 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)3);
    ctx->in_delay_slot = false;
    ctx->pc = 0x43B838u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43B838u, 0x43BCF8u, 0x43BD00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43BD00u;
label_43bd00:
    // 0x43bd00: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x43bd00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x43bd04: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x43bd04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x43bd08: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x43bd08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x43bd0c: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x43bd0cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x43bd10: 0xc10ed8e  jal         func_43B638
    ctx->pc = 0x43BD10u;
    SET_GPR_U32(ctx, 31, 0x43BD18u);
    ctx->pc = 0x43BD14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43BD10u;
    // 0x43bd14: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43B638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43B638u, 0x43BD10u, 0x43BD18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43BD18u;
label_43bd18:
    // 0x43bd18: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x43BD18u;
    {
        const bool branch_taken_0x43bd18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43BD1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43BD18u;
        // 0x43bd1c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43bd18) {
            ctx->pc = 0x43BD24u;
            goto label_43bd24;
        }
    }
    ctx->pc = 0x43BD20u;
label_43bd20:
    // 0x43bd20: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x43bd20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_43bd24:
    // 0x43bd24: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x43bd24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_43bd28:
    // 0x43bd28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x43bd28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x43bd2c: 0x3e00008  jr          $ra
    ctx->pc = 0x43BD2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43BD30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43BD2Cu;
        // 0x43bd30: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43BD2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43BD34u;
    // 0x43bd34: 0x0  nop
    ctx->pc = 0x43bd34u;
    // NOP
}
