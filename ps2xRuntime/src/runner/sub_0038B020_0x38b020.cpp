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

// Function: sub_0038B020
// Address: 0x38b020 - 0x38b170
void sub_0038B020_0x38b020(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0038B020_0x38b020");
#endif

    switch (ctx->pc) {
        case 0x38b020u: goto label_38b020;
        case 0x38b024u: goto label_38b024;
        case 0x38b028u: goto label_38b028;
        case 0x38b02cu: goto label_38b02c;
        case 0x38b030u: goto label_38b030;
        case 0x38b034u: goto label_38b034;
        case 0x38b038u: goto label_38b038;
        case 0x38b03cu: goto label_38b03c;
        case 0x38b040u: goto label_38b040;
        case 0x38b044u: goto label_38b044;
        case 0x38b048u: goto label_38b048;
        case 0x38b04cu: goto label_38b04c;
        case 0x38b050u: goto label_38b050;
        case 0x38b054u: goto label_38b054;
        case 0x38b058u: goto label_38b058;
        case 0x38b05cu: goto label_38b05c;
        case 0x38b060u: goto label_38b060;
        case 0x38b064u: goto label_38b064;
        case 0x38b068u: goto label_38b068;
        case 0x38b06cu: goto label_38b06c;
        case 0x38b070u: goto label_38b070;
        case 0x38b074u: goto label_38b074;
        case 0x38b078u: goto label_38b078;
        case 0x38b07cu: goto label_38b07c;
        case 0x38b080u: goto label_38b080;
        case 0x38b084u: goto label_38b084;
        case 0x38b088u: goto label_38b088;
        case 0x38b08cu: goto label_38b08c;
        case 0x38b090u: goto label_38b090;
        case 0x38b094u: goto label_38b094;
        case 0x38b098u: goto label_38b098;
        case 0x38b09cu: goto label_38b09c;
        case 0x38b0a0u: goto label_38b0a0;
        case 0x38b0a4u: goto label_38b0a4;
        case 0x38b0a8u: goto label_38b0a8;
        case 0x38b0acu: goto label_38b0ac;
        case 0x38b0b0u: goto label_38b0b0;
        case 0x38b0b4u: goto label_38b0b4;
        case 0x38b0b8u: goto label_38b0b8;
        case 0x38b0bcu: goto label_38b0bc;
        case 0x38b0c0u: goto label_38b0c0;
        case 0x38b0c4u: goto label_38b0c4;
        case 0x38b0c8u: goto label_38b0c8;
        case 0x38b0ccu: goto label_38b0cc;
        case 0x38b0d0u: goto label_38b0d0;
        case 0x38b0d4u: goto label_38b0d4;
        case 0x38b0d8u: goto label_38b0d8;
        case 0x38b0dcu: goto label_38b0dc;
        case 0x38b0e0u: goto label_38b0e0;
        case 0x38b0e4u: goto label_38b0e4;
        case 0x38b0e8u: goto label_38b0e8;
        case 0x38b0ecu: goto label_38b0ec;
        case 0x38b0f0u: goto label_38b0f0;
        case 0x38b0f4u: goto label_38b0f4;
        case 0x38b0f8u: goto label_38b0f8;
        case 0x38b0fcu: goto label_38b0fc;
        case 0x38b100u: goto label_38b100;
        case 0x38b104u: goto label_38b104;
        case 0x38b108u: goto label_38b108;
        case 0x38b10cu: goto label_38b10c;
        case 0x38b110u: goto label_38b110;
        case 0x38b114u: goto label_38b114;
        case 0x38b118u: goto label_38b118;
        case 0x38b11cu: goto label_38b11c;
        case 0x38b120u: goto label_38b120;
        case 0x38b124u: goto label_38b124;
        case 0x38b128u: goto label_38b128;
        case 0x38b12cu: goto label_38b12c;
        case 0x38b130u: goto label_38b130;
        case 0x38b134u: goto label_38b134;
        case 0x38b138u: goto label_38b138;
        case 0x38b13cu: goto label_38b13c;
        case 0x38b140u: goto label_38b140;
        case 0x38b144u: goto label_38b144;
        case 0x38b148u: goto label_38b148;
        case 0x38b14cu: goto label_38b14c;
        case 0x38b150u: goto label_38b150;
        case 0x38b154u: goto label_38b154;
        case 0x38b158u: goto label_38b158;
        case 0x38b15cu: goto label_38b15c;
        case 0x38b160u: goto label_38b160;
        case 0x38b164u: goto label_38b164;
        case 0x38b168u: goto label_38b168;
        case 0x38b16cu: goto label_38b16c;
        default: break;
    }

    ctx->pc = 0x38b020u;

label_38b020:
    // 0x38b020: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x38b020u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_38b024:
    // 0x38b024: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x38b024u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_38b028:
    // 0x38b028: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38b028u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38b02c:
    // 0x38b02c: 0xc115ad6  jal         func_456B58
label_38b030:
    if (ctx->pc == 0x38B030u) {
        ctx->pc = 0x38B030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B02Cu;
        // 0x38b030: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38B034u;
        goto label_38b034;
    }
    ctx->pc = 0x38B02Cu;
    SET_GPR_U32(ctx, 31, 0x38B034u);
    ctx->pc = 0x38B030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38B02Cu;
    // 0x38b030: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x38B02Cu, 0x38B034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38B034u;
label_38b034:
    // 0x38b034: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x38b034u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_38b038:
    // 0x38b038: 0x84640098  lh          $a0, 0x98($v1)
    ctx->pc = 0x38b038u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 152)));
