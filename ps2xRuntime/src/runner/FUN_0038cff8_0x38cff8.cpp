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

// Function: FUN_0038cff8
// Address: 0x38cff8 - 0x38d160
void FUN_0038cff8_0x38cff8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0038cff8_0x38cff8");
#endif

    switch (ctx->pc) {
        case 0x38cff8u: goto label_38cff8;
        case 0x38cffcu: goto label_38cffc;
        case 0x38d000u: goto label_38d000;
        case 0x38d004u: goto label_38d004;
        case 0x38d008u: goto label_38d008;
        case 0x38d00cu: goto label_38d00c;
        case 0x38d010u: goto label_38d010;
        case 0x38d014u: goto label_38d014;
        case 0x38d018u: goto label_38d018;
        case 0x38d01cu: goto label_38d01c;
        case 0x38d020u: goto label_38d020;
        case 0x38d024u: goto label_38d024;
        case 0x38d028u: goto label_38d028;
        case 0x38d02cu: goto label_38d02c;
        case 0x38d030u: goto label_38d030;
        case 0x38d034u: goto label_38d034;
        case 0x38d038u: goto label_38d038;
        case 0x38d03cu: goto label_38d03c;
        case 0x38d040u: goto label_38d040;
        case 0x38d044u: goto label_38d044;
        case 0x38d048u: goto label_38d048;
        case 0x38d04cu: goto label_38d04c;
        case 0x38d050u: goto label_38d050;
        case 0x38d054u: goto label_38d054;
        case 0x38d058u: goto label_38d058;
        case 0x38d05cu: goto label_38d05c;
        case 0x38d060u: goto label_38d060;
        case 0x38d064u: goto label_38d064;
        case 0x38d068u: goto label_38d068;
        case 0x38d06cu: goto label_38d06c;
        case 0x38d070u: goto label_38d070;
        case 0x38d074u: goto label_38d074;
        case 0x38d078u: goto label_38d078;
        case 0x38d07cu: goto label_38d07c;
        case 0x38d080u: goto label_38d080;
        case 0x38d084u: goto label_38d084;
        case 0x38d088u: goto label_38d088;
        case 0x38d08cu: goto label_38d08c;
        case 0x38d090u: goto label_38d090;
        case 0x38d094u: goto label_38d094;
        case 0x38d098u: goto label_38d098;
        case 0x38d09cu: goto label_38d09c;
        case 0x38d0a0u: goto label_38d0a0;
        case 0x38d0a4u: goto label_38d0a4;
        case 0x38d0a8u: goto label_38d0a8;
        case 0x38d0acu: goto label_38d0ac;
        case 0x38d0b0u: goto label_38d0b0;
        case 0x38d0b4u: goto label_38d0b4;
        case 0x38d0b8u: goto label_38d0b8;
        case 0x38d0bcu: goto label_38d0bc;
        case 0x38d0c0u: goto label_38d0c0;
        case 0x38d0c4u: goto label_38d0c4;
        case 0x38d0c8u: goto label_38d0c8;
        case 0x38d0ccu: goto label_38d0cc;
        case 0x38d0d0u: goto label_38d0d0;
        case 0x38d0d4u: goto label_38d0d4;
        case 0x38d0d8u: goto label_38d0d8;
        case 0x38d0dcu: goto label_38d0dc;
        case 0x38d0e0u: goto label_38d0e0;
        case 0x38d0e4u: goto label_38d0e4;
        case 0x38d0e8u: goto label_38d0e8;
        case 0x38d0ecu: goto label_38d0ec;
        case 0x38d0f0u: goto label_38d0f0;
        case 0x38d0f4u: goto label_38d0f4;
        case 0x38d0f8u: goto label_38d0f8;
        case 0x38d0fcu: goto label_38d0fc;
        case 0x38d100u: goto label_38d100;
        case 0x38d104u: goto label_38d104;
        case 0x38d108u: goto label_38d108;
        case 0x38d10cu: goto label_38d10c;
        case 0x38d110u: goto label_38d110;
        case 0x38d114u: goto label_38d114;
        case 0x38d118u: goto label_38d118;
        case 0x38d11cu: goto label_38d11c;
        case 0x38d120u: goto label_38d120;
        case 0x38d124u: goto label_38d124;
        case 0x38d128u: goto label_38d128;
        case 0x38d12cu: goto label_38d12c;
        case 0x38d130u: goto label_38d130;
        case 0x38d134u: goto label_38d134;
        case 0x38d138u: goto label_38d138;
        case 0x38d13cu: goto label_38d13c;
        case 0x38d140u: goto label_38d140;
        case 0x38d144u: goto label_38d144;
        case 0x38d148u: goto label_38d148;
        case 0x38d14cu: goto label_38d14c;
        case 0x38d150u: goto label_38d150;
        case 0x38d154u: goto label_38d154;
        case 0x38d158u: goto label_38d158;
        case 0x38d15cu: goto label_38d15c;
        default: break;
    }

    ctx->pc = 0x38cff8u;

