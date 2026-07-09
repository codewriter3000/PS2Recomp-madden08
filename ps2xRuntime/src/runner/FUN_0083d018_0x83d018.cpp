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

// Function: FUN_0083d018
// Address: 0x83d018 - 0x83d1f0
void FUN_0083d018_0x83d018(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0083d018_0x83d018");
#endif

    switch (ctx->pc) {
        case 0x83d018u: goto label_83d018;
        case 0x83d01cu: goto label_83d01c;
        case 0x83d020u: goto label_83d020;
        case 0x83d024u: goto label_83d024;
        case 0x83d028u: goto label_83d028;
        case 0x83d02cu: goto label_83d02c;
        case 0x83d030u: goto label_83d030;
        case 0x83d034u: goto label_83d034;
        case 0x83d038u: goto label_83d038;
        case 0x83d03cu: goto label_83d03c;
        case 0x83d040u: goto label_83d040;
        case 0x83d044u: goto label_83d044;
        case 0x83d048u: goto label_83d048;
        case 0x83d04cu: goto label_83d04c;
        case 0x83d050u: goto label_83d050;
        case 0x83d054u: goto label_83d054;
        case 0x83d058u: goto label_83d058;
        case 0x83d05cu: goto label_83d05c;
        case 0x83d060u: goto label_83d060;
        case 0x83d064u: goto label_83d064;
        case 0x83d068u: goto label_83d068;
        case 0x83d06cu: goto label_83d06c;
        case 0x83d070u: goto label_83d070;
        case 0x83d074u: goto label_83d074;
        case 0x83d078u: goto label_83d078;
        case 0x83d07cu: goto label_83d07c;
        case 0x83d080u: goto label_83d080;
        case 0x83d084u: goto label_83d084;
        case 0x83d088u: goto label_83d088;
        case 0x83d08cu: goto label_83d08c;
        case 0x83d090u: goto label_83d090;
        case 0x83d094u: goto label_83d094;
        case 0x83d098u: goto label_83d098;
        case 0x83d09cu: goto label_83d09c;
        case 0x83d0a0u: goto label_83d0a0;
        case 0x83d0a4u: goto label_83d0a4;
        case 0x83d0a8u: goto label_83d0a8;
        case 0x83d0acu: goto label_83d0ac;
        case 0x83d0b0u: goto label_83d0b0;
        case 0x83d0b4u: goto label_83d0b4;
        case 0x83d0b8u: goto label_83d0b8;
        case 0x83d0bcu: goto label_83d0bc;
        case 0x83d0c0u: goto label_83d0c0;
        case 0x83d0c4u: goto label_83d0c4;
        case 0x83d0c8u: goto label_83d0c8;
        case 0x83d0ccu: goto label_83d0cc;
        case 0x83d0d0u: goto label_83d0d0;
        case 0x83d0d4u: goto label_83d0d4;
        case 0x83d0d8u: goto label_83d0d8;
        case 0x83d0dcu: goto label_83d0dc;
        case 0x83d0e0u: goto label_83d0e0;
        case 0x83d0e4u: goto label_83d0e4;
        case 0x83d0e8u: goto label_83d0e8;
        case 0x83d0ecu: goto label_83d0ec;
        case 0x83d0f0u: goto label_83d0f0;
        case 0x83d0f4u: goto label_83d0f4;
        case 0x83d0f8u: goto label_83d0f8;
        case 0x83d0fcu: goto label_83d0fc;
        case 0x83d100u: goto label_83d100;
        case 0x83d104u: goto label_83d104;
        case 0x83d108u: goto label_83d108;
        case 0x83d10cu: goto label_83d10c;
        case 0x83d110u: goto label_83d110;
        case 0x83d114u: goto label_83d114;
        case 0x83d118u: goto label_83d118;
        case 0x83d11cu: goto label_83d11c;
        case 0x83d120u: goto label_83d120;
        case 0x83d124u: goto label_83d124;
        case 0x83d128u: goto label_83d128;
        case 0x83d12cu: goto label_83d12c;
        case 0x83d130u: goto label_83d130;
        case 0x83d134u: goto label_83d134;
        case 0x83d138u: goto label_83d138;
        case 0x83d13cu: goto label_83d13c;
        case 0x83d140u: goto label_83d140;
        case 0x83d144u: goto label_83d144;
        case 0x83d148u: goto label_83d148;
        case 0x83d14cu: goto label_83d14c;
        case 0x83d150u: goto label_83d150;
        case 0x83d154u: goto label_83d154;
        case 0x83d158u: goto label_83d158;
        case 0x83d15cu: goto label_83d15c;
        case 0x83d160u: goto label_83d160;
        case 0x83d164u: goto label_83d164;
        case 0x83d168u: goto label_83d168;
        case 0x83d16cu: goto label_83d16c;
        case 0x83d170u: goto label_83d170;
        case 0x83d174u: goto label_83d174;
        case 0x83d178u: goto label_83d178;
        case 0x83d17cu: goto label_83d17c;
        case 0x83d180u: goto label_83d180;
        case 0x83d184u: goto label_83d184;
        case 0x83d188u: goto label_83d188;
        case 0x83d18cu: goto label_83d18c;
        case 0x83d190u: goto label_83d190;
        case 0x83d194u: goto label_83d194;
        case 0x83d198u: goto label_83d198;
        case 0x83d19cu: goto label_83d19c;
        case 0x83d1a0u: goto label_83d1a0;
        case 0x83d1a4u: goto label_83d1a4;
        case 0x83d1a8u: goto label_83d1a8;
        case 0x83d1acu: goto label_83d1ac;
        case 0x83d1b0u: goto label_83d1b0;
        case 0x83d1b4u: goto label_83d1b4;
        case 0x83d1b8u: goto label_83d1b8;
        case 0x83d1bcu: goto label_83d1bc;
        case 0x83d1c0u: goto label_83d1c0;
        case 0x83d1c4u: goto label_83d1c4;
        case 0x83d1c8u: goto label_83d1c8;
        case 0x83d1ccu: goto label_83d1cc;
        case 0x83d1d0u: goto label_83d1d0;
        case 0x83d1d4u: goto label_83d1d4;
        case 0x83d1d8u: goto label_83d1d8;
        case 0x83d1dcu: goto label_83d1dc;
        case 0x83d1e0u: goto label_83d1e0;
        case 0x83d1e4u: goto label_83d1e4;
        case 0x83d1e8u: goto label_83d1e8;
        case 0x83d1ecu: goto label_83d1ec;
        default: break;
    }

    ctx->pc = 0x83d018u;

label_83d018:
    // 0x83d018: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x83d018u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_83d01c:
    // 0x83d01c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x83d01cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_83d020:
    // 0x83d020: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x83d020u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_83d024:
    // 0x83d024: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x83d024u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_83d028:
    // 0x83d028: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x83d028u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_83d02c:
    // 0x83d02c: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x83d02cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_83d030:
    // 0x83d030: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x83d030u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_83d034:
    // 0x83d034: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x83d034u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_83d038:
    // 0x83d038: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x83d038u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_83d03c:
    // 0x83d03c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x83d03cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_83d040:
    // 0x83d040: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x83d040u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_83d044:
    // 0x83d044: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x83d044u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_83d048:
    // 0x83d048: 0x2405001c  addiu       $a1, $zero, 0x1C
    ctx->pc = 0x83d048u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_83d04c:
    // 0x83d04c: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x83d04cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_83d050:
    // 0x83d050: 0xc1f1cd0  jal         func_7C7340
label_83d054:
    if (ctx->pc == 0x83D054u) {
        ctx->pc = 0x83D054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83D050u;
        // 0x83d054: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83D058u;
        goto label_83d058;
    }
    ctx->pc = 0x83D050u;
    SET_GPR_U32(ctx, 31, 0x83D058u);
    ctx->pc = 0x83D054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83D050u;
    // 0x83d054: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x83D050u, 0x83D058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83D058u;
label_83d058:
    // 0x83d058: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x83d058u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_83d05c:
    // 0x83d05c: 0x1200005c  beqz        $s0, . + 4 + (0x5C << 2)
label_83d060:
    if (ctx->pc == 0x83D060u) {
        ctx->pc = 0x83D060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83D05Cu;
        // 0x83d060: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83D064u;
        goto label_83d064;
    }
    ctx->pc = 0x83D05Cu;
    {
        const bool branch_taken_0x83d05c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x83D060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83D05Cu;
        // 0x83d060: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83d05c) {
            ctx->pc = 0x83D1D0u;
            goto label_83d1d0;
        }
    }
    ctx->pc = 0x83D064u;
