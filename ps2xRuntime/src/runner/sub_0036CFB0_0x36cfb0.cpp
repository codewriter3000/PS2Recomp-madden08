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

// Function: sub_0036CFB0
// Address: 0x36cfb0 - 0x36d1a8
void sub_0036CFB0_0x36cfb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0036CFB0_0x36cfb0");
#endif

    switch (ctx->pc) {
        case 0x36cfb0u: goto label_36cfb0;
        case 0x36cfb4u: goto label_36cfb4;
        case 0x36cfb8u: goto label_36cfb8;
        case 0x36cfbcu: goto label_36cfbc;
        case 0x36cfc0u: goto label_36cfc0;
        case 0x36cfc4u: goto label_36cfc4;
        case 0x36cfc8u: goto label_36cfc8;
        case 0x36cfccu: goto label_36cfcc;
        case 0x36cfd0u: goto label_36cfd0;
        case 0x36cfd4u: goto label_36cfd4;
        case 0x36cfd8u: goto label_36cfd8;
        case 0x36cfdcu: goto label_36cfdc;
        case 0x36cfe0u: goto label_36cfe0;
        case 0x36cfe4u: goto label_36cfe4;
        case 0x36cfe8u: goto label_36cfe8;
        case 0x36cfecu: goto label_36cfec;
        case 0x36cff0u: goto label_36cff0;
        case 0x36cff4u: goto label_36cff4;
        case 0x36cff8u: goto label_36cff8;
        case 0x36cffcu: goto label_36cffc;
        case 0x36d000u: goto label_36d000;
        case 0x36d004u: goto label_36d004;
        case 0x36d008u: goto label_36d008;
        case 0x36d00cu: goto label_36d00c;
        case 0x36d010u: goto label_36d010;
        case 0x36d014u: goto label_36d014;
        case 0x36d018u: goto label_36d018;
        case 0x36d01cu: goto label_36d01c;
        case 0x36d020u: goto label_36d020;
        case 0x36d024u: goto label_36d024;
        case 0x36d028u: goto label_36d028;
        case 0x36d02cu: goto label_36d02c;
        case 0x36d030u: goto label_36d030;
        case 0x36d034u: goto label_36d034;
        case 0x36d038u: goto label_36d038;
        case 0x36d03cu: goto label_36d03c;
        case 0x36d040u: goto label_36d040;
        case 0x36d044u: goto label_36d044;
        case 0x36d048u: goto label_36d048;
        case 0x36d04cu: goto label_36d04c;
        case 0x36d050u: goto label_36d050;
        case 0x36d054u: goto label_36d054;
        case 0x36d058u: goto label_36d058;
        case 0x36d05cu: goto label_36d05c;
        case 0x36d060u: goto label_36d060;
        case 0x36d064u: goto label_36d064;
        case 0x36d068u: goto label_36d068;
        case 0x36d06cu: goto label_36d06c;
        case 0x36d070u: goto label_36d070;
        case 0x36d074u: goto label_36d074;
        case 0x36d078u: goto label_36d078;
        case 0x36d07cu: goto label_36d07c;
        case 0x36d080u: goto label_36d080;
        case 0x36d084u: goto label_36d084;
        case 0x36d088u: goto label_36d088;
        case 0x36d08cu: goto label_36d08c;
        case 0x36d090u: goto label_36d090;
        case 0x36d094u: goto label_36d094;
        case 0x36d098u: goto label_36d098;
        case 0x36d09cu: goto label_36d09c;
        case 0x36d0a0u: goto label_36d0a0;
        case 0x36d0a4u: goto label_36d0a4;
        case 0x36d0a8u: goto label_36d0a8;
        case 0x36d0acu: goto label_36d0ac;
        case 0x36d0b0u: goto label_36d0b0;
        case 0x36d0b4u: goto label_36d0b4;
        case 0x36d0b8u: goto label_36d0b8;
        case 0x36d0bcu: goto label_36d0bc;
        case 0x36d0c0u: goto label_36d0c0;
        case 0x36d0c4u: goto label_36d0c4;
        case 0x36d0c8u: goto label_36d0c8;
        case 0x36d0ccu: goto label_36d0cc;
        case 0x36d0d0u: goto label_36d0d0;
        case 0x36d0d4u: goto label_36d0d4;
        case 0x36d0d8u: goto label_36d0d8;
        case 0x36d0dcu: goto label_36d0dc;
        case 0x36d0e0u: goto label_36d0e0;
        case 0x36d0e4u: goto label_36d0e4;
        case 0x36d0e8u: goto label_36d0e8;
        case 0x36d0ecu: goto label_36d0ec;
        case 0x36d0f0u: goto label_36d0f0;
        case 0x36d0f4u: goto label_36d0f4;
        case 0x36d0f8u: goto label_36d0f8;
        case 0x36d0fcu: goto label_36d0fc;
        case 0x36d100u: goto label_36d100;
        case 0x36d104u: goto label_36d104;
        case 0x36d108u: goto label_36d108;
        case 0x36d10cu: goto label_36d10c;
        case 0x36d110u: goto label_36d110;
        case 0x36d114u: goto label_36d114;
        case 0x36d118u: goto label_36d118;
        case 0x36d11cu: goto label_36d11c;
        case 0x36d120u: goto label_36d120;
        case 0x36d124u: goto label_36d124;
        case 0x36d128u: goto label_36d128;
        case 0x36d12cu: goto label_36d12c;
        case 0x36d130u: goto label_36d130;
        case 0x36d134u: goto label_36d134;
        case 0x36d138u: goto label_36d138;
        case 0x36d13cu: goto label_36d13c;
        case 0x36d140u: goto label_36d140;
        case 0x36d144u: goto label_36d144;
        case 0x36d148u: goto label_36d148;
        case 0x36d14cu: goto label_36d14c;
        case 0x36d150u: goto label_36d150;
        case 0x36d154u: goto label_36d154;
        case 0x36d158u: goto label_36d158;
        case 0x36d15cu: goto label_36d15c;
        case 0x36d160u: goto label_36d160;
        case 0x36d164u: goto label_36d164;
        case 0x36d168u: goto label_36d168;
        case 0x36d16cu: goto label_36d16c;
        case 0x36d170u: goto label_36d170;
        case 0x36d174u: goto label_36d174;
        case 0x36d178u: goto label_36d178;
        case 0x36d17cu: goto label_36d17c;
        case 0x36d180u: goto label_36d180;
        case 0x36d184u: goto label_36d184;
        case 0x36d188u: goto label_36d188;
        case 0x36d18cu: goto label_36d18c;
        case 0x36d190u: goto label_36d190;
        case 0x36d194u: goto label_36d194;
        case 0x36d198u: goto label_36d198;
        case 0x36d19cu: goto label_36d19c;
        case 0x36d1a0u: goto label_36d1a0;
        case 0x36d1a4u: goto label_36d1a4;
        default: break;
    }

    ctx->pc = 0x36cfb0u;

