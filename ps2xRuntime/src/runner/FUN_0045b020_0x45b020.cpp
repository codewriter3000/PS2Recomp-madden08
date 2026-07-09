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

// Function: FUN_0045b020
// Address: 0x45b020 - 0x45b0c8
void FUN_0045b020_0x45b020(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0045b020_0x45b020");
#endif

    switch (ctx->pc) {
        case 0x45b020u: goto label_45b020;
        case 0x45b024u: goto label_45b024;
        case 0x45b028u: goto label_45b028;
        case 0x45b02cu: goto label_45b02c;
        case 0x45b030u: goto label_45b030;
        case 0x45b034u: goto label_45b034;
        case 0x45b038u: goto label_45b038;
        case 0x45b03cu: goto label_45b03c;
        case 0x45b040u: goto label_45b040;
        case 0x45b044u: goto label_45b044;
        case 0x45b048u: goto label_45b048;
        case 0x45b04cu: goto label_45b04c;
        case 0x45b050u: goto label_45b050;
        case 0x45b054u: goto label_45b054;
        case 0x45b058u: goto label_45b058;
        case 0x45b05cu: goto label_45b05c;
        case 0x45b060u: goto label_45b060;
        case 0x45b064u: goto label_45b064;
        case 0x45b068u: goto label_45b068;
        case 0x45b06cu: goto label_45b06c;
        case 0x45b070u: goto label_45b070;
        case 0x45b074u: goto label_45b074;
        case 0x45b078u: goto label_45b078;
        case 0x45b07cu: goto label_45b07c;
        case 0x45b080u: goto label_45b080;
        case 0x45b084u: goto label_45b084;
        case 0x45b088u: goto label_45b088;
        case 0x45b08cu: goto label_45b08c;
        case 0x45b090u: goto label_45b090;
        case 0x45b094u: goto label_45b094;
        case 0x45b098u: goto label_45b098;
        case 0x45b09cu: goto label_45b09c;
        case 0x45b0a0u: goto label_45b0a0;
        case 0x45b0a4u: goto label_45b0a4;
        case 0x45b0a8u: goto label_45b0a8;
        case 0x45b0acu: goto label_45b0ac;
        case 0x45b0b0u: goto label_45b0b0;
        case 0x45b0b4u: goto label_45b0b4;
        case 0x45b0b8u: goto label_45b0b8;
        case 0x45b0bcu: goto label_45b0bc;
        case 0x45b0c0u: goto label_45b0c0;
        case 0x45b0c4u: goto label_45b0c4;
        default: break;
    }

    ctx->pc = 0x45b020u;

label_45b020:
    // 0x45b020: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x45b020u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_45b024:
    // 0x45b024: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x45b024u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_45b028:
    // 0x45b028: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x45b028u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_45b02c:
    // 0x45b02c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x45b02cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_45b030:
    // 0x45b030: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x45b030u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_45b034:
    // 0x45b034: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x45b034u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_45b038:
    // 0x45b038: 0x1200001d  beqz        $s0, . + 4 + (0x1D << 2)
label_45b03c:
    if (ctx->pc == 0x45B03Cu) {
        ctx->pc = 0x45B03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B038u;
        // 0x45b03c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45B040u;
        goto label_45b040;
    }
    ctx->pc = 0x45B038u;
    {
        const bool branch_taken_0x45b038 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x45B03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B038u;
        // 0x45b03c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45b038) {
            ctx->pc = 0x45B0B0u;
            goto label_45b0b0;
        }
    }
    ctx->pc = 0x45B040u;
label_45b040:
    // 0x45b040: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x45b040u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_45b044:
    // 0x45b044: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x45b044u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_45b048:
    // 0x45b048: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x45b048u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_45b04c:
    // 0x45b04c: 0x60f809  jalr        $v1
label_45b050:
    if (ctx->pc == 0x45B050u) {
        ctx->pc = 0x45B050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B04Cu;
        // 0x45b050: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45B054u;
        goto label_45b054;
    }
    ctx->pc = 0x45B04Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x45B054u);
        ctx->pc = 0x45B050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B04Cu;
        // 0x45b050: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45B04Cu, 0x45B054u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45B054u;
label_45b054:
    // 0x45b054: 0x2644005c  addiu       $a0, $s2, 0x5C
    ctx->pc = 0x45b054u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 92));
label_45b058:
    // 0x45b058: 0xc116fac  jal         func_45BEB0
label_45b05c:
    if (ctx->pc == 0x45B05Cu) {
        ctx->pc = 0x45B05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B058u;
        // 0x45b05c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45B060u;
        goto label_45b060;
    }
    ctx->pc = 0x45B058u;
    SET_GPR_U32(ctx, 31, 0x45B060u);
    ctx->pc = 0x45B05Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45B058u;
    // 0x45b05c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BEB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BEB0u, 0x45B058u, 0x45B060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45B060u;
