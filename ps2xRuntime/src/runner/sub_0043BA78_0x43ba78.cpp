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

// Function: sub_0043BA78
// Address: 0x43ba78 - 0x43bb28
void sub_0043BA78_0x43ba78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0043BA78_0x43ba78");
#endif

    switch (ctx->pc) {
        case 0x43bad8u: goto label_43bad8;
        case 0x43baf0u: goto label_43baf0;
        case 0x43bb08u: goto label_43bb08;
        default: break;
    }

    ctx->pc = 0x43ba78u;

    // 0x43ba78: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x43ba78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x43ba7c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x43ba7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x43ba80: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x43ba80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x43ba84: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x43ba84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x43ba88: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x43ba88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x43ba8c: 0x10820010  beq         $a0, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x43BA8Cu;
    {
        const bool branch_taken_0x43ba8c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x43BA90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43BA8Cu;
        // 0x43ba90: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43ba8c) {
            ctx->pc = 0x43BAD0u;
            goto label_43bad0;
        }
    }
    ctx->pc = 0x43BA94u;
    // 0x43ba94: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x43ba94u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x43ba98: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x43BA98u;
    {
        const bool branch_taken_0x43ba98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x43ba98) {
            ctx->pc = 0x43BAB8u;
            goto label_43bab8;
        }
    }
    ctx->pc = 0x43BAA0u;
    // 0x43baa0: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x43baa0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x43baa4: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x43baa4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x43baa8: 0x10820019  beq         $a0, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x43BAA8u;
    {
        const bool branch_taken_0x43baa8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x43BAACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43BAA8u;
        // 0x43baac: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43baa8) {
            ctx->pc = 0x43BB10u;
            goto label_43bb10;
        }
    }
    ctx->pc = 0x43BAB0u;
    // 0x43bab0: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x43BAB0u;
    {
        const bool branch_taken_0x43bab0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43BAB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43BAB0u;
        // 0x43bab4: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43bab0) {
            ctx->pc = 0x43BB18u;
            goto label_43bb18;
        }
    }
    ctx->pc = 0x43BAB8u;
label_43bab8:
    // 0x43bab8: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x43bab8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x43babc: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x43babcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x43bac0: 0x10820007  beq         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x43BAC0u;
    {
        const bool branch_taken_0x43bac0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x43BAC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43BAC0u;
        // 0x43bac4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43bac0) {
            ctx->pc = 0x43BAE0u;
            goto label_43bae0;
        }
    }
    ctx->pc = 0x43BAC8u;
    // 0x43bac8: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x43BAC8u;
    {
        const bool branch_taken_0x43bac8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43BACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43BAC8u;
        // 0x43bacc: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43bac8) {
            ctx->pc = 0x43BB18u;
            goto label_43bb18;
        }
    }
    ctx->pc = 0x43BAD0u;
label_43bad0:
    // 0x43bad0: 0xc1c0e8a  jal         func_703A28
    ctx->pc = 0x43BAD0u;
    SET_GPR_U32(ctx, 31, 0x43BAD8u);
    ctx->pc = 0x703A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703A28u, 0x43BAD0u, 0x43BAD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43BAD8u;
label_43bad8:
    // 0x43bad8: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x43BAD8u;
    {
        const bool branch_taken_0x43bad8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43BADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43BAD8u;
        // 0x43badc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43bad8) {
            ctx->pc = 0x43BB14u;
            goto label_43bb14;
        }
    }
    ctx->pc = 0x43BAE0u;
label_43bae0:
    // 0x43bae0: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x43bae0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x43bae4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x43bae4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43bae8: 0xc10ee0e  jal         func_43B838
    ctx->pc = 0x43BAE8u;
    SET_GPR_U32(ctx, 31, 0x43BAF0u);
    ctx->pc = 0x43BAECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43BAE8u;
    // 0x43baec: 0x34840003  ori         $a0, $a0, 0x3 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)3);
    ctx->in_delay_slot = false;
    ctx->pc = 0x43B838u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43B838u, 0x43BAE8u, 0x43BAF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43BAF0u;
label_43baf0:
    // 0x43baf0: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x43baf0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x43baf4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x43baf4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x43baf8: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x43baf8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x43bafc: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x43bafcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x43bb00: 0xc10ed8e  jal         func_43B638
    ctx->pc = 0x43BB00u;
    SET_GPR_U32(ctx, 31, 0x43BB08u);
    ctx->pc = 0x43BB04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43BB00u;
    // 0x43bb04: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43B638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43B638u, 0x43BB00u, 0x43BB08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43BB08u;
label_43bb08:
    // 0x43bb08: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x43BB08u;
    {
        const bool branch_taken_0x43bb08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43BB0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43BB08u;
        // 0x43bb0c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43bb08) {
            ctx->pc = 0x43BB14u;
            goto label_43bb14;
        }
    }
    ctx->pc = 0x43BB10u;
label_43bb10:
    // 0x43bb10: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x43bb10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_43bb14:
    // 0x43bb14: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x43bb14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_43bb18:
    // 0x43bb18: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x43bb18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x43bb1c: 0x3e00008  jr          $ra
    ctx->pc = 0x43BB1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43BB20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43BB1Cu;
        // 0x43bb20: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43BB1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43BB24u;
    // 0x43bb24: 0x0  nop
    ctx->pc = 0x43bb24u;
    // NOP
}