label_36cfb0:
    // 0x36cfb0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x36cfb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_36cfb4:
    // 0x36cfb4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x36cfb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_36cfb8:
    // 0x36cfb8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36cfb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36cfbc:
    // 0x36cfbc: 0xc0ddae0  jal         func_376B80
label_36cfc0:
    if (ctx->pc == 0x36CFC0u) {
        ctx->pc = 0x36CFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36CFBCu;
        // 0x36cfc0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36CFC4u;
        goto label_36cfc4;
    }
    ctx->pc = 0x36CFBCu;
    SET_GPR_U32(ctx, 31, 0x36CFC4u);
    ctx->pc = 0x36CFC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36CFBCu;
    // 0x36cfc0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x376B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x376B80u, 0x36CFBCu, 0x36CFC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36CFC4u;
label_36cfc4:
    // 0x36cfc4: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x36cfc4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_36cfc8:
    // 0x36cfc8: 0x3c04008a  lui         $a0, 0x8A
    ctx->pc = 0x36cfc8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)138 << 16));
label_36cfcc:
    // 0x36cfcc: 0x2463b3c0  addiu       $v1, $v1, -0x4C40
    ctx->pc = 0x36cfccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294947776));
label_36cfd0:
    // 0x36cfd0: 0x2484b3e8  addiu       $a0, $a0, -0x4C18
    ctx->pc = 0x36cfd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947816));
label_36cfd4:
    // 0x36cfd4: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x36cfd4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
