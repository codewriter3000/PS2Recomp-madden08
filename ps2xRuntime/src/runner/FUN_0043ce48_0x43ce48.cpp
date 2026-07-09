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

// Function: FUN_0043ce48
// Address: 0x43ce48 - 0x43d030
void FUN_0043ce48_0x43ce48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0043ce48_0x43ce48");
#endif

    switch (ctx->pc) {
        case 0x43cea8u: goto label_43cea8;
        case 0x43cec0u: goto label_43cec0;
        case 0x43cef0u: goto label_43cef0;
        case 0x43cfccu: goto label_43cfcc;
        case 0x43d008u: goto label_43d008;
        default: break;
    }

    ctx->pc = 0x43ce48u;

    // 0x43ce48: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x43ce48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x43ce4c: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x43ce4cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x43ce50: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x43ce50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x43ce54: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x43ce54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x43ce58: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x43ce58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x43ce5c: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x43ce5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x43ce60: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x43ce60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x43ce64: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x43ce64u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43ce68: 0x2c830008  sltiu       $v1, $a0, 0x8
    ctx->pc = 0x43ce68u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x43ce6c: 0x10600068  beqz        $v1, . + 4 + (0x68 << 2)
    ctx->pc = 0x43CE6Cu;
    {
        const bool branch_taken_0x43ce6c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x43CE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43CE6Cu;
        // 0x43ce70: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43ce6c) {
            ctx->pc = 0x43D010u;
            goto label_43d010;
        }
    }
    ctx->pc = 0x43CE74u;
    // 0x43ce74: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x43ce74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x43ce78: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x43ce78u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x43ce7c: 0x2442c820  addiu       $v0, $v0, -0x37E0
    ctx->pc = 0x43ce7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952992));
    // 0x43ce80: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x43ce80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x43ce84: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x43ce84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x43ce88: 0x800008  jr          $a0
    ctx->pc = 0x43CE88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x43CE90u: goto label_43ce90;
            case 0x43CEC8u: goto label_43cec8;
            case 0x43CEE8u: goto label_43cee8;
            case 0x43CEF8u: goto label_43cef8;
            case 0x43CF70u: goto label_43cf70;
            case 0x43CFFCu: goto label_43cffc;
            case 0x43D018u: goto label_43d018;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43CE88u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x43CE90u;
label_43ce90:
    // 0x43ce90: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x43ce90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x43ce94: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x43ce94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43ce98: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x43ce98u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x43ce9c: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x43ce9cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x43cea0: 0xc10f716  jal         func_43DC58
    ctx->pc = 0x43CEA0u;
    SET_GPR_U32(ctx, 31, 0x43CEA8u);
    ctx->pc = 0x43CEA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43CEA0u;
    // 0x43cea4: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43DC58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DC58u, 0x43CEA0u, 0x43CEA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43CEA8u;
label_43cea8:
    // 0x43cea8: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x43cea8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x43ceac: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x43ceacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x43ceb0: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x43ceb0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x43ceb4: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x43ceb4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x43ceb8: 0xc10f716  jal         func_43DC58
    ctx->pc = 0x43CEB8u;
    SET_GPR_U32(ctx, 31, 0x43CEC0u);
    ctx->pc = 0x43CEBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43CEB8u;
    // 0x43cebc: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43DC58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DC58u, 0x43CEB8u, 0x43CEC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43CEC0u;
label_43cec0:
    // 0x43cec0: 0x10000056  b           . + 4 + (0x56 << 2)
    ctx->pc = 0x43CEC0u;
    {
        const bool branch_taken_0x43cec0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43CEC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43CEC0u;
        // 0x43cec4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43cec0) {
            ctx->pc = 0x43D01Cu;
            goto label_43d01c;
        }
    }
    ctx->pc = 0x43CEC8u;