label_45b060:
    // 0x45b060: 0xc1169d8  jal         func_45A760
label_45b064:
    if (ctx->pc == 0x45B064u) {
        ctx->pc = 0x45B064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B060u;
        // 0x45b064: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45B068u;
        goto label_45b068;
    }
    ctx->pc = 0x45B060u;
    SET_GPR_U32(ctx, 31, 0x45B068u);
    ctx->pc = 0x45B064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45B060u;
    // 0x45b064: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45A760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45A760u, 0x45B060u, 0x45B068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45B068u;
label_45b068:
    // 0x45b068: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
label_45b06c:
    if (ctx->pc == 0x45B06Cu) {
        ctx->pc = 0x45B06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B068u;
        // 0x45b06c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45B070u;
        goto label_45b070;
    }
    ctx->pc = 0x45B068u;
    {
        const bool branch_taken_0x45b068 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x45B06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B068u;
        // 0x45b06c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45b068) {
            ctx->pc = 0x45B0B4u;
            goto label_45b0b4;
        }
    }
    ctx->pc = 0x45B070u;
label_45b070:
    // 0x45b070: 0x8e51000c  lw          $s1, 0xC($s2)
    ctx->pc = 0x45b070u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_45b074:
    // 0x45b074: 0x1220000e  beqz        $s1, . + 4 + (0xE << 2)
label_45b078:
    if (ctx->pc == 0x45B078u) {
        ctx->pc = 0x45B078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B074u;
        // 0x45b078: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45B07Cu;
        goto label_45b07c;
    }
    ctx->pc = 0x45B074u;
    {
        const bool branch_taken_0x45b074 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x45B078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B074u;
        // 0x45b078: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45b074) {
            ctx->pc = 0x45B0B0u;
            goto label_45b0b0;
        }
    }
    ctx->pc = 0x45B07Cu;
label_45b07c:
    // 0x45b07c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x45b07cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_45b080:
    // 0x45b080: 0xc117016  jal         func_45C058
label_45b084:
    if (ctx->pc == 0x45B084u) {
        ctx->pc = 0x45B084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B080u;
        // 0x45b084: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45B088u;
        goto label_45b088;
    }
    ctx->pc = 0x45B080u;
    SET_GPR_U32(ctx, 31, 0x45B088u);
    ctx->pc = 0x45B084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45B080u;
    // 0x45b084: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C058u, 0x45B080u, 0x45B088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45B088u;
label_45b088:
    // 0x45b088: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x45b088u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_45b08c:
    // 0x45b08c: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x45b08cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_45b090:
    // 0x45b090: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x45b090u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_45b094:
    // 0x45b094: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x45b094u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_45b098:
    // 0x45b098: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x45b098u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_45b09c:
    // 0x45b09c: 0x60f809  jalr        $v1
label_45b0a0:
    if (ctx->pc == 0x45B0A0u) {
        ctx->pc = 0x45B0A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B09Cu;
        // 0x45b0a0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45B0A4u;
        goto label_45b0a4;
    }
    ctx->pc = 0x45B09Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x45B0A4u);
        ctx->pc = 0x45B0A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B09Cu;
        // 0x45b0a0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45B09Cu, 0x45B0A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45B0A4u;
label_45b0a4:
    // 0x45b0a4: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x45b0a4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_45b0a8:
    // 0x45b0a8: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
label_45b0ac:
    if (ctx->pc == 0x45B0ACu) {
        ctx->pc = 0x45B0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B0A8u;
        // 0x45b0ac: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45B0B0u;
        goto label_45b0b0;
    }
    ctx->pc = 0x45B0A8u;
    {
        const bool branch_taken_0x45b0a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x45B0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B0A8u;
        // 0x45b0ac: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45b0a8) {
            ctx->pc = 0x45B080u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_45b080;
        }
    }
    ctx->pc = 0x45B0B0u;
label_45b0b0:
    // 0x45b0b0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x45b0b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_45b0b4:
    // 0x45b0b4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x45b0b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_45b0b8:
    // 0x45b0b8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x45b0b8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_45b0bc:
    // 0x45b0bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45b0bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_45b0c0:
    // 0x45b0c0: 0x3e00008  jr          $ra
label_45b0c4:
    if (ctx->pc == 0x45B0C4u) {
        ctx->pc = 0x45B0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B0C0u;
        // 0x45b0c4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45B0C8u;
        goto label_fallthrough_0x45b0c0;
    }
    ctx->pc = 0x45B0C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45B0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B0C0u;
        // 0x45b0c4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45B0C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x45b0c0:
    ctx->pc = 0x45B0C8u;
}
