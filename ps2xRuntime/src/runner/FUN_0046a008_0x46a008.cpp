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

// Function: FUN_0046a008
// Address: 0x46a008 - 0x46a0bc
void FUN_0046a008_0x46a008(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0046a008_0x46a008");
#endif

    switch (ctx->pc) {
        case 0x46a008u: goto label_46a008;
        case 0x46a00cu: goto label_46a00c;
        case 0x46a010u: goto label_46a010;
        case 0x46a014u: goto label_46a014;
        case 0x46a018u: goto label_46a018;
        case 0x46a01cu: goto label_46a01c;
        case 0x46a020u: goto label_46a020;
        case 0x46a024u: goto label_46a024;
        case 0x46a028u: goto label_46a028;
        case 0x46a02cu: goto label_46a02c;
        case 0x46a030u: goto label_46a030;
        case 0x46a034u: goto label_46a034;
        case 0x46a038u: goto label_46a038;
        case 0x46a03cu: goto label_46a03c;
        case 0x46a040u: goto label_46a040;
        case 0x46a044u: goto label_46a044;
        case 0x46a048u: goto label_46a048;
        case 0x46a04cu: goto label_46a04c;
        case 0x46a050u: goto label_46a050;
        case 0x46a054u: goto label_46a054;
        case 0x46a058u: goto label_46a058;
        case 0x46a05cu: goto label_46a05c;
        case 0x46a060u: goto label_46a060;
        case 0x46a064u: goto label_46a064;
        case 0x46a068u: goto label_46a068;
        case 0x46a06cu: goto label_46a06c;
        case 0x46a070u: goto label_46a070;
        case 0x46a074u: goto label_46a074;
        case 0x46a078u: goto label_46a078;
        case 0x46a07cu: goto label_46a07c;
        case 0x46a080u: goto label_46a080;
        case 0x46a084u: goto label_46a084;
        case 0x46a088u: goto label_46a088;
        case 0x46a08cu: goto label_46a08c;
        case 0x46a090u: goto label_46a090;
        case 0x46a094u: goto label_46a094;
        case 0x46a098u: goto label_46a098;
        case 0x46a09cu: goto label_46a09c;
        case 0x46a0a0u: goto label_46a0a0;
        case 0x46a0a4u: goto label_46a0a4;
        case 0x46a0a8u: goto label_46a0a8;
        case 0x46a0acu: goto label_46a0ac;
        case 0x46a0b0u: goto label_46a0b0;
        case 0x46a0b4u: goto label_46a0b4;
        case 0x46a0b8u: goto label_46a0b8;
        default: break;
    }

    ctx->pc = 0x46a008u;

label_46a008:
    // 0x46a008: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x46a008u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_46a00c:
    // 0x46a00c: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x46a00cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_46a010:
    // 0x46a010: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x46a010u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_46a014:
    // 0x46a014: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x46a014u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_46a018:
    // 0x46a018: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x46a018u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_46a01c:
    // 0x46a01c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x46a01cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_46a020:
    // 0x46a020: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x46a020u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_46a024:
    // 0x46a024: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x46a024u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_46a028:
    // 0x46a028: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x46a028u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_46a02c:
    // 0x46a02c: 0x8c430028  lw          $v1, 0x28($v0)
    ctx->pc = 0x46a02cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
label_46a030:
    // 0x46a030: 0x8c640028  lw          $a0, 0x28($v1)
    ctx->pc = 0x46a030u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
label_46a034:
    // 0x46a034: 0x24940008  addiu       $s4, $a0, 0x8
    ctx->pc = 0x46a034u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_46a038:
    // 0x46a038: 0x8e93000c  lw          $s3, 0xC($s4)
    ctx->pc = 0x46a038u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
label_46a03c:
    // 0x46a03c: 0x12600017  beqz        $s3, . + 4 + (0x17 << 2)
label_46a040:
    if (ctx->pc == 0x46A040u) {
        ctx->pc = 0x46A040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46A03Cu;
        // 0x46a040: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46A044u;
        goto label_46a044;
    }
    ctx->pc = 0x46A03Cu;
    {
        const bool branch_taken_0x46a03c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x46A040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46A03Cu;
        // 0x46a040: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46a03c) {
            ctx->pc = 0x46A09Cu;
            goto label_46a09c;
        }
    }
    ctx->pc = 0x46A044u;
label_46a044:
    // 0x46a044: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x46a044u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_46a048:
    // 0x46a048: 0xc117016  jal         func_45C058
