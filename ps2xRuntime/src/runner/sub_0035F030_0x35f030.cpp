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

// Function: sub_0035F030
// Address: 0x35f030 - 0x35f2b8
void sub_0035F030_0x35f030(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0035F030_0x35f030");
#endif

    switch (ctx->pc) {
        case 0x35f030u: goto label_35f030;
        case 0x35f034u: goto label_35f034;
        case 0x35f038u: goto label_35f038;
        case 0x35f03cu: goto label_35f03c;
        case 0x35f040u: goto label_35f040;
        case 0x35f044u: goto label_35f044;
        case 0x35f048u: goto label_35f048;
        case 0x35f04cu: goto label_35f04c;
        case 0x35f050u: goto label_35f050;
        case 0x35f054u: goto label_35f054;
        case 0x35f058u: goto label_35f058;
        case 0x35f05cu: goto label_35f05c;
        case 0x35f060u: goto label_35f060;
        case 0x35f064u: goto label_35f064;
        case 0x35f068u: goto label_35f068;
        case 0x35f06cu: goto label_35f06c;
        case 0x35f070u: goto label_35f070;
        case 0x35f074u: goto label_35f074;
        case 0x35f078u: goto label_35f078;
        case 0x35f07cu: goto label_35f07c;
        case 0x35f080u: goto label_35f080;
        case 0x35f084u: goto label_35f084;
        case 0x35f088u: goto label_35f088;
        case 0x35f08cu: goto label_35f08c;
        case 0x35f090u: goto label_35f090;
        case 0x35f094u: goto label_35f094;
        case 0x35f098u: goto label_35f098;
        case 0x35f09cu: goto label_35f09c;
        case 0x35f0a0u: goto label_35f0a0;
        case 0x35f0a4u: goto label_35f0a4;
        case 0x35f0a8u: goto label_35f0a8;
        case 0x35f0acu: goto label_35f0ac;
        case 0x35f0b0u: goto label_35f0b0;
        case 0x35f0b4u: goto label_35f0b4;
        case 0x35f0b8u: goto label_35f0b8;
        case 0x35f0bcu: goto label_35f0bc;
        case 0x35f0c0u: goto label_35f0c0;
        case 0x35f0c4u: goto label_35f0c4;
        case 0x35f0c8u: goto label_35f0c8;
        case 0x35f0ccu: goto label_35f0cc;
        case 0x35f0d0u: goto label_35f0d0;
        case 0x35f0d4u: goto label_35f0d4;
        case 0x35f0d8u: goto label_35f0d8;
        case 0x35f0dcu: goto label_35f0dc;
        case 0x35f0e0u: goto label_35f0e0;
        case 0x35f0e4u: goto label_35f0e4;
        case 0x35f0e8u: goto label_35f0e8;
        case 0x35f0ecu: goto label_35f0ec;
        case 0x35f0f0u: goto label_35f0f0;
        case 0x35f0f4u: goto label_35f0f4;
        case 0x35f0f8u: goto label_35f0f8;
        case 0x35f0fcu: goto label_35f0fc;
        case 0x35f100u: goto label_35f100;
        case 0x35f104u: goto label_35f104;
        case 0x35f108u: goto label_35f108;
        case 0x35f10cu: goto label_35f10c;
        case 0x35f110u: goto label_35f110;
        case 0x35f114u: goto label_35f114;
        case 0x35f118u: goto label_35f118;
        case 0x35f11cu: goto label_35f11c;
        case 0x35f120u: goto label_35f120;
        case 0x35f124u: goto label_35f124;
        case 0x35f128u: goto label_35f128;
        case 0x35f12cu: goto label_35f12c;
        case 0x35f130u: goto label_35f130;
        case 0x35f134u: goto label_35f134;
        case 0x35f138u: goto label_35f138;
        case 0x35f13cu: goto label_35f13c;
        case 0x35f140u: goto label_35f140;
        case 0x35f144u: goto label_35f144;
        case 0x35f148u: goto label_35f148;
        case 0x35f14cu: goto label_35f14c;
        case 0x35f150u: goto label_35f150;
        case 0x35f154u: goto label_35f154;
        case 0x35f158u: goto label_35f158;
        case 0x35f15cu: goto label_35f15c;
        case 0x35f160u: goto label_35f160;
        case 0x35f164u: goto label_35f164;
        case 0x35f168u: goto label_35f168;
        case 0x35f16cu: goto label_35f16c;
        case 0x35f170u: goto label_35f170;
        case 0x35f174u: goto label_35f174;
        case 0x35f178u: goto label_35f178;
        case 0x35f17cu: goto label_35f17c;
        case 0x35f180u: goto label_35f180;
        case 0x35f184u: goto label_35f184;
        case 0x35f188u: goto label_35f188;
        case 0x35f18cu: goto label_35f18c;
        case 0x35f190u: goto label_35f190;
        case 0x35f194u: goto label_35f194;
        case 0x35f198u: goto label_35f198;
        case 0x35f19cu: goto label_35f19c;
        case 0x35f1a0u: goto label_35f1a0;
        case 0x35f1a4u: goto label_35f1a4;
        case 0x35f1a8u: goto label_35f1a8;
        case 0x35f1acu: goto label_35f1ac;
        case 0x35f1b0u: goto label_35f1b0;
        case 0x35f1b4u: goto label_35f1b4;
        case 0x35f1b8u: goto label_35f1b8;
        case 0x35f1bcu: goto label_35f1bc;
        case 0x35f1c0u: goto label_35f1c0;
        case 0x35f1c4u: goto label_35f1c4;
        case 0x35f1c8u: goto label_35f1c8;
        case 0x35f1ccu: goto label_35f1cc;
        case 0x35f1d0u: goto label_35f1d0;
        case 0x35f1d4u: goto label_35f1d4;
        case 0x35f1d8u: goto label_35f1d8;
        case 0x35f1dcu: goto label_35f1dc;
        case 0x35f1e0u: goto label_35f1e0;
        case 0x35f1e4u: goto label_35f1e4;
        case 0x35f1e8u: goto label_35f1e8;
        case 0x35f1ecu: goto label_35f1ec;
        case 0x35f1f0u: goto label_35f1f0;
        case 0x35f1f4u: goto label_35f1f4;
        case 0x35f1f8u: goto label_35f1f8;
        case 0x35f1fcu: goto label_35f1fc;
        case 0x35f200u: goto label_35f200;
        case 0x35f204u: goto label_35f204;
        case 0x35f208u: goto label_35f208;
        case 0x35f20cu: goto label_35f20c;
        case 0x35f210u: goto label_35f210;
        case 0x35f214u: goto label_35f214;
        case 0x35f218u: goto label_35f218;
        case 0x35f21cu: goto label_35f21c;
        case 0x35f220u: goto label_35f220;
        case 0x35f224u: goto label_35f224;
        case 0x35f228u: goto label_35f228;
        case 0x35f22cu: goto label_35f22c;
        case 0x35f230u: goto label_35f230;
        case 0x35f234u: goto label_35f234;
        case 0x35f238u: goto label_35f238;
        case 0x35f23cu: goto label_35f23c;
        case 0x35f240u: goto label_35f240;
        case 0x35f244u: goto label_35f244;
        case 0x35f248u: goto label_35f248;
        case 0x35f24cu: goto label_35f24c;
        case 0x35f250u: goto label_35f250;
        case 0x35f254u: goto label_35f254;
        case 0x35f258u: goto label_35f258;
        case 0x35f25cu: goto label_35f25c;
        case 0x35f260u: goto label_35f260;
        case 0x35f264u: goto label_35f264;
        case 0x35f268u: goto label_35f268;
        case 0x35f26cu: goto label_35f26c;
        case 0x35f270u: goto label_35f270;
        case 0x35f274u: goto label_35f274;
        case 0x35f278u: goto label_35f278;
        case 0x35f27cu: goto label_35f27c;
        case 0x35f280u: goto label_35f280;
        case 0x35f284u: goto label_35f284;
        case 0x35f288u: goto label_35f288;
        case 0x35f28cu: goto label_35f28c;
        case 0x35f290u: goto label_35f290;
        case 0x35f294u: goto label_35f294;
        case 0x35f298u: goto label_35f298;
        case 0x35f29cu: goto label_35f29c;
        case 0x35f2a0u: goto label_35f2a0;
        case 0x35f2a4u: goto label_35f2a4;
        case 0x35f2a8u: goto label_35f2a8;
        case 0x35f2acu: goto label_35f2ac;
        case 0x35f2b0u: goto label_35f2b0;
        case 0x35f2b4u: goto label_35f2b4;
        default: break;
    }

    ctx->pc = 0x35f030u;

label_35f030:
    // 0x35f030: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x35f030u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_35f034:
    // 0x35f034: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x35f034u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_35f038:
    // 0x35f038: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x35f038u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_35f03c:
    // 0x35f03c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x35f03cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_35f040:
    // 0x35f040: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x35f040u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_35f044:
    // 0x35f044: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x35f044u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_35f048:
    // 0x35f048: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x35f048u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_35f04c:
    // 0x35f04c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x35f04cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_35f050:
    // 0x35f050: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35f050u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_35f054:
    // 0x35f054: 0x8e03001c  lw          $v1, 0x1C($s0)
    ctx->pc = 0x35f054u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_35f058:
    // 0x35f058: 0x14620057  bne         $v1, $v0, . + 4 + (0x57 << 2)
label_35f05c:
    if (ctx->pc == 0x35F05Cu) {
        ctx->pc = 0x35F05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F058u;
        // 0x35f05c: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35F060u;
        goto label_35f060;
    }
    ctx->pc = 0x35F058u;
    {
        const bool branch_taken_0x35f058 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x35F05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F058u;
        // 0x35f05c: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35f058) {
            ctx->pc = 0x35F1B8u;
            goto label_35f1b8;
        }
    }
    ctx->pc = 0x35F060u;