label_38b03c:
    // 0x38b03c: 0x8c65009c  lw          $a1, 0x9C($v1)
    ctx->pc = 0x38b03cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 156)));
label_38b040:
    // 0x38b040: 0xa0f809  jalr        $a1
label_38b044:
    if (ctx->pc == 0x38B044u) {
        ctx->pc = 0x38B044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B040u;
        // 0x38b044: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38B048u;
        goto label_38b048;
    }
    ctx->pc = 0x38B040u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x38B048u);
        ctx->pc = 0x38B044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B040u;
        // 0x38b044: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38B040u, 0x38B048u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38B048u;
label_38b048:
    // 0x38b048: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x38b048u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_38b04c:
    // 0x38b04c: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x38b04cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_38b050:
    // 0x38b050: 0x8c65001c  lw          $a1, 0x1C($v1)
    ctx->pc = 0x38b050u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_38b054:
    // 0x38b054: 0xa0f809  jalr        $a1
label_38b058:
    if (ctx->pc == 0x38B058u) {
        ctx->pc = 0x38B058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B054u;
        // 0x38b058: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38B05Cu;
        goto label_38b05c;
    }
    ctx->pc = 0x38B054u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x38B05Cu);
        ctx->pc = 0x38B058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B054u;
        // 0x38b058: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38B054u, 0x38B05Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38B05Cu;
label_38b05c:
    // 0x38b05c: 0x8e050028  lw          $a1, 0x28($s0)
    ctx->pc = 0x38b05cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_38b060:
    // 0x38b060: 0xc116efa  jal         func_45BBE8
label_38b064:
    if (ctx->pc == 0x38B064u) {
        ctx->pc = 0x38B064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B060u;
        // 0x38b064: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38B068u;
        goto label_38b068;
    }
    ctx->pc = 0x38B060u;
    SET_GPR_U32(ctx, 31, 0x38B068u);
    ctx->pc = 0x38B064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38B060u;
    // 0x38b064: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x38B060u, 0x38B068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38B068u;
label_38b068:
    // 0x38b068: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x38b068u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_38b06c:
    // 0x38b06c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38b06cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38b070:
    // 0x38b070: 0x3e00008  jr          $ra
label_38b074:
    if (ctx->pc == 0x38B074u) {
        ctx->pc = 0x38B074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B070u;
        // 0x38b074: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38B078u;
        goto label_38b078;
    }
    ctx->pc = 0x38B070u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38B074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B070u;
        // 0x38b074: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38B070u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38B078u;