label_83d064:
    // 0x83d064: 0xae13000c  sw          $s3, 0xC($s0)
    ctx->pc = 0x83d064u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 19));
label_83d068:
    // 0x83d068: 0xae110000  sw          $s1, 0x0($s0)
    ctx->pc = 0x83d068u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 17));
label_83d06c:
    // 0x83d06c: 0xae140010  sw          $s4, 0x10($s0)
    ctx->pc = 0x83d06cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 20));
label_83d070:
    // 0x83d070: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x83d070u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
label_83d074:
    // 0x83d074: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x83d074u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_83d078:
    // 0x83d078: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x83d078u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
label_83d07c:
    // 0x83d07c: 0xae120004  sw          $s2, 0x4($s0)
    ctx->pc = 0x83d07cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
label_83d080:
    // 0x83d080: 0xae400008  sw          $zero, 0x8($s2)
    ctx->pc = 0x83d080u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 0));
label_83d084:
    // 0x83d084: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x83d084u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_83d088:
    // 0x83d088: 0x8e11000c  lw          $s1, 0xC($s0)
    ctx->pc = 0x83d088u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_83d08c:
    // 0x83d08c: 0x12200005  beqz        $s1, . + 4 + (0x5 << 2)
label_83d090:
    if (ctx->pc == 0x83D090u) {
        ctx->pc = 0x83D090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83D08Cu;
        // 0x83d090: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83D094u;
        goto label_83d094;
    }
    ctx->pc = 0x83D08Cu;
    {
        const bool branch_taken_0x83d08c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x83D090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83D08Cu;
        // 0x83d090: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83d08c) {
            ctx->pc = 0x83D0A4u;
            goto label_83d0a4;
        }
    }
    ctx->pc = 0x83D094u;