label_36cfd8:
    // 0x36cfd8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x36cfd8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_36cfdc:
    // 0x36cfdc: 0xae040004  sw          $a0, 0x4($s0)
    ctx->pc = 0x36cfdcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 4));
label_36cfe0:
    // 0x36cfe0: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x36cfe0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_36cfe4:
    // 0x36cfe4: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x36cfe4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
label_36cfe8:
    // 0x36cfe8: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x36cfe8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
label_36cfec:
    // 0x36cfec: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x36cfecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
label_36cff0:
    // 0x36cff0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x36cff0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_36cff4:
    // 0x36cff4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36cff4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36cff8:
    // 0x36cff8: 0x3e00008  jr          $ra
label_36cffc:
    if (ctx->pc == 0x36CFFCu) {
        ctx->pc = 0x36CFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36CFF8u;
        // 0x36cffc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D000u;
        goto label_36d000;
    }
    ctx->pc = 0x36CFF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36CFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36CFF8u;
        // 0x36cffc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36CFF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36D000u;
label_36d000:
    // 0x36d000: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x36d000u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_36d004:
    // 0x36d004: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x36d004u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_36d008:
    // 0x36d008: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x36d008u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_36d00c:
    // 0x36d00c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x36d00cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_36d010:
    // 0x36d010: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x36d010u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_36d014:
    // 0x36d014: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x36d014u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_36d018:
    // 0x36d018: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36d018u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36d01c:
    // 0x36d01c: 0x2442b3c0  addiu       $v0, $v0, -0x4C40
    ctx->pc = 0x36d01cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947776));
label_36d020:
    // 0x36d020: 0x2463b3e8  addiu       $v1, $v1, -0x4C18
    ctx->pc = 0x36d020u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294947816));
label_36d024:
    // 0x36d024: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x36d024u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_36d028:
    // 0x36d028: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x36d028u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_36d02c:
    // 0x36d02c: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x36d02cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_36d030:
    // 0x36d030: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_36d034:
    if (ctx->pc == 0x36D034u) {
        ctx->pc = 0x36D034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D030u;
        // 0x36d034: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D038u;
        goto label_36d038;
    }
    ctx->pc = 0x36D030u;
    {
        const bool branch_taken_0x36d030 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x36D034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D030u;
        // 0x36d034: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36d030) {
            ctx->pc = 0x36D040u;
            goto label_36d040;
        }
    }
    ctx->pc = 0x36D038u;
label_36d038:
    // 0x36d038: 0xc115d3c  jal         func_4574F0
label_36d03c:
    if (ctx->pc == 0x36D03Cu) {
        ctx->pc = 0x36D040u;
        goto label_36d040;
    }
    ctx->pc = 0x36D038u;
    SET_GPR_U32(ctx, 31, 0x36D040u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x36D038u, 0x36D040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36D040u;
label_36d040:
    // 0x36d040: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x36d040u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_36d044:
    // 0x36d044: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x36d044u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_36d048:
    // 0x36d048: 0x2442b420  addiu       $v0, $v0, -0x4BE0
    ctx->pc = 0x36d048u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947872));
label_36d04c:
    // 0x36d04c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x36d04cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36d050:
    // 0x36d050: 0xc0ddaee  jal         func_376BB8
label_36d054:
    if (ctx->pc == 0x36D054u) {
        ctx->pc = 0x36D054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D050u;
        // 0x36d054: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D058u;
        goto label_36d058;
    }
    ctx->pc = 0x36D050u;
    SET_GPR_U32(ctx, 31, 0x36D058u);
    ctx->pc = 0x36D054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36D050u;
    // 0x36d054: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x376BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x376BB8u, 0x36D050u, 0x36D058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36D058u;
label_36d058:
    // 0x36d058: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x36d058u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_36d05c:
    // 0x36d05c: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_36d060:
    if (ctx->pc == 0x36D060u) {
        ctx->pc = 0x36D060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D05Cu;
        // 0x36d060: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D064u;
        goto label_36d064;
    }
    ctx->pc = 0x36D05Cu;
    {
        const bool branch_taken_0x36d05c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x36d05c) {
            ctx->pc = 0x36D060u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x36D05Cu;
            // 0x36d060: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x36D070u;
            goto label_36d070;
        }
    }
    ctx->pc = 0x36D064u;
label_36d064:
    // 0x36d064: 0xc115cfa  jal         func_4573E8