label_38b078:
    // 0x38b078: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x38b078u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_38b07c:
    // 0x38b07c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x38b07cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_38b080:
    // 0x38b080: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x38b080u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_38b084:
    // 0x38b084: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x38b084u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_38b088:
    // 0x38b088: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x38b088u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_38b08c:
    // 0x38b08c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x38b08cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_38b090:
    // 0x38b090: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x38b090u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_38b094:
    // 0x38b094: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38b094u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38b098:
    // 0x38b098: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x38b098u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_38b09c:
    // 0x38b09c: 0xc115d5a  jal         func_457568
label_38b0a0:
    if (ctx->pc == 0x38B0A0u) {
        ctx->pc = 0x38B0A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B09Cu;
        // 0x38b0a0: 0x8e040024  lw          $a0, 0x24($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38B0A4u;
        goto label_38b0a4;
    }
    ctx->pc = 0x38B09Cu;
    SET_GPR_U32(ctx, 31, 0x38B0A4u);
    ctx->pc = 0x38B0A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38B09Cu;
    // 0x38b0a0: 0x8e040024  lw          $a0, 0x24($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x38B09Cu, 0x38B0A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38B0A4u;
label_38b0a4:
    // 0x38b0a4: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x38b0a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_38b0a8:
    // 0x38b0a8: 0x1222000d  beq         $s1, $v0, . + 4 + (0xD << 2)
label_38b0ac:
    if (ctx->pc == 0x38B0ACu) {
        ctx->pc = 0x38B0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B0A8u;
        // 0x38b0ac: 0xae000024  sw          $zero, 0x24($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38B0B0u;
        goto label_38b0b0;
    }
    ctx->pc = 0x38B0A8u;
    {
        const bool branch_taken_0x38b0a8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x38B0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B0A8u;
        // 0x38b0ac: 0xae000024  sw          $zero, 0x24($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38b0a8) {
            ctx->pc = 0x38B0E0u;
            goto label_38b0e0;
        }
    }
    ctx->pc = 0x38B0B0u;
label_38b0b0:
    // 0x38b0b0: 0x2a220007  slti        $v0, $s1, 0x7
    ctx->pc = 0x38b0b0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)7) ? 1 : 0);
label_38b0b4:
    // 0x38b0b4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_38b0b8:
    if (ctx->pc == 0x38B0B8u) {
        ctx->pc = 0x38B0B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B0B4u;
        // 0x38b0b8: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38B0BCu;
        goto label_38b0bc;
    }
    ctx->pc = 0x38B0B4u;
    {
        const bool branch_taken_0x38b0b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x38B0B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B0B4u;
        // 0x38b0b8: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38b0b4) {
            ctx->pc = 0x38B0CCu;
            goto label_38b0cc;
        }
    }
    ctx->pc = 0x38B0BCu;
label_38b0bc:
    // 0x38b0bc: 0x12220015  beq         $s1, $v0, . + 4 + (0x15 << 2)
label_38b0c0:
    if (ctx->pc == 0x38B0C0u) {
        ctx->pc = 0x38B0C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B0BCu;
        // 0x38b0c0: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38B0C4u;
        goto label_38b0c4;
    }
    ctx->pc = 0x38B0BCu;
    {
        const bool branch_taken_0x38b0bc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x38B0C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B0BCu;
        // 0x38b0c0: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38b0bc) {
            ctx->pc = 0x38B114u;
            goto label_38b114;
        }
    }
    ctx->pc = 0x38B0C4u;
label_38b0c4:
    // 0x38b0c4: 0x1000001f  b           . + 4 + (0x1F << 2)
label_38b0c8:
    if (ctx->pc == 0x38B0C8u) {
        ctx->pc = 0x38B0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B0C4u;
        // 0x38b0c8: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38B0CCu;
        goto label_38b0cc;
    }
    ctx->pc = 0x38B0C4u;
    {
        const bool branch_taken_0x38b0c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38B0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B0C4u;
        // 0x38b0c8: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38b0c4) {
            ctx->pc = 0x38B144u;
            goto label_38b144;
        }
    }
    ctx->pc = 0x38B0CCu;