label_38cff8:
    // 0x38cff8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x38cff8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_38cffc:
    // 0x38cffc: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x38cffcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_38d000:
    // 0x38d000: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x38d000u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_38d004:
    // 0x38d004: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x38d004u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_38d008:
    // 0x38d008: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x38d008u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_38d00c:
    // 0x38d00c: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x38d00cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_38d010:
    // 0x38d010: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x38d010u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_38d014:
    // 0x38d014: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38d014u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38d018:
    // 0x38d018: 0x8e250078  lw          $a1, 0x78($s1)
    ctx->pc = 0x38d018u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 120)));
label_38d01c:
    // 0x38d01c: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x38d01cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_38d020:
    // 0x38d020: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x38d020u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_38d024:
    // 0x38d024: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x38d024u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_38d028:
    // 0x38d028: 0x40f809  jalr        $v0
label_38d02c:
    if (ctx->pc == 0x38D02Cu) {
        ctx->pc = 0x38D02Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D028u;
        // 0x38d02c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38D030u;
        goto label_38d030;
    }
    ctx->pc = 0x38D028u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38D030u);
        ctx->pc = 0x38D02Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D028u;
        // 0x38d02c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38D028u, 0x38D030u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38D030u;
label_38d030:
    // 0x38d030: 0xc0e3458  jal         func_38D160
label_38d034:
    if (ctx->pc == 0x38D034u) {
        ctx->pc = 0x38D034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D030u;
        // 0x38d034: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38D038u;
        goto label_38d038;
    }
    ctx->pc = 0x38D030u;
    SET_GPR_U32(ctx, 31, 0x38D038u);
    ctx->pc = 0x38D034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38D030u;
    // 0x38d034: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38D160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38D160u, 0x38D030u, 0x38D038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38D038u;
label_38d038:
    // 0x38d038: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x38d038u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_38d03c:
    // 0x38d03c: 0x10a00040  beqz        $a1, . + 4 + (0x40 << 2)
label_38d040:
    if (ctx->pc == 0x38D040u) {
        ctx->pc = 0x38D040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D03Cu;
        // 0x38d040: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38D044u;
        goto label_38d044;
    }
    ctx->pc = 0x38D03Cu;
    {
        const bool branch_taken_0x38d03c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x38D040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D03Cu;
        // 0x38d040: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38d03c) {
            ctx->pc = 0x38D140u;
            goto label_38d140;
        }
    }
    ctx->pc = 0x38D044u;
label_38d044:
    // 0x38d044: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x38d044u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_38d048:
    // 0x38d048: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x38d048u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_38d04c:
    // 0x38d04c: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x38d04cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_38d050:
    // 0x38d050: 0x40f809  jalr        $v0
label_38d054:
    if (ctx->pc == 0x38D054u) {
        ctx->pc = 0x38D054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D050u;
        // 0x38d054: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38D058u;
        goto label_38d058;
    }
    ctx->pc = 0x38D050u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38D058u);
        ctx->pc = 0x38D054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D050u;
        // 0x38d054: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38D050u, 0x38D058u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38D058u;
label_38d058:
    // 0x38d058: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x38d058u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_38d05c:
    // 0x38d05c: 0x8e240058  lw          $a0, 0x58($s1)
    ctx->pc = 0x38d05cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 88)));
label_38d060:
    // 0x38d060: 0xc115d5a  jal         func_457568
label_38d064:
    if (ctx->pc == 0x38D064u) {
        ctx->pc = 0x38D064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D060u;
        // 0x38d064: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38D068u;
        goto label_38d068;
    }
    ctx->pc = 0x38D060u;
    SET_GPR_U32(ctx, 31, 0x38D068u);
    ctx->pc = 0x38D064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38D060u;
    // 0x38d064: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x38D060u, 0x38D068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38D068u;