label_35f060:
    // 0x35f060: 0xc0fe586  jal         func_3F9618
label_35f064:
    if (ctx->pc == 0x35F064u) {
        ctx->pc = 0x35F064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F060u;
        // 0x35f064: 0x8e040020  lw          $a0, 0x20($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35F068u;
        goto label_35f068;
    }
    ctx->pc = 0x35F060u;
    SET_GPR_U32(ctx, 31, 0x35F068u);
    ctx->pc = 0x35F064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35F060u;
    // 0x35f064: 0x8e040020  lw          $a0, 0x20($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F9618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F9618u, 0x35F060u, 0x35F068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35F068u;
label_35f068:
    // 0x35f068: 0xc117170  jal         func_45C5C0
label_35f06c:
    if (ctx->pc == 0x35F06Cu) {
        ctx->pc = 0x35F070u;
        goto label_35f070;
    }
    ctx->pc = 0x35F068u;
    SET_GPR_U32(ctx, 31, 0x35F070u);
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x35F068u, 0x35F070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35F070u;
label_35f070:
    // 0x35f070: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x35f070u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35f074:
    // 0x35f074: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x35f074u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_35f078:
    // 0x35f078: 0x5440001b  bnel        $v0, $zero, . + 4 + (0x1B << 2)
label_35f07c:
    if (ctx->pc == 0x35F07Cu) {
        ctx->pc = 0x35F07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F078u;
        // 0x35f07c: 0x8e030030  lw          $v1, 0x30($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35F080u;
        goto label_35f080;
    }
    ctx->pc = 0x35F078u;
    {
        const bool branch_taken_0x35f078 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x35f078) {
            ctx->pc = 0x35F07Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35F078u;
            // 0x35f07c: 0x8e030030  lw          $v1, 0x30($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35F0E8u;
            goto label_35f0e8;
        }
    }
    ctx->pc = 0x35F080u;
