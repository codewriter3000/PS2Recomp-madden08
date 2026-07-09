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

// Function: sub_003CDF08
// Address: 0x3cdf08 - 0x3ce188
void sub_003CDF08_0x3cdf08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003CDF08_0x3cdf08");
#endif

    switch (ctx->pc) {
        case 0x3cdf08u: goto label_3cdf08;
        case 0x3cdf0cu: goto label_3cdf0c;
        case 0x3cdf10u: goto label_3cdf10;
        case 0x3cdf14u: goto label_3cdf14;
        case 0x3cdf18u: goto label_3cdf18;
        case 0x3cdf1cu: goto label_3cdf1c;
        case 0x3cdf20u: goto label_3cdf20;
        case 0x3cdf24u: goto label_3cdf24;
        case 0x3cdf28u: goto label_3cdf28;
        case 0x3cdf2cu: goto label_3cdf2c;
        case 0x3cdf30u: goto label_3cdf30;
        case 0x3cdf34u: goto label_3cdf34;
        case 0x3cdf38u: goto label_3cdf38;
        case 0x3cdf3cu: goto label_3cdf3c;
        case 0x3cdf40u: goto label_3cdf40;
        case 0x3cdf44u: goto label_3cdf44;
        case 0x3cdf48u: goto label_3cdf48;
        case 0x3cdf4cu: goto label_3cdf4c;
        case 0x3cdf50u: goto label_3cdf50;
        case 0x3cdf54u: goto label_3cdf54;
        case 0x3cdf58u: goto label_3cdf58;
        case 0x3cdf5cu: goto label_3cdf5c;
        case 0x3cdf60u: goto label_3cdf60;
        case 0x3cdf64u: goto label_3cdf64;
        case 0x3cdf68u: goto label_3cdf68;
        case 0x3cdf6cu: goto label_3cdf6c;
        case 0x3cdf70u: goto label_3cdf70;
        case 0x3cdf74u: goto label_3cdf74;
        case 0x3cdf78u: goto label_3cdf78;
        case 0x3cdf7cu: goto label_3cdf7c;
        case 0x3cdf80u: goto label_3cdf80;
        case 0x3cdf84u: goto label_3cdf84;
        case 0x3cdf88u: goto label_3cdf88;
        case 0x3cdf8cu: goto label_3cdf8c;
        case 0x3cdf90u: goto label_3cdf90;
        case 0x3cdf94u: goto label_3cdf94;
        case 0x3cdf98u: goto label_3cdf98;
        case 0x3cdf9cu: goto label_3cdf9c;
        case 0x3cdfa0u: goto label_3cdfa0;
        case 0x3cdfa4u: goto label_3cdfa4;
        case 0x3cdfa8u: goto label_3cdfa8;
        case 0x3cdfacu: goto label_3cdfac;
        case 0x3cdfb0u: goto label_3cdfb0;
        case 0x3cdfb4u: goto label_3cdfb4;
        case 0x3cdfb8u: goto label_3cdfb8;
        case 0x3cdfbcu: goto label_3cdfbc;
        case 0x3cdfc0u: goto label_3cdfc0;
        case 0x3cdfc4u: goto label_3cdfc4;
        case 0x3cdfc8u: goto label_3cdfc8;
        case 0x3cdfccu: goto label_3cdfcc;
        case 0x3cdfd0u: goto label_3cdfd0;
        case 0x3cdfd4u: goto label_3cdfd4;
        case 0x3cdfd8u: goto label_3cdfd8;
        case 0x3cdfdcu: goto label_3cdfdc;
        case 0x3cdfe0u: goto label_3cdfe0;
        case 0x3cdfe4u: goto label_3cdfe4;
        case 0x3cdfe8u: goto label_3cdfe8;
        case 0x3cdfecu: goto label_3cdfec;
        case 0x3cdff0u: goto label_3cdff0;
        case 0x3cdff4u: goto label_3cdff4;
        case 0x3cdff8u: goto label_3cdff8;
        case 0x3cdffcu: goto label_3cdffc;
        case 0x3ce000u: goto label_3ce000;
        case 0x3ce004u: goto label_3ce004;
        case 0x3ce008u: goto label_3ce008;
        case 0x3ce00cu: goto label_3ce00c;
        case 0x3ce010u: goto label_3ce010;
        case 0x3ce014u: goto label_3ce014;
        case 0x3ce018u: goto label_3ce018;
        case 0x3ce01cu: goto label_3ce01c;
        case 0x3ce020u: goto label_3ce020;
        case 0x3ce024u: goto label_3ce024;
        case 0x3ce028u: goto label_3ce028;
        case 0x3ce02cu: goto label_3ce02c;
        case 0x3ce030u: goto label_3ce030;
        case 0x3ce034u: goto label_3ce034;
        case 0x3ce038u: goto label_3ce038;
        case 0x3ce03cu: goto label_3ce03c;
        case 0x3ce040u: goto label_3ce040;
        case 0x3ce044u: goto label_3ce044;
        case 0x3ce048u: goto label_3ce048;
        case 0x3ce04cu: goto label_3ce04c;
        case 0x3ce050u: goto label_3ce050;
        case 0x3ce054u: goto label_3ce054;
        case 0x3ce058u: goto label_3ce058;
        case 0x3ce05cu: goto label_3ce05c;
        case 0x3ce060u: goto label_3ce060;
        case 0x3ce064u: goto label_3ce064;
        case 0x3ce068u: goto label_3ce068;
        case 0x3ce06cu: goto label_3ce06c;
        case 0x3ce070u: goto label_3ce070;
        case 0x3ce074u: goto label_3ce074;
        case 0x3ce078u: goto label_3ce078;
        case 0x3ce07cu: goto label_3ce07c;
        case 0x3ce080u: goto label_3ce080;
        case 0x3ce084u: goto label_3ce084;
        case 0x3ce088u: goto label_3ce088;
        case 0x3ce08cu: goto label_3ce08c;
        case 0x3ce090u: goto label_3ce090;
        case 0x3ce094u: goto label_3ce094;
        case 0x3ce098u: goto label_3ce098;
        case 0x3ce09cu: goto label_3ce09c;
        case 0x3ce0a0u: goto label_3ce0a0;
        case 0x3ce0a4u: goto label_3ce0a4;
        case 0x3ce0a8u: goto label_3ce0a8;
        case 0x3ce0acu: goto label_3ce0ac;
        case 0x3ce0b0u: goto label_3ce0b0;
        case 0x3ce0b4u: goto label_3ce0b4;
        case 0x3ce0b8u: goto label_3ce0b8;
        case 0x3ce0bcu: goto label_3ce0bc;
        case 0x3ce0c0u: goto label_3ce0c0;
        case 0x3ce0c4u: goto label_3ce0c4;
        case 0x3ce0c8u: goto label_3ce0c8;
        case 0x3ce0ccu: goto label_3ce0cc;
        case 0x3ce0d0u: goto label_3ce0d0;
        case 0x3ce0d4u: goto label_3ce0d4;
        case 0x3ce0d8u: goto label_3ce0d8;
        case 0x3ce0dcu: goto label_3ce0dc;
        case 0x3ce0e0u: goto label_3ce0e0;
        case 0x3ce0e4u: goto label_3ce0e4;
        case 0x3ce0e8u: goto label_3ce0e8;
        case 0x3ce0ecu: goto label_3ce0ec;
        case 0x3ce0f0u: goto label_3ce0f0;
        case 0x3ce0f4u: goto label_3ce0f4;
        case 0x3ce0f8u: goto label_3ce0f8;
        case 0x3ce0fcu: goto label_3ce0fc;
        case 0x3ce100u: goto label_3ce100;
        case 0x3ce104u: goto label_3ce104;
        case 0x3ce108u: goto label_3ce108;
        case 0x3ce10cu: goto label_3ce10c;
        case 0x3ce110u: goto label_3ce110;
        case 0x3ce114u: goto label_3ce114;
        case 0x3ce118u: goto label_3ce118;
        case 0x3ce11cu: goto label_3ce11c;
        case 0x3ce120u: goto label_3ce120;
        case 0x3ce124u: goto label_3ce124;
        case 0x3ce128u: goto label_3ce128;
        case 0x3ce12cu: goto label_3ce12c;
        case 0x3ce130u: goto label_3ce130;
        case 0x3ce134u: goto label_3ce134;
        case 0x3ce138u: goto label_3ce138;
        case 0x3ce13cu: goto label_3ce13c;
        case 0x3ce140u: goto label_3ce140;
        case 0x3ce144u: goto label_3ce144;
        case 0x3ce148u: goto label_3ce148;
        case 0x3ce14cu: goto label_3ce14c;
        case 0x3ce150u: goto label_3ce150;
        case 0x3ce154u: goto label_3ce154;
        case 0x3ce158u: goto label_3ce158;
        case 0x3ce15cu: goto label_3ce15c;
        case 0x3ce160u: goto label_3ce160;
        case 0x3ce164u: goto label_3ce164;
        case 0x3ce168u: goto label_3ce168;
        case 0x3ce16cu: goto label_3ce16c;
        case 0x3ce170u: goto label_3ce170;
        case 0x3ce174u: goto label_3ce174;
        case 0x3ce178u: goto label_3ce178;
        case 0x3ce17cu: goto label_3ce17c;
        case 0x3ce180u: goto label_3ce180;
        case 0x3ce184u: goto label_3ce184;
        default: break;
    }

    ctx->pc = 0x3cdf08u;