label_38b0cc:
    // 0x38b0cc: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x38b0ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_38b0d0:
    // 0x38b0d0: 0x12220014  beq         $s1, $v0, . + 4 + (0x14 << 2)
label_38b0d4:
    if (ctx->pc == 0x38B0D4u) {
        ctx->pc = 0x38B0D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B0D0u;
        // 0x38b0d4: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38B0D8u;
        goto label_38b0d8;
    }
    ctx->pc = 0x38B0D0u;
    {
        const bool branch_taken_0x38b0d0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x38B0D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B0D0u;
        // 0x38b0d4: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38b0d0) {
            ctx->pc = 0x38B124u;
            goto label_38b124;
        }
    }
    ctx->pc = 0x38B0D8u;
label_38b0d8:
    // 0x38b0d8: 0x1000001b  b           . + 4 + (0x1B << 2)
label_38b0dc:
    if (ctx->pc == 0x38B0DCu) {
        ctx->pc = 0x38B0DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B0D8u;
        // 0x38b0dc: 0x3c060091  lui         $a2, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38B0E0u;
        goto label_38b0e0;
    }
    ctx->pc = 0x38B0D8u;
    {
        const bool branch_taken_0x38b0d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38B0DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B0D8u;
        // 0x38b0dc: 0x3c060091  lui         $a2, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38b0d8) {
            ctx->pc = 0x38B148u;
            goto label_38b148;
        }
    }
    ctx->pc = 0x38B0E0u;
label_38b0e0:
    // 0x38b0e0: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x38b0e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_38b0e4:
    // 0x38b0e4: 0xc115d5a  jal         func_457568
label_38b0e8:
    if (ctx->pc == 0x38B0E8u) {
        ctx->pc = 0x38B0E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B0E4u;
        // 0x38b0e8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38B0ECu;
        goto label_38b0ec;
    }
    ctx->pc = 0x38B0E4u;
    SET_GPR_U32(ctx, 31, 0x38B0ECu);
    ctx->pc = 0x38B0E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38B0E4u;
    // 0x38b0e8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x38B0E4u, 0x38B0ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38B0ECu;
label_38b0ec:
    // 0x38b0ec: 0xae120020  sw          $s2, 0x20($s0)
    ctx->pc = 0x38b0ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 18));
label_38b0f0:
    // 0x38b0f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x38b0f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_38b0f4:
    // 0x38b0f4: 0xae00002c  sw          $zero, 0x2C($s0)
    ctx->pc = 0x38b0f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
label_38b0f8:
    // 0x38b0f8: 0xc0e2ea0  jal         func_38BA80
label_38b0fc:
    if (ctx->pc == 0x38B0FCu) {
        ctx->pc = 0x38B0FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B0F8u;
        // 0x38b0fc: 0xae000030  sw          $zero, 0x30($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38B100u;
        goto label_38b100;
    }
    ctx->pc = 0x38B0F8u;
    SET_GPR_U32(ctx, 31, 0x38B100u);
    ctx->pc = 0x38B0FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38B0F8u;
    // 0x38b0fc: 0xae000030  sw          $zero, 0x30($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38BA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38BA80u, 0x38B0F8u, 0x38B100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38B100u;
label_38b100:
    // 0x38b100: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x38b100u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_38b104:
    // 0x38b104: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x38b104u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_38b108:
    // 0x38b108: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x38b108u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_38b10c:
    // 0x38b10c: 0x10000009  b           . + 4 + (0x9 << 2)
label_38b110:
    if (ctx->pc == 0x38B110u) {
        ctx->pc = 0x38B110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B10Cu;
        // 0x38b110: 0x24a50b80  addiu       $a1, $a1, 0xB80 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2944));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38B114u;
        goto label_38b114;
    }
    ctx->pc = 0x38B10Cu;
    {
        const bool branch_taken_0x38b10c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38B110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B10Cu;
        // 0x38b110: 0x24a50b80  addiu       $a1, $a1, 0xB80 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2944));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38b10c) {
            ctx->pc = 0x38B134u;
            goto label_38b134;
        }
    }
    ctx->pc = 0x38B114u;