label_35f080:
    // 0x35f080: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x35f080u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_35f084:
    // 0x35f084: 0x3c05626f  lui         $a1, 0x626F
    ctx->pc = 0x35f084u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25199 << 16));
label_35f088:
    // 0x35f088: 0x34a56479  ori         $a1, $a1, 0x6479
    ctx->pc = 0x35f088u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25721);
label_35f08c:
    // 0x35f08c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x35f08cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35f090:
    // 0x35f090: 0xc0fe560  jal         func_3F9580
label_35f094:
    if (ctx->pc == 0x35F094u) {
        ctx->pc = 0x35F094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F090u;
        // 0x35f094: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35F098u;
        goto label_35f098;
    }
    ctx->pc = 0x35F090u;
    SET_GPR_U32(ctx, 31, 0x35F098u);
    ctx->pc = 0x35F094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35F090u;
    // 0x35f094: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F9580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F9580u, 0x35F090u, 0x35F098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35F098u;
label_35f098:
    // 0x35f098: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x35f098u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35f09c:
    // 0x35f09c: 0x58a0000e  blezl       $a1, . + 4 + (0xE << 2)
label_35f0a0:
    if (ctx->pc == 0x35F0A0u) {
        ctx->pc = 0x35F0A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F09Cu;
        // 0x35f0a0: 0x8e020024  lw          $v0, 0x24($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35F0A4u;
        goto label_35f0a4;
    }
    ctx->pc = 0x35F09Cu;
    {
        const bool branch_taken_0x35f09c = (GPR_S32(ctx, 5) <= 0);
        if (branch_taken_0x35f09c) {
            ctx->pc = 0x35F0A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35F09Cu;
            // 0x35f0a0: 0x8e020024  lw          $v0, 0x24($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35F0D8u;
            goto label_35f0d8;
        }
    }
    ctx->pc = 0x35F0A4u;
label_35f0a4:
    // 0x35f0a4: 0x8e020034  lw          $v0, 0x34($s0)
    ctx->pc = 0x35f0a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
label_35f0a8:
    // 0x35f0a8: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
label_35f0ac:
    if (ctx->pc == 0x35F0ACu) {
        ctx->pc = 0x35F0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F0A8u;
        // 0x35f0ac: 0xae050024  sw          $a1, 0x24($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35F0B0u;
        goto label_35f0b0;
    }
    ctx->pc = 0x35F0A8u;
    {
        const bool branch_taken_0x35f0a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x35F0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F0A8u;
        // 0x35f0ac: 0xae050024  sw          $a1, 0x24($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35f0a8) {
            ctx->pc = 0x35F0D4u;
            goto label_35f0d4;
        }
    }
    ctx->pc = 0x35F0B0u;
label_35f0b0:
    // 0x35f0b0: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x35f0b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_35f0b4:
    // 0x35f0b4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x35f0b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35f0b8:
    // 0x35f0b8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x35f0b8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35f0bc:
    // 0x35f0bc: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x35f0bcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_35f0c0:
    // 0x35f0c0: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x35f0c0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_35f0c4:
    // 0x35f0c4: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x35f0c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_35f0c8:
    // 0x35f0c8: 0x40f809  jalr        $v0