label_3cdf08:
    // 0x3cdf08: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3cdf08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_3cdf0c:
    // 0x3cdf0c: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x3cdf0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_3cdf10:
    // 0x3cdf10: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x3cdf10u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3cdf14:
    // 0x3cdf14: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x3cdf14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_3cdf18:
    // 0x3cdf18: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x3cdf18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_3cdf1c:
    // 0x3cdf1c: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x3cdf1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_3cdf20:
    // 0x3cdf20: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x3cdf20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_3cdf24:
    // 0x3cdf24: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3cdf24u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3cdf28:
    // 0x3cdf28: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x3cdf28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_3cdf2c:
    // 0x3cdf2c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x3cdf2cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3cdf30:
    // 0x3cdf30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3cdf30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3cdf34:
    // 0x3cdf34: 0xc115cd0  jal         func_457340
label_3cdf38:
    if (ctx->pc == 0x3CDF38u) {
        ctx->pc = 0x3CDF38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CDF34u;
        // 0x3cdf38: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CDF3Cu;
        goto label_3cdf3c;
    }
    ctx->pc = 0x3CDF34u;
    SET_GPR_U32(ctx, 31, 0x3CDF3Cu);
    ctx->pc = 0x3CDF38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CDF34u;
    // 0x3cdf38: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x3CDF34u, 0x3CDF3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CDF3Cu;