label_36d068:
    if (ctx->pc == 0x36D068u) {
        ctx->pc = 0x36D068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D064u;
        // 0x36d068: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D06Cu;
        goto label_36d06c;
    }
    ctx->pc = 0x36D064u;
    SET_GPR_U32(ctx, 31, 0x36D06Cu);
    ctx->pc = 0x36D068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36D064u;
    // 0x36d068: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x36D064u, 0x36D06Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36D06Cu;
label_36d06c:
    // 0x36d06c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x36d06cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_36d070:
    // 0x36d070: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x36d070u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_36d074:
    // 0x36d074: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36d074u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36d078:
    // 0x36d078: 0x3e00008  jr          $ra
label_36d07c:
    if (ctx->pc == 0x36D07Cu) {
        ctx->pc = 0x36D07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D078u;
        // 0x36d07c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D080u;
        goto label_36d080;
    }
    ctx->pc = 0x36D078u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36D07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D078u;
        // 0x36d07c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36D078u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36D080u;
label_36d080:
    // 0x36d080: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x36d080u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_36d084:
    // 0x36d084: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x36d084u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_36d088:
    // 0x36d088: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36d088u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36d08c:
    // 0x36d08c: 0x8cc20010  lw          $v0, 0x10($a2)
    ctx->pc = 0x36d08cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
label_36d090:
    // 0x36d090: 0x10400040  beqz        $v0, . + 4 + (0x40 << 2)
label_36d094:
    if (ctx->pc == 0x36D094u) {
        ctx->pc = 0x36D094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D090u;
        // 0x36d094: 0x2ca2000c  sltiu       $v0, $a1, 0xC (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D098u;
        goto label_36d098;
    }
    ctx->pc = 0x36D090u;
    {
        const bool branch_taken_0x36d090 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x36D094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D090u;
        // 0x36d094: 0x2ca2000c  sltiu       $v0, $a1, 0xC (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x36d090) {
            ctx->pc = 0x36D194u;
            goto label_36d194;
        }
    }
    ctx->pc = 0x36D098u;
label_36d098:
    // 0x36d098: 0x1040003e  beqz        $v0, . + 4 + (0x3E << 2)
label_36d09c:
    if (ctx->pc == 0x36D09Cu) {
        ctx->pc = 0x36D09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D098u;
        // 0x36d09c: 0x3c020018  lui         $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D0A0u;
        goto label_36d0a0;
    }
    ctx->pc = 0x36D098u;
    {
        const bool branch_taken_0x36d098 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x36D09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D098u;
        // 0x36d09c: 0x3c020018  lui         $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36d098) {
            ctx->pc = 0x36D194u;
            goto label_36d194;
        }
    }
    ctx->pc = 0x36D0A0u;
label_36d0a0:
    // 0x36d0a0: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x36d0a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_36d0a4:
    // 0x36d0a4: 0x2442f620  addiu       $v0, $v0, -0x9E0
    ctx->pc = 0x36d0a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964768));
label_36d0a8:
    // 0x36d0a8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x36d0a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_36d0ac:
    // 0x36d0ac: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x36d0acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_36d0b0:
    // 0x36d0b0: 0x800008  jr          $a0
label_36d0b4:
    if (ctx->pc == 0x36D0B4u) {
        ctx->pc = 0x36D0B8u;
        goto label_36d0b8;
    }
    ctx->pc = 0x36D0B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x36D0B8u: goto label_36d0b8;
            case 0x36D0C8u: goto label_36d0c8;
            case 0x36D0D8u: goto label_36d0d8;
            case 0x36D0E8u: goto label_36d0e8;
            case 0x36D0F8u: goto label_36d0f8;
            case 0x36D108u: goto label_36d108;
            case 0x36D118u: goto label_36d118;
            case 0x36D128u: goto label_36d128;
            case 0x36D138u: goto label_36d138;
            case 0x36D148u: goto label_36d148;
            case 0x36D158u: goto label_36d158;
            case 0x36D168u: goto label_36d168;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36D0B0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x36D0B8u;
label_36d0b8:
    // 0x36d0b8: 0x8cc70010  lw          $a3, 0x10($a2)
    ctx->pc = 0x36d0b8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
label_36d0bc:
    // 0x36d0bc: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x36d0bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_36d0c0:
    // 0x36d0c0: 0x1000002c  b           . + 4 + (0x2C << 2)
