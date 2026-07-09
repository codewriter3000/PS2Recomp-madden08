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

// Function: sub_00389FE8
// Address: 0x389fe8 - 0x38a0b8
void sub_00389FE8_0x389fe8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00389FE8_0x389fe8");
#endif

    switch (ctx->pc) {
        case 0x389fe8u: goto label_389fe8;
        case 0x389fecu: goto label_389fec;
        case 0x389ff0u: goto label_389ff0;
        case 0x389ff4u: goto label_389ff4;
        case 0x389ff8u: goto label_389ff8;
        case 0x389ffcu: goto label_389ffc;
        case 0x38a000u: goto label_38a000;
        case 0x38a004u: goto label_38a004;
        case 0x38a008u: goto label_38a008;
        case 0x38a00cu: goto label_38a00c;
        case 0x38a010u: goto label_38a010;
        case 0x38a014u: goto label_38a014;
        case 0x38a018u: goto label_38a018;
        case 0x38a01cu: goto label_38a01c;
        case 0x38a020u: goto label_38a020;
        case 0x38a024u: goto label_38a024;
        case 0x38a028u: goto label_38a028;
        case 0x38a02cu: goto label_38a02c;
        case 0x38a030u: goto label_38a030;
        case 0x38a034u: goto label_38a034;
        case 0x38a038u: goto label_38a038;
        case 0x38a03cu: goto label_38a03c;
        case 0x38a040u: goto label_38a040;
        case 0x38a044u: goto label_38a044;
        case 0x38a048u: goto label_38a048;
        case 0x38a04cu: goto label_38a04c;
        case 0x38a050u: goto label_38a050;
        case 0x38a054u: goto label_38a054;
        case 0x38a058u: goto label_38a058;
        case 0x38a05cu: goto label_38a05c;
        case 0x38a060u: goto label_38a060;
        case 0x38a064u: goto label_38a064;
        case 0x38a068u: goto label_38a068;
        case 0x38a06cu: goto label_38a06c;
        case 0x38a070u: goto label_38a070;
        case 0x38a074u: goto label_38a074;
        case 0x38a078u: goto label_38a078;
        case 0x38a07cu: goto label_38a07c;
        case 0x38a080u: goto label_38a080;
        case 0x38a084u: goto label_38a084;
        case 0x38a088u: goto label_38a088;
        case 0x38a08cu: goto label_38a08c;
        case 0x38a090u: goto label_38a090;
        case 0x38a094u: goto label_38a094;
        case 0x38a098u: goto label_38a098;
        case 0x38a09cu: goto label_38a09c;
        case 0x38a0a0u: goto label_38a0a0;
        case 0x38a0a4u: goto label_38a0a4;
        case 0x38a0a8u: goto label_38a0a8;
        case 0x38a0acu: goto label_38a0ac;
        case 0x38a0b0u: goto label_38a0b0;
        case 0x38a0b4u: goto label_38a0b4;
        default: break;
    }

    ctx->pc = 0x389fe8u;

label_389fe8:
    // 0x389fe8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x389fe8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_389fec:
    // 0x389fec: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x389fecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_389ff0:
    // 0x389ff0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x389ff0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_389ff4:
    // 0x389ff4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x389ff4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_389ff8:
    // 0x389ff8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x389ff8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_389ffc:
    // 0x389ffc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x389ffcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_38a000:
    // 0x38a000: 0x8e050068  lw          $a1, 0x68($s0)
    ctx->pc = 0x38a000u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 104)));
label_38a004:
    // 0x38a004: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x38a004u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_38a008:
    // 0x38a008: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x38a008u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_38a00c:
    // 0x38a00c: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x38a00cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_38a010:
    // 0x38a010: 0x40f809  jalr        $v0
label_38a014:
    if (ctx->pc == 0x38A014u) {
        ctx->pc = 0x38A014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A010u;
        // 0x38a014: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38A018u;
        goto label_38a018;
    }
    ctx->pc = 0x38A010u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38A018u);
        ctx->pc = 0x38A014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A010u;
        // 0x38a014: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38A010u, 0x38A018u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38A018u;
label_38a018:
    // 0x38a018: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x38a018u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_38a01c:
    // 0x38a01c: 0x50a00021  beql        $a1, $zero, . + 4 + (0x21 << 2)
label_38a020:
    if (ctx->pc == 0x38A020u) {
        ctx->pc = 0x38A020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A01Cu;
        // 0x38a020: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38A024u;
        goto label_38a024;
    }
    ctx->pc = 0x38A01Cu;
    {
        const bool branch_taken_0x38a01c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x38a01c) {
            ctx->pc = 0x38A020u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38A01Cu;
            // 0x38a020: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38A0A4u;
            goto label_38a0a4;
        }
    }
    ctx->pc = 0x38A024u;
label_38a024:
    // 0x38a024: 0x52200003  beql        $s1, $zero, . + 4 + (0x3 << 2)
label_38a028:
    if (ctx->pc == 0x38A028u) {
        ctx->pc = 0x38A028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A024u;
        // 0x38a028: 0x8ca30004  lw          $v1, 0x4($a1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38A02Cu;
        goto label_38a02c;
    }
    ctx->pc = 0x38A024u;
    {
        const bool branch_taken_0x38a024 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x38a024) {
            ctx->pc = 0x38A028u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38A024u;
            // 0x38a028: 0x8ca30004  lw          $v1, 0x4($a1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38A034u;
            goto label_38a034;
        }
    }
    ctx->pc = 0x38A02Cu;