label_83d094:
    // 0x83d094: 0x12220022  beq         $s1, $v0, . + 4 + (0x22 << 2)
label_83d098:
    if (ctx->pc == 0x83D098u) {
        ctx->pc = 0x83D098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83D094u;
        // 0x83d098: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83D09Cu;
        goto label_83d09c;
    }
    ctx->pc = 0x83D094u;
    {
        const bool branch_taken_0x83d094 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x83D098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83D094u;
        // 0x83d098: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83d094) {
            ctx->pc = 0x83D120u;
            goto label_83d120;
        }
    }
    ctx->pc = 0x83D09Cu;
label_83d09c:
    // 0x83d09c: 0x1000004d  b           . + 4 + (0x4D << 2)
label_83d0a0:
    if (ctx->pc == 0x83D0A0u) {
        ctx->pc = 0x83D0A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83D09Cu;
        // 0x83d0a0: 0x7bb10040  lq          $s1, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83D0A4u;
        goto label_83d0a4;
    }
    ctx->pc = 0x83D09Cu;
    {
        const bool branch_taken_0x83d09c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x83D0A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83D09Cu;
        // 0x83d0a0: 0x7bb10040  lq          $s1, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83d09c) {
            ctx->pc = 0x83D1D4u;
            goto label_83d1d4;
        }
    }
    ctx->pc = 0x83D0A4u;
