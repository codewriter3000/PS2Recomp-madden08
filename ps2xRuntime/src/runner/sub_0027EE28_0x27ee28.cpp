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

// Function: sub_0027EE28
// Address: 0x27ee28 - 0x27ef20
void sub_0027EE28_0x27ee28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0027EE28_0x27ee28");
#endif

    switch (ctx->pc) {
        case 0x27ee70u: goto label_27ee70;
        case 0x27ee80u: goto label_27ee80;
        case 0x27ee98u: goto label_27ee98;
        case 0x27eeb8u: goto label_27eeb8;
        case 0x27eed4u: goto label_27eed4;
        case 0x27eee4u: goto label_27eee4;
        case 0x27eef8u: goto label_27eef8;
        default: break;
    }

    ctx->pc = 0x27ee28u;

    // 0x27ee28: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x27ee28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x27ee2c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x27ee2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x27ee30: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x27ee30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x27ee34: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x27ee34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x27ee38: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x27ee38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x27ee3c: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x27ee3cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27ee40: 0x2c62000e  sltiu       $v0, $v1, 0xE
    ctx->pc = 0x27ee40u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)14) ? 1 : 0);
    // 0x27ee44: 0x1040002e  beqz        $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x27EE44u;
    {
        const bool branch_taken_0x27ee44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x27EE48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27EE44u;
        // 0x27ee48: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27ee44) {
            ctx->pc = 0x27EF00u;
            goto label_27ef00;
        }
    }
    ctx->pc = 0x27EE4Cu;
    // 0x27ee4c: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x27ee4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x27ee50: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x27ee50u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x27ee54: 0x244226c0  addiu       $v0, $v0, 0x26C0
    ctx->pc = 0x27ee54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9920));
    // 0x27ee58: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x27ee58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x27ee5c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x27ee5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x27ee60: 0x800008  jr          $a0
    ctx->pc = 0x27EE60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x27EE68u: goto label_27ee68;
            case 0x27EE78u: goto label_27ee78;
            case 0x27EE88u: goto label_27ee88;
            case 0x27EEA0u: goto label_27eea0;
            case 0x27EEC0u: goto label_27eec0;
            case 0x27EECCu: goto label_27eecc;
            case 0x27EEDCu: goto label_27eedc;
            case 0x27EEECu: goto label_27eeec;
            case 0x27EF00u: goto label_27ef00;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27EE60u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x27EE68u;
label_27ee68:
    // 0x27ee68: 0xc09f8f2  jal         func_27E3C8
    ctx->pc = 0x27EE68u;
    SET_GPR_U32(ctx, 31, 0x27EE70u);
    ctx->pc = 0x27E3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27E3C8u, 0x27EE68u, 0x27EE70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27EE70u;
label_27ee70:
    // 0x27ee70: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x27EE70u;
    {
        const bool branch_taken_0x27ee70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27EE74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27EE70u;
        // 0x27ee74: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27ee70) {
            ctx->pc = 0x27EF0Cu;
            goto label_27ef0c;
        }
    }
    ctx->pc = 0x27EE78u;
label_27ee78:
    // 0x27ee78: 0xc09f910  jal         func_27E440
    ctx->pc = 0x27EE78u;
    SET_GPR_U32(ctx, 31, 0x27EE80u);
    ctx->pc = 0x27E440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27E440u, 0x27EE78u, 0x27EE80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27EE80u;
label_27ee80:
    // 0x27ee80: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x27EE80u;
    {
        const bool branch_taken_0x27ee80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27EE84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27EE80u;
        // 0x27ee84: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27ee80) {
            ctx->pc = 0x27EF0Cu;
            goto label_27ef0c;
        }
    }
    ctx->pc = 0x27EE88u;
label_27ee88:
    // 0x27ee88: 0x8d060008  lw          $a2, 0x8($t0)
    ctx->pc = 0x27ee88u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x27ee8c: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x27ee8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x27ee90: 0xc09fa3e  jal         func_27E8F8
    ctx->pc = 0x27EE90u;
    SET_GPR_U32(ctx, 31, 0x27EE98u);
    ctx->pc = 0x27EE94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27EE90u;
    // 0x27ee94: 0x8d050004  lw          $a1, 0x4($t0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x27E8F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27E8F8u, 0x27EE90u, 0x27EE98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27EE98u;
label_27ee98:
    // 0x27ee98: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x27EE98u;
    {
        const bool branch_taken_0x27ee98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27EE9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27EE98u;
        // 0x27ee9c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27ee98) {
            ctx->pc = 0x27EF0Cu;
            goto label_27ef0c;
        }
    }
    ctx->pc = 0x27EEA0u;