label_35f0cc:
    if (ctx->pc == 0x35F0CCu) {
        ctx->pc = 0x35F0CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F0C8u;
        // 0x35f0cc: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35F0D0u;
        goto label_35f0d0;
    }
    ctx->pc = 0x35F0C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x35F0D0u);
        ctx->pc = 0x35F0CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F0C8u;
        // 0x35f0cc: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35F0C8u, 0x35F0D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35F0D0u;
label_35f0d0:
    // 0x35f0d0: 0xae020028  sw          $v0, 0x28($s0)
    ctx->pc = 0x35f0d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
label_35f0d4:
    // 0x35f0d4: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x35f0d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_35f0d8:
    // 0x35f0d8: 0x50400020  beql        $v0, $zero, . + 4 + (0x20 << 2)
label_35f0dc:
    if (ctx->pc == 0x35F0DCu) {
        ctx->pc = 0x35F0DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F0D8u;
        // 0x35f0dc: 0x8e03001c  lw          $v1, 0x1C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35F0E0u;
        goto label_35f0e0;
    }
    ctx->pc = 0x35F0D8u;
    {
        const bool branch_taken_0x35f0d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x35f0d8) {
            ctx->pc = 0x35F0DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35F0D8u;
            // 0x35f0dc: 0x8e03001c  lw          $v1, 0x1C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35F15Cu;
            goto label_35f15c;
        }
    }
    ctx->pc = 0x35F0E0u;
label_35f0e0:
    // 0x35f0e0: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x35f0e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_35f0e4:
    // 0x35f0e4: 0x8e030030  lw          $v1, 0x30($s0)
    ctx->pc = 0x35f0e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
label_35f0e8:
    // 0x35f0e8: 0x433823  subu        $a3, $v0, $v1
    ctx->pc = 0x35f0e8u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_35f0ec:
    // 0x35f0ec: 0x10e00019  beqz        $a3, . + 4 + (0x19 << 2)
label_35f0f0:
    if (ctx->pc == 0x35F0F0u) {
        ctx->pc = 0x35F0F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F0ECu;
        // 0x35f0f0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35F0F4u;
        goto label_35f0f4;
    }
    ctx->pc = 0x35F0ECu;
    {
        const bool branch_taken_0x35f0ec = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x35F0F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F0ECu;
        // 0x35f0f0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35f0ec) {
            ctx->pc = 0x35F154u;
            goto label_35f154;
        }
    }
    ctx->pc = 0x35F0F4u;
label_35f0f4:
    // 0x35f0f4: 0x8e050028  lw          $a1, 0x28($s0)
    ctx->pc = 0x35f0f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_35f0f8:
    // 0x35f0f8: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x35f0f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_35f0fc:
    // 0x35f0fc: 0xc0fe402  jal         func_3F9008
label_35f100:
    if (ctx->pc == 0x35F100u) {
        ctx->pc = 0x35F100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F0FCu;
        // 0x35f100: 0xa32821  addu        $a1, $a1, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35F104u;
        goto label_35f104;
    }
    ctx->pc = 0x35F0FCu;
    SET_GPR_U32(ctx, 31, 0x35F104u);
    ctx->pc = 0x35F100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35F0FCu;
    // 0x35f100: 0xa32821  addu        $a1, $a1, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F9008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F9008u, 0x35F0FCu, 0x35F104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35F104u;
label_35f104:
    // 0x35f104: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x35f104u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35f108:
    // 0x35f108: 0x463000f  bgezl       $v1, . + 4 + (0xF << 2)
label_35f10c:
    if (ctx->pc == 0x35F10Cu) {
        ctx->pc = 0x35F10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F108u;
        // 0x35f10c: 0x8e020030  lw          $v0, 0x30($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35F110u;
        goto label_35f110;
    }
    ctx->pc = 0x35F108u;
    {
        const bool branch_taken_0x35f108 = (GPR_S32(ctx, 3) >= 0);
        if (branch_taken_0x35f108) {
            ctx->pc = 0x35F10Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35F108u;
            // 0x35f10c: 0x8e020030  lw          $v0, 0x30($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35F148u;
            goto label_35f148;
        }
    }
    ctx->pc = 0x35F110u;
label_35f110:
    // 0x35f110: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x35f110u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_35f114:
    // 0x35f114: 0x8e030034  lw          $v1, 0x34($s0)
    ctx->pc = 0x35f114u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
label_35f118:
    // 0x35f118: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
label_35f11c:
    if (ctx->pc == 0x35F11Cu) {
        ctx->pc = 0x35F11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F118u;
        // 0x35f11c: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35F120u;
        goto label_35f120;
    }
    ctx->pc = 0x35F118u;
    {
        const bool branch_taken_0x35f118 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x35F11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F118u;
        // 0x35f11c: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35f118) {
            ctx->pc = 0x35F138u;
            goto label_35f138;
        }
    }
    ctx->pc = 0x35F120u;