label_43cec8:
    // 0x43cec8: 0x8f820d94  lw          $v0, 0xD94($gp)
    ctx->pc = 0x43cec8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3476)));
    // 0x43cecc: 0x8c420010  lw          $v0, 0x10($v0)
    ctx->pc = 0x43ceccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x43ced0: 0x4420003  bltzl       $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x43CED0u;
    {
        const bool branch_taken_0x43ced0 = (GPR_S32(ctx, 2) < 0);
        if (branch_taken_0x43ced0) {
            ctx->pc = 0x43CED4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x43CED0u;
            // 0x43ced4: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x43CEE0u;
            goto label_43cee0;
        }
    }
    ctx->pc = 0x43CED8u;
    // 0x43ced8: 0x1000004f  b           . + 4 + (0x4F << 2)
    ctx->pc = 0x43CED8u;
    {
        const bool branch_taken_0x43ced8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43CEDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43CED8u;
        // 0x43cedc: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43ced8) {
            ctx->pc = 0x43D018u;
            goto label_43d018;
        }
    }
    ctx->pc = 0x43CEE0u;
label_43cee0:
    // 0x43cee0: 0x1000004d  b           . + 4 + (0x4D << 2)
    ctx->pc = 0x43CEE0u;
    {
        const bool branch_taken_0x43cee0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43CEE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43CEE0u;
        // 0x43cee4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43cee0) {
            ctx->pc = 0x43D018u;
            goto label_43d018;
        }
    }
    ctx->pc = 0x43CEE8u;
label_43cee8:
    // 0x43cee8: 0xc10f508  jal         func_43D420
    ctx->pc = 0x43CEE8u;
    SET_GPR_U32(ctx, 31, 0x43CEF0u);
    ctx->pc = 0x43D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D420u, 0x43CEE8u, 0x43CEF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43CEF0u;
label_43cef0:
    // 0x43cef0: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x43CEF0u;
    {
        const bool branch_taken_0x43cef0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43CEF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43CEF0u;
        // 0x43cef4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43cef0) {
            ctx->pc = 0x43D018u;
            goto label_43d018;
        }
    }
    ctx->pc = 0x43CEF8u;
label_43cef8:
    // 0x43cef8: 0x8f840d94  lw          $a0, 0xD94($gp)
    ctx->pc = 0x43cef8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3476)));
    // 0x43cefc: 0x8c850004  lw          $a1, 0x4($a0)
    ctx->pc = 0x43cefcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x43cf00: 0x30a20002  andi        $v0, $a1, 0x2
    ctx->pc = 0x43cf00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)2);
    // 0x43cf04: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x43CF04u;
    {
        const bool branch_taken_0x43cf04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x43cf04) {
            ctx->pc = 0x43CF08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x43CF04u;
            // 0x43cf08: 0x8c82008c  lw          $v0, 0x8C($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 140)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x43CF28u;
            goto label_43cf28;
        }
    }
    ctx->pc = 0x43CF0Cu;
    // 0x43cf0c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x43cf0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x43cf10: 0x908300b4  lbu         $v1, 0xB4($a0)
    ctx->pc = 0x43cf10u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 180)));
    // 0x43cf14: 0x3442fffd  ori         $v0, $v0, 0xFFFD
    ctx->pc = 0x43cf14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65533);
    // 0x43cf18: 0xa21024  and         $v0, $a1, $v0
    ctx->pc = 0x43cf18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x43cf1c: 0xac820004  sw          $v0, 0x4($a0)
    ctx->pc = 0x43cf1cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
    // 0x43cf20: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x43CF20u;
    {
        const bool branch_taken_0x43cf20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43CF24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43CF20u;
        // 0x43cf24: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43cf20) {
            ctx->pc = 0x43D018u;
            goto label_43d018;
        }
    }
    ctx->pc = 0x43CF28u;
label_43cf28:
    // 0x43cf28: 0x4420001  bltzl       $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x43CF28u;
    {
        const bool branch_taken_0x43cf28 = (GPR_S32(ctx, 2) < 0);
        if (branch_taken_0x43cf28) {
            ctx->pc = 0x43CF2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x43CF28u;
            // 0x43cf2c: 0x21023  negu        $v0, $v0 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x43CF30u;
            goto label_43cf30;
        }
    }
    ctx->pc = 0x43CF30u;