label_38d068:
    // 0x38d068: 0xae300058  sw          $s0, 0x58($s1)
    ctx->pc = 0x38d068u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 88), GPR_U32(ctx, 16));
label_38d06c:
    // 0x38d06c: 0x8e130014  lw          $s3, 0x14($s0)
    ctx->pc = 0x38d06cu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_38d070:
    // 0x38d070: 0x5260002f  beql        $s3, $zero, . + 4 + (0x2F << 2)
label_38d074:
    if (ctx->pc == 0x38D074u) {
        ctx->pc = 0x38D074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D070u;
        // 0x38d074: 0xae200050  sw          $zero, 0x50($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 80), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38D078u;
        goto label_38d078;
    }
    ctx->pc = 0x38D070u;
    {
        const bool branch_taken_0x38d070 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x38d070) {
            ctx->pc = 0x38D074u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38D070u;
            // 0x38d074: 0xae200050  sw          $zero, 0x50($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 80), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38D130u;
            goto label_38d130;
        }
    }
    ctx->pc = 0x38D078u;
label_38d078:
    // 0x38d078: 0x8e22004c  lw          $v0, 0x4C($s1)
    ctx->pc = 0x38d078u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
label_38d07c:
    // 0x38d07c: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
label_38d080:
    if (ctx->pc == 0x38D080u) {
        ctx->pc = 0x38D084u;
        goto label_38d084;
    }
    ctx->pc = 0x38D07Cu;
    {
        const bool branch_taken_0x38d07c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x38d07c) {
            ctx->pc = 0x38D0E8u;
            goto label_38d0e8;
        }
    }
    ctx->pc = 0x38D084u;
label_38d084:
    // 0x38d084: 0x12600018  beqz        $s3, . + 4 + (0x18 << 2)
label_38d088:
    if (ctx->pc == 0x38D088u) {
        ctx->pc = 0x38D088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D084u;
        // 0x38d088: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38D08Cu;
        goto label_38d08c;
    }
    ctx->pc = 0x38D084u;
    {
        const bool branch_taken_0x38d084 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x38D088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D084u;
        // 0x38d088: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38d084) {
            ctx->pc = 0x38D0E8u;
            goto label_38d0e8;
        }
    }
    ctx->pc = 0x38D08Cu;
label_38d08c:
    // 0x38d08c: 0x8e240058  lw          $a0, 0x58($s1)
    ctx->pc = 0x38d08cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 88)));
label_38d090:
    // 0x38d090: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x38d090u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_38d094:
    // 0x38d094: 0xc116efa  jal         func_45BBE8
label_38d098:
    if (ctx->pc == 0x38D098u) {
        ctx->pc = 0x38D098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D094u;
        // 0x38d098: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38D09Cu;
        goto label_38d09c;
    }
    ctx->pc = 0x38D094u;
    SET_GPR_U32(ctx, 31, 0x38D09Cu);
    ctx->pc = 0x38D098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38D094u;
    // 0x38d098: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x38D094u, 0x38D09Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38D09Cu;
label_38d09c:
    // 0x38d09c: 0x8e26004c  lw          $a2, 0x4C($s1)
    ctx->pc = 0x38d09cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
label_38d0a0:
    // 0x38d0a0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x38d0a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_38d0a4:
    // 0x38d0a4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x38d0a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_38d0a8:
    // 0x38d0a8: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x38d0a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_38d0ac:
    // 0x38d0ac: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x38d0acu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_38d0b0:
    // 0x38d0b0: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x38d0b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_38d0b4:
    // 0x38d0b4: 0x40f809  jalr        $v0
label_38d0b8:
    if (ctx->pc == 0x38D0B8u) {
        ctx->pc = 0x38D0B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D0B4u;
        // 0x38d0b8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38D0BCu;
        goto label_38d0bc;
    }
    ctx->pc = 0x38D0B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38D0BCu);
        ctx->pc = 0x38D0B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D0B4u;
        // 0x38d0b8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38D0B4u, 0x38D0BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38D0BCu;