label_83d0a4:
    // 0x83d0a4: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x83d0a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_83d0a8:
    // 0x83d0a8: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x83d0a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_83d0ac:
    // 0x83d0ac: 0x5440000f  bnel        $v0, $zero, . + 4 + (0xF << 2)
label_83d0b0:
    if (ctx->pc == 0x83D0B0u) {
        ctx->pc = 0x83D0B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83D0ACu;
        // 0x83d0b0: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83D0B4u;
        goto label_83d0b4;
    }
    ctx->pc = 0x83D0ACu;
    {
        const bool branch_taken_0x83d0ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x83d0ac) {
            ctx->pc = 0x83D0B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x83D0ACu;
            // 0x83d0b0: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x83D0ECu;
            goto label_83d0ec;
        }
    }
    ctx->pc = 0x83D0B4u;
label_83d0b4:
    // 0x83d0b4: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x83d0b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_83d0b8:
    // 0x83d0b8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x83d0b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_83d0bc:
    // 0x83d0bc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x83d0bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_83d0c0:
    // 0x83d0c0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x83d0c0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_83d0c4:
    // 0x83d0c4: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x83d0c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_83d0c8:
    // 0x83d0c8: 0xaca20004  sw          $v0, 0x4($a1)
    ctx->pc = 0x83d0c8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 2));
label_83d0cc:
    // 0x83d0cc: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x83d0ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_83d0d0:
    // 0x83d0d0: 0xc1f1cd0  jal         func_7C7340
label_83d0d4:
    if (ctx->pc == 0x83D0D4u) {
        ctx->pc = 0x83D0D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83D0D0u;
        // 0x83d0d4: 0x8c650004  lw          $a1, 0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83D0D8u;
        goto label_83d0d8;
    }
    ctx->pc = 0x83D0D0u;
    SET_GPR_U32(ctx, 31, 0x83D0D8u);
    ctx->pc = 0x83D0D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83D0D0u;
    // 0x83d0d4: 0x8c650004  lw          $a1, 0x4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x83D0D0u, 0x83D0D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83D0D8u;
label_83d0d8:
    // 0x83d0d8: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x83d0d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_83d0dc:
    // 0x83d0dc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x83d0dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_83d0e0:
    // 0x83d0e0: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x83d0e0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_83d0e4:
    // 0x83d0e4: 0xa2040018  sb          $a0, 0x18($s0)
    ctx->pc = 0x83d0e4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 4));
label_83d0e8:
    // 0x83d0e8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x83d0e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_83d0ec:
    // 0x83d0ec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x83d0ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_83d0f0:
    // 0x83d0f0: 0xa0820018  sb          $v0, 0x18($a0)
    ctx->pc = 0x83d0f0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 24), (uint8_t)GPR_U32(ctx, 2));
label_83d0f4:
    // 0x83d0f4: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x83d0f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_83d0f8:
    // 0x83d0f8: 0xa0600018  sb          $zero, 0x18($v1)
    ctx->pc = 0x83d0f8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 24), (uint8_t)GPR_U32(ctx, 0));
label_83d0fc:
    // 0x83d0fc: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x83d0fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_83d100:
    // 0x83d100: 0x8f835acc  lw          $v1, 0x5ACC($gp)
    ctx->pc = 0x83d100u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23244)));
label_83d104:
    // 0x83d104: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x83d104u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_83d108:
    // 0x83d108: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x83d108u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_83d10c:
    // 0x83d10c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x83d10cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_83d110:
    // 0x83d110: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x83d110u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_83d114:
    // 0x83d114: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x83d114u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_83d118:
    // 0x83d118: 0x10000029  b           . + 4 + (0x29 << 2)