label_35f120:
    // 0x35f120: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x35f120u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_35f124:
    // 0x35f124: 0x8e050028  lw          $a1, 0x28($s0)
    ctx->pc = 0x35f124u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_35f128:
    // 0x35f128: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x35f128u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_35f12c:
    // 0x35f12c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x35f12cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_35f130:
    // 0x35f130: 0x60f809  jalr        $v1
label_35f134:
    if (ctx->pc == 0x35F134u) {
        ctx->pc = 0x35F134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F130u;
        // 0x35f134: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35F138u;
        goto label_35f138;
    }
    ctx->pc = 0x35F130u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x35F138u);
        ctx->pc = 0x35F134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F130u;
        // 0x35f134: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35F130u, 0x35F138u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35F138u;
label_35f138:
    // 0x35f138: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x35f138u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
label_35f13c:
    // 0x35f13c: 0xae000028  sw          $zero, 0x28($s0)
    ctx->pc = 0x35f13cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
label_35f140:
    // 0x35f140: 0x10000005  b           . + 4 + (0x5 << 2)
label_35f144:
    if (ctx->pc == 0x35F144u) {
        ctx->pc = 0x35F144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F140u;
        // 0x35f144: 0xae000030  sw          $zero, 0x30($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35F148u;
        goto label_35f148;
    }
    ctx->pc = 0x35F140u;
    {
        const bool branch_taken_0x35f140 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x35F144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F140u;
        // 0x35f144: 0xae000030  sw          $zero, 0x30($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35f140) {
            ctx->pc = 0x35F158u;
            goto label_35f158;
        }
    }
    ctx->pc = 0x35F148u;
label_35f148:
    // 0x35f148: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x35f148u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_35f14c:
    // 0x35f14c: 0x10000002  b           . + 4 + (0x2 << 2)
label_35f150:
    if (ctx->pc == 0x35F150u) {
        ctx->pc = 0x35F150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F14Cu;
        // 0x35f150: 0xae020030  sw          $v0, 0x30($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35F154u;
        goto label_35f154;
    }
    ctx->pc = 0x35F14Cu;
    {
        const bool branch_taken_0x35f14c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x35F150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F14Cu;
        // 0x35f150: 0xae020030  sw          $v0, 0x30($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35f14c) {
            ctx->pc = 0x35F158u;
            goto label_35f158;
        }
    }
    ctx->pc = 0x35F154u;
label_35f154:
    // 0x35f154: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x35f154u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
label_35f158:
    // 0x35f158: 0x8e03001c  lw          $v1, 0x1C($s0)
    ctx->pc = 0x35f158u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_35f15c:
    // 0x35f15c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x35f15cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_35f160:
    // 0x35f160: 0x54620032  bnel        $v1, $v0, . + 4 + (0x32 << 2)
label_35f164:
    if (ctx->pc == 0x35F164u) {
        ctx->pc = 0x35F164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F160u;
        // 0x35f164: 0x8e02001c  lw          $v0, 0x1C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35F168u;
        goto label_35f168;
    }
    ctx->pc = 0x35F160u;
    {
        const bool branch_taken_0x35f160 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x35f160) {
            ctx->pc = 0x35F164u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35F160u;
            // 0x35f164: 0x8e02001c  lw          $v0, 0x1C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35F22Cu;
            goto label_35f22c;
        }
    }
    ctx->pc = 0x35F168u;
label_35f168:
    // 0x35f168: 0x3c05646f  lui         $a1, 0x646F
    ctx->pc = 0x35f168u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25711 << 16));
label_35f16c:
    // 0x35f16c: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x35f16cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_35f170:
    // 0x35f170: 0x34a56e65  ori         $a1, $a1, 0x6E65
    ctx->pc = 0x35f170u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28261);
label_35f174:
    // 0x35f174: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x35f174u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35f178:
    // 0x35f178: 0xc0fe560  jal         func_3F9580
label_35f17c:
    if (ctx->pc == 0x35F17Cu) {
        ctx->pc = 0x35F17Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F178u;
        // 0x35f17c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35F180u;
        goto label_35f180;
    }
    ctx->pc = 0x35F178u;
    SET_GPR_U32(ctx, 31, 0x35F180u);
    ctx->pc = 0x35F17Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35F178u;
    // 0x35f17c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F9580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F9580u, 0x35F178u, 0x35F180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35F180u;
label_35f180:
    // 0x35f180: 0x443002a  bgezl       $v0, . + 4 + (0x2A << 2)
