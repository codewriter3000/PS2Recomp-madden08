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

// Function: FUN_0033d018
// Address: 0x33d018 - 0x33d0f4
void FUN_0033d018_0x33d018(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0033d018_0x33d018");
#endif

    switch (ctx->pc) {
        case 0x33d018u: goto label_33d018;
        case 0x33d01cu: goto label_33d01c;
        case 0x33d020u: goto label_33d020;
        case 0x33d024u: goto label_33d024;
        case 0x33d028u: goto label_33d028;
        case 0x33d02cu: goto label_33d02c;
        case 0x33d030u: goto label_33d030;
        case 0x33d034u: goto label_33d034;
        case 0x33d038u: goto label_33d038;
        case 0x33d03cu: goto label_33d03c;
        case 0x33d040u: goto label_33d040;
        case 0x33d044u: goto label_33d044;
        case 0x33d048u: goto label_33d048;
        case 0x33d04cu: goto label_33d04c;
        case 0x33d050u: goto label_33d050;
        case 0x33d054u: goto label_33d054;
        case 0x33d058u: goto label_33d058;
        case 0x33d05cu: goto label_33d05c;
        case 0x33d060u: goto label_33d060;
        case 0x33d064u: goto label_33d064;
        case 0x33d068u: goto label_33d068;
        case 0x33d06cu: goto label_33d06c;
        case 0x33d070u: goto label_33d070;
        case 0x33d074u: goto label_33d074;
        case 0x33d078u: goto label_33d078;
        case 0x33d07cu: goto label_33d07c;
        case 0x33d080u: goto label_33d080;
        case 0x33d084u: goto label_33d084;
        case 0x33d088u: goto label_33d088;
        case 0x33d08cu: goto label_33d08c;
        case 0x33d090u: goto label_33d090;
        case 0x33d094u: goto label_33d094;
        case 0x33d098u: goto label_33d098;
        case 0x33d09cu: goto label_33d09c;
        case 0x33d0a0u: goto label_33d0a0;
        case 0x33d0a4u: goto label_33d0a4;
        case 0x33d0a8u: goto label_33d0a8;
        case 0x33d0acu: goto label_33d0ac;
        case 0x33d0b0u: goto label_33d0b0;
        case 0x33d0b4u: goto label_33d0b4;
        case 0x33d0b8u: goto label_33d0b8;
        case 0x33d0bcu: goto label_33d0bc;
        case 0x33d0c0u: goto label_33d0c0;
        case 0x33d0c4u: goto label_33d0c4;
        case 0x33d0c8u: goto label_33d0c8;
        case 0x33d0ccu: goto label_33d0cc;
        case 0x33d0d0u: goto label_33d0d0;
        case 0x33d0d4u: goto label_33d0d4;
        case 0x33d0d8u: goto label_33d0d8;
        case 0x33d0dcu: goto label_33d0dc;
        case 0x33d0e0u: goto label_33d0e0;
        case 0x33d0e4u: goto label_33d0e4;
        case 0x33d0e8u: goto label_33d0e8;
        case 0x33d0ecu: goto label_33d0ec;
        case 0x33d0f0u: goto label_33d0f0;
        default: break;
    }

    ctx->pc = 0x33d018u;

label_33d018:
    // 0x33d018: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x33d018u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_33d01c:
    // 0x33d01c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x33d01cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_33d020:
    // 0x33d020: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x33d020u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_33d024:
    // 0x33d024: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x33d024u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_33d028:
    // 0x33d028: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x33d028u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_33d02c:
    // 0x33d02c: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x33d02cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_33d030:
    // 0x33d030: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x33d030u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_33d034:
    // 0x33d034: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x33d034u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_33d038:
    // 0x33d038: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x33d038u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_33d03c:
    // 0x33d03c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x33d03cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_33d040:
    // 0x33d040: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x33d040u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_33d044:
    // 0x33d044: 0x263008f0  addiu       $s0, $s1, 0x8F0
    ctx->pc = 0x33d044u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 2288));
label_33d048:
    // 0x33d048: 0x8e250014  lw          $a1, 0x14($s1)
    ctx->pc = 0x33d048u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_33d04c:
    // 0x33d04c: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x33d04cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_33d050:
    // 0x33d050: 0x84440020  lh          $a0, 0x20($v0)
    ctx->pc = 0x33d050u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
label_33d054:
    // 0x33d054: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x33d054u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_33d058:
    // 0x33d058: 0x60f809  jalr        $v1
label_33d05c:
    if (ctx->pc == 0x33D05Cu) {
        ctx->pc = 0x33D05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D058u;
        // 0x33d05c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33D060u;
        goto label_33d060;
    }
    ctx->pc = 0x33D058u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33D060u);
        ctx->pc = 0x33D05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D058u;
        // 0x33d05c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33D058u, 0x33D060u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33D060u;