label_3cdf3c:
    // 0x3cdf3c: 0xc1197a4  jal         func_465E90
label_3cdf40:
    if (ctx->pc == 0x3CDF40u) {
        ctx->pc = 0x3CDF40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CDF3Cu;
        // 0x3cdf40: 0x26840008  addiu       $a0, $s4, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CDF44u;
        goto label_3cdf44;
    }
    ctx->pc = 0x3CDF3Cu;
    SET_GPR_U32(ctx, 31, 0x3CDF44u);
    ctx->pc = 0x3CDF40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CDF3Cu;
    // 0x3cdf40: 0x26840008  addiu       $a0, $s4, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465E90u, 0x3CDF3Cu, 0x3CDF44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CDF44u;
label_3cdf44:
    // 0x3cdf44: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3cdf44u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3cdf48:
    // 0x3cdf48: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3cdf48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3cdf4c:
    // 0x3cdf4c: 0x24633f40  addiu       $v1, $v1, 0x3F40
    ctx->pc = 0x3cdf4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16192));
label_3cdf50:
    // 0x3cdf50: 0x24423f70  addiu       $v0, $v0, 0x3F70
    ctx->pc = 0x3cdf50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16240));
label_3cdf54:
    // 0x3cdf54: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3cdf54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3cdf58:
    // 0x3cdf58: 0xae91000c  sw          $s1, 0xC($s4)
    ctx->pc = 0x3cdf58u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 12), GPR_U32(ctx, 17));
label_3cdf5c:
    // 0x3cdf5c: 0xae900010  sw          $s0, 0x10($s4)
    ctx->pc = 0x3cdf5cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 16), GPR_U32(ctx, 16));
label_3cdf60:
    // 0x3cdf60: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3cdf60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3cdf64:
    // 0x3cdf64: 0xae830008  sw          $v1, 0x8($s4)
    ctx->pc = 0x3cdf64u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 3));
label_3cdf68:
    // 0x3cdf68: 0xae820004  sw          $v0, 0x4($s4)
    ctx->pc = 0x3cdf68u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 2));
label_3cdf6c:
    // 0x3cdf6c: 0xc115d28  jal         func_4574A0
label_3cdf70:
    if (ctx->pc == 0x3CDF70u) {
        ctx->pc = 0x3CDF70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CDF6Cu;
        // 0x3cdf70: 0xae850014  sw          $a1, 0x14($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CDF74u;
        goto label_3cdf74;
    }
    ctx->pc = 0x3CDF6Cu;
    SET_GPR_U32(ctx, 31, 0x3CDF74u);
    ctx->pc = 0x3CDF70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CDF6Cu;
    // 0x3cdf70: 0xae850014  sw          $a1, 0x14($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574A0u, 0x3CDF6Cu, 0x3CDF74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CDF74u;