label_38b114:
    // 0x38b114: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x38b114u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_38b118:
    // 0x38b118: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x38b118u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_38b11c:
    // 0x38b11c: 0x10000005  b           . + 4 + (0x5 << 2)
label_38b120:
    if (ctx->pc == 0x38B120u) {
        ctx->pc = 0x38B120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B11Cu;
        // 0x38b120: 0x24a50b90  addiu       $a1, $a1, 0xB90 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2960));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38B124u;
        goto label_38b124;
    }
    ctx->pc = 0x38B11Cu;
    {
        const bool branch_taken_0x38b11c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38B120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B11Cu;
        // 0x38b120: 0x24a50b90  addiu       $a1, $a1, 0xB90 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2960));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38b11c) {
            ctx->pc = 0x38B134u;
            goto label_38b134;
        }
    }
    ctx->pc = 0x38B124u;
label_38b124:
    // 0x38b124: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x38b124u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_38b128:
    // 0x38b128: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x38b128u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_38b12c:
    // 0x38b12c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x38b12cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_38b130:
    // 0x38b130: 0x24a50ba8  addiu       $a1, $a1, 0xBA8
    ctx->pc = 0x38b130u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2984));
label_38b134:
    // 0x38b134: 0xc0e3cea  jal         func_38F3A8
label_38b138:
    if (ctx->pc == 0x38B138u) {
        ctx->pc = 0x38B138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B134u;
        // 0x38b138: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38B13Cu;
        goto label_38b13c;
    }
    ctx->pc = 0x38B134u;
    SET_GPR_U32(ctx, 31, 0x38B13Cu);
    ctx->pc = 0x38B138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38B134u;
    // 0x38b138: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x38B134u, 0x38B13Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38B13Cu;
label_38b13c:
    // 0x38b13c: 0x10000007  b           . + 4 + (0x7 << 2)
label_38b140:
    if (ctx->pc == 0x38B140u) {
        ctx->pc = 0x38B140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B13Cu;
        // 0x38b140: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38B144u;
        goto label_38b144;
    }
    ctx->pc = 0x38B13Cu;
    {
        const bool branch_taken_0x38b13c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38B140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B13Cu;
        // 0x38b140: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38b13c) {
            ctx->pc = 0x38B15Cu;
            goto label_38b15c;
        }
    }
    ctx->pc = 0x38B144u;
label_38b144:
    // 0x38b144: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x38b144u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_38b148:
    // 0x38b148: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x38b148u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_38b14c:
    // 0x38b14c: 0x24a50bb8  addiu       $a1, $a1, 0xBB8
    ctx->pc = 0x38b14cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3000));
label_38b150:
    // 0x38b150: 0xc0e3cea  jal         func_38F3A8
label_38b154:
    if (ctx->pc == 0x38B154u) {
        ctx->pc = 0x38B154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B150u;
        // 0x38b154: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38B158u;
        goto label_38b158;
    }
    ctx->pc = 0x38B150u;
    SET_GPR_U32(ctx, 31, 0x38B158u);
    ctx->pc = 0x38B154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38B150u;
    // 0x38b154: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x38B150u, 0x38B158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38B158u;
label_38b158:
    // 0x38b158: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x38b158u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_38b15c:
    // 0x38b15c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x38b15cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_38b160:
    // 0x38b160: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x38b160u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_38b164:
    // 0x38b164: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38b164u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38b168:
    // 0x38b168: 0x3e00008  jr          $ra
label_38b16c:
    if (ctx->pc == 0x38B16Cu) {
        ctx->pc = 0x38B16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B168u;
        // 0x38b16c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38B170u;
        goto label_fallthrough_0x38b168;
    }
    ctx->pc = 0x38B168u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38B16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B168u;
        // 0x38b16c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38B168u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x38b168:
    ctx->pc = 0x38B170u;
}