label_35f184:
    if (ctx->pc == 0x35F184u) {
        ctx->pc = 0x35F184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F180u;
        // 0x35f184: 0x8e02001c  lw          $v0, 0x1C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35F188u;
        goto label_35f188;
    }
    ctx->pc = 0x35F180u;
    {
        const bool branch_taken_0x35f180 = (GPR_S32(ctx, 2) >= 0);
        if (branch_taken_0x35f180) {
            ctx->pc = 0x35F184u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35F180u;
            // 0x35f184: 0x8e02001c  lw          $v0, 0x1C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35F22Cu;
            goto label_35f22c;
        }
    }
    ctx->pc = 0x35F188u;
label_35f188:
    // 0x35f188: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x35f188u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_35f18c:
    // 0x35f18c: 0x8e030034  lw          $v1, 0x34($s0)
    ctx->pc = 0x35f18cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
label_35f190:
    // 0x35f190: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
label_35f194:
    if (ctx->pc == 0x35F194u) {
        ctx->pc = 0x35F194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F190u;
        // 0x35f194: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35F198u;
        goto label_35f198;
    }
    ctx->pc = 0x35F190u;
    {
        const bool branch_taken_0x35f190 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x35F194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F190u;
        // 0x35f194: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35f190) {
            ctx->pc = 0x35F1B0u;
            goto label_35f1b0;
        }
    }
    ctx->pc = 0x35F198u;
label_35f198:
    // 0x35f198: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x35f198u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_35f19c:
    // 0x35f19c: 0x8e050028  lw          $a1, 0x28($s0)
    ctx->pc = 0x35f19cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_35f1a0:
    // 0x35f1a0: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x35f1a0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_35f1a4:
    // 0x35f1a4: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x35f1a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_35f1a8:
    // 0x35f1a8: 0x60f809  jalr        $v1
label_35f1ac:
    if (ctx->pc == 0x35F1ACu) {
        ctx->pc = 0x35F1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F1A8u;
        // 0x35f1ac: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35F1B0u;
        goto label_35f1b0;
    }
    ctx->pc = 0x35F1A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x35F1B0u);
        ctx->pc = 0x35F1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F1A8u;
        // 0x35f1ac: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35F1A8u, 0x35F1B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35F1B0u;
label_35f1b0:
    // 0x35f1b0: 0x10000018  b           . + 4 + (0x18 << 2)
label_35f1b4:
    if (ctx->pc == 0x35F1B4u) {
        ctx->pc = 0x35F1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F1B0u;
        // 0x35f1b4: 0xae000024  sw          $zero, 0x24($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35F1B8u;
        goto label_35f1b8;
    }
    ctx->pc = 0x35F1B0u;
    {
        const bool branch_taken_0x35f1b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x35F1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F1B0u;
        // 0x35f1b4: 0xae000024  sw          $zero, 0x24($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35f1b0) {
            ctx->pc = 0x35F214u;
            goto label_35f214;
        }
    }
    ctx->pc = 0x35F1B8u;
label_35f1b8:
    // 0x35f1b8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x35f1b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_35f1bc:
    // 0x35f1bc: 0x5462001b  bnel        $v1, $v0, . + 4 + (0x1B << 2)
label_35f1c0:
    if (ctx->pc == 0x35F1C0u) {
        ctx->pc = 0x35F1C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F1BCu;
        // 0x35f1c0: 0x8e02001c  lw          $v0, 0x1C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35F1C4u;
        goto label_35f1c4;
    }
    ctx->pc = 0x35F1BCu;
    {
        const bool branch_taken_0x35f1bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x35f1bc) {
            ctx->pc = 0x35F1C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35F1BCu;
            // 0x35f1c0: 0x8e02001c  lw          $v0, 0x1C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35F22Cu;
            goto label_35f22c;
        }
    }
    ctx->pc = 0x35F1C4u;
label_35f1c4:
    // 0x35f1c4: 0xc0fe586  jal         func_3F9618
label_35f1c8:
    if (ctx->pc == 0x35F1C8u) {
        ctx->pc = 0x35F1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F1C4u;
        // 0x35f1c8: 0x8e040020  lw          $a0, 0x20($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35F1CCu;
        goto label_35f1cc;
    }
    ctx->pc = 0x35F1C4u;
    SET_GPR_U32(ctx, 31, 0x35F1CCu);
    ctx->pc = 0x35F1C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35F1C4u;
    // 0x35f1c8: 0x8e040020  lw          $a0, 0x20($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F9618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F9618u, 0x35F1C4u, 0x35F1CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35F1CCu;
label_35f1cc:
    // 0x35f1cc: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x35f1ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_35f1d0:
    // 0x35f1d0: 0x3c05626f  lui         $a1, 0x626F
    ctx->pc = 0x35f1d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25199 << 16));
label_35f1d4:
    // 0x35f1d4: 0x34a56479  ori         $a1, $a1, 0x6479
    ctx->pc = 0x35f1d4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25721);
label_35f1d8:
    // 0x35f1d8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x35f1d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35f1dc:
    // 0x35f1dc: 0xc0fe560  jal         func_3F9580