label_38d0bc:
    // 0x38d0bc: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_38d0c0:
    if (ctx->pc == 0x38D0C0u) {
        ctx->pc = 0x38D0C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D0BCu;
        // 0x38d0c0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38D0C4u;
        goto label_38d0c4;
    }
    ctx->pc = 0x38D0BCu;
    {
        const bool branch_taken_0x38d0bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x38D0C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D0BCu;
        // 0x38d0c0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38d0bc) {
            ctx->pc = 0x38D0D8u;
            goto label_38d0d8;
        }
    }
    ctx->pc = 0x38D0C4u;
label_38d0c4:
    // 0x38d0c4: 0x8e24004c  lw          $a0, 0x4C($s1)
    ctx->pc = 0x38d0c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
label_38d0c8:
    // 0x38d0c8: 0xc115d5a  jal         func_457568
label_38d0cc:
    if (ctx->pc == 0x38D0CCu) {
        ctx->pc = 0x38D0CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D0C8u;
        // 0x38d0cc: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38D0D0u;
        goto label_38d0d0;
    }
    ctx->pc = 0x38D0C8u;
    SET_GPR_U32(ctx, 31, 0x38D0D0u);
    ctx->pc = 0x38D0CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38D0C8u;
    // 0x38d0cc: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x38D0C8u, 0x38D0D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38D0D0u;
label_38d0d0:
    // 0x38d0d0: 0xae30004c  sw          $s0, 0x4C($s1)
    ctx->pc = 0x38d0d0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 76), GPR_U32(ctx, 16));
label_38d0d4:
    // 0x38d0d4: 0xae320050  sw          $s2, 0x50($s1)
    ctx->pc = 0x38d0d4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 80), GPR_U32(ctx, 18));
label_38d0d8:
    // 0x38d0d8: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x38d0d8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_38d0dc:
    // 0x38d0dc: 0x253102b  sltu        $v0, $s2, $s3
    ctx->pc = 0x38d0dcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
label_38d0e0:
    // 0x38d0e0: 0x5440ffeb  bnel        $v0, $zero, . + 4 + (-0x15 << 2)
label_38d0e4:
    if (ctx->pc == 0x38D0E4u) {
        ctx->pc = 0x38D0E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D0E0u;
        // 0x38d0e4: 0x8e240058  lw          $a0, 0x58($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 88)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38D0E8u;
        goto label_38d0e8;
    }
    ctx->pc = 0x38D0E0u;
    {
        const bool branch_taken_0x38d0e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x38d0e0) {
            ctx->pc = 0x38D0E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38D0E0u;
            // 0x38d0e4: 0x8e240058  lw          $a0, 0x58($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 88)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38D090u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_38d090;
        }
    }
    ctx->pc = 0x38D0E8u;
label_38d0e8:
    // 0x38d0e8: 0x16800016  bnez        $s4, . + 4 + (0x16 << 2)
label_38d0ec:
    if (ctx->pc == 0x38D0ECu) {
        ctx->pc = 0x38D0ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D0E8u;
        // 0x38d0ec: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38D0F0u;
        goto label_38d0f0;
    }
    ctx->pc = 0x38D0E8u;
    {
        const bool branch_taken_0x38d0e8 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x38D0ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D0E8u;
        // 0x38d0ec: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38d0e8) {
            ctx->pc = 0x38D144u;
            goto label_38d144;
        }
    }
    ctx->pc = 0x38D0F0u;
label_38d0f0:
    // 0x38d0f0: 0x8e220050  lw          $v0, 0x50($s1)
    ctx->pc = 0x38d0f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 80)));
label_38d0f4:
    // 0x38d0f4: 0x53102b  sltu        $v0, $v0, $s3
    ctx->pc = 0x38d0f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
label_38d0f8:
    // 0x38d0f8: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
label_38d0fc:
    if (ctx->pc == 0x38D0FCu) {
        ctx->pc = 0x38D0FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D0F8u;
        // 0x38d0fc: 0x8e240058  lw          $a0, 0x58($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 88)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38D100u;
        goto label_38d100;
    }
    ctx->pc = 0x38D0F8u;
    {
        const bool branch_taken_0x38d0f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x38d0f8) {
            ctx->pc = 0x38D0FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38D0F8u;
            // 0x38d0fc: 0x8e240058  lw          $a0, 0x58($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 88)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38D10Cu;
            goto label_38d10c;
        }
    }
    ctx->pc = 0x38D100u;
