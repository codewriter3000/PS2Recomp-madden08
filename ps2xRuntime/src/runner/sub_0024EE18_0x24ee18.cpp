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

// Function: sub_0024EE18
// Address: 0x24ee18 - 0x24ef08
void sub_0024EE18_0x24ee18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024EE18_0x24ee18");
#endif

    switch (ctx->pc) {
        case 0x24ee60u: goto label_24ee60;
        case 0x24ee70u: goto label_24ee70;
        case 0x24ee80u: goto label_24ee80;
        case 0x24ee90u: goto label_24ee90;
        case 0x24eea0u: goto label_24eea0;
        case 0x24eeb0u: goto label_24eeb0;
        case 0x24eec0u: goto label_24eec0;
        case 0x24eed0u: goto label_24eed0;
        case 0x24eee0u: goto label_24eee0;
        default: break;
    }

    ctx->pc = 0x24ee18u;

    // 0x24ee18: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x24ee18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x24ee1c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x24ee1cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x24ee20: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x24ee20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x24ee24: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x24ee24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x24ee28: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x24ee28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x24ee2c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x24ee2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x24ee30: 0x2c83000b  sltiu       $v1, $a0, 0xB
    ctx->pc = 0x24ee30u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x24ee34: 0x1060002c  beqz        $v1, . + 4 + (0x2C << 2)
    ctx->pc = 0x24EE34u;
    {
        const bool branch_taken_0x24ee34 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x24EE38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24EE34u;
        // 0x24ee38: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24ee34) {
            ctx->pc = 0x24EEE8u;
            goto label_24eee8;
        }
    }
    ctx->pc = 0x24EE3Cu;
    // 0x24ee3c: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x24ee3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x24ee40: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x24ee40u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x24ee44: 0x24422320  addiu       $v0, $v0, 0x2320
    ctx->pc = 0x24ee44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8992));
    // 0x24ee48: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x24ee48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x24ee4c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x24ee4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x24ee50: 0x800008  jr          $a0
    ctx->pc = 0x24EE50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x24EE58u: goto label_24ee58;
            case 0x24EE68u: goto label_24ee68;
            case 0x24EE78u: goto label_24ee78;
            case 0x24EE88u: goto label_24ee88;
            case 0x24EE98u: goto label_24ee98;
            case 0x24EEA8u: goto label_24eea8;
            case 0x24EEB8u: goto label_24eeb8;
            case 0x24EEC8u: goto label_24eec8;
            case 0x24EED8u: goto label_24eed8;
            case 0x24EEE8u: goto label_24eee8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24EE50u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x24EE58u;
label_24ee58:
    // 0x24ee58: 0xc093b14  jal         func_24EC50
    ctx->pc = 0x24EE58u;
    SET_GPR_U32(ctx, 31, 0x24EE60u);
    ctx->pc = 0x24EC50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24EC50u, 0x24EE58u, 0x24EE60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24EE60u;
label_24ee60:
    // 0x24ee60: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x24EE60u;
    {
        const bool branch_taken_0x24ee60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24EE64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24EE60u;
        // 0x24ee64: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24ee60) {
            ctx->pc = 0x24EEF4u;
            goto label_24eef4;
        }
    }
    ctx->pc = 0x24EE68u;
label_24ee68:
    // 0x24ee68: 0xc093b16  jal         func_24EC58
    ctx->pc = 0x24EE68u;
    SET_GPR_U32(ctx, 31, 0x24EE70u);
    ctx->pc = 0x24EC58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24EC58u, 0x24EE68u, 0x24EE70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24EE70u;
label_24ee70:
    // 0x24ee70: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x24EE70u;
    {
        const bool branch_taken_0x24ee70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24EE74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24EE70u;
        // 0x24ee74: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24ee70) {
            ctx->pc = 0x24EEF4u;
            goto label_24eef4;
        }
    }
    ctx->pc = 0x24EE78u;
label_24ee78:
    // 0x24ee78: 0xc093b02  jal         func_24EC08
    ctx->pc = 0x24EE78u;
    SET_GPR_U32(ctx, 31, 0x24EE80u);
    ctx->pc = 0x24EC08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24EC08u, 0x24EE78u, 0x24EE80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24EE80u;
label_24ee80:
    // 0x24ee80: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x24EE80u;
    {
        const bool branch_taken_0x24ee80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24EE84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24EE80u;
        // 0x24ee84: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24ee80) {
            ctx->pc = 0x24EEF4u;
            goto label_24eef4;
        }
    }
    ctx->pc = 0x24EE88u;