label_3cdf74:
    // 0x3cdf74: 0x3c07003d  lui         $a3, 0x3D
    ctx->pc = 0x3cdf74u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)61 << 16));
label_3cdf78:
    // 0x3cdf78: 0x8e84000c  lw          $a0, 0xC($s4)
    ctx->pc = 0x3cdf78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
label_3cdf7c:
    // 0x3cdf7c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3cdf7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3cdf80:
    // 0x3cdf80: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x3cdf80u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3cdf84:
    // 0x3cdf84: 0x24e7e0a8  addiu       $a3, $a3, -0x1F58
    ctx->pc = 0x3cdf84u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294959272));
label_3cdf88:
    // 0x3cdf88: 0xc0f9978  jal         func_3E65E0
label_3cdf8c:
    if (ctx->pc == 0x3CDF8Cu) {
        ctx->pc = 0x3CDF8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CDF88u;
        // 0x3cdf8c: 0x280402d  daddu       $t0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CDF90u;
        goto label_3cdf90;
    }
    ctx->pc = 0x3CDF88u;
    SET_GPR_U32(ctx, 31, 0x3CDF90u);
    ctx->pc = 0x3CDF8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CDF88u;
    // 0x3cdf8c: 0x280402d  daddu       $t0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E65E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E65E0u, 0x3CDF88u, 0x3CDF90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CDF90u;
label_3cdf90:
    // 0x3cdf90: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_3cdf94:
    if (ctx->pc == 0x3CDF94u) {
        ctx->pc = 0x3CDF94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CDF90u;
        // 0x3cdf94: 0xae820018  sw          $v0, 0x18($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CDF98u;
        goto label_3cdf98;
    }
    ctx->pc = 0x3CDF90u;
    {
        const bool branch_taken_0x3cdf90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CDF94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CDF90u;
        // 0x3cdf94: 0xae820018  sw          $v0, 0x18($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cdf90) {
            ctx->pc = 0x3CDF9Cu;
            goto label_3cdf9c;
        }
    }
    ctx->pc = 0x3CDF98u;
label_3cdf98:
    // 0x3cdf98: 0xae800014  sw          $zero, 0x14($s4)
    ctx->pc = 0x3cdf98u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 0));
label_3cdf9c:
    // 0x3cdf9c: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x3cdf9cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3cdfa0:
    // 0x3cdfa0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x3cdfa0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3cdfa4:
    // 0x3cdfa4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x3cdfa4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3cdfa8:
    // 0x3cdfa8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x3cdfa8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3cdfac:
    // 0x3cdfac: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x3cdfacu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3cdfb0:
    // 0x3cdfb0: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x3cdfb0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3cdfb4:
    // 0x3cdfb4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3cdfb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3cdfb8:
    // 0x3cdfb8: 0x3e00008  jr          $ra
label_3cdfbc:
    if (ctx->pc == 0x3CDFBCu) {
        ctx->pc = 0x3CDFBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CDFB8u;
        // 0x3cdfbc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CDFC0u;
        goto label_3cdfc0;
    }
    ctx->pc = 0x3CDFB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CDFBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CDFB8u;
        // 0x3cdfbc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CDFB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3CDFC0u;
label_3cdfc0:
    // 0x3cdfc0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3cdfc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3cdfc4:
    // 0x3cdfc4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3cdfc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3cdfc8:
    // 0x3cdfc8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3cdfc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3cdfcc:
    // 0x3cdfcc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3cdfccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3cdfd0:
    // 0x3cdfd0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3cdfd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3cdfd4:
    // 0x3cdfd4: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x3cdfd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_3cdfd8:
    // 0x3cdfd8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_3cdfdc:
    if (ctx->pc == 0x3CDFDCu) {
        ctx->pc = 0x3CDFDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CDFD8u;
        // 0x3cdfdc: 0x8e110014  lw          $s1, 0x14($s0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CDFE0u;
        goto label_3cdfe0;
    }
    ctx->pc = 0x3CDFD8u;
    {
        const bool branch_taken_0x3cdfd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CDFDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CDFD8u;
        // 0x3cdfdc: 0x8e110014  lw          $s1, 0x14($s0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cdfd8) {
            ctx->pc = 0x3CE000u;
            goto label_3ce000;
        }
    }
    ctx->pc = 0x3CDFE0u;