label_36d0c4:
    if (ctx->pc == 0x36D0C4u) {
        ctx->pc = 0x36D0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D0C0u;
        // 0x36d0c4: 0x24a5f560  addiu       $a1, $a1, -0xAA0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964576));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D0C8u;
        goto label_36d0c8;
    }
    ctx->pc = 0x36D0C0u;
    {
        const bool branch_taken_0x36d0c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x36D0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D0C0u;
        // 0x36d0c4: 0x24a5f560  addiu       $a1, $a1, -0xAA0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964576));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36d0c0) {
            ctx->pc = 0x36D174u;
            goto label_36d174;
        }
    }
    ctx->pc = 0x36D0C8u;
label_36d0c8:
    // 0x36d0c8: 0x8cc70010  lw          $a3, 0x10($a2)
    ctx->pc = 0x36d0c8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
label_36d0cc:
    // 0x36d0cc: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x36d0ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_36d0d0:
    // 0x36d0d0: 0x10000028  b           . + 4 + (0x28 << 2)
label_36d0d4:
    if (ctx->pc == 0x36D0D4u) {
        ctx->pc = 0x36D0D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D0D0u;
        // 0x36d0d4: 0x24a5f570  addiu       $a1, $a1, -0xA90 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964592));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D0D8u;
        goto label_36d0d8;
    }
    ctx->pc = 0x36D0D0u;
    {
        const bool branch_taken_0x36d0d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x36D0D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D0D0u;
        // 0x36d0d4: 0x24a5f570  addiu       $a1, $a1, -0xA90 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964592));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36d0d0) {
            ctx->pc = 0x36D174u;
            goto label_36d174;
        }
    }
    ctx->pc = 0x36D0D8u;
label_36d0d8:
    // 0x36d0d8: 0x8cc70010  lw          $a3, 0x10($a2)
    ctx->pc = 0x36d0d8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
label_36d0dc:
    // 0x36d0dc: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x36d0dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_36d0e0:
    // 0x36d0e0: 0x10000024  b           . + 4 + (0x24 << 2)
label_36d0e4:
    if (ctx->pc == 0x36D0E4u) {
        ctx->pc = 0x36D0E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D0E0u;
        // 0x36d0e4: 0x24a5f580  addiu       $a1, $a1, -0xA80 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964608));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D0E8u;
        goto label_36d0e8;
    }
    ctx->pc = 0x36D0E0u;
    {
        const bool branch_taken_0x36d0e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x36D0E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D0E0u;
        // 0x36d0e4: 0x24a5f580  addiu       $a1, $a1, -0xA80 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964608));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36d0e0) {
            ctx->pc = 0x36D174u;
            goto label_36d174;
        }
    }
    ctx->pc = 0x36D0E8u;
label_36d0e8:
    // 0x36d0e8: 0x8cc70010  lw          $a3, 0x10($a2)
    ctx->pc = 0x36d0e8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
label_36d0ec:
    // 0x36d0ec: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x36d0ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_36d0f0:
    // 0x36d0f0: 0x10000020  b           . + 4 + (0x20 << 2)
label_36d0f4:
    if (ctx->pc == 0x36D0F4u) {
        ctx->pc = 0x36D0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D0F0u;
        // 0x36d0f4: 0x24a5f590  addiu       $a1, $a1, -0xA70 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964624));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D0F8u;
        goto label_36d0f8;
    }
    ctx->pc = 0x36D0F0u;
    {
        const bool branch_taken_0x36d0f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x36D0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D0F0u;
        // 0x36d0f4: 0x24a5f590  addiu       $a1, $a1, -0xA70 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964624));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36d0f0) {
            ctx->pc = 0x36D174u;
            goto label_36d174;
        }
    }
    ctx->pc = 0x36D0F8u;
label_36d0f8:
    // 0x36d0f8: 0x8cc70010  lw          $a3, 0x10($a2)
    ctx->pc = 0x36d0f8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
label_36d0fc:
    // 0x36d0fc: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x36d0fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_36d100:
    // 0x36d100: 0x1000001c  b           . + 4 + (0x1C << 2)