label_33d060:
    // 0x33d060: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x33d060u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_33d064:
    // 0x33d064: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x33d064u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_33d068:
    // 0x33d068: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x33d068u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_33d06c:
    // 0x33d06c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x33d06cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_33d070:
    // 0x33d070: 0xa6000014  sh          $zero, 0x14($s0)
    ctx->pc = 0x33d070u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 20), (uint16_t)GPR_U32(ctx, 0));
label_33d074:
    // 0x33d074: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x33d074u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_33d078:
    // 0x33d078: 0xa6000016  sh          $zero, 0x16($s0)
    ctx->pc = 0x33d078u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 22), (uint16_t)GPR_U32(ctx, 0));
label_33d07c:
    // 0x33d07c: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x33d07cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_33d080:
    // 0x33d080: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x33d080u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_33d084:
    // 0x33d084: 0xae050020  sw          $a1, 0x20($s0)
    ctx->pc = 0x33d084u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 5));
label_33d088:
    // 0x33d088: 0xc0cf69c  jal         func_33DA70
label_33d08c:
    if (ctx->pc == 0x33D08Cu) {
        ctx->pc = 0x33D08Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D088u;
        // 0x33d08c: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33D090u;
        goto label_33d090;
    }
    ctx->pc = 0x33D088u;
    SET_GPR_U32(ctx, 31, 0x33D090u);
    ctx->pc = 0x33D08Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33D088u;
    // 0x33d08c: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33DA70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33DA70u, 0x33D088u, 0x33D090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33D090u;
label_33d090:
    // 0x33d090: 0xae130028  sw          $s3, 0x28($s0)
    ctx->pc = 0x33d090u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 19));
label_33d094:
    // 0x33d094: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x33d094u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_33d098:
    // 0x33d098: 0xae14002c  sw          $s4, 0x2C($s0)
    ctx->pc = 0x33d098u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 20));
label_33d09c:
    // 0x33d09c: 0xae020024  sw          $v0, 0x24($s0)
    ctx->pc = 0x33d09cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
label_33d0a0:
    // 0x33d0a0: 0xae000030  sw          $zero, 0x30($s0)
    ctx->pc = 0x33d0a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 0));
label_33d0a4:
    // 0x33d0a4: 0x8e2608f0  lw          $a2, 0x8F0($s1)
    ctx->pc = 0x33d0a4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2288)));
label_33d0a8:
    // 0x33d0a8: 0x8cc2004c  lw          $v0, 0x4C($a2)
    ctx->pc = 0x33d0a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 76)));
label_33d0ac:
    // 0x33d0ac: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x33d0acu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_33d0b0:
    // 0x33d0b0: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x33d0b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_33d0b4:
    // 0x33d0b4: 0x60f809  jalr        $v1
label_33d0b8:
    if (ctx->pc == 0x33D0B8u) {
        ctx->pc = 0x33D0B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D0B4u;
        // 0x33d0b8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33D0BCu;
        goto label_33d0bc;
    }
    ctx->pc = 0x33D0B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33D0BCu);
        ctx->pc = 0x33D0B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D0B4u;
        // 0x33d0b8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33D0B4u, 0x33D0BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33D0BCu;
label_33d0bc:
    // 0x33d0bc: 0x8e250014  lw          $a1, 0x14($s1)
    ctx->pc = 0x33d0bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_33d0c0:
    // 0x33d0c0: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x33d0c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_33d0c4:
    // 0x33d0c4: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x33d0c4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_33d0c8:
    // 0x33d0c8: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x33d0c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_33d0cc:
    // 0x33d0cc: 0x60f809  jalr        $v1
label_33d0d0:
    if (ctx->pc == 0x33D0D0u) {
        ctx->pc = 0x33D0D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D0CCu;
        // 0x33d0d0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33D0D4u;
        goto label_33d0d4;
    }
    ctx->pc = 0x33D0CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33D0D4u);
        ctx->pc = 0x33D0D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D0CCu;
        // 0x33d0d0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33D0CCu, 0x33D0D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33D0D4u;
label_33d0d4:
    // 0x33d0d4: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x33d0d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_33d0d8:
    // 0x33d0d8: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x33d0d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_33d0dc:
    // 0x33d0dc: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x33d0dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_33d0e0:
    // 0x33d0e0: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x33d0e0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_33d0e4:
    // 0x33d0e4: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x33d0e4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_33d0e8:
    // 0x33d0e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x33d0e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_33d0ec:
    // 0x33d0ec: 0x3e00008  jr          $ra
label_33d0f0:
    if (ctx->pc == 0x33D0F0u) {
        ctx->pc = 0x33D0F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D0ECu;
        // 0x33d0f0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33D0F4u;
        goto label_fallthrough_0x33d0ec;
    }
    ctx->pc = 0x33D0ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33D0F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D0ECu;
        // 0x33d0f0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33D0ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x33d0ec:
    ctx->pc = 0x33D0F4u;
}