label_83d11c:
    if (ctx->pc == 0x83D11Cu) {
        ctx->pc = 0x83D11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83D118u;
        // 0x83d11c: 0x8c620008  lw          $v0, 0x8($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83D120u;
        goto label_83d120;
    }
    ctx->pc = 0x83D118u;
    {
        const bool branch_taken_0x83d118 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x83D11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83D118u;
        // 0x83d11c: 0x8c620008  lw          $v0, 0x8($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83d118) {
            ctx->pc = 0x83D1C0u;
            goto label_83d1c0;
        }
    }
    ctx->pc = 0x83D120u;
label_83d120:
    // 0x83d120: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x83d120u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_83d124:
    // 0x83d124: 0xa0510018  sb          $s1, 0x18($v0)
    ctx->pc = 0x83d124u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 24), (uint8_t)GPR_U32(ctx, 17));
label_83d128:
    // 0x83d128: 0x8e080004  lw          $t0, 0x4($s0)
    ctx->pc = 0x83d128u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_83d12c:
    // 0x83d12c: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x83d12cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
label_83d130:
    // 0x83d130: 0x54400019  bnel        $v0, $zero, . + 4 + (0x19 << 2)
label_83d134:
    if (ctx->pc == 0x83D134u) {
        ctx->pc = 0x83D134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83D130u;
        // 0x83d134: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83D138u;
        goto label_83d138;
    }
    ctx->pc = 0x83D130u;
    {
        const bool branch_taken_0x83d130 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x83d130) {
            ctx->pc = 0x83D134u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x83D130u;
            // 0x83d134: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x83D198u;
            goto label_83d198;
        }
    }
    ctx->pc = 0x83D138u;
label_83d138:
    // 0x83d138: 0x8d050004  lw          $a1, 0x4($t0)
    ctx->pc = 0x83d138u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_83d13c:
    // 0x83d13c: 0x10a00007  beqz        $a1, . + 4 + (0x7 << 2)
label_83d140:
    if (ctx->pc == 0x83D140u) {
        ctx->pc = 0x83D140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83D13Cu;
        // 0x83d140: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83D144u;
        goto label_83d144;
    }
    ctx->pc = 0x83D13Cu;
    {
        const bool branch_taken_0x83d13c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x83D140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83D13Cu;
        // 0x83d140: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83d13c) {
            ctx->pc = 0x83D15Cu;
            goto label_83d15c;
        }
    }
    ctx->pc = 0x83D144u;
label_83d144:
    // 0x83d144: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x83d144u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_83d148:
    // 0x83d148: 0xc1f1cd0  jal         func_7C7340
label_83d14c:
    if (ctx->pc == 0x83D14Cu) {
        ctx->pc = 0x83D14Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83D148u;
        // 0x83d14c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83D150u;
        goto label_83d150;
    }
    ctx->pc = 0x83D148u;
    SET_GPR_U32(ctx, 31, 0x83D150u);
    ctx->pc = 0x83D14Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83D148u;
    // 0x83d14c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x83D148u, 0x83D150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83D150u;
label_83d150:
    // 0x83d150: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x83d150u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_83d154:
    // 0x83d154: 0x1000000f  b           . + 4 + (0xF << 2)
label_83d158:
    if (ctx->pc == 0x83D158u) {
        ctx->pc = 0x83D158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83D154u;
        // 0x83d158: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83D15Cu;
        goto label_83d15c;
    }
    ctx->pc = 0x83D154u;
    {
        const bool branch_taken_0x83d154 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x83D158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83D154u;
        // 0x83d158: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83d154) {
            ctx->pc = 0x83D194u;
            goto label_83d194;
        }
    }
    ctx->pc = 0x83D15Cu;
label_83d15c:
    // 0x83d15c: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x83d15cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_83d160:
    // 0x83d160: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x83d160u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_83d164:
    // 0x83d164: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x83d164u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_83d168:
    // 0x83d168: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x83d168u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_83d16c:
    // 0x83d16c: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x83d16cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_83d170:
    // 0x83d170: 0xad020004  sw          $v0, 0x4($t0)
    ctx->pc = 0x83d170u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 4), GPR_U32(ctx, 2));