label_46a04c:
    if (ctx->pc == 0x46A04Cu) {
        ctx->pc = 0x46A04Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46A048u;
        // 0x46a04c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46A050u;
        goto label_46a050;
    }
    ctx->pc = 0x46A048u;
    SET_GPR_U32(ctx, 31, 0x46A050u);
    ctx->pc = 0x46A04Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46A048u;
    // 0x46a04c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C058u, 0x46A048u, 0x46A050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46A050u;
label_46a050:
    // 0x46a050: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x46a050u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_46a054:
    // 0x46a054: 0x8c510000  lw          $s1, 0x0($v0)
    ctx->pc = 0x46a054u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_46a058:
    // 0x46a058: 0x8e300000  lw          $s0, 0x0($s1)
    ctx->pc = 0x46a058u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_46a05c:
    // 0x46a05c: 0x86020040  lh          $v0, 0x40($s0)
    ctx->pc = 0x46a05cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 64)));
label_46a060:
    // 0x46a060: 0x26100040  addiu       $s0, $s0, 0x40
    ctx->pc = 0x46a060u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
label_46a064:
    // 0x46a064: 0xc115ad6  jal         func_456B58
label_46a068:
    if (ctx->pc == 0x46A068u) {
        ctx->pc = 0x46A068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46A064u;
        // 0x46a068: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46A06Cu;
        goto label_46a06c;
    }
    ctx->pc = 0x46A064u;
    SET_GPR_U32(ctx, 31, 0x46A06Cu);
    ctx->pc = 0x46A068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46A064u;
    // 0x46a068: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x46A064u, 0x46A06Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46A06Cu;
label_46a06c:
    // 0x46a06c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x46a06cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_46a070:
    // 0x46a070: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x46a070u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_46a074:
    // 0x46a074: 0x8c65004c  lw          $a1, 0x4C($v1)
    ctx->pc = 0x46a074u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_46a078:
    // 0x46a078: 0xa0f809  jalr        $a1
label_46a07c:
    if (ctx->pc == 0x46A07Cu) {
        ctx->pc = 0x46A07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46A078u;
        // 0x46a07c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46A080u;
        goto label_46a080;
    }
    ctx->pc = 0x46A078u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x46A080u);
        ctx->pc = 0x46A07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46A078u;
        // 0x46a07c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46A078u, 0x46A080u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x46A080u;
label_46a080:
    // 0x46a080: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x46a080u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_46a084:
    // 0x46a084: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x46a084u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_46a088:
    // 0x46a088: 0x60f809  jalr        $v1
label_46a08c:
    if (ctx->pc == 0x46A08Cu) {
        ctx->pc = 0x46A08Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46A088u;
        // 0x46a08c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46A090u;
        goto label_46a090;
    }
    ctx->pc = 0x46A088u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x46A090u);
        ctx->pc = 0x46A08Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46A088u;
        // 0x46a08c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46A088u, 0x46A090u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x46A090u;
label_46a090:
    // 0x46a090: 0x253102b  sltu        $v0, $s2, $s3
    ctx->pc = 0x46a090u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
label_46a094:
    // 0x46a094: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
label_46a098:
    if (ctx->pc == 0x46A098u) {
        ctx->pc = 0x46A098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46A094u;
        // 0x46a098: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46A09Cu;
        goto label_46a09c;
    }
    ctx->pc = 0x46A094u;
    {
        const bool branch_taken_0x46a094 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x46A098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46A094u;
        // 0x46a098: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46a094) {
            ctx->pc = 0x46A048u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_46a048;
        }
    }
    ctx->pc = 0x46A09Cu;
label_46a09c:
    // 0x46a09c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x46a09cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_46a0a0:
    // 0x46a0a0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x46a0a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_46a0a4:
    // 0x46a0a4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x46a0a4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_46a0a8:
    // 0x46a0a8: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x46a0a8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_46a0ac:
    // 0x46a0ac: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x46a0acu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_46a0b0:
    // 0x46a0b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x46a0b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_46a0b4:
    // 0x46a0b4: 0x3e00008  jr          $ra
label_46a0b8:
    if (ctx->pc == 0x46A0B8u) {
        ctx->pc = 0x46A0B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46A0B4u;
        // 0x46a0b8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46A0BCu;
        goto label_fallthrough_0x46a0b4;
    }
    ctx->pc = 0x46A0B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46A0B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46A0B4u;
        // 0x46a0b8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46A0B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x46a0b4:
    ctx->pc = 0x46A0BCu;
}