label_3cdfe0:
    // 0x3cdfe0: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x3cdfe0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3cdfe4:
    // 0x3cdfe4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3cdfe4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3cdfe8:
    // 0x3cdfe8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x3cdfe8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3cdfec:
    // 0x3cdfec: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3cdfecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3cdff0:
    // 0x3cdff0: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3cdff0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3cdff4:
    // 0x3cdff4: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3cdff4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3cdff8:
    // 0x3cdff8: 0x60f809  jalr        $v1
label_3cdffc:
    if (ctx->pc == 0x3CDFFCu) {
        ctx->pc = 0x3CDFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CDFF8u;
        // 0x3cdffc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE000u;
        goto label_3ce000;
    }
    ctx->pc = 0x3CDFF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3CE000u);
        ctx->pc = 0x3CDFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CDFF8u;
        // 0x3cdffc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CDFF8u, 0x3CE000u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CE000u;
label_3ce000:
    // 0x3ce000: 0x16200004  bnez        $s1, . + 4 + (0x4 << 2)
label_3ce004:
    if (ctx->pc == 0x3CE004u) {
        ctx->pc = 0x3CE004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE000u;
        // 0x3ce004: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE008u;
        goto label_3ce008;
    }
    ctx->pc = 0x3CE000u;
    {
        const bool branch_taken_0x3ce000 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x3CE004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE000u;
        // 0x3ce004: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ce000) {
            ctx->pc = 0x3CE014u;
            goto label_3ce014;
        }
    }
    ctx->pc = 0x3CE008u;
label_3ce008:
    // 0x3ce008: 0xc115d3c  jal         func_4574F0
label_3ce00c:
    if (ctx->pc == 0x3CE00Cu) {
        ctx->pc = 0x3CE00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE008u;
        // 0x3ce00c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE010u;
        goto label_3ce010;
    }
    ctx->pc = 0x3CE008u;
    SET_GPR_U32(ctx, 31, 0x3CE010u);
    ctx->pc = 0x3CE00Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CE008u;
    // 0x3ce00c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3CE008u, 0x3CE010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CE010u;
label_3ce010:
    // 0x3ce010: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x3ce010u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3ce014:
    // 0x3ce014: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3ce014u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3ce018:
    // 0x3ce018: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3ce018u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3ce01c:
    // 0x3ce01c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ce01cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3ce020:
    // 0x3ce020: 0x3e00008  jr          $ra
label_3ce024:
    if (ctx->pc == 0x3CE024u) {
        ctx->pc = 0x3CE024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE020u;
        // 0x3ce024: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE028u;
        goto label_3ce028;
    }
    ctx->pc = 0x3CE020u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CE024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE020u;
        // 0x3ce024: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CE020u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3CE028u;
label_3ce028:
    // 0x3ce028: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3ce028u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3ce02c:
    // 0x3ce02c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3ce02cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3ce030:
    // 0x3ce030: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ce030u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3ce034:
    // 0x3ce034: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3ce034u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3ce038:
    // 0x3ce038: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x3ce038u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3ce03c:
    // 0x3ce03c: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_3ce040:
    if (ctx->pc == 0x3CE040u) {
        ctx->pc = 0x3CE044u;
        goto label_3ce044;
    }
    ctx->pc = 0x3CE03Cu;
    {
        const bool branch_taken_0x3ce03c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3ce03c) {
            ctx->pc = 0x3CE04Cu;
            goto label_3ce04c;
        }
    }
    ctx->pc = 0x3CE044u;
label_3ce044:
    // 0x3ce044: 0xc0f9a56  jal         func_3E6958
label_3ce048:
    if (ctx->pc == 0x3CE048u) {
        ctx->pc = 0x3CE04Cu;
        goto label_3ce04c;
    }
    ctx->pc = 0x3CE044u;
    SET_GPR_U32(ctx, 31, 0x3CE04Cu);
    ctx->pc = 0x3E6958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E6958u, 0x3CE044u, 0x3CE04Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CE04Cu;
label_3ce04c:
    // 0x3ce04c: 0xc115d3c  jal         func_4574F0
label_3ce050:
    if (ctx->pc == 0x3CE050u) {
        ctx->pc = 0x3CE050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE04Cu;
        // 0x3ce050: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE054u;
        goto label_3ce054;
    }
    ctx->pc = 0x3CE04Cu;
    SET_GPR_U32(ctx, 31, 0x3CE054u);
    ctx->pc = 0x3CE050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CE04Cu;
    // 0x3ce050: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3CE04Cu, 0x3CE054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CE054u;
