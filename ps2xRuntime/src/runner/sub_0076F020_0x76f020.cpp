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

// Function: sub_0076F020
// Address: 0x76f020 - 0x76f0d8
void sub_0076F020_0x76f020(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0076F020_0x76f020");
#endif

    switch (ctx->pc) {
        case 0x76f038u: goto label_76f038;
        case 0x76f04cu: goto label_76f04c;
        case 0x76f068u: goto label_76f068;
        case 0x76f078u: goto label_76f078;
        case 0x76f080u: goto label_76f080;
        case 0x76f088u: goto label_76f088;
        case 0x76f090u: goto label_76f090;
        case 0x76f0a8u: goto label_76f0a8;
        case 0x76f0b8u: goto label_76f0b8;
        default: break;
    }

    ctx->pc = 0x76f020u;

    // 0x76f020: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x76f020u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x76f024: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x76f024u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x76f028: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x76f028u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x76f02c: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x76f02cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x76f030: 0xc204892  jal         func_812248
    ctx->pc = 0x76F030u;
    SET_GPR_U32(ctx, 31, 0x76F038u);
    ctx->pc = 0x76F034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76F030u;
    // 0x76f034: 0x3610ffff  ori         $s0, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x812248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x812248u, 0x76F030u, 0x76F038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76F038u;
label_76f038:
    // 0x76f038: 0x8f84d288  lw          $a0, -0x2D78($gp)
    ctx->pc = 0x76f038u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294955656)));
    // 0x76f03c: 0x10900004  beq         $a0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x76F03Cu;
    {
        const bool branch_taken_0x76f03c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 16));
        if (branch_taken_0x76f03c) {
            ctx->pc = 0x76F050u;
            goto label_76f050;
        }
    }
    ctx->pc = 0x76F044u;
    // 0x76f044: 0xc1fd622  jal         func_7F5888
    ctx->pc = 0x76F044u;
    SET_GPR_U32(ctx, 31, 0x76F04Cu);
    ctx->pc = 0x7F5888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5888u, 0x76F044u, 0x76F04Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76F04Cu;
label_76f04c:
    // 0x76f04c: 0xaf90d288  sw          $s0, -0x2D78($gp)
    ctx->pc = 0x76f04cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294955656), GPR_U32(ctx, 16));
label_76f050:
    // 0x76f050: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x76f050u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x76f054: 0x8c84a9fc  lw          $a0, -0x5604($a0)
    ctx->pc = 0x76f054u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x90A9FCu));
    // 0x76f058: 0x10900005  beq         $a0, $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x76F058u;
    {
        const bool branch_taken_0x76f058 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 16));
        if (branch_taken_0x76f058) {
            ctx->pc = 0x76F070u;
            goto label_76f070;
        }
    }
    ctx->pc = 0x76F060u;
    // 0x76f060: 0xc1fd622  jal         func_7F5888
    ctx->pc = 0x76F060u;
    SET_GPR_U32(ctx, 31, 0x76F068u);
    ctx->pc = 0x7F5888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5888u, 0x76F060u, 0x76F068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76F068u;
label_76f068:
    // 0x76f068: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x76f068u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x76f06c: 0xac30a9fc  sw          $s0, -0x5604($at)
    ctx->pc = 0x76f06cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x90A9FCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x90A9FCu, _value); } while (0);
label_76f070:
    // 0x76f070: 0xc1dbb70  jal         func_76EDC0
    ctx->pc = 0x76F070u;
    SET_GPR_U32(ctx, 31, 0x76F078u);
    ctx->pc = 0x76F074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76F070u;
    // 0x76f074: 0x3c100094  lui         $s0, 0x94 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76EDC0u, 0x76F070u, 0x76F078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76F078u;
label_76f078:
    // 0x76f078: 0xc1dc224  jal         func_770890
    ctx->pc = 0x76F078u;
    SET_GPR_U32(ctx, 31, 0x76F080u);
    ctx->pc = 0x76F07Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76F078u;
    // 0x76f07c: 0x2610d528  addiu       $s0, $s0, -0x2AD8 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294956328));
    ctx->in_delay_slot = false;
    ctx->pc = 0x770890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x770890u, 0x76F078u, 0x76F080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76F080u;
label_76f080:
    // 0x76f080: 0xc1dadaa  jal         func_76B6A8
    ctx->pc = 0x76F080u;
    SET_GPR_U32(ctx, 31, 0x76F088u);
    ctx->pc = 0x76F084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76F080u;
    // 0x76f084: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76B6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76B6A8u, 0x76F080u, 0x76F088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76F088u;
label_76f088:
    // 0x76f088: 0xc1dadaa  jal         func_76B6A8
    ctx->pc = 0x76F088u;
    SET_GPR_U32(ctx, 31, 0x76F090u);
    ctx->pc = 0x76F08Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76F088u;
    // 0x76f08c: 0x26040020  addiu       $a0, $s0, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76B6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76B6A8u, 0x76F088u, 0x76F090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76F090u;
label_76f090:
    // 0x76f090: 0x8f84d294  lw          $a0, -0x2D6C($gp)
    ctx->pc = 0x76f090u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294955668)));
    // 0x76f094: 0x1080000a  beqz        $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x76F094u;
    {
        const bool branch_taken_0x76f094 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x76F098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76F094u;
        // 0x76f098: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76f094) {
            ctx->pc = 0x76F0C0u;
            goto label_76f0c0;
        }
    }
    ctx->pc = 0x76F09Cu;
    // 0x76f09c: 0x3c050077  lui         $a1, 0x77
    ctx->pc = 0x76f09cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)119 << 16));
    // 0x76f0a0: 0xc1fd222  jal         func_7F4888
    ctx->pc = 0x76F0A0u;
    SET_GPR_U32(ctx, 31, 0x76F0A8u);
    ctx->pc = 0x76F0A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76F0A0u;
    // 0x76f0a4: 0x24a5e7c8  addiu       $a1, $a1, -0x1838 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4888u, 0x76F0A0u, 0x76F0A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76F0A8u;
label_76f0a8:
    // 0x76f0a8: 0x3c050077  lui         $a1, 0x77
    ctx->pc = 0x76f0a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)119 << 16));
    // 0x76f0ac: 0x8f84d294  lw          $a0, -0x2D6C($gp)
    ctx->pc = 0x76f0acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294955668)));
    // 0x76f0b0: 0xc1fd222  jal         func_7F4888
    ctx->pc = 0x76F0B0u;
    SET_GPR_U32(ctx, 31, 0x76F0B8u);
    ctx->pc = 0x76F0B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76F0B0u;
    // 0x76f0b4: 0x24a5e830  addiu       $a1, $a1, -0x17D0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4888u, 0x76F0B0u, 0x76F0B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76F0B8u;
label_76f0b8:
    // 0x76f0b8: 0xaf80d294  sw          $zero, -0x2D6C($gp)
    ctx->pc = 0x76f0b8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294955668), GPR_U32(ctx, 0));
    // 0x76f0bc: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x76f0bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_76f0c0:
    // 0x76f0c0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x76f0c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x76f0c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x76f0c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x76f0c8: 0xaf82d2a4  sw          $v0, -0x2D5C($gp)
    ctx->pc = 0x76f0c8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294955684), GPR_U32(ctx, 2));
    // 0x76f0cc: 0x3e00008  jr          $ra
    ctx->pc = 0x76F0CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x76F0D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76F0CCu;
        // 0x76f0d0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x76F0CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x76F0D4u;
    // 0x76f0d4: 0x0  nop
    ctx->pc = 0x76f0d4u;
    // NOP
}
