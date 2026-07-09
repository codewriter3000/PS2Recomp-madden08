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

// Function: FUN_0037cff0
// Address: 0x37cff0 - 0x37d088
void FUN_0037cff0_0x37cff0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0037cff0_0x37cff0");
#endif

    switch (ctx->pc) {
        case 0x37cff0u: goto label_37cff0;
        case 0x37cff4u: goto label_37cff4;
        case 0x37cff8u: goto label_37cff8;
        case 0x37cffcu: goto label_37cffc;
        case 0x37d000u: goto label_37d000;
        case 0x37d004u: goto label_37d004;
        case 0x37d008u: goto label_37d008;
        case 0x37d00cu: goto label_37d00c;
        case 0x37d010u: goto label_37d010;
        case 0x37d014u: goto label_37d014;
        case 0x37d018u: goto label_37d018;
        case 0x37d01cu: goto label_37d01c;
        case 0x37d020u: goto label_37d020;
        case 0x37d024u: goto label_37d024;
        case 0x37d028u: goto label_37d028;
        case 0x37d02cu: goto label_37d02c;
        case 0x37d030u: goto label_37d030;
        case 0x37d034u: goto label_37d034;
        case 0x37d038u: goto label_37d038;
        case 0x37d03cu: goto label_37d03c;
        case 0x37d040u: goto label_37d040;
        case 0x37d044u: goto label_37d044;
        case 0x37d048u: goto label_37d048;
        case 0x37d04cu: goto label_37d04c;
        case 0x37d050u: goto label_37d050;
        case 0x37d054u: goto label_37d054;
        case 0x37d058u: goto label_37d058;
        case 0x37d05cu: goto label_37d05c;
        case 0x37d060u: goto label_37d060;
        case 0x37d064u: goto label_37d064;
        case 0x37d068u: goto label_37d068;
        case 0x37d06cu: goto label_37d06c;
        case 0x37d070u: goto label_37d070;
        case 0x37d074u: goto label_37d074;
        case 0x37d078u: goto label_37d078;
        case 0x37d07cu: goto label_37d07c;
        case 0x37d080u: goto label_37d080;
        case 0x37d084u: goto label_37d084;
        default: break;
    }

    ctx->pc = 0x37cff0u;

label_37cff0:
    // 0x37cff0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x37cff0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_37cff4:
    // 0x37cff4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x37cff4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_37cff8:
    // 0x37cff8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x37cff8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_37cffc:
    // 0x37cffc: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x37cffcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_37d000:
    // 0x37d000: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x37d000u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_37d004:
    // 0x37d004: 0x2a220005  slti        $v0, $s1, 0x5
    ctx->pc = 0x37d004u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)5) ? 1 : 0);
label_37d008:
    // 0x37d008: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
label_37d00c:
    if (ctx->pc == 0x37D00Cu) {
        ctx->pc = 0x37D00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D008u;
        // 0x37d00c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37D010u;
        goto label_37d010;
    }
    ctx->pc = 0x37D008u;
    {
        const bool branch_taken_0x37d008 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x37D00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D008u;
        // 0x37d00c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37d008) {
            ctx->pc = 0x37D070u;
            goto label_37d070;
        }
    }
    ctx->pc = 0x37D010u;
label_37d010:
    // 0x37d010: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x37d010u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_37d014:
    // 0x37d014: 0x54400017  bnel        $v0, $zero, . + 4 + (0x17 << 2)
label_37d018:
    if (ctx->pc == 0x37D018u) {
        ctx->pc = 0x37D018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D014u;
        // 0x37d018: 0xae110018  sw          $s1, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37D01Cu;
        goto label_37d01c;
    }
    ctx->pc = 0x37D014u;
    {
        const bool branch_taken_0x37d014 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x37d014) {
            ctx->pc = 0x37D018u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x37D014u;
            // 0x37d018: 0xae110018  sw          $s1, 0x18($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x37D074u;
            goto label_37d074;
        }
    }
    ctx->pc = 0x37D01Cu;
label_37d01c:
    // 0x37d01c: 0xc115ad6  jal         func_456B58