label_36d104:
    if (ctx->pc == 0x36D104u) {
        ctx->pc = 0x36D104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D100u;
        // 0x36d104: 0x24a5f5a0  addiu       $a1, $a1, -0xA60 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964640));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D108u;
        goto label_36d108;
    }
    ctx->pc = 0x36D100u;
    {
        const bool branch_taken_0x36d100 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x36D104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D100u;
        // 0x36d104: 0x24a5f5a0  addiu       $a1, $a1, -0xA60 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964640));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36d100) {
            ctx->pc = 0x36D174u;
            goto label_36d174;
        }
    }
    ctx->pc = 0x36D108u;
label_36d108:
    // 0x36d108: 0x8cc70010  lw          $a3, 0x10($a2)
    ctx->pc = 0x36d108u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
label_36d10c:
    // 0x36d10c: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x36d10cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_36d110:
    // 0x36d110: 0x10000018  b           . + 4 + (0x18 << 2)
label_36d114:
    if (ctx->pc == 0x36D114u) {
        ctx->pc = 0x36D114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D110u;
        // 0x36d114: 0x24a5f5b0  addiu       $a1, $a1, -0xA50 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964656));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D118u;
        goto label_36d118;
    }
    ctx->pc = 0x36D110u;
    {
        const bool branch_taken_0x36d110 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x36D114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D110u;
        // 0x36d114: 0x24a5f5b0  addiu       $a1, $a1, -0xA50 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964656));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36d110) {
            ctx->pc = 0x36D174u;
            goto label_36d174;
        }
    }
    ctx->pc = 0x36D118u;
label_36d118:
    // 0x36d118: 0x8cc70010  lw          $a3, 0x10($a2)
    ctx->pc = 0x36d118u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
label_36d11c:
    // 0x36d11c: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x36d11cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_36d120:
    // 0x36d120: 0x10000014  b           . + 4 + (0x14 << 2)
label_36d124:
    if (ctx->pc == 0x36D124u) {
        ctx->pc = 0x36D124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D120u;
        // 0x36d124: 0x24a5f5c0  addiu       $a1, $a1, -0xA40 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964672));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D128u;
        goto label_36d128;
    }
    ctx->pc = 0x36D120u;
    {
        const bool branch_taken_0x36d120 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x36D124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D120u;
        // 0x36d124: 0x24a5f5c0  addiu       $a1, $a1, -0xA40 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964672));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36d120) {
            ctx->pc = 0x36D174u;
            goto label_36d174;
        }
    }
    ctx->pc = 0x36D128u;
label_36d128:
    // 0x36d128: 0x8cc70010  lw          $a3, 0x10($a2)
    ctx->pc = 0x36d128u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
label_36d12c:
    // 0x36d12c: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x36d12cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_36d130:
    // 0x36d130: 0x10000010  b           . + 4 + (0x10 << 2)
label_36d134:
    if (ctx->pc == 0x36D134u) {
        ctx->pc = 0x36D134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D130u;
        // 0x36d134: 0x24a5f5d0  addiu       $a1, $a1, -0xA30 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964688));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D138u;
        goto label_36d138;
    }
    ctx->pc = 0x36D130u;
    {
        const bool branch_taken_0x36d130 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x36D134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D130u;
        // 0x36d134: 0x24a5f5d0  addiu       $a1, $a1, -0xA30 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964688));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36d130) {
            ctx->pc = 0x36D174u;
            goto label_36d174;
        }
    }
    ctx->pc = 0x36D138u;
label_36d138:
    // 0x36d138: 0x8cc70010  lw          $a3, 0x10($a2)
    ctx->pc = 0x36d138u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
label_36d13c:
    // 0x36d13c: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x36d13cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_36d140:
    // 0x36d140: 0x1000000c  b           . + 4 + (0xC << 2)
label_36d144:
    if (ctx->pc == 0x36D144u) {
        ctx->pc = 0x36D144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D140u;
        // 0x36d144: 0x24a5f5e0  addiu       $a1, $a1, -0xA20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964704));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D148u;
        goto label_36d148;
    }
    ctx->pc = 0x36D140u;
    {
        const bool branch_taken_0x36d140 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x36D144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D140u;
        // 0x36d144: 0x24a5f5e0  addiu       $a1, $a1, -0xA20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964704));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36d140) {
            ctx->pc = 0x36D174u;
            goto label_36d174;
        }
    }
    ctx->pc = 0x36D148u;