label_43cf30:
    // 0x43cf30: 0x5c400007  bgtzl       $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x43CF30u;
    {
        const bool branch_taken_0x43cf30 = (GPR_S32(ctx, 2) > 0);
        if (branch_taken_0x43cf30) {
            ctx->pc = 0x43CF34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x43CF30u;
            // 0x43cf34: 0x908200b4  lbu         $v0, 0xB4($a0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 180)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x43CF50u;
            goto label_43cf50;
        }
    }
    ctx->pc = 0x43CF38u;
    // 0x43cf38: 0x8c820090  lw          $v0, 0x90($a0)
    ctx->pc = 0x43cf38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 144)));
    // 0x43cf3c: 0x4420001  bltzl       $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x43CF3Cu;
    {
        const bool branch_taken_0x43cf3c = (GPR_S32(ctx, 2) < 0);
        if (branch_taken_0x43cf3c) {
            ctx->pc = 0x43CF40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x43CF3Cu;
            // 0x43cf40: 0x21023  negu        $v0, $v0 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x43CF44u;
            goto label_43cf44;
        }
    }
    ctx->pc = 0x43CF44u;
label_43cf44:
    // 0x43cf44: 0x58400004  blezl       $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x43CF44u;
    {
        const bool branch_taken_0x43cf44 = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x43cf44) {
            ctx->pc = 0x43CF48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x43CF44u;
            // 0x43cf48: 0x808200b5  lb          $v0, 0xB5($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 181)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x43CF58u;
            goto label_43cf58;
        }
    }
    ctx->pc = 0x43CF4Cu;
    // 0x43cf4c: 0x908200b4  lbu         $v0, 0xB4($a0)
    ctx->pc = 0x43cf4cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 180)));
label_43cf50:
    // 0x43cf50: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x43CF50u;
    {
        const bool branch_taken_0x43cf50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43CF54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43CF50u;
        // 0x43cf54: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43cf50) {
            ctx->pc = 0x43D018u;
            goto label_43d018;
        }
    }
    ctx->pc = 0x43CF58u;
label_43cf58:
    // 0x43cf58: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x43CF58u;
    {
        const bool branch_taken_0x43cf58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x43CF5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43CF58u;
        // 0x43cf5c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43cf58) {
            ctx->pc = 0x43CF68u;
            goto label_43cf68;
        }
    }
    ctx->pc = 0x43CF60u;
    // 0x43cf60: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x43CF60u;
    {
        const bool branch_taken_0x43cf60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43CF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43CF60u;
        // 0x43cf64: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43cf60) {
            ctx->pc = 0x43D01Cu;
            goto label_43d01c;
        }
    }
    ctx->pc = 0x43CF68u;
label_43cf68:
    // 0x43cf68: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x43CF68u;
    {
        const bool branch_taken_0x43cf68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43CF6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43CF68u;
        // 0x43cf6c: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43cf68) {
            ctx->pc = 0x43D018u;
            goto label_43d018;
        }
    }
    ctx->pc = 0x43CF70u;
label_43cf70:
    // 0x43cf70: 0x8f820d94  lw          $v0, 0xD94($gp)
    ctx->pc = 0x43cf70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3476)));
    // 0x43cf74: 0x8c460084  lw          $a2, 0x84($v0)
    ctx->pc = 0x43cf74u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 132)));
    // 0x43cf78: 0x8c430088  lw          $v1, 0x88($v0)
    ctx->pc = 0x43cf78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 136)));
    // 0x43cf7c: 0x8c44008c  lw          $a0, 0x8C($v0)
    ctx->pc = 0x43cf7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 140)));
    // 0x43cf80: 0x8c450090  lw          $a1, 0x90($v0)
    ctx->pc = 0x43cf80u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 144)));
    // 0x43cf84: 0xc43021  addu        $a2, $a2, $a0
    ctx->pc = 0x43cf84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x43cf88: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x43cf88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x43cf8c: 0xac460084  sw          $a2, 0x84($v0)
    ctx->pc = 0x43cf8cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 132), GPR_U32(ctx, 6));
    // 0x43cf90: 0xac430088  sw          $v1, 0x88($v0)
    ctx->pc = 0x43cf90u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 136), GPR_U32(ctx, 3));
    // 0x43cf94: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x43cf94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x43cf98: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x43cf98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x43cf9c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x43cf9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x43cfa0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x43cfa0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x43cfa4: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x43cfa4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x43cfa8: 0xac860000  sw          $a2, 0x0($a0)
    ctx->pc = 0x43cfa8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 6));
    // 0x43cfac: 0x8f820d94  lw          $v0, 0xD94($gp)
    ctx->pc = 0x43cfacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3476)));
    // 0x43cfb0: 0x8c430088  lw          $v1, 0x88($v0)
    ctx->pc = 0x43cfb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 136)));
    // 0x43cfb4: 0xac830004  sw          $v1, 0x4($a0)
    ctx->pc = 0x43cfb4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 3));
    // 0x43cfb8: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x43cfb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x43cfbc: 0x8f850d94  lw          $a1, 0xD94($gp)
    ctx->pc = 0x43cfbcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3476)));
    // 0x43cfc0: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x43cfc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x43cfc4: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x43CFC4u;
    SET_GPR_U32(ctx, 31, 0x43CFCCu);
    ctx->pc = 0x43CFC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43CFC4u;
    // 0x43cfc8: 0x24a500b5  addiu       $a1, $a1, 0xB5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 181));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x43CFC4u, 0x43CFCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43CFCCu;