label_37d020:
    if (ctx->pc == 0x37D020u) {
        ctx->pc = 0x37D024u;
        goto label_37d024;
    }
    ctx->pc = 0x37D01Cu;
    SET_GPR_U32(ctx, 31, 0x37D024u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x37D01Cu, 0x37D024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37D024u;
label_37d024:
    // 0x37d024: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x37d024u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_37d028:
    // 0x37d028: 0x846400a0  lh          $a0, 0xA0($v1)
    ctx->pc = 0x37d028u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 160)));
label_37d02c:
    // 0x37d02c: 0x8c6500a4  lw          $a1, 0xA4($v1)
    ctx->pc = 0x37d02cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 164)));
label_37d030:
    // 0x37d030: 0xa0f809  jalr        $a1
label_37d034:
    if (ctx->pc == 0x37D034u) {
        ctx->pc = 0x37D034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D030u;
        // 0x37d034: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37D038u;
        goto label_37d038;
    }
    ctx->pc = 0x37D030u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x37D038u);
        ctx->pc = 0x37D034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D030u;
        // 0x37d034: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37D030u, 0x37D038u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37D038u;
label_37d038:
    // 0x37d038: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x37d038u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_37d03c:
    // 0x37d03c: 0x8f8628e8  lw          $a2, 0x28E8($gp)
    ctx->pc = 0x37d03cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10472)));
label_37d040:
    // 0x37d040: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x37d040u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_37d044:
    // 0x37d044: 0x8c670034  lw          $a3, 0x34($v1)
    ctx->pc = 0x37d044u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_37d048:
    // 0x37d048: 0x8f8528b0  lw          $a1, 0x28B0($gp)
    ctx->pc = 0x37d048u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10416)));
label_37d04c:
    // 0x37d04c: 0xe0f809  jalr        $a3
label_37d050:
    if (ctx->pc == 0x37D050u) {
        ctx->pc = 0x37D050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D04Cu;
        // 0x37d050: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37D054u;
        goto label_37d054;
    }
    ctx->pc = 0x37D04Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x37D054u);
        ctx->pc = 0x37D050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D04Cu;
        // 0x37d050: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37D04Cu, 0x37D054u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37D054u;
label_37d054:
    // 0x37d054: 0x26030008  addiu       $v1, $s0, 0x8
    ctx->pc = 0x37d054u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_37d058:
    // 0x37d058: 0x24440008  addiu       $a0, $v0, 0x8
    ctx->pc = 0x37d058u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_37d05c:
    // 0x37d05c: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x37d05cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
label_37d060:
    // 0x37d060: 0xc117028  jal         func_45C0A0
label_37d064:
    if (ctx->pc == 0x37D064u) {
        ctx->pc = 0x37D064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D060u;
        // 0x37d064: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37D068u;
        goto label_37d068;
    }
    ctx->pc = 0x37D060u;
    SET_GPR_U32(ctx, 31, 0x37D068u);
    ctx->pc = 0x37D064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37D060u;
    // 0x37d064: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0A0u, 0x37D060u, 0x37D068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37D068u;
label_37d068:
    // 0x37d068: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x37d068u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_37d06c:
    // 0x37d06c: 0xae02001c  sw          $v0, 0x1C($s0)
    ctx->pc = 0x37d06cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
label_37d070:
    // 0x37d070: 0xae110018  sw          $s1, 0x18($s0)
    ctx->pc = 0x37d070u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 17));
label_37d074:
    // 0x37d074: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x37d074u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_37d078:
    // 0x37d078: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x37d078u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_37d07c:
    // 0x37d07c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x37d07cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_37d080:
    // 0x37d080: 0x3e00008  jr          $ra
label_37d084:
    if (ctx->pc == 0x37D084u) {
        ctx->pc = 0x37D084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D080u;
        // 0x37d084: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37D088u;
        goto label_fallthrough_0x37d080;
    }
    ctx->pc = 0x37D080u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37D084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D080u;
        // 0x37d084: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37D080u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x37d080:
    ctx->pc = 0x37D088u;
}