label_38a02c:
    // 0x38a02c: 0x10000010  b           . + 4 + (0x10 << 2)
label_38a030:
    if (ctx->pc == 0x38A030u) {
        ctx->pc = 0x38A030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A02Cu;
        // 0x38a030: 0x8e100044  lw          $s0, 0x44($s0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38A034u;
        goto label_38a034;
    }
    ctx->pc = 0x38A02Cu;
    {
        const bool branch_taken_0x38a02c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38A030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A02Cu;
        // 0x38a030: 0x8e100044  lw          $s0, 0x44($s0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38a02c) {
            ctx->pc = 0x38A070u;
            goto label_38a070;
        }
    }
    ctx->pc = 0x38A034u;
label_38a034:
    // 0x38a034: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x38a034u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_38a038:
    // 0x38a038: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x38a038u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_38a03c:
    // 0x38a03c: 0x40f809  jalr        $v0
label_38a040:
    if (ctx->pc == 0x38A040u) {
        ctx->pc = 0x38A040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A03Cu;
        // 0x38a040: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38A044u;
        goto label_38a044;
    }
    ctx->pc = 0x38A03Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38A044u);
        ctx->pc = 0x38A040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A03Cu;
        // 0x38a040: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38A03Cu, 0x38A044u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38A044u;
label_38a044:
    // 0x38a044: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x38a044u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_38a048:
    // 0x38a048: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x38a048u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_38a04c:
    // 0x38a04c: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x38a04cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_38a050:
    // 0x38a050: 0xa0f809  jalr        $a1
label_38a054:
    if (ctx->pc == 0x38A054u) {
        ctx->pc = 0x38A054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A050u;
        // 0x38a054: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38A058u;
        goto label_38a058;
    }
    ctx->pc = 0x38A050u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x38A058u);
        ctx->pc = 0x38A054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A050u;
        // 0x38a054: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38A050u, 0x38A058u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38A058u;
label_38a058:
    // 0x38a058: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x38a058u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_38a05c:
    // 0x38a05c: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x38a05cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_38a060:
    // 0x38a060: 0x8c65001c  lw          $a1, 0x1C($v1)
    ctx->pc = 0x38a060u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_38a064:
    // 0x38a064: 0xa0f809  jalr        $a1
label_38a068:
    if (ctx->pc == 0x38A068u) {
        ctx->pc = 0x38A068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A064u;
        // 0x38a068: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38A06Cu;
        goto label_38a06c;
    }
    ctx->pc = 0x38A064u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x38A06Cu);
        ctx->pc = 0x38A068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A064u;
        // 0x38a068: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38A064u, 0x38A06Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38A06Cu;
label_38a06c:
    // 0x38a06c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x38a06cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_38a070:
    // 0x38a070: 0x8f852fa0  lw          $a1, 0x2FA0($gp)
    ctx->pc = 0x38a070u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 12192)));
label_38a074:
    // 0x38a074: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x38a074u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_38a078:
    // 0x38a078: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x38a078u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_38a07c:
    // 0x38a07c: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x38a07cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_38a080:
    // 0x38a080: 0x40f809  jalr        $v0
label_38a084:
    if (ctx->pc == 0x38A084u) {
        ctx->pc = 0x38A084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A080u;
        // 0x38a084: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38A088u;
        goto label_38a088;
    }
    ctx->pc = 0x38A080u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38A088u);
        ctx->pc = 0x38A084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A080u;
        // 0x38a084: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38A080u, 0x38A088u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38A088u;
label_38a088:
    // 0x38a088: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x38a088u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_38a08c:
    // 0x38a08c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x38a08cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_38a090:
    // 0x38a090: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x38a090u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_38a094:
    // 0x38a094: 0x8c66000c  lw          $a2, 0xC($v1)
    ctx->pc = 0x38a094u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_38a098:
    // 0x38a098: 0xc0f809  jalr        $a2
label_38a09c:
    if (ctx->pc == 0x38A09Cu) {
        ctx->pc = 0x38A09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A098u;
        // 0x38a09c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38A0A0u;
        goto label_38a0a0;
    }
    ctx->pc = 0x38A098u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x38A0A0u);
        ctx->pc = 0x38A09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A098u;
        // 0x38a09c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38A098u, 0x38A0A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38A0A0u;
label_38a0a0:
    // 0x38a0a0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x38a0a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_38a0a4:
    // 0x38a0a4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x38a0a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_38a0a8:
    // 0x38a0a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38a0a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38a0ac:
    // 0x38a0ac: 0x3e00008  jr          $ra
label_38a0b0:
    if (ctx->pc == 0x38A0B0u) {
        ctx->pc = 0x38A0B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A0ACu;
        // 0x38a0b0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38A0B4u;
        goto label_38a0b4;
    }
    ctx->pc = 0x38A0ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38A0B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A0ACu;
        // 0x38a0b0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38A0ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38A0B4u;
label_38a0b4:
    // 0x38a0b4: 0x0  nop
    ctx->pc = 0x38a0b4u;
    // NOP
}