label_24ee88:
    // 0x24ee88: 0xc093b04  jal         func_24EC10
    ctx->pc = 0x24EE88u;
    SET_GPR_U32(ctx, 31, 0x24EE90u);
    ctx->pc = 0x24EC10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24EC10u, 0x24EE88u, 0x24EE90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24EE90u;
label_24ee90:
    // 0x24ee90: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x24EE90u;
    {
        const bool branch_taken_0x24ee90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24EE94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24EE90u;
        // 0x24ee94: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24ee90) {
            ctx->pc = 0x24EEF4u;
            goto label_24eef4;
        }
    }
    ctx->pc = 0x24EE98u;
label_24ee98:
    // 0x24ee98: 0xc093b22  jal         func_24EC88
    ctx->pc = 0x24EE98u;
    SET_GPR_U32(ctx, 31, 0x24EEA0u);
    ctx->pc = 0x24EC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24EC88u, 0x24EE98u, 0x24EEA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24EEA0u;
label_24eea0:
    // 0x24eea0: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x24EEA0u;
    {
        const bool branch_taken_0x24eea0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24EEA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24EEA0u;
        // 0x24eea4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24eea0) {
            ctx->pc = 0x24EEF0u;
            goto label_24eef0;
        }
    }
    ctx->pc = 0x24EEA8u;
label_24eea8:
    // 0x24eea8: 0xc093b52  jal         func_24ED48
    ctx->pc = 0x24EEA8u;
    SET_GPR_U32(ctx, 31, 0x24EEB0u);
    ctx->pc = 0x24ED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24ED48u, 0x24EEA8u, 0x24EEB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24EEB0u;
label_24eeb0:
    // 0x24eeb0: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x24EEB0u;
    {
        const bool branch_taken_0x24eeb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24EEB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24EEB0u;
        // 0x24eeb4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24eeb0) {
            ctx->pc = 0x24EEF0u;
            goto label_24eef0;
        }
    }
    ctx->pc = 0x24EEB8u;
label_24eeb8:
    // 0x24eeb8: 0xc093b06  jal         func_24EC18
    ctx->pc = 0x24EEB8u;
    SET_GPR_U32(ctx, 31, 0x24EEC0u);
    ctx->pc = 0x24EC18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24EC18u, 0x24EEB8u, 0x24EEC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24EEC0u;
label_24eec0:
    // 0x24eec0: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x24EEC0u;
    {
        const bool branch_taken_0x24eec0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24EEC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24EEC0u;
        // 0x24eec4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24eec0) {
            ctx->pc = 0x24EEF0u;
            goto label_24eef0;
        }
    }
    ctx->pc = 0x24EEC8u;
label_24eec8:
    // 0x24eec8: 0xc1ac018  jal         func_6B0060
    ctx->pc = 0x24EEC8u;
    SET_GPR_U32(ctx, 31, 0x24EED0u);
    ctx->pc = 0x6B0060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B0060u, 0x24EEC8u, 0x24EED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24EED0u;
label_24eed0:
    // 0x24eed0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x24EED0u;
    {
        const bool branch_taken_0x24eed0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24EED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24EED0u;
        // 0x24eed4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24eed0) {
            ctx->pc = 0x24EEF0u;
            goto label_24eef0;
        }
    }
    ctx->pc = 0x24EED8u;
label_24eed8:
    // 0x24eed8: 0xc093b6e  jal         func_24EDB8
    ctx->pc = 0x24EED8u;
    SET_GPR_U32(ctx, 31, 0x24EEE0u);
    ctx->pc = 0x24EDB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24EDB8u, 0x24EED8u, 0x24EEE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24EEE0u;
label_24eee0:
    // 0x24eee0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x24EEE0u;
    {
        const bool branch_taken_0x24eee0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24EEE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24EEE0u;
        // 0x24eee4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24eee0) {
            ctx->pc = 0x24EEF0u;
            goto label_24eef0;
        }
    }
    ctx->pc = 0x24EEE8u;
label_24eee8:
    // 0x24eee8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x24EEE8u;
    {
        const bool branch_taken_0x24eee8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24EEECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24EEE8u;
        // 0x24eeec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24eee8) {
            ctx->pc = 0x24EEF4u;
            goto label_24eef4;
        }
    }
    ctx->pc = 0x24EEF0u;
label_24eef0:
    // 0x24eef0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x24eef0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_24eef4:
    // 0x24eef4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x24eef4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24eef8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24eef8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24eefc: 0x3e00008  jr          $ra
    ctx->pc = 0x24EEFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24EF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24EEFCu;
        // 0x24ef00: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24EEFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24EF04u;
    // 0x24ef04: 0x0  nop
    ctx->pc = 0x24ef04u;
    // NOP
}