label_35f1e0:
    if (ctx->pc == 0x35F1E0u) {
        ctx->pc = 0x35F1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F1DCu;
        // 0x35f1e0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35F1E4u;
        goto label_35f1e4;
    }
    ctx->pc = 0x35F1DCu;
    SET_GPR_U32(ctx, 31, 0x35F1E4u);
    ctx->pc = 0x35F1E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35F1DCu;
    // 0x35f1e0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F9580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F9580u, 0x35F1DCu, 0x35F1E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35F1E4u;
label_35f1e4:
    // 0x35f1e4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x35f1e4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35f1e8:
    // 0x35f1e8: 0x58600010  blezl       $v1, . + 4 + (0x10 << 2)
label_35f1ec:
    if (ctx->pc == 0x35F1ECu) {
        ctx->pc = 0x35F1ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F1E8u;
        // 0x35f1ec: 0x8e02001c  lw          $v0, 0x1C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35F1F0u;
        goto label_35f1f0;
    }
    ctx->pc = 0x35F1E8u;
    {
        const bool branch_taken_0x35f1e8 = (GPR_S32(ctx, 3) <= 0);
        if (branch_taken_0x35f1e8) {
            ctx->pc = 0x35F1ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35F1E8u;
            // 0x35f1ec: 0x8e02001c  lw          $v0, 0x1C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35F22Cu;
            goto label_35f22c;
        }
    }
    ctx->pc = 0x35F1F0u;
label_35f1f0:
    // 0x35f1f0: 0x8e020034  lw          $v0, 0x34($s0)
    ctx->pc = 0x35f1f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
label_35f1f4:
    // 0x35f1f4: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_35f1f8:
    if (ctx->pc == 0x35F1F8u) {
        ctx->pc = 0x35F1F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F1F4u;
        // 0x35f1f8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35F1FCu;
        goto label_35f1fc;
    }
    ctx->pc = 0x35F1F4u;
    {
        const bool branch_taken_0x35f1f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x35F1F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F1F4u;
        // 0x35f1f8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35f1f4) {
            ctx->pc = 0x35F224u;
            goto label_35f224;
        }
    }
    ctx->pc = 0x35F1FCu;
label_35f1fc:
    // 0x35f1fc: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x35f1fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_35f200:
    // 0x35f200: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x35f200u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_35f204:
    // 0x35f204: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_35f208:
    if (ctx->pc == 0x35F208u) {
        ctx->pc = 0x35F208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F204u;
        // 0x35f208: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35F20Cu;
        goto label_35f20c;
    }
    ctx->pc = 0x35F204u;
    {
        const bool branch_taken_0x35f204 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x35F208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F204u;
        // 0x35f208: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35f204) {
            ctx->pc = 0x35F220u;
            goto label_35f220;
        }
    }
    ctx->pc = 0x35F20Cu;
label_35f20c:
    // 0x35f20c: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x35f20cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
label_35f210:
    // 0x35f210: 0xae02001c  sw          $v0, 0x1C($s0)
    ctx->pc = 0x35f210u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
label_35f214:
    // 0x35f214: 0xae000028  sw          $zero, 0x28($s0)
    ctx->pc = 0x35f214u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
label_35f218:
    // 0x35f218: 0x10000003  b           . + 4 + (0x3 << 2)
label_35f21c:
    if (ctx->pc == 0x35F21Cu) {
        ctx->pc = 0x35F21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F218u;
        // 0x35f21c: 0xae000030  sw          $zero, 0x30($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35F220u;
        goto label_35f220;
    }
    ctx->pc = 0x35F218u;
    {
        const bool branch_taken_0x35f218 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x35F21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F218u;
        // 0x35f21c: 0xae000030  sw          $zero, 0x30($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35f218) {
            ctx->pc = 0x35F228u;
            goto label_35f228;
        }
    }
    ctx->pc = 0x35F220u;
label_35f220:
    // 0x35f220: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x35f220u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_35f224:
    // 0x35f224: 0xae02001c  sw          $v0, 0x1C($s0)
    ctx->pc = 0x35f224u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
label_35f228:
    // 0x35f228: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x35f228u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_35f22c:
    // 0x35f22c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x35f22cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_35f230:
    // 0x35f230: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x35f230u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_35f234:
    // 0x35f234: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
label_35f238:
    if (ctx->pc == 0x35F238u) {
        ctx->pc = 0x35F23Cu;
        goto label_35f23c;
    }
    ctx->pc = 0x35F234u;
    {
        const bool branch_taken_0x35f234 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x35f234) {
            ctx->pc = 0x35F254u;
            goto label_35f254;
        }
    }
    ctx->pc = 0x35F23Cu;
label_35f23c:
    // 0x35f23c: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x35f23cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_35f240:
    // 0x35f240: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_35f244:
    if (ctx->pc == 0x35F244u) {
        ctx->pc = 0x35F248u;
        goto label_35f248;
    }
    ctx->pc = 0x35F240u;
    {
        const bool branch_taken_0x35f240 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x35f240) {
            ctx->pc = 0x35F254u;
            goto label_35f254;
        }
    }
    ctx->pc = 0x35F248u;