label_3ce054:
    // 0x3ce054: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3ce054u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3ce058:
    // 0x3ce058: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ce058u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3ce05c:
    // 0x3ce05c: 0x3e00008  jr          $ra
label_3ce060:
    if (ctx->pc == 0x3CE060u) {
        ctx->pc = 0x3CE060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE05Cu;
        // 0x3ce060: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE064u;
        goto label_3ce064;
    }
    ctx->pc = 0x3CE05Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CE060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE05Cu;
        // 0x3ce060: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CE05Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3CE064u;
label_3ce064:
    // 0x3ce064: 0x0  nop
    ctx->pc = 0x3ce064u;
    // NOP
label_3ce068:
    // 0x3ce068: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3ce068u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3ce06c:
    // 0x3ce06c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3ce06cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3ce070:
    // 0x3ce070: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ce070u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3ce074:
    // 0x3ce074: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3ce074u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3ce078:
    // 0x3ce078: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x3ce078u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3ce07c:
    // 0x3ce07c: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_3ce080:
    if (ctx->pc == 0x3CE080u) {
        ctx->pc = 0x3CE084u;
        goto label_3ce084;
    }
    ctx->pc = 0x3CE07Cu;
    {
        const bool branch_taken_0x3ce07c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3ce07c) {
            ctx->pc = 0x3CE08Cu;
            goto label_3ce08c;
        }
    }
    ctx->pc = 0x3CE084u;
label_3ce084:
    // 0x3ce084: 0xc0f9a56  jal         func_3E6958
label_3ce088:
    if (ctx->pc == 0x3CE088u) {
        ctx->pc = 0x3CE08Cu;
        goto label_3ce08c;
    }
    ctx->pc = 0x3CE084u;
    SET_GPR_U32(ctx, 31, 0x3CE08Cu);
    ctx->pc = 0x3E6958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E6958u, 0x3CE084u, 0x3CE08Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CE08Cu;
label_3ce08c:
    // 0x3ce08c: 0xc115d3c  jal         func_4574F0
label_3ce090:
    if (ctx->pc == 0x3CE090u) {
        ctx->pc = 0x3CE090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE08Cu;
        // 0x3ce090: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE094u;
        goto label_3ce094;
    }
    ctx->pc = 0x3CE08Cu;
    SET_GPR_U32(ctx, 31, 0x3CE094u);
    ctx->pc = 0x3CE090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CE08Cu;
    // 0x3ce090: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3CE08Cu, 0x3CE094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CE094u;
label_3ce094:
    // 0x3ce094: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3ce094u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3ce098:
    // 0x3ce098: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ce098u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3ce09c:
    // 0x3ce09c: 0x3e00008  jr          $ra
label_3ce0a0:
    if (ctx->pc == 0x3CE0A0u) {
        ctx->pc = 0x3CE0A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE09Cu;
        // 0x3ce0a0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE0A4u;
        goto label_3ce0a4;
    }
    ctx->pc = 0x3CE09Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CE0A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE09Cu;
        // 0x3ce0a0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CE09Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3CE0A4u;
label_3ce0a4:
    // 0x3ce0a4: 0x0  nop
    ctx->pc = 0x3ce0a4u;
    // NOP
label_3ce0a8:
    // 0x3ce0a8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3ce0a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3ce0ac:
    // 0x3ce0ac: 0x24a30020  addiu       $v1, $a1, 0x20
    ctx->pc = 0x3ce0acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
label_3ce0b0:
    // 0x3ce0b0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3ce0b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3ce0b4:
    // 0x3ce0b4: 0x2c620021  sltiu       $v0, $v1, 0x21
    ctx->pc = 0x3ce0b4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)33) ? 1 : 0);
label_3ce0b8:
    // 0x3ce0b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ce0b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3ce0bc:
    // 0x3ce0bc: 0x10400026  beqz        $v0, . + 4 + (0x26 << 2)
label_3ce0c0:
    if (ctx->pc == 0x3CE0C0u) {
        ctx->pc = 0x3CE0C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE0BCu;
        // 0x3ce0c0: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE0C4u;
        goto label_3ce0c4;
    }
    ctx->pc = 0x3CE0BCu;
    {
        const bool branch_taken_0x3ce0bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CE0C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE0BCu;
        // 0x3ce0c0: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ce0bc) {
            ctx->pc = 0x3CE158u;
            goto label_3ce158;
        }
    }
    ctx->pc = 0x3CE0C4u;
label_3ce0c4:
    // 0x3ce0c4: 0x3c020019  lui         $v0, 0x19
    ctx->pc = 0x3ce0c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25 << 16));