label_38d100:
    // 0x38d100: 0x2662ffff  addiu       $v0, $s3, -0x1
    ctx->pc = 0x38d100u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
label_38d104:
    // 0x38d104: 0xae220050  sw          $v0, 0x50($s1)
    ctx->pc = 0x38d104u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 80), GPR_U32(ctx, 2));
label_38d108:
    // 0x38d108: 0x8e240058  lw          $a0, 0x58($s1)
    ctx->pc = 0x38d108u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 88)));
label_38d10c:
    // 0x38d10c: 0x8e250050  lw          $a1, 0x50($s1)
    ctx->pc = 0x38d10cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 80)));
label_38d110:
    // 0x38d110: 0xc116efa  jal         func_45BBE8
label_38d114:
    if (ctx->pc == 0x38D114u) {
        ctx->pc = 0x38D114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D110u;
        // 0x38d114: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38D118u;
        goto label_38d118;
    }
    ctx->pc = 0x38D110u;
    SET_GPR_U32(ctx, 31, 0x38D118u);
    ctx->pc = 0x38D114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38D110u;
    // 0x38d114: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x38D110u, 0x38D118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38D118u;
label_38d118:
    // 0x38d118: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x38d118u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_38d11c:
    // 0x38d11c: 0x8e24004c  lw          $a0, 0x4C($s1)
    ctx->pc = 0x38d11cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
label_38d120:
    // 0x38d120: 0xc115d5a  jal         func_457568
label_38d124:
    if (ctx->pc == 0x38D124u) {
        ctx->pc = 0x38D124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D120u;
        // 0x38d124: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38D128u;
        goto label_38d128;
    }
    ctx->pc = 0x38D120u;
    SET_GPR_U32(ctx, 31, 0x38D128u);
    ctx->pc = 0x38D124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38D120u;
    // 0x38d124: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x38D120u, 0x38D128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38D128u;
label_38d128:
    // 0x38d128: 0x10000005  b           . + 4 + (0x5 << 2)
label_38d12c:
    if (ctx->pc == 0x38D12Cu) {
        ctx->pc = 0x38D12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D128u;
        // 0x38d12c: 0xae30004c  sw          $s0, 0x4C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 76), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38D130u;
        goto label_38d130;
    }
    ctx->pc = 0x38D128u;
    {
        const bool branch_taken_0x38d128 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38D12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D128u;
        // 0x38d12c: 0xae30004c  sw          $s0, 0x4C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 76), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38d128) {
            ctx->pc = 0x38D140u;
            goto label_38d140;
        }
    }
    ctx->pc = 0x38D130u;
label_38d130:
    // 0x38d130: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x38d130u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_38d134:
    // 0x38d134: 0xc115d5a  jal         func_457568
label_38d138:
    if (ctx->pc == 0x38D138u) {
        ctx->pc = 0x38D138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D134u;
        // 0x38d138: 0x8e24004c  lw          $a0, 0x4C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38D13Cu;
        goto label_38d13c;
    }
    ctx->pc = 0x38D134u;
    SET_GPR_U32(ctx, 31, 0x38D13Cu);
    ctx->pc = 0x38D138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38D134u;
    // 0x38d138: 0x8e24004c  lw          $a0, 0x4C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x38D134u, 0x38D13Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38D13Cu;
label_38d13c:
    // 0x38d13c: 0xae20004c  sw          $zero, 0x4C($s1)
    ctx->pc = 0x38d13cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 76), GPR_U32(ctx, 0));
label_38d140:
    // 0x38d140: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x38d140u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_38d144:
    // 0x38d144: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x38d144u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_38d148:
    // 0x38d148: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x38d148u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_38d14c:
    // 0x38d14c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x38d14cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_38d150:
    // 0x38d150: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x38d150u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_38d154:
    // 0x38d154: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38d154u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38d158:
    // 0x38d158: 0x3e00008  jr          $ra
label_38d15c:
    if (ctx->pc == 0x38D15Cu) {
        ctx->pc = 0x38D15Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D158u;
        // 0x38d15c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38D160u;
        goto label_fallthrough_0x38d158;
    }
    ctx->pc = 0x38D158u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38D15Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D158u;
        // 0x38d15c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38D158u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x38d158:
    ctx->pc = 0x38D160u;
}