label_43cfcc:
    // 0x43cfcc: 0x8f830d94  lw          $v1, 0xD94($gp)
    ctx->pc = 0x43cfccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3476)));
    // 0x43cfd0: 0x806200b5  lb          $v0, 0xB5($v1)
    ctx->pc = 0x43cfd0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 181)));
    // 0x43cfd4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x43CFD4u;
    {
        const bool branch_taken_0x43cfd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x43CFD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43CFD4u;
        // 0x43cfd8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43cfd4) {
            ctx->pc = 0x43CFE4u;
            goto label_43cfe4;
        }
    }
    ctx->pc = 0x43CFDCu;
    // 0x43cfdc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x43CFDCu;
    {
        const bool branch_taken_0x43cfdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43CFE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43CFDCu;
        // 0x43cfe0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43cfdc) {
            ctx->pc = 0x43CFE8u;
            goto label_43cfe8;
        }
    }
    ctx->pc = 0x43CFE4u;
label_43cfe4:
    // 0x43cfe4: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x43cfe4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_43cfe8:
    // 0x43cfe8: 0x8f820d94  lw          $v0, 0xD94($gp)
    ctx->pc = 0x43cfe8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3476)));
    // 0x43cfec: 0xa04000b5  sb          $zero, 0xB5($v0)
    ctx->pc = 0x43cfecu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 181), (uint8_t)GPR_U32(ctx, 0));
    // 0x43cff0: 0xac40008c  sw          $zero, 0x8C($v0)
    ctx->pc = 0x43cff0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 140), GPR_U32(ctx, 0));
    // 0x43cff4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x43CFF4u;
    {
        const bool branch_taken_0x43cff4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43CFF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43CFF4u;
        // 0x43cff8: 0xac400090  sw          $zero, 0x90($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 144), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43cff4) {
            ctx->pc = 0x43D018u;
            goto label_43d018;
        }
    }
    ctx->pc = 0x43CFFCu;
label_43cffc:
    // 0x43cffc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x43cffcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43d000: 0xc10f53c  jal         func_43D4F0
    ctx->pc = 0x43D000u;
    SET_GPR_U32(ctx, 31, 0x43D008u);
    ctx->pc = 0x43D004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43D000u;
    // 0x43d004: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D4F0u, 0x43D000u, 0x43D008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43D008u;
label_43d008:
    // 0x43d008: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x43D008u;
    {
        const bool branch_taken_0x43d008 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43D00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43D008u;
        // 0x43d00c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43d008) {
            ctx->pc = 0x43D01Cu;
            goto label_43d01c;
        }
    }
    ctx->pc = 0x43D010u;
label_43d010:
    // 0x43d010: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x43D010u;
    {
        const bool branch_taken_0x43d010 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43D014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43D010u;
        // 0x43d014: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43d010) {
            ctx->pc = 0x43D01Cu;
            goto label_43d01c;
        }
    }
    ctx->pc = 0x43D018u;
label_43d018:
    // 0x43d018: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x43d018u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_43d01c:
    // 0x43d01c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x43d01cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x43d020: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x43d020u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x43d024: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x43d024u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x43d028: 0x3e00008  jr          $ra
    ctx->pc = 0x43D028u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43D02Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43D028u;
        // 0x43d02c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43D028u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43D030u;
}
