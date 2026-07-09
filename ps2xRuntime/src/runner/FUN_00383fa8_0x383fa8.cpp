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

// Function: FUN_00383fa8
// Address: 0x383fa8 - 0x38405c
void FUN_00383fa8_0x383fa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00383fa8_0x383fa8");
#endif

    switch (ctx->pc) {
        case 0x383fa8u: goto label_383fa8;
        case 0x383facu: goto label_383fac;
        case 0x383fb0u: goto label_383fb0;
        case 0x383fb4u: goto label_383fb4;
        case 0x383fb8u: goto label_383fb8;
        case 0x383fbcu: goto label_383fbc;
        case 0x383fc0u: goto label_383fc0;
        case 0x383fc4u: goto label_383fc4;
        case 0x383fc8u: goto label_383fc8;
        case 0x383fccu: goto label_383fcc;
        case 0x383fd0u: goto label_383fd0;
        case 0x383fd4u: goto label_383fd4;
        case 0x383fd8u: goto label_383fd8;
        case 0x383fdcu: goto label_383fdc;
        case 0x383fe0u: goto label_383fe0;
        case 0x383fe4u: goto label_383fe4;
        case 0x383fe8u: goto label_383fe8;
        case 0x383fecu: goto label_383fec;
        case 0x383ff0u: goto label_383ff0;
        case 0x383ff4u: goto label_383ff4;
        case 0x383ff8u: goto label_383ff8;
        case 0x383ffcu: goto label_383ffc;
        case 0x384000u: goto label_384000;
        case 0x384004u: goto label_384004;
        case 0x384008u: goto label_384008;
        case 0x38400cu: goto label_38400c;
        case 0x384010u: goto label_384010;
        case 0x384014u: goto label_384014;
        case 0x384018u: goto label_384018;
        case 0x38401cu: goto label_38401c;
        case 0x384020u: goto label_384020;
        case 0x384024u: goto label_384024;
        case 0x384028u: goto label_384028;
        case 0x38402cu: goto label_38402c;
        case 0x384030u: goto label_384030;
        case 0x384034u: goto label_384034;
        case 0x384038u: goto label_384038;
        case 0x38403cu: goto label_38403c;
        case 0x384040u: goto label_384040;
        case 0x384044u: goto label_384044;
        case 0x384048u: goto label_384048;
        case 0x38404cu: goto label_38404c;
        case 0x384050u: goto label_384050;
        case 0x384054u: goto label_384054;
        case 0x384058u: goto label_384058;
        default: break;
    }

    ctx->pc = 0x383fa8u;

label_383fa8:
    // 0x383fa8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x383fa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_383fac:
    // 0x383fac: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x383facu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_383fb0:
    // 0x383fb0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x383fb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_383fb4:
    // 0x383fb4: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x383fb4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_383fb8:
    // 0x383fb8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x383fb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_383fbc:
    // 0x383fbc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x383fbcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_383fc0:
    // 0x383fc0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x383fc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_383fc4:
    // 0x383fc4: 0x2442e4a0  addiu       $v0, $v0, -0x1B60
    ctx->pc = 0x383fc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960288));
label_383fc8:
    // 0x383fc8: 0x2463e4c0  addiu       $v1, $v1, -0x1B40
    ctx->pc = 0x383fc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294960320));
label_383fcc:
    // 0x383fcc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x383fccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_383fd0:
    // 0x383fd0: 0x8e060020  lw          $a2, 0x20($s0)
    ctx->pc = 0x383fd0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_383fd4:
    // 0x383fd4: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x383fd4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
label_383fd8:
    // 0x383fd8: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_383fdc:
    if (ctx->pc == 0x383FDCu) {
        ctx->pc = 0x383FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383FD8u;
        // 0x383fdc: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x383FE0u;
        goto label_383fe0;
    }
    ctx->pc = 0x383FD8u;
    {
        const bool branch_taken_0x383fd8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x383FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383FD8u;
        // 0x383fdc: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x383fd8) {
            ctx->pc = 0x383FF4u;
            goto label_383ff4;
        }
    }
    ctx->pc = 0x383FE0u;
label_383fe0:
    // 0x383fe0: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x383fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_383fe4:
    // 0x383fe4: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x383fe4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_383fe8:
    // 0x383fe8: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x383fe8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_383fec:
    // 0x383fec: 0x60f809  jalr        $v1
label_383ff0:
    if (ctx->pc == 0x383FF0u) {
        ctx->pc = 0x383FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383FECu;
        // 0x383ff0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x383FF4u;
        goto label_383ff4;
    }
    ctx->pc = 0x383FECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x383FF4u);
        ctx->pc = 0x383FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383FECu;
        // 0x383ff0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x383FECu, 0x383FF4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x383FF4u;