label_3ce0c8:
    // 0x3ce0c8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x3ce0c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_3ce0cc:
    // 0x3ce0cc: 0x2442b160  addiu       $v0, $v0, -0x4EA0
    ctx->pc = 0x3ce0ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947168));
label_3ce0d0:
    // 0x3ce0d0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x3ce0d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_3ce0d4:
    // 0x3ce0d4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x3ce0d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_3ce0d8:
    // 0x3ce0d8: 0x800008  jr          $a0
label_3ce0dc:
    if (ctx->pc == 0x3CE0DCu) {
        ctx->pc = 0x3CE0E0u;
        goto label_3ce0e0;
    }
    ctx->pc = 0x3CE0D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x3CE0E0u: goto label_3ce0e0;
            case 0x3CE0ECu: goto label_3ce0ec;
            case 0x3CE0F8u: goto label_3ce0f8;
            case 0x3CE104u: goto label_3ce104;
            case 0x3CE110u: goto label_3ce110;
            case 0x3CE11Cu: goto label_3ce11c;
            case 0x3CE128u: goto label_3ce128;
            case 0x3CE134u: goto label_3ce134;
            case 0x3CE158u: goto label_3ce158;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CE0D8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x3CE0E0u;
label_3ce0e0:
    // 0x3ce0e0: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x3ce0e0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3ce0e4:
    // 0x3ce0e4: 0x10000015  b           . + 4 + (0x15 << 2)
label_3ce0e8:
    if (ctx->pc == 0x3CE0E8u) {
        ctx->pc = 0x3CE0E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE0E4u;
        // 0x3ce0e8: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE0ECu;
        goto label_3ce0ec;
    }
    ctx->pc = 0x3CE0E4u;
    {
        const bool branch_taken_0x3ce0e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CE0E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE0E4u;
        // 0x3ce0e8: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ce0e4) {
            ctx->pc = 0x3CE13Cu;
            goto label_3ce13c;
        }
    }
    ctx->pc = 0x3CE0ECu;
label_3ce0ec:
    // 0x3ce0ec: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x3ce0ecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3ce0f0:
    // 0x3ce0f0: 0x10000012  b           . + 4 + (0x12 << 2)
label_3ce0f4:
    if (ctx->pc == 0x3CE0F4u) {
        ctx->pc = 0x3CE0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE0F0u;
        // 0x3ce0f4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE0F8u;
        goto label_3ce0f8;
    }
    ctx->pc = 0x3CE0F0u;
    {
        const bool branch_taken_0x3ce0f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CE0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE0F0u;
        // 0x3ce0f4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ce0f0) {
            ctx->pc = 0x3CE13Cu;
            goto label_3ce13c;
        }
    }
    ctx->pc = 0x3CE0F8u;
label_3ce0f8:
    // 0x3ce0f8: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x3ce0f8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3ce0fc:
    // 0x3ce0fc: 0x1000000f  b           . + 4 + (0xF << 2)
label_3ce100:
    if (ctx->pc == 0x3CE100u) {
        ctx->pc = 0x3CE100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE0FCu;
        // 0x3ce100: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE104u;
        goto label_3ce104;
    }
    ctx->pc = 0x3CE0FCu;
    {
        const bool branch_taken_0x3ce0fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CE100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE0FCu;
        // 0x3ce100: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ce0fc) {
            ctx->pc = 0x3CE13Cu;
            goto label_3ce13c;
        }
    }
    ctx->pc = 0x3CE104u;
label_3ce104:
    // 0x3ce104: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x3ce104u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3ce108:
    // 0x3ce108: 0x1000000c  b           . + 4 + (0xC << 2)
label_3ce10c:
    if (ctx->pc == 0x3CE10Cu) {
        ctx->pc = 0x3CE10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE108u;
        // 0x3ce10c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE110u;
        goto label_3ce110;
    }
    ctx->pc = 0x3CE108u;
    {
        const bool branch_taken_0x3ce108 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CE10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE108u;
        // 0x3ce10c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ce108) {
            ctx->pc = 0x3CE13Cu;
            goto label_3ce13c;
        }
    }
    ctx->pc = 0x3CE110u;
label_3ce110:
    // 0x3ce110: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x3ce110u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3ce114:
    // 0x3ce114: 0x10000009  b           . + 4 + (0x9 << 2)
label_3ce118:
    if (ctx->pc == 0x3CE118u) {
        ctx->pc = 0x3CE118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE114u;
        // 0x3ce118: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE11Cu;
        goto label_3ce11c;
    }
    ctx->pc = 0x3CE114u;
    {
        const bool branch_taken_0x3ce114 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CE118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE114u;
        // 0x3ce118: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ce114) {
            ctx->pc = 0x3CE13Cu;
            goto label_3ce13c;
        }
    }
    ctx->pc = 0x3CE11Cu;