label_27eea0:
    // 0x27eea0: 0x8d020008  lw          $v0, 0x8($t0)
    ctx->pc = 0x27eea0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x27eea4: 0x8d050004  lw          $a1, 0x4($t0)
    ctx->pc = 0x27eea4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x27eea8: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x27eea8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x27eeac: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x27eeacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x27eeb0: 0xc09f9fa  jal         func_27E7E8
    ctx->pc = 0x27EEB0u;
    SET_GPR_U32(ctx, 31, 0x27EEB8u);
    ctx->pc = 0x27EEB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27EEB0u;
    // 0x27eeb4: 0x8c460008  lw          $a2, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x27E7E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27E7E8u, 0x27EEB0u, 0x27EEB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27EEB8u;
label_27eeb8:
    // 0x27eeb8: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x27EEB8u;
    {
        const bool branch_taken_0x27eeb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27EEBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27EEB8u;
        // 0x27eebc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27eeb8) {
            ctx->pc = 0x27EF0Cu;
            goto label_27ef0c;
        }
    }
    ctx->pc = 0x27EEC0u;
label_27eec0:
    // 0x27eec0: 0x8f82f3e8  lw          $v0, -0xC18($gp)
    ctx->pc = 0x27eec0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964200)));
    // 0x27eec4: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x27EEC4u;
    {
        const bool branch_taken_0x27eec4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27EEC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27EEC4u;
        // 0x27eec8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27eec4) {
            ctx->pc = 0x27EF08u;
            goto label_27ef08;
        }
    }
    ctx->pc = 0x27EECCu;
label_27eecc:
    // 0x27eecc: 0xc1b71aa  jal         func_6DC6A8
    ctx->pc = 0x27EECCu;
    SET_GPR_U32(ctx, 31, 0x27EED4u);
    ctx->pc = 0x6DC6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC6A8u, 0x27EECCu, 0x27EED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27EED4u;
label_27eed4:
    // 0x27eed4: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x27EED4u;
    {
        const bool branch_taken_0x27eed4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27EED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27EED4u;
        // 0x27eed8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27eed4) {
            ctx->pc = 0x27EF08u;
            goto label_27ef08;
        }
    }
    ctx->pc = 0x27EEDCu;
label_27eedc:
    // 0x27eedc: 0xc1bd160  jal         func_6F4580
    ctx->pc = 0x27EEDCu;
    SET_GPR_U32(ctx, 31, 0x27EEE4u);
    ctx->pc = 0x27EEE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27EEDCu;
    // 0x27eee0: 0x24040058  addiu       $a0, $zero, 0x58 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4580u, 0x27EEDCu, 0x27EEE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27EEE4u;
label_27eee4:
    // 0x27eee4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x27EEE4u;
    {
        const bool branch_taken_0x27eee4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27EEE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27EEE4u;
        // 0x27eee8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27eee4) {
            ctx->pc = 0x27EF08u;
            goto label_27ef08;
        }
    }
    ctx->pc = 0x27EEECu;
label_27eeec:
    // 0x27eeec: 0x8d050004  lw          $a1, 0x4($t0)
    ctx->pc = 0x27eeecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x27eef0: 0xc09f988  jal         func_27E620
    ctx->pc = 0x27EEF0u;
    SET_GPR_U32(ctx, 31, 0x27EEF8u);
    ctx->pc = 0x27EEF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27EEF0u;
    // 0x27eef4: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x27E620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27E620u, 0x27EEF0u, 0x27EEF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27EEF8u;
label_27eef8:
    // 0x27eef8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x27EEF8u;
    {
        const bool branch_taken_0x27eef8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27EEFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27EEF8u;
        // 0x27eefc: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27eef8) {
            ctx->pc = 0x27EF08u;
            goto label_27ef08;
        }
    }
    ctx->pc = 0x27EF00u;
label_27ef00:
    // 0x27ef00: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x27EF00u;
    {
        const bool branch_taken_0x27ef00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27EF04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27EF00u;
        // 0x27ef04: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27ef00) {
            ctx->pc = 0x27EF0Cu;
            goto label_27ef0c;
        }
    }
    ctx->pc = 0x27EF08u;
label_27ef08:
    // 0x27ef08: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x27ef08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_27ef0c:
    // 0x27ef0c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x27ef0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x27ef10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x27ef10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x27ef14: 0x3e00008  jr          $ra
    ctx->pc = 0x27EF14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27EF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27EF14u;
        // 0x27ef18: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27EF14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27EF1Cu;
    // 0x27ef1c: 0x0  nop
    ctx->pc = 0x27ef1cu;
    // NOP
}