label_36d148:
    // 0x36d148: 0x8cc70010  lw          $a3, 0x10($a2)
    ctx->pc = 0x36d148u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
label_36d14c:
    // 0x36d14c: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x36d14cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_36d150:
    // 0x36d150: 0x10000008  b           . + 4 + (0x8 << 2)
label_36d154:
    if (ctx->pc == 0x36D154u) {
        ctx->pc = 0x36D154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D150u;
        // 0x36d154: 0x24a5f5f0  addiu       $a1, $a1, -0xA10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964720));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D158u;
        goto label_36d158;
    }
    ctx->pc = 0x36D150u;
    {
        const bool branch_taken_0x36d150 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x36D154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D150u;
        // 0x36d154: 0x24a5f5f0  addiu       $a1, $a1, -0xA10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964720));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36d150) {
            ctx->pc = 0x36D174u;
            goto label_36d174;
        }
    }
    ctx->pc = 0x36D158u;
label_36d158:
    // 0x36d158: 0x8cc70010  lw          $a3, 0x10($a2)
    ctx->pc = 0x36d158u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
label_36d15c:
    // 0x36d15c: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x36d15cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_36d160:
    // 0x36d160: 0x10000004  b           . + 4 + (0x4 << 2)
label_36d164:
    if (ctx->pc == 0x36D164u) {
        ctx->pc = 0x36D164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D160u;
        // 0x36d164: 0x24a5f600  addiu       $a1, $a1, -0xA00 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964736));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D168u;
        goto label_36d168;
    }
    ctx->pc = 0x36D160u;
    {
        const bool branch_taken_0x36d160 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x36D164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D160u;
        // 0x36d164: 0x24a5f600  addiu       $a1, $a1, -0xA00 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964736));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36d160) {
            ctx->pc = 0x36D174u;
            goto label_36d174;
        }
    }
    ctx->pc = 0x36D168u;
label_36d168:
    // 0x36d168: 0x8cc70010  lw          $a3, 0x10($a2)
    ctx->pc = 0x36d168u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
label_36d16c:
    // 0x36d16c: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x36d16cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_36d170:
    // 0x36d170: 0x24a5f610  addiu       $a1, $a1, -0x9F0
    ctx->pc = 0x36d170u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964752));
label_36d174:
    // 0x36d174: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x36d174u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36d178:
    // 0x36d178: 0x8ce30004  lw          $v1, 0x4($a3)
    ctx->pc = 0x36d178u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_36d17c:
    // 0x36d17c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x36d17cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_36d180:
    // 0x36d180: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x36d180u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_36d184:
    // 0x36d184: 0x40f809  jalr        $v0
label_36d188:
    if (ctx->pc == 0x36D188u) {
        ctx->pc = 0x36D188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D184u;
        // 0x36d188: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D18Cu;
        goto label_36d18c;
    }
    ctx->pc = 0x36D184u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36D18Cu);
        ctx->pc = 0x36D188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D184u;
        // 0x36d188: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36D184u, 0x36D18Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36D18Cu;
label_36d18c:
    // 0x36d18c: 0x10000003  b           . + 4 + (0x3 << 2)
label_36d190:
    if (ctx->pc == 0x36D190u) {
        ctx->pc = 0x36D190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D18Cu;
        // 0x36d190: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D194u;
        goto label_36d194;
    }
    ctx->pc = 0x36D18Cu;
    {
        const bool branch_taken_0x36d18c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x36D190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D18Cu;
        // 0x36d190: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36d18c) {
            ctx->pc = 0x36D19Cu;
            goto label_36d19c;
        }
    }
    ctx->pc = 0x36D194u;
label_36d194:
    // 0x36d194: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x36d194u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36d198:
    // 0x36d198: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36d198u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36d19c:
    // 0x36d19c: 0x3e00008  jr          $ra
label_36d1a0:
    if (ctx->pc == 0x36D1A0u) {
        ctx->pc = 0x36D1A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D19Cu;
        // 0x36d1a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D1A4u;
        goto label_36d1a4;
    }
    ctx->pc = 0x36D19Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36D1A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D19Cu;
        // 0x36d1a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36D19Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36D1A4u;
label_36d1a4:
    // 0x36d1a4: 0x0  nop
    ctx->pc = 0x36d1a4u;
    // NOP
}