label_3ce11c:
    // 0x3ce11c: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x3ce11cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3ce120:
    // 0x3ce120: 0x10000006  b           . + 4 + (0x6 << 2)
label_3ce124:
    if (ctx->pc == 0x3CE124u) {
        ctx->pc = 0x3CE124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE120u;
        // 0x3ce124: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE128u;
        goto label_3ce128;
    }
    ctx->pc = 0x3CE120u;
    {
        const bool branch_taken_0x3ce120 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CE124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE120u;
        // 0x3ce124: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ce120) {
            ctx->pc = 0x3CE13Cu;
            goto label_3ce13c;
        }
    }
    ctx->pc = 0x3CE128u;
label_3ce128:
    // 0x3ce128: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x3ce128u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3ce12c:
    // 0x3ce12c: 0x10000003  b           . + 4 + (0x3 << 2)
label_3ce130:
    if (ctx->pc == 0x3CE130u) {
        ctx->pc = 0x3CE130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE12Cu;
        // 0x3ce130: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE134u;
        goto label_3ce134;
    }
    ctx->pc = 0x3CE12Cu;
    {
        const bool branch_taken_0x3ce12c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CE130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE12Cu;
        // 0x3ce130: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ce12c) {
            ctx->pc = 0x3CE13Cu;
            goto label_3ce13c;
        }
    }
    ctx->pc = 0x3CE134u;
label_3ce134:
    // 0x3ce134: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x3ce134u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3ce138:
    // 0x3ce138: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x3ce138u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_3ce13c:
    // 0x3ce13c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3ce13cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3ce140:
    // 0x3ce140: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3ce140u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3ce144:
    // 0x3ce144: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3ce144u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3ce148:
    // 0x3ce148: 0x60f809  jalr        $v1
label_3ce14c:
    if (ctx->pc == 0x3CE14Cu) {
        ctx->pc = 0x3CE14Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE148u;
        // 0x3ce14c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE150u;
        goto label_3ce150;
    }
    ctx->pc = 0x3CE148u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3CE150u);
        ctx->pc = 0x3CE14Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE148u;
        // 0x3ce14c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CE148u, 0x3CE150u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CE150u;
label_3ce150:
    // 0x3ce150: 0x10000009  b           . + 4 + (0x9 << 2)
label_3ce154:
    if (ctx->pc == 0x3CE154u) {
        ctx->pc = 0x3CE154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE150u;
        // 0x3ce154: 0xae000014  sw          $zero, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE158u;
        goto label_3ce158;
    }
    ctx->pc = 0x3CE150u;
    {
        const bool branch_taken_0x3ce150 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CE154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE150u;
        // 0x3ce154: 0xae000014  sw          $zero, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ce150) {
            ctx->pc = 0x3CE178u;
            goto label_3ce178;
        }
    }
    ctx->pc = 0x3CE158u;
label_3ce158:
    // 0x3ce158: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x3ce158u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3ce15c:
    // 0x3ce15c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3ce15cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3ce160:
    // 0x3ce160: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3ce160u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3ce164:
    // 0x3ce164: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3ce164u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3ce168:
    // 0x3ce168: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3ce168u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3ce16c:
    // 0x3ce16c: 0x60f809  jalr        $v1
label_3ce170:
    if (ctx->pc == 0x3CE170u) {
        ctx->pc = 0x3CE170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE16Cu;
        // 0x3ce170: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE174u;
        goto label_3ce174;
    }
    ctx->pc = 0x3CE16Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3CE174u);
        ctx->pc = 0x3CE170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE16Cu;
        // 0x3ce170: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CE16Cu, 0x3CE174u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CE174u;
label_3ce174:
    // 0x3ce174: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x3ce174u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
label_3ce178:
    // 0x3ce178: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3ce178u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3ce17c:
    // 0x3ce17c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ce17cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3ce180:
    // 0x3ce180: 0x3e00008  jr          $ra
label_3ce184:
    if (ctx->pc == 0x3CE184u) {
        ctx->pc = 0x3CE184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE180u;
        // 0x3ce184: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE188u;
        goto label_fallthrough_0x3ce180;
    }
    ctx->pc = 0x3CE180u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CE184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE180u;
        // 0x3ce184: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CE180u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3ce180:
    ctx->pc = 0x3CE188u;
}