label_83d174:
    // 0x83d174: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x83d174u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_83d178:
    // 0x83d178: 0xc1f1cd0  jal         func_7C7340
label_83d17c:
    if (ctx->pc == 0x83D17Cu) {
        ctx->pc = 0x83D17Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83D178u;
        // 0x83d17c: 0x8c650004  lw          $a1, 0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83D180u;
        goto label_83d180;
    }
    ctx->pc = 0x83D178u;
    SET_GPR_U32(ctx, 31, 0x83D180u);
    ctx->pc = 0x83D17Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83D178u;
    // 0x83d17c: 0x8c650004  lw          $a1, 0x4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x83D178u, 0x83D180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83D180u;
label_83d180:
    // 0x83d180: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x83d180u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_83d184:
    // 0x83d184: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x83d184u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_83d188:
    // 0x83d188: 0xa2110018  sb          $s1, 0x18($s0)
    ctx->pc = 0x83d188u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 17));
label_83d18c:
    // 0x83d18c: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x83d18cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_83d190:
    // 0x83d190: 0xa0400018  sb          $zero, 0x18($v0)
    ctx->pc = 0x83d190u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 24), (uint8_t)GPR_U32(ctx, 0));
label_83d194:
    // 0x83d194: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x83d194u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_83d198:
    // 0x83d198: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x83d198u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_83d19c:
    // 0x83d19c: 0xa0820018  sb          $v0, 0x18($a0)
    ctx->pc = 0x83d19cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 24), (uint8_t)GPR_U32(ctx, 2));
label_83d1a0:
    // 0x83d1a0: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x83d1a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_83d1a4:
    // 0x83d1a4: 0x8f825acc  lw          $v0, 0x5ACC($gp)
    ctx->pc = 0x83d1a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23244)));
label_83d1a8:
    // 0x83d1a8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x83d1a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_83d1ac:
    // 0x83d1ac: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x83d1acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_83d1b0:
    // 0x83d1b0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x83d1b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_83d1b4:
    // 0x83d1b4: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x83d1b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_83d1b8:
    // 0x83d1b8: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x83d1b8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_83d1bc:
    // 0x83d1bc: 0x8cc20014  lw          $v0, 0x14($a2)
    ctx->pc = 0x83d1bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
label_83d1c0:
    // 0x83d1c0: 0x40f809  jalr        $v0
label_83d1c4:
    if (ctx->pc == 0x83D1C4u) {
        ctx->pc = 0x83D1C8u;
        goto label_83d1c8;
    }
    ctx->pc = 0x83D1C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x83D1C8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83D1C0u, 0x83D1C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x83D1C8u;
label_83d1c8:
    // 0x83d1c8: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x83d1c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_83d1cc:
    // 0x83d1cc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x83d1ccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_83d1d0:
    // 0x83d1d0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x83d1d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_83d1d4:
    // 0x83d1d4: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x83d1d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_83d1d8:
    // 0x83d1d8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x83d1d8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_83d1dc:
    // 0x83d1dc: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x83d1dcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_83d1e0:
    // 0x83d1e0: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x83d1e0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_83d1e4:
    // 0x83d1e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x83d1e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_83d1e8:
    // 0x83d1e8: 0x3e00008  jr          $ra
label_83d1ec:
    if (ctx->pc == 0x83D1ECu) {
        ctx->pc = 0x83D1ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83D1E8u;
        // 0x83d1ec: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83D1F0u;
        goto label_fallthrough_0x83d1e8;
    }
    ctx->pc = 0x83D1E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83D1ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83D1E8u;
        // 0x83d1ec: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83D1E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x83d1e8:
    ctx->pc = 0x83D1F0u;
}