label_35f248:
    // 0x35f248: 0xc0fe3b6  jal         func_3F8ED8
label_35f24c:
    if (ctx->pc == 0x35F24Cu) {
        ctx->pc = 0x35F250u;
        goto label_35f250;
    }
    ctx->pc = 0x35F248u;
    SET_GPR_U32(ctx, 31, 0x35F250u);
    ctx->pc = 0x3F8ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F8ED8u, 0x35F248u, 0x35F250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35F250u;
label_35f250:
    // 0x35f250: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x35f250u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
label_35f254:
    // 0x35f254: 0x12400003  beqz        $s2, . + 4 + (0x3 << 2)
label_35f258:
    if (ctx->pc == 0x35F258u) {
        ctx->pc = 0x35F25Cu;
        goto label_35f25c;
    }
    ctx->pc = 0x35F254u;
    {
        const bool branch_taken_0x35f254 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x35f254) {
            ctx->pc = 0x35F264u;
            goto label_35f264;
        }
    }
    ctx->pc = 0x35F25Cu;
label_35f25c:
    // 0x35f25c: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x35f25cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_35f260:
    // 0x35f260: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x35f260u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_35f264:
    // 0x35f264: 0x12600006  beqz        $s3, . + 4 + (0x6 << 2)
label_35f268:
    if (ctx->pc == 0x35F268u) {
        ctx->pc = 0x35F268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F264u;
        // 0x35f268: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35F26Cu;
        goto label_35f26c;
    }
    ctx->pc = 0x35F264u;
    {
        const bool branch_taken_0x35f264 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x35F268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F264u;
        // 0x35f268: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35f264) {
            ctx->pc = 0x35F280u;
            goto label_35f280;
        }
    }
    ctx->pc = 0x35F26Cu;
label_35f26c:
    // 0x35f26c: 0x8e03001c  lw          $v1, 0x1C($s0)
    ctx->pc = 0x35f26cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_35f270:
    // 0x35f270: 0x54620002  bnel        $v1, $v0, . + 4 + (0x2 << 2)
label_35f274:
    if (ctx->pc == 0x35F274u) {
        ctx->pc = 0x35F274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F270u;
        // 0x35f274: 0x8e020024  lw          $v0, 0x24($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35F278u;
        goto label_35f278;
    }
    ctx->pc = 0x35F270u;
    {
        const bool branch_taken_0x35f270 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x35f270) {
            ctx->pc = 0x35F274u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35F270u;
            // 0x35f274: 0x8e020024  lw          $v0, 0x24($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35F27Cu;
            goto label_35f27c;
        }
    }
    ctx->pc = 0x35F278u;
label_35f278:
    // 0x35f278: 0x8e020030  lw          $v0, 0x30($s0)
    ctx->pc = 0x35f278u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
label_35f27c:
    // 0x35f27c: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x35f27cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
label_35f280:
    // 0x35f280: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x35f280u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_35f284:
    // 0x35f284: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x35f284u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_35f288:
    // 0x35f288: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x35f288u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_35f28c:
    // 0x35f28c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x35f28cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_35f290:
    // 0x35f290: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x35f290u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_35f294:
    // 0x35f294: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35f294u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_35f298:
    // 0x35f298: 0x3e00008  jr          $ra
label_35f29c:
    if (ctx->pc == 0x35F29Cu) {
        ctx->pc = 0x35F29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F298u;
        // 0x35f29c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35F2A0u;
        goto label_35f2a0;
    }
    ctx->pc = 0x35F298u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35F29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F298u;
        // 0x35f29c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35F298u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35F2A0u;
label_35f2a0:
    // 0x35f2a0: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
label_35f2a4:
    if (ctx->pc == 0x35F2A4u) {
        ctx->pc = 0x35F2A8u;
        goto label_35f2a8;
    }
    ctx->pc = 0x35F2A0u;
    {
        const bool branch_taken_0x35f2a0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x35f2a0) {
            ctx->pc = 0x35F2B0u;
            goto label_35f2b0;
        }
    }
    ctx->pc = 0x35F2A8u;
label_35f2a8:
    // 0x35f2a8: 0x8c820024  lw          $v0, 0x24($a0)
    ctx->pc = 0x35f2a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
label_35f2ac:
    // 0x35f2ac: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x35f2acu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
label_35f2b0:
    // 0x35f2b0: 0x3e00008  jr          $ra
label_35f2b4:
    if (ctx->pc == 0x35F2B4u) {
        ctx->pc = 0x35F2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F2B0u;
        // 0x35f2b4: 0x8c820028  lw          $v0, 0x28($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35F2B8u;
        goto label_fallthrough_0x35f2b0;
    }
    ctx->pc = 0x35F2B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35F2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F2B0u;
        // 0x35f2b4: 0x8c820028  lw          $v0, 0x28($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35F2B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x35f2b0:
    ctx->pc = 0x35F2B8u;
}
