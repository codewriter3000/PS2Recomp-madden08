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

// Function: sub_0019CE18
// Address: 0x19ce18 - 0x19cef8
void sub_0019CE18_0x19ce18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019CE18_0x19ce18");
#endif

    switch (ctx->pc) {
        case 0x19ce68u: goto label_19ce68;
        case 0x19ce7cu: goto label_19ce7c;
        case 0x19cec4u: goto label_19cec4;
        case 0x19cedcu: goto label_19cedc;
        default: break;
    }

    ctx->pc = 0x19ce18u;

    // 0x19ce18: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x19ce18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x19ce1c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x19ce1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x19ce20: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x19ce20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x19ce24: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x19ce24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x19ce28: 0x309100ff  andi        $s1, $a0, 0xFF
    ctx->pc = 0x19ce28u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x19ce2c: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x19ce2cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x19ce30: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x19ce30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x19ce34: 0x24a584a0  addiu       $a1, $a1, -0x7B60
    ctx->pc = 0x19ce34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935712));
    // 0x19ce38: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x19ce38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x19ce3c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19ce3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ce40: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x19ce40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x19ce44: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x19ce44u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ce48: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x19ce48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x19ce4c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x19ce4cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ce50: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x19ce50u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x19ce54: 0x240803e0  addiu       $t0, $zero, 0x3E0
    ctx->pc = 0x19ce54u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 992));
    // 0x19ce58: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x19ce58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x19ce5c: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x19ce5cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19ce60: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19CE60u;
    SET_GPR_U32(ctx, 31, 0x19CE68u);
    ctx->pc = 0x19CE64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19CE60u;
    // 0x19ce64: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19CE60u, 0x19CE68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CE68u;
label_19ce68:
    // 0x19ce68: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19ce68u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ce6c: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x19CE6Cu;
    {
        const bool branch_taken_0x19ce6c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x19CE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CE6Cu;
        // 0x19ce70: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ce6c) {
            ctx->pc = 0x19CE80u;
            goto label_19ce80;
        }
    }
    ctx->pc = 0x19CE74u;
    // 0x19ce74: 0xc06a330  jal         func_1A8CC0
    ctx->pc = 0x19CE74u;
    SET_GPR_U32(ctx, 31, 0x19CE7Cu);
    ctx->pc = 0x19CE78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19CE74u;
    // 0x19ce78: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A8CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A8CC0u, 0x19CE74u, 0x19CE7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CE7Cu;
label_19ce7c:
    // 0x19ce7c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19ce7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19ce80:
    // 0x19ce80: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x19CE80u;
    {
        const bool branch_taken_0x19ce80 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x19CE84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CE80u;
        // 0x19ce84: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ce80) {
            ctx->pc = 0x19CEA4u;
            goto label_19cea4;
        }
    }
    ctx->pc = 0x19CE88u;
    // 0x19ce88: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x19ce88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x19ce8c: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x19CE8Cu;
    {
        const bool branch_taken_0x19ce8c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x19CE90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CE8Cu;
        // 0x19ce90: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ce8c) {
            ctx->pc = 0x19CEA4u;
            goto label_19cea4;
        }
    }
    ctx->pc = 0x19CE94u;
    // 0x19ce94: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19CE94u;
    {
        const bool branch_taken_0x19ce94 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x19CE98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CE94u;
        // 0x19ce98: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ce94) {
            ctx->pc = 0x19CEA4u;
            goto label_19cea4;
        }
    }
    ctx->pc = 0x19CE9Cu;
    // 0x19ce9c: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19CE9Cu;
    {
        const bool branch_taken_0x19ce9c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x19CEA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CE9Cu;
        // 0x19cea0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ce9c) {
            ctx->pc = 0x19CEACu;
            goto label_19ceac;
        }
    }
    ctx->pc = 0x19CEA4u;
label_19cea4:
    // 0x19cea4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x19cea4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19cea8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x19cea8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_19ceac:
    // 0x19ceac: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x19CEACu;
    {
        const bool branch_taken_0x19ceac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x19CEB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CEACu;
        // 0x19ceb0: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ceac) {
            ctx->pc = 0x19CECCu;
            goto label_19cecc;
        }
    }
    ctx->pc = 0x19CEB4u;
    // 0x19ceb4: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x19CEB4u;
    {
        const bool branch_taken_0x19ceb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19CEB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CEB4u;
        // 0x19ceb8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ceb4) {
            ctx->pc = 0x19CEDCu;
            goto label_19cedc;
        }
    }
    ctx->pc = 0x19CEBCu;
    // 0x19cebc: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x19CEBCu;
    SET_GPR_U32(ctx, 31, 0x19CEC4u);
    ctx->pc = 0x19CEC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19CEBCu;
    // 0x19cec0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x19CEBCu, 0x19CEC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CEC4u;
label_19cec4:
    // 0x19cec4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x19CEC4u;
    {
        const bool branch_taken_0x19cec4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19CEC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CEC4u;
        // 0x19cec8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19cec4) {
            ctx->pc = 0x19CEDCu;
            goto label_19cedc;
        }
    }
    ctx->pc = 0x19CECCu;
label_19cecc:
    // 0x19cecc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x19CECCu;
    {
        const bool branch_taken_0x19cecc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19CED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CECCu;
        // 0x19ced0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19cecc) {
            ctx->pc = 0x19CEE0u;
            goto label_19cee0;
        }
    }
    ctx->pc = 0x19CED4u;
    // 0x19ced4: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x19CED4u;
    SET_GPR_U32(ctx, 31, 0x19CEDCu);
    ctx->pc = 0x19CED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19CED4u;
    // 0x19ced8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x19CED4u, 0x19CEDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CEDCu;
label_19cedc:
    // 0x19cedc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x19cedcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_19cee0:
    // 0x19cee0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x19cee0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19cee4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x19cee4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x19cee8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x19cee8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19ceec: 0x3e00008  jr          $ra
    ctx->pc = 0x19CEECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19CEF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CEECu;
        // 0x19cef0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19CEECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19CEF4u;
    // 0x19cef4: 0x0  nop
    ctx->pc = 0x19cef4u;
    // NOP
}