label_383ff4:
    // 0x383ff4: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x383ff4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_383ff8:
    // 0x383ff8: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_383ffc:
    if (ctx->pc == 0x383FFCu) {
        ctx->pc = 0x383FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383FF8u;
        // 0x383ffc: 0x8e04001c  lw          $a0, 0x1C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x384000u;
        goto label_384000;
    }
    ctx->pc = 0x383FF8u;
    {
        const bool branch_taken_0x383ff8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x383ff8) {
            ctx->pc = 0x383FFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x383FF8u;
            // 0x383ffc: 0x8e04001c  lw          $a0, 0x1C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38400Cu;
            goto label_38400c;
        }
    }
    ctx->pc = 0x384000u;
label_384000:
    // 0x384000: 0xc115d3c  jal         func_4574F0
label_384004:
    if (ctx->pc == 0x384004u) {
        ctx->pc = 0x384008u;
        goto label_384008;
    }
    ctx->pc = 0x384000u;
    SET_GPR_U32(ctx, 31, 0x384008u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x384000u, 0x384008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x384008u;
label_384008:
    // 0x384008: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x384008u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_38400c:
    // 0x38400c: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_384010:
    if (ctx->pc == 0x384010u) {
        ctx->pc = 0x384010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38400Cu;
        // 0x384010: 0x26040018  addiu       $a0, $s0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x384014u;
        goto label_384014;
    }
    ctx->pc = 0x38400Cu;
    {
        const bool branch_taken_0x38400c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x38400c) {
            ctx->pc = 0x384010u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38400Cu;
            // 0x384010: 0x26040018  addiu       $a0, $s0, 0x18 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
            ctx->in_delay_slot = false;
            ctx->pc = 0x384020u;
            goto label_384020;
        }
    }
    ctx->pc = 0x384014u;
label_384014:
    // 0x384014: 0xc115d3c  jal         func_4574F0
label_384018:
    if (ctx->pc == 0x384018u) {
        ctx->pc = 0x38401Cu;
        goto label_38401c;
    }
    ctx->pc = 0x384014u;
    SET_GPR_U32(ctx, 31, 0x38401Cu);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x384014u, 0x38401Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38401Cu;
label_38401c:
    // 0x38401c: 0x26040018  addiu       $a0, $s0, 0x18
    ctx->pc = 0x38401cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
label_384020:
    // 0x384020: 0xc0db88e  jal         func_36E238
label_384024:
    if (ctx->pc == 0x384024u) {
        ctx->pc = 0x384024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384020u;
        // 0x384024: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x384028u;
        goto label_384028;
    }
    ctx->pc = 0x384020u;
    SET_GPR_U32(ctx, 31, 0x384028u);
    ctx->pc = 0x384024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x384020u;
    // 0x384024: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36E238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36E238u, 0x384020u, 0x384028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x384028u;
label_384028:
    // 0x384028: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x384028u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_38402c:
    // 0x38402c: 0xc0e3ccc  jal         func_38F330
label_384030:
    if (ctx->pc == 0x384030u) {
        ctx->pc = 0x384030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38402Cu;
        // 0x384030: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x384034u;
        goto label_384034;
    }
    ctx->pc = 0x38402Cu;
    SET_GPR_U32(ctx, 31, 0x384034u);
    ctx->pc = 0x384030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38402Cu;
    // 0x384030: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F330u, 0x38402Cu, 0x384034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x384034u;
label_384034:
    // 0x384034: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x384034u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_384038:
    // 0x384038: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_38403c:
    if (ctx->pc == 0x38403Cu) {
        ctx->pc = 0x38403Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384038u;
        // 0x38403c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x384040u;
        goto label_384040;
    }
    ctx->pc = 0x384038u;
    {
        const bool branch_taken_0x384038 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x384038) {
            ctx->pc = 0x38403Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x384038u;
            // 0x38403c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38404Cu;
            goto label_38404c;
        }
    }
    ctx->pc = 0x384040u;
label_384040:
    // 0x384040: 0xc115cfa  jal         func_4573E8
label_384044:
    if (ctx->pc == 0x384044u) {
        ctx->pc = 0x384044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384040u;
        // 0x384044: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x384048u;
        goto label_384048;
    }
    ctx->pc = 0x384040u;
    SET_GPR_U32(ctx, 31, 0x384048u);
    ctx->pc = 0x384044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x384040u;
    // 0x384044: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x384040u, 0x384048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x384048u;
label_384048:
    // 0x384048: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x384048u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_38404c:
    // 0x38404c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x38404cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_384050:
    // 0x384050: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x384050u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_384054:
    // 0x384054: 0x3e00008  jr          $ra
label_384058:
    if (ctx->pc == 0x384058u) {
        ctx->pc = 0x384058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384054u;
        // 0x384058: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38405Cu;
        goto label_fallthrough_0x384054;
    }
    ctx->pc = 0x384054u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x384058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384054u;
        // 0x384058: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x384054u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x384054:
    ctx->pc = 0x38405Cu;
}
