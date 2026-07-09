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

// Function: sub_0039DDE0
// Address: 0x39dde0 - 0x39e278
void sub_0039DDE0_0x39dde0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0039DDE0_0x39dde0");
#endif

    switch (ctx->pc) {
        case 0x39dde0u: goto label_39dde0;
        case 0x39dde4u: goto label_39dde4;
        case 0x39dde8u: goto label_39dde8;
        case 0x39ddecu: goto label_39ddec;
        case 0x39ddf0u: goto label_39ddf0;
        case 0x39ddf4u: goto label_39ddf4;
        case 0x39ddf8u: goto label_39ddf8;
        case 0x39ddfcu: goto label_39ddfc;
        case 0x39de00u: goto label_39de00;
        case 0x39de04u: goto label_39de04;
        case 0x39de08u: goto label_39de08;
        case 0x39de0cu: goto label_39de0c;
        case 0x39de10u: goto label_39de10;
        case 0x39de14u: goto label_39de14;
        case 0x39de18u: goto label_39de18;
        case 0x39de1cu: goto label_39de1c;
        case 0x39de20u: goto label_39de20;
        case 0x39de24u: goto label_39de24;
        case 0x39de28u: goto label_39de28;
        case 0x39de2cu: goto label_39de2c;
        case 0x39de30u: goto label_39de30;
        case 0x39de34u: goto label_39de34;
        case 0x39de38u: goto label_39de38;
        case 0x39de3cu: goto label_39de3c;
        case 0x39de40u: goto label_39de40;
        case 0x39de44u: goto label_39de44;
        case 0x39de48u: goto label_39de48;
        case 0x39de4cu: goto label_39de4c;
        case 0x39de50u: goto label_39de50;
        case 0x39de54u: goto label_39de54;
        case 0x39de58u: goto label_39de58;
        case 0x39de5cu: goto label_39de5c;
        case 0x39de60u: goto label_39de60;
        case 0x39de64u: goto label_39de64;
        case 0x39de68u: goto label_39de68;
        case 0x39de6cu: goto label_39de6c;
        case 0x39de70u: goto label_39de70;
        case 0x39de74u: goto label_39de74;
        case 0x39de78u: goto label_39de78;
        case 0x39de7cu: goto label_39de7c;
        case 0x39de80u: goto label_39de80;
        case 0x39de84u: goto label_39de84;
        case 0x39de88u: goto label_39de88;
        case 0x39de8cu: goto label_39de8c;
        case 0x39de90u: goto label_39de90;
        case 0x39de94u: goto label_39de94;
        case 0x39de98u: goto label_39de98;
        case 0x39de9cu: goto label_39de9c;
        case 0x39dea0u: goto label_39dea0;
        case 0x39dea4u: goto label_39dea4;
        case 0x39dea8u: goto label_39dea8;
        case 0x39deacu: goto label_39deac;
        case 0x39deb0u: goto label_39deb0;
        case 0x39deb4u: goto label_39deb4;
        case 0x39deb8u: goto label_39deb8;
        case 0x39debcu: goto label_39debc;
        case 0x39dec0u: goto label_39dec0;
        case 0x39dec4u: goto label_39dec4;
        case 0x39dec8u: goto label_39dec8;
        case 0x39deccu: goto label_39decc;
        case 0x39ded0u: goto label_39ded0;
        case 0x39ded4u: goto label_39ded4;
        case 0x39ded8u: goto label_39ded8;
        case 0x39dedcu: goto label_39dedc;
        case 0x39dee0u: goto label_39dee0;
        case 0x39dee4u: goto label_39dee4;
        case 0x39dee8u: goto label_39dee8;
        case 0x39deecu: goto label_39deec;
        case 0x39def0u: goto label_39def0;
        case 0x39def4u: goto label_39def4;
        case 0x39def8u: goto label_39def8;
        case 0x39defcu: goto label_39defc;
        case 0x39df00u: goto label_39df00;
        case 0x39df04u: goto label_39df04;
        case 0x39df08u: goto label_39df08;
        case 0x39df0cu: goto label_39df0c;
        case 0x39df10u: goto label_39df10;
        case 0x39df14u: goto label_39df14;
        case 0x39df18u: goto label_39df18;
        case 0x39df1cu: goto label_39df1c;
        case 0x39df20u: goto label_39df20;
        case 0x39df24u: goto label_39df24;
        case 0x39df28u: goto label_39df28;
        case 0x39df2cu: goto label_39df2c;
        case 0x39df30u: goto label_39df30;
        case 0x39df34u: goto label_39df34;
        case 0x39df38u: goto label_39df38;
        case 0x39df3cu: goto label_39df3c;
        case 0x39df40u: goto label_39df40;
        case 0x39df44u: goto label_39df44;
        case 0x39df48u: goto label_39df48;
        case 0x39df4cu: goto label_39df4c;
        case 0x39df50u: goto label_39df50;
        case 0x39df54u: goto label_39df54;
        case 0x39df58u: goto label_39df58;
        case 0x39df5cu: goto label_39df5c;
        case 0x39df60u: goto label_39df60;
        case 0x39df64u: goto label_39df64;
        case 0x39df68u: goto label_39df68;
        case 0x39df6cu: goto label_39df6c;
        case 0x39df70u: goto label_39df70;
        case 0x39df74u: goto label_39df74;
        case 0x39df78u: goto label_39df78;
        case 0x39df7cu: goto label_39df7c;
        case 0x39df80u: goto label_39df80;
        case 0x39df84u: goto label_39df84;
        case 0x39df88u: goto label_39df88;
        case 0x39df8cu: goto label_39df8c;
        case 0x39df90u: goto label_39df90;
        case 0x39df94u: goto label_39df94;
        case 0x39df98u: goto label_39df98;
        case 0x39df9cu: goto label_39df9c;
        case 0x39dfa0u: goto label_39dfa0;
        case 0x39dfa4u: goto label_39dfa4;
        case 0x39dfa8u: goto label_39dfa8;
        case 0x39dfacu: goto label_39dfac;
        case 0x39dfb0u: goto label_39dfb0;
        case 0x39dfb4u: goto label_39dfb4;
        case 0x39dfb8u: goto label_39dfb8;
        case 0x39dfbcu: goto label_39dfbc;
        case 0x39dfc0u: goto label_39dfc0;
        case 0x39dfc4u: goto label_39dfc4;
        case 0x39dfc8u: goto label_39dfc8;
        case 0x39dfccu: goto label_39dfcc;
        case 0x39dfd0u: goto label_39dfd0;
        case 0x39dfd4u: goto label_39dfd4;
        case 0x39dfd8u: goto label_39dfd8;
        case 0x39dfdcu: goto label_39dfdc;
        case 0x39dfe0u: goto label_39dfe0;
        case 0x39dfe4u: goto label_39dfe4;
        case 0x39dfe8u: goto label_39dfe8;
        case 0x39dfecu: goto label_39dfec;
        case 0x39dff0u: goto label_39dff0;
        case 0x39dff4u: goto label_39dff4;
        case 0x39dff8u: goto label_39dff8;
        case 0x39dffcu: goto label_39dffc;
        case 0x39e000u: goto label_39e000;
        case 0x39e004u: goto label_39e004;
        case 0x39e008u: goto label_39e008;
        case 0x39e00cu: goto label_39e00c;
        case 0x39e010u: goto label_39e010;
        case 0x39e014u: goto label_39e014;
        case 0x39e018u: goto label_39e018;
        case 0x39e01cu: goto label_39e01c;
        case 0x39e020u: goto label_39e020;
        case 0x39e024u: goto label_39e024;
        case 0x39e028u: goto label_39e028;
        case 0x39e02cu: goto label_39e02c;
        case 0x39e030u: goto label_39e030;
        case 0x39e034u: goto label_39e034;
        case 0x39e038u: goto label_39e038;
        case 0x39e03cu: goto label_39e03c;
        case 0x39e040u: goto label_39e040;
        case 0x39e044u: goto label_39e044;
        case 0x39e048u: goto label_39e048;
        case 0x39e04cu: goto label_39e04c;
        case 0x39e050u: goto label_39e050;
        case 0x39e054u: goto label_39e054;
        case 0x39e058u: goto label_39e058;
        case 0x39e05cu: goto label_39e05c;
        case 0x39e060u: goto label_39e060;
        case 0x39e064u: goto label_39e064;
        case 0x39e068u: goto label_39e068;
        case 0x39e06cu: goto label_39e06c;
        case 0x39e070u: goto label_39e070;
        case 0x39e074u: goto label_39e074;
        case 0x39e078u: goto label_39e078;
        case 0x39e07cu: goto label_39e07c;
        case 0x39e080u: goto label_39e080;
        case 0x39e084u: goto label_39e084;
        case 0x39e088u: goto label_39e088;
        case 0x39e08cu: goto label_39e08c;
        case 0x39e090u: goto label_39e090;
        case 0x39e094u: goto label_39e094;
        case 0x39e098u: goto label_39e098;
        case 0x39e09cu: goto label_39e09c;
        case 0x39e0a0u: goto label_39e0a0;
        case 0x39e0a4u: goto label_39e0a4;
        case 0x39e0a8u: goto label_39e0a8;
        case 0x39e0acu: goto label_39e0ac;
        case 0x39e0b0u: goto label_39e0b0;
        case 0x39e0b4u: goto label_39e0b4;
        case 0x39e0b8u: goto label_39e0b8;
        case 0x39e0bcu: goto label_39e0bc;
        case 0x39e0c0u: goto label_39e0c0;
        case 0x39e0c4u: goto label_39e0c4;
        case 0x39e0c8u: goto label_39e0c8;
        case 0x39e0ccu: goto label_39e0cc;
        case 0x39e0d0u: goto label_39e0d0;
        case 0x39e0d4u: goto label_39e0d4;
        case 0x39e0d8u: goto label_39e0d8;
        case 0x39e0dcu: goto label_39e0dc;
        case 0x39e0e0u: goto label_39e0e0;
        case 0x39e0e4u: goto label_39e0e4;
        case 0x39e0e8u: goto label_39e0e8;
        case 0x39e0ecu: goto label_39e0ec;
        case 0x39e0f0u: goto label_39e0f0;
        case 0x39e0f4u: goto label_39e0f4;
        case 0x39e0f8u: goto label_39e0f8;
        case 0x39e0fcu: goto label_39e0fc;
        case 0x39e100u: goto label_39e100;
        case 0x39e104u: goto label_39e104;
        case 0x39e108u: goto label_39e108;
        case 0x39e10cu: goto label_39e10c;
        case 0x39e110u: goto label_39e110;
        case 0x39e114u: goto label_39e114;
        case 0x39e118u: goto label_39e118;
        case 0x39e11cu: goto label_39e11c;
        case 0x39e120u: goto label_39e120;
        case 0x39e124u: goto label_39e124;
        case 0x39e128u: goto label_39e128;
        case 0x39e12cu: goto label_39e12c;
        case 0x39e130u: goto label_39e130;
        case 0x39e134u: goto label_39e134;
        case 0x39e138u: goto label_39e138;
        case 0x39e13cu: goto label_39e13c;
        case 0x39e140u: goto label_39e140;
        case 0x39e144u: goto label_39e144;
        case 0x39e148u: goto label_39e148;
        case 0x39e14cu: goto label_39e14c;
        case 0x39e150u: goto label_39e150;
        case 0x39e154u: goto label_39e154;
        case 0x39e158u: goto label_39e158;
        case 0x39e15cu: goto label_39e15c;
        case 0x39e160u: goto label_39e160;
        case 0x39e164u: goto label_39e164;
        case 0x39e168u: goto label_39e168;
        case 0x39e16cu: goto label_39e16c;
        case 0x39e170u: goto label_39e170;
        case 0x39e174u: goto label_39e174;
        case 0x39e178u: goto label_39e178;
        case 0x39e17cu: goto label_39e17c;
        case 0x39e180u: goto label_39e180;
        case 0x39e184u: goto label_39e184;
        case 0x39e188u: goto label_39e188;
        case 0x39e18cu: goto label_39e18c;
        case 0x39e190u: goto label_39e190;
        case 0x39e194u: goto label_39e194;
        case 0x39e198u: goto label_39e198;
        case 0x39e19cu: goto label_39e19c;
        case 0x39e1a0u: goto label_39e1a0;
        case 0x39e1a4u: goto label_39e1a4;
        case 0x39e1a8u: goto label_39e1a8;
        case 0x39e1acu: goto label_39e1ac;
        case 0x39e1b0u: goto label_39e1b0;
        case 0x39e1b4u: goto label_39e1b4;
        case 0x39e1b8u: goto label_39e1b8;
        case 0x39e1bcu: goto label_39e1bc;
        case 0x39e1c0u: goto label_39e1c0;
        case 0x39e1c4u: goto label_39e1c4;
        case 0x39e1c8u: goto label_39e1c8;
        case 0x39e1ccu: goto label_39e1cc;
        case 0x39e1d0u: goto label_39e1d0;
        case 0x39e1d4u: goto label_39e1d4;
        case 0x39e1d8u: goto label_39e1d8;
        case 0x39e1dcu: goto label_39e1dc;
        case 0x39e1e0u: goto label_39e1e0;
        case 0x39e1e4u: goto label_39e1e4;
        case 0x39e1e8u: goto label_39e1e8;
        case 0x39e1ecu: goto label_39e1ec;
        case 0x39e1f0u: goto label_39e1f0;
        case 0x39e1f4u: goto label_39e1f4;
        case 0x39e1f8u: goto label_39e1f8;
        case 0x39e1fcu: goto label_39e1fc;
        case 0x39e200u: goto label_39e200;
        case 0x39e204u: goto label_39e204;
        case 0x39e208u: goto label_39e208;
        case 0x39e20cu: goto label_39e20c;
        case 0x39e210u: goto label_39e210;
        case 0x39e214u: goto label_39e214;
        case 0x39e218u: goto label_39e218;
        case 0x39e21cu: goto label_39e21c;
        case 0x39e220u: goto label_39e220;
        case 0x39e224u: goto label_39e224;
        case 0x39e228u: goto label_39e228;
        case 0x39e22cu: goto label_39e22c;
        case 0x39e230u: goto label_39e230;
        case 0x39e234u: goto label_39e234;
        case 0x39e238u: goto label_39e238;
        case 0x39e23cu: goto label_39e23c;
        case 0x39e240u: goto label_39e240;
        case 0x39e244u: goto label_39e244;
        case 0x39e248u: goto label_39e248;
        case 0x39e24cu: goto label_39e24c;
        case 0x39e250u: goto label_39e250;
        case 0x39e254u: goto label_39e254;
        case 0x39e258u: goto label_39e258;
        case 0x39e25cu: goto label_39e25c;
        case 0x39e260u: goto label_39e260;
        case 0x39e264u: goto label_39e264;
        case 0x39e268u: goto label_39e268;
        case 0x39e26cu: goto label_39e26c;
        case 0x39e270u: goto label_39e270;
        case 0x39e274u: goto label_39e274;
        default: break;
    }

    ctx->pc = 0x39dde0u;

label_39dde0:
    // 0x39dde0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x39dde0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_39dde4:
    // 0x39dde4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x39dde4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_39dde8:
    // 0x39dde8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x39dde8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_39ddec:
    // 0x39ddec: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x39ddecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_39ddf0:
    // 0x39ddf0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x39ddf0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_39ddf4:
    // 0x39ddf4: 0xc0e3d18  jal         func_38F460
label_39ddf8:
    if (ctx->pc == 0x39DDF8u) {
        ctx->pc = 0x39DDF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DDF4u;
        // 0x39ddf8: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39DDFCu;
        goto label_39ddfc;
    }
    ctx->pc = 0x39DDF4u;
    SET_GPR_U32(ctx, 31, 0x39DDFCu);
    ctx->pc = 0x39DDF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39DDF4u;
    // 0x39ddf8: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F460u, 0x39DDF4u, 0x39DDFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39DDFCu;
label_39ddfc:
    // 0x39ddfc: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x39ddfcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_39de00:
    // 0x39de00: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_39de04:
    if (ctx->pc == 0x39DE04u) {
        ctx->pc = 0x39DE04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DE00u;
        // 0x39de04: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39DE08u;
        goto label_39de08;
    }
    ctx->pc = 0x39DE00u;
    {
        const bool branch_taken_0x39de00 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x39DE04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DE00u;
        // 0x39de04: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39de00) {
            ctx->pc = 0x39DE1Cu;
            goto label_39de1c;
        }
    }
    ctx->pc = 0x39DE08u;
label_39de08:
    // 0x39de08: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x39de08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_39de0c:
    // 0x39de0c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x39de0cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_39de10:
    // 0x39de10: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x39de10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_39de14:
    // 0x39de14: 0x60f809  jalr        $v1
label_39de18:
    if (ctx->pc == 0x39DE18u) {
        ctx->pc = 0x39DE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DE14u;
        // 0x39de18: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39DE1Cu;
        goto label_39de1c;
    }
    ctx->pc = 0x39DE14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x39DE1Cu);
        ctx->pc = 0x39DE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DE14u;
        // 0x39de18: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39DE14u, 0x39DE1Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39DE1Cu;
label_39de1c:
    // 0x39de1c: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x39de1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_39de20:
    // 0x39de20: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x39de20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_39de24:
    // 0x39de24: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39de24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39de28:
    // 0x39de28: 0x3e00008  jr          $ra
label_39de2c:
    if (ctx->pc == 0x39DE2Cu) {
        ctx->pc = 0x39DE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DE28u;
        // 0x39de2c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39DE30u;
        goto label_39de30;
    }
    ctx->pc = 0x39DE28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39DE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DE28u;
        // 0x39de2c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39DE28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39DE30u;
label_39de30:
    // 0x39de30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39de30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39de34:
    // 0x39de34: 0x2482000c  addiu       $v0, $a0, 0xC
    ctx->pc = 0x39de34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
label_39de38:
    // 0x39de38: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x39de38u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_39de3c:
    // 0x39de3c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x39de3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_39de40:
    // 0x39de40: 0xaf823b10  sw          $v0, 0x3B10($gp)
    ctx->pc = 0x39de40u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 15120), GPR_U32(ctx, 2));
label_39de44:
    // 0x39de44: 0xc0e9538  jal         func_3A54E0
label_39de48:
    if (ctx->pc == 0x39DE48u) {
        ctx->pc = 0x39DE48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DE44u;
        // 0x39de48: 0x24a54070  addiu       $a1, $a1, 0x4070 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16496));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39DE4Cu;
        goto label_39de4c;
    }
    ctx->pc = 0x39DE44u;
    SET_GPR_U32(ctx, 31, 0x39DE4Cu);
    ctx->pc = 0x39DE48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39DE44u;
    // 0x39de48: 0x24a54070  addiu       $a1, $a1, 0x4070 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16496));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A54E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A54E0u, 0x39DE44u, 0x39DE4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39DE4Cu;
label_39de4c:
    // 0x39de4c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39de4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39de50:
    // 0x39de50: 0x3e00008  jr          $ra
label_39de54:
    if (ctx->pc == 0x39DE54u) {
        ctx->pc = 0x39DE54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DE50u;
        // 0x39de54: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39DE58u;
        goto label_39de58;
    }
    ctx->pc = 0x39DE50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39DE54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DE50u;
        // 0x39de54: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39DE50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39DE58u;
label_39de58:
    // 0x39de58: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x39de58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_39de5c:
    // 0x39de5c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39de5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39de60:
    // 0x39de60: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x39de60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_39de64:
    // 0x39de64: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
label_39de68:
    if (ctx->pc == 0x39DE68u) {
        ctx->pc = 0x39DE68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DE64u;
        // 0x39de68: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39DE6Cu;
        goto label_39de6c;
    }
    ctx->pc = 0x39DE64u;
    {
        const bool branch_taken_0x39de64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39DE68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DE64u;
        // 0x39de68: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39de64) {
            ctx->pc = 0x39DEA4u;
            goto label_39dea4;
        }
    }
    ctx->pc = 0x39DE6Cu;
label_39de6c:
    // 0x39de6c: 0xc117170  jal         func_45C5C0
label_39de70:
    if (ctx->pc == 0x39DE70u) {
        ctx->pc = 0x39DE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DE6Cu;
        // 0x39de70: 0x8f903b10  lw          $s0, 0x3B10($gp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15120)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39DE74u;
        goto label_39de74;
    }
    ctx->pc = 0x39DE6Cu;
    SET_GPR_U32(ctx, 31, 0x39DE74u);
    ctx->pc = 0x39DE70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39DE6Cu;
    // 0x39de70: 0x8f903b10  lw          $s0, 0x3B10($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15120)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x39DE6Cu, 0x39DE74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39DE74u;
label_39de74:
    // 0x39de74: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x39de74u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39de78:
    // 0x39de78: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x39de78u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_39de7c:
    // 0x39de7c: 0x24040040  addiu       $a0, $zero, 0x40
    ctx->pc = 0x39de7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_39de80:
    // 0x39de80: 0xc115ce6  jal         func_457398
label_39de84:
    if (ctx->pc == 0x39DE84u) {
        ctx->pc = 0x39DE84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DE80u;
        // 0x39de84: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39DE88u;
        goto label_39de88;
    }
    ctx->pc = 0x39DE80u;
    SET_GPR_U32(ctx, 31, 0x39DE88u);
    ctx->pc = 0x39DE84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39DE80u;
    // 0x39de84: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x39DE80u, 0x39DE88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39DE88u;
label_39de88:
    // 0x39de88: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x39de88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39de8c:
    // 0x39de8c: 0xc0e09d4  jal         func_382750
label_39de90:
    if (ctx->pc == 0x39DE90u) {
        ctx->pc = 0x39DE90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DE8Cu;
        // 0x39de90: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39DE94u;
        goto label_39de94;
    }
    ctx->pc = 0x39DE8Cu;
    SET_GPR_U32(ctx, 31, 0x39DE94u);
    ctx->pc = 0x39DE90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39DE8Cu;
    // 0x39de90: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x382750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x382750u, 0x39DE8Cu, 0x39DE94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39DE94u;
label_39de94:
    // 0x39de94: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x39de94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_39de98:
    // 0x39de98: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x39de98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39de9c:
    // 0x39de9c: 0xc0e3d10  jal         func_38F440
label_39dea0:
    if (ctx->pc == 0x39DEA0u) {
        ctx->pc = 0x39DEA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DE9Cu;
        // 0x39dea0: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39DEA4u;
        goto label_39dea4;
    }
    ctx->pc = 0x39DE9Cu;
    SET_GPR_U32(ctx, 31, 0x39DEA4u);
    ctx->pc = 0x39DEA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39DE9Cu;
    // 0x39dea0: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F440u, 0x39DE9Cu, 0x39DEA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39DEA4u;
label_39dea4:
    // 0x39dea4: 0xc0e94f0  jal         func_3A53C0
label_39dea8:
    if (ctx->pc == 0x39DEA8u) {
        ctx->pc = 0x39DEACu;
        goto label_39deac;
    }
    ctx->pc = 0x39DEA4u;
    SET_GPR_U32(ctx, 31, 0x39DEACu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39DEA4u, 0x39DEACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39DEACu;
label_39deac:
    // 0x39deac: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x39deacu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_39deb0:
    // 0x39deb0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39deb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39deb4:
    // 0x39deb4: 0x3e00008  jr          $ra
label_39deb8:
    if (ctx->pc == 0x39DEB8u) {
        ctx->pc = 0x39DEB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DEB4u;
        // 0x39deb8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39DEBCu;
        goto label_39debc;
    }
    ctx->pc = 0x39DEB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39DEB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DEB4u;
        // 0x39deb8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39DEB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39DEBCu;
label_39debc:
    // 0x39debc: 0x0  nop
    ctx->pc = 0x39debcu;
    // NOP
label_39dec0:
    // 0x39dec0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39dec0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39dec4:
    // 0x39dec4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39dec4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39dec8:
    // 0x39dec8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_39decc:
    if (ctx->pc == 0x39DECCu) {
        ctx->pc = 0x39DECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DEC8u;
        // 0x39decc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39DED0u;
        goto label_39ded0;
    }
    ctx->pc = 0x39DEC8u;
    {
        const bool branch_taken_0x39dec8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39DECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DEC8u;
        // 0x39decc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39dec8) {
            ctx->pc = 0x39DED8u;
            goto label_39ded8;
        }
    }
    ctx->pc = 0x39DED0u;
label_39ded0:
    // 0x39ded0: 0xc0e7778  jal         func_39DDE0
label_39ded4:
    if (ctx->pc == 0x39DED4u) {
        ctx->pc = 0x39DED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DED0u;
        // 0x39ded4: 0x8f843b10  lw          $a0, 0x3B10($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15120)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39DED8u;
        goto label_39ded8;
    }
    ctx->pc = 0x39DED0u;
    SET_GPR_U32(ctx, 31, 0x39DED8u);
    ctx->pc = 0x39DED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39DED0u;
    // 0x39ded4: 0x8f843b10  lw          $a0, 0x3B10($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15120)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x39DDE0u;
    goto label_39dde0;
    ctx->pc = 0x39DED8u;
label_39ded8:
    // 0x39ded8: 0xc0e94f0  jal         func_3A53C0
label_39dedc:
    if (ctx->pc == 0x39DEDCu) {
        ctx->pc = 0x39DEE0u;
        goto label_39dee0;
    }
    ctx->pc = 0x39DED8u;
    SET_GPR_U32(ctx, 31, 0x39DEE0u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39DED8u, 0x39DEE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39DEE0u;
label_39dee0:
    // 0x39dee0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39dee0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39dee4:
    // 0x39dee4: 0x3e00008  jr          $ra
label_39dee8:
    if (ctx->pc == 0x39DEE8u) {
        ctx->pc = 0x39DEE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DEE4u;
        // 0x39dee8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39DEECu;
        goto label_39deec;
    }
    ctx->pc = 0x39DEE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39DEE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DEE4u;
        // 0x39dee8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39DEE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39DEECu;
label_39deec:
    // 0x39deec: 0x0  nop
    ctx->pc = 0x39deecu;
    // NOP
label_39def0:
    // 0x39def0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39def0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39def4:
    // 0x39def4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39def4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39def8:
    // 0x39def8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_39defc:
    if (ctx->pc == 0x39DEFCu) {
        ctx->pc = 0x39DEFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DEF8u;
        // 0x39defc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39DF00u;
        goto label_39df00;
    }
    ctx->pc = 0x39DEF8u;
    {
        const bool branch_taken_0x39def8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39DEFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DEF8u;
        // 0x39defc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39def8) {
            ctx->pc = 0x39DF0Cu;
            goto label_39df0c;
        }
    }
    ctx->pc = 0x39DF00u;
label_39df00:
    // 0x39df00: 0x8f823b10  lw          $v0, 0x3B10($gp)
    ctx->pc = 0x39df00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15120)));
label_39df04:
    // 0x39df04: 0xc0e0a70  jal         func_3829C0
label_39df08:
    if (ctx->pc == 0x39DF08u) {
        ctx->pc = 0x39DF08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DF04u;
        // 0x39df08: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39DF0Cu;
        goto label_39df0c;
    }
    ctx->pc = 0x39DF04u;
    SET_GPR_U32(ctx, 31, 0x39DF0Cu);
    ctx->pc = 0x39DF08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39DF04u;
    // 0x39df08: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3829C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3829C0u, 0x39DF04u, 0x39DF0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39DF0Cu;
label_39df0c:
    // 0x39df0c: 0xc0e94f0  jal         func_3A53C0
label_39df10:
    if (ctx->pc == 0x39DF10u) {
        ctx->pc = 0x39DF14u;
        goto label_39df14;
    }
    ctx->pc = 0x39DF0Cu;
    SET_GPR_U32(ctx, 31, 0x39DF14u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39DF0Cu, 0x39DF14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39DF14u;
label_39df14:
    // 0x39df14: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39df14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39df18:
    // 0x39df18: 0x3e00008  jr          $ra
label_39df1c:
    if (ctx->pc == 0x39DF1Cu) {
        ctx->pc = 0x39DF1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DF18u;
        // 0x39df1c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39DF20u;
        goto label_39df20;
    }
    ctx->pc = 0x39DF18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39DF1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DF18u;
        // 0x39df1c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39DF18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39DF20u;
label_39df20:
    // 0x39df20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39df20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39df24:
    // 0x39df24: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39df24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39df28:
    // 0x39df28: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_39df2c:
    if (ctx->pc == 0x39DF2Cu) {
        ctx->pc = 0x39DF2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DF28u;
        // 0x39df2c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39DF30u;
        goto label_39df30;
    }
    ctx->pc = 0x39DF28u;
    {
        const bool branch_taken_0x39df28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39DF2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DF28u;
        // 0x39df2c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39df28) {
            ctx->pc = 0x39DF3Cu;
            goto label_39df3c;
        }
    }
    ctx->pc = 0x39DF30u;
label_39df30:
    // 0x39df30: 0x8f823b10  lw          $v0, 0x3B10($gp)
    ctx->pc = 0x39df30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15120)));
label_39df34:
    // 0x39df34: 0xc0e0a86  jal         func_382A18
label_39df38:
    if (ctx->pc == 0x39DF38u) {
        ctx->pc = 0x39DF38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DF34u;
        // 0x39df38: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39DF3Cu;
        goto label_39df3c;
    }
    ctx->pc = 0x39DF34u;
    SET_GPR_U32(ctx, 31, 0x39DF3Cu);
    ctx->pc = 0x39DF38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39DF34u;
    // 0x39df38: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x382A18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x382A18u, 0x39DF34u, 0x39DF3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39DF3Cu;
label_39df3c:
    // 0x39df3c: 0xc0e94f0  jal         func_3A53C0
label_39df40:
    if (ctx->pc == 0x39DF40u) {
        ctx->pc = 0x39DF44u;
        goto label_39df44;
    }
    ctx->pc = 0x39DF3Cu;
    SET_GPR_U32(ctx, 31, 0x39DF44u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39DF3Cu, 0x39DF44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39DF44u;
label_39df44:
    // 0x39df44: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39df44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39df48:
    // 0x39df48: 0x3e00008  jr          $ra
label_39df4c:
    if (ctx->pc == 0x39DF4Cu) {
        ctx->pc = 0x39DF4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DF48u;
        // 0x39df4c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39DF50u;
        goto label_39df50;
    }
    ctx->pc = 0x39DF48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39DF4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DF48u;
        // 0x39df4c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39DF48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39DF50u;
label_39df50:
    // 0x39df50: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39df50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39df54:
    // 0x39df54: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39df54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39df58:
    // 0x39df58: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_39df5c:
    if (ctx->pc == 0x39DF5Cu) {
        ctx->pc = 0x39DF5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DF58u;
        // 0x39df5c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39DF60u;
        goto label_39df60;
    }
    ctx->pc = 0x39DF58u;
    {
        const bool branch_taken_0x39df58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39DF5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DF58u;
        // 0x39df5c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39df58) {
            ctx->pc = 0x39DF6Cu;
            goto label_39df6c;
        }
    }
    ctx->pc = 0x39DF60u;
label_39df60:
    // 0x39df60: 0x8f823b10  lw          $v0, 0x3B10($gp)
    ctx->pc = 0x39df60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15120)));
label_39df64:
    // 0x39df64: 0xc0e0ab8  jal         func_382AE0
label_39df68:
    if (ctx->pc == 0x39DF68u) {
        ctx->pc = 0x39DF68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DF64u;
        // 0x39df68: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39DF6Cu;
        goto label_39df6c;
    }
    ctx->pc = 0x39DF64u;
    SET_GPR_U32(ctx, 31, 0x39DF6Cu);
    ctx->pc = 0x39DF68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39DF64u;
    // 0x39df68: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x382AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x382AE0u, 0x39DF64u, 0x39DF6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39DF6Cu;
label_39df6c:
    // 0x39df6c: 0xc0e94f0  jal         func_3A53C0
label_39df70:
    if (ctx->pc == 0x39DF70u) {
        ctx->pc = 0x39DF74u;
        goto label_39df74;
    }
    ctx->pc = 0x39DF6Cu;
    SET_GPR_U32(ctx, 31, 0x39DF74u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39DF6Cu, 0x39DF74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39DF74u;
label_39df74:
    // 0x39df74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39df74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39df78:
    // 0x39df78: 0x3e00008  jr          $ra
label_39df7c:
    if (ctx->pc == 0x39DF7Cu) {
        ctx->pc = 0x39DF7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DF78u;
        // 0x39df7c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39DF80u;
        goto label_39df80;
    }
    ctx->pc = 0x39DF78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39DF7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DF78u;
        // 0x39df7c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39DF78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39DF80u;
label_39df80:
    // 0x39df80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39df80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39df84:
    // 0x39df84: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39df84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39df88:
    // 0x39df88: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_39df8c:
    if (ctx->pc == 0x39DF8Cu) {
        ctx->pc = 0x39DF8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DF88u;
        // 0x39df8c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39DF90u;
        goto label_39df90;
    }
    ctx->pc = 0x39DF88u;
    {
        const bool branch_taken_0x39df88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39DF8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DF88u;
        // 0x39df8c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39df88) {
            ctx->pc = 0x39DF9Cu;
            goto label_39df9c;
        }
    }
    ctx->pc = 0x39DF90u;
label_39df90:
    // 0x39df90: 0x8f823b10  lw          $v0, 0x3B10($gp)
    ctx->pc = 0x39df90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15120)));
label_39df94:
    // 0x39df94: 0xc0e0adc  jal         func_382B70
label_39df98:
    if (ctx->pc == 0x39DF98u) {
        ctx->pc = 0x39DF98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DF94u;
        // 0x39df98: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39DF9Cu;
        goto label_39df9c;
    }
    ctx->pc = 0x39DF94u;
    SET_GPR_U32(ctx, 31, 0x39DF9Cu);
    ctx->pc = 0x39DF98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39DF94u;
    // 0x39df98: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x382B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x382B70u, 0x39DF94u, 0x39DF9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39DF9Cu;
label_39df9c:
    // 0x39df9c: 0xc0e94f0  jal         func_3A53C0
label_39dfa0:
    if (ctx->pc == 0x39DFA0u) {
        ctx->pc = 0x39DFA4u;
        goto label_39dfa4;
    }
    ctx->pc = 0x39DF9Cu;
    SET_GPR_U32(ctx, 31, 0x39DFA4u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39DF9Cu, 0x39DFA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39DFA4u;
label_39dfa4:
    // 0x39dfa4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39dfa4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39dfa8:
    // 0x39dfa8: 0x3e00008  jr          $ra
label_39dfac:
    if (ctx->pc == 0x39DFACu) {
        ctx->pc = 0x39DFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DFA8u;
        // 0x39dfac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39DFB0u;
        goto label_39dfb0;
    }
    ctx->pc = 0x39DFA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39DFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DFA8u;
        // 0x39dfac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39DFA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39DFB0u;
label_39dfb0:
    // 0x39dfb0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39dfb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39dfb4:
    // 0x39dfb4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39dfb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39dfb8:
    // 0x39dfb8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_39dfbc:
    if (ctx->pc == 0x39DFBCu) {
        ctx->pc = 0x39DFBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DFB8u;
        // 0x39dfbc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39DFC0u;
        goto label_39dfc0;
    }
    ctx->pc = 0x39DFB8u;
    {
        const bool branch_taken_0x39dfb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39DFBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DFB8u;
        // 0x39dfbc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39dfb8) {
            ctx->pc = 0x39DFCCu;
            goto label_39dfcc;
        }
    }
    ctx->pc = 0x39DFC0u;
label_39dfc0:
    // 0x39dfc0: 0x8f823b10  lw          $v0, 0x3B10($gp)
    ctx->pc = 0x39dfc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15120)));
label_39dfc4:
    // 0x39dfc4: 0xc0e0b02  jal         func_382C08
label_39dfc8:
    if (ctx->pc == 0x39DFC8u) {
        ctx->pc = 0x39DFC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DFC4u;
        // 0x39dfc8: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39DFCCu;
        goto label_39dfcc;
    }
    ctx->pc = 0x39DFC4u;
    SET_GPR_U32(ctx, 31, 0x39DFCCu);
    ctx->pc = 0x39DFC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39DFC4u;
    // 0x39dfc8: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x382C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x382C08u, 0x39DFC4u, 0x39DFCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39DFCCu;
label_39dfcc:
    // 0x39dfcc: 0xc0e94f0  jal         func_3A53C0
label_39dfd0:
    if (ctx->pc == 0x39DFD0u) {
        ctx->pc = 0x39DFD4u;
        goto label_39dfd4;
    }
    ctx->pc = 0x39DFCCu;
    SET_GPR_U32(ctx, 31, 0x39DFD4u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39DFCCu, 0x39DFD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39DFD4u;
label_39dfd4:
    // 0x39dfd4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39dfd4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39dfd8:
    // 0x39dfd8: 0x3e00008  jr          $ra
label_39dfdc:
    if (ctx->pc == 0x39DFDCu) {
        ctx->pc = 0x39DFDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DFD8u;
        // 0x39dfdc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39DFE0u;
        goto label_39dfe0;
    }
    ctx->pc = 0x39DFD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39DFDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DFD8u;
        // 0x39dfdc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39DFD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39DFE0u;
label_39dfe0:
    // 0x39dfe0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39dfe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39dfe4:
    // 0x39dfe4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39dfe4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39dfe8:
    // 0x39dfe8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_39dfec:
    if (ctx->pc == 0x39DFECu) {
        ctx->pc = 0x39DFECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DFE8u;
        // 0x39dfec: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39DFF0u;
        goto label_39dff0;
    }
    ctx->pc = 0x39DFE8u;
    {
        const bool branch_taken_0x39dfe8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39DFECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DFE8u;
        // 0x39dfec: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39dfe8) {
            ctx->pc = 0x39DFFCu;
            goto label_39dffc;
        }
    }
    ctx->pc = 0x39DFF0u;
label_39dff0:
    // 0x39dff0: 0x8f823b10  lw          $v0, 0x3B10($gp)
    ctx->pc = 0x39dff0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15120)));
label_39dff4:
    // 0x39dff4: 0xc0e0b26  jal         func_382C98
label_39dff8:
    if (ctx->pc == 0x39DFF8u) {
        ctx->pc = 0x39DFF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DFF4u;
        // 0x39dff8: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39DFFCu;
        goto label_39dffc;
    }
    ctx->pc = 0x39DFF4u;
    SET_GPR_U32(ctx, 31, 0x39DFFCu);
    ctx->pc = 0x39DFF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39DFF4u;
    // 0x39dff8: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x382C98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x382C98u, 0x39DFF4u, 0x39DFFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39DFFCu;
label_39dffc:
    // 0x39dffc: 0xc0e94f0  jal         func_3A53C0
label_39e000:
    if (ctx->pc == 0x39E000u) {
        ctx->pc = 0x39E004u;
        goto label_39e004;
    }
    ctx->pc = 0x39DFFCu;
    SET_GPR_U32(ctx, 31, 0x39E004u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39DFFCu, 0x39E004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E004u;
label_39e004:
    // 0x39e004: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39e004u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39e008:
    // 0x39e008: 0x3e00008  jr          $ra
label_39e00c:
    if (ctx->pc == 0x39E00Cu) {
        ctx->pc = 0x39E00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E008u;
        // 0x39e00c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E010u;
        goto label_39e010;
    }
    ctx->pc = 0x39E008u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39E00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E008u;
        // 0x39e00c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39E008u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39E010u;
label_39e010:
    // 0x39e010: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39e010u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39e014:
    // 0x39e014: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39e014u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39e018:
    // 0x39e018: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_39e01c:
    if (ctx->pc == 0x39E01Cu) {
        ctx->pc = 0x39E01Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E018u;
        // 0x39e01c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E020u;
        goto label_39e020;
    }
    ctx->pc = 0x39E018u;
    {
        const bool branch_taken_0x39e018 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39E01Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E018u;
        // 0x39e01c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39e018) {
            ctx->pc = 0x39E02Cu;
            goto label_39e02c;
        }
    }
    ctx->pc = 0x39E020u;
label_39e020:
    // 0x39e020: 0x8f823b10  lw          $v0, 0x3B10($gp)
    ctx->pc = 0x39e020u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15120)));
label_39e024:
    // 0x39e024: 0xc0e0b3c  jal         func_382CF0
label_39e028:
    if (ctx->pc == 0x39E028u) {
        ctx->pc = 0x39E028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E024u;
        // 0x39e028: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E02Cu;
        goto label_39e02c;
    }
    ctx->pc = 0x39E024u;
    SET_GPR_U32(ctx, 31, 0x39E02Cu);
    ctx->pc = 0x39E028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39E024u;
    // 0x39e028: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x382CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x382CF0u, 0x39E024u, 0x39E02Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E02Cu;
label_39e02c:
    // 0x39e02c: 0xc0e94f0  jal         func_3A53C0
label_39e030:
    if (ctx->pc == 0x39E030u) {
        ctx->pc = 0x39E034u;
        goto label_39e034;
    }
    ctx->pc = 0x39E02Cu;
    SET_GPR_U32(ctx, 31, 0x39E034u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39E02Cu, 0x39E034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E034u;
label_39e034:
    // 0x39e034: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39e034u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39e038:
    // 0x39e038: 0x3e00008  jr          $ra
label_39e03c:
    if (ctx->pc == 0x39E03Cu) {
        ctx->pc = 0x39E03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E038u;
        // 0x39e03c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E040u;
        goto label_39e040;
    }
    ctx->pc = 0x39E038u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39E03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E038u;
        // 0x39e03c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39E038u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39E040u;
label_39e040:
    // 0x39e040: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39e040u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39e044:
    // 0x39e044: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39e044u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39e048:
    // 0x39e048: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_39e04c:
    if (ctx->pc == 0x39E04Cu) {
        ctx->pc = 0x39E04Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E048u;
        // 0x39e04c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E050u;
        goto label_39e050;
    }
    ctx->pc = 0x39E048u;
    {
        const bool branch_taken_0x39e048 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39E04Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E048u;
        // 0x39e04c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39e048) {
            ctx->pc = 0x39E05Cu;
            goto label_39e05c;
        }
    }
    ctx->pc = 0x39E050u;
label_39e050:
    // 0x39e050: 0x8f823b10  lw          $v0, 0x3B10($gp)
    ctx->pc = 0x39e050u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15120)));
label_39e054:
    // 0x39e054: 0xc0e0b52  jal         func_382D48
label_39e058:
    if (ctx->pc == 0x39E058u) {
        ctx->pc = 0x39E058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E054u;
        // 0x39e058: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E05Cu;
        goto label_39e05c;
    }
    ctx->pc = 0x39E054u;
    SET_GPR_U32(ctx, 31, 0x39E05Cu);
    ctx->pc = 0x39E058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39E054u;
    // 0x39e058: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x382D48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x382D48u, 0x39E054u, 0x39E05Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E05Cu;
label_39e05c:
    // 0x39e05c: 0xc0e94f0  jal         func_3A53C0
label_39e060:
    if (ctx->pc == 0x39E060u) {
        ctx->pc = 0x39E064u;
        goto label_39e064;
    }
    ctx->pc = 0x39E05Cu;
    SET_GPR_U32(ctx, 31, 0x39E064u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39E05Cu, 0x39E064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E064u;
label_39e064:
    // 0x39e064: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39e064u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39e068:
    // 0x39e068: 0x3e00008  jr          $ra
label_39e06c:
    if (ctx->pc == 0x39E06Cu) {
        ctx->pc = 0x39E06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E068u;
        // 0x39e06c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E070u;
        goto label_39e070;
    }
    ctx->pc = 0x39E068u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39E06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E068u;
        // 0x39e06c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39E068u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39E070u;
label_39e070:
    // 0x39e070: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x39e070u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_39e074:
    // 0x39e074: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39e074u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39e078:
    // 0x39e078: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x39e078u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_39e07c:
    // 0x39e07c: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
label_39e080:
    if (ctx->pc == 0x39E080u) {
        ctx->pc = 0x39E080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E07Cu;
        // 0x39e080: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E084u;
        goto label_39e084;
    }
    ctx->pc = 0x39E07Cu;
    {
        const bool branch_taken_0x39e07c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39E080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E07Cu;
        // 0x39e080: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39e07c) {
            ctx->pc = 0x39E0D4u;
            goto label_39e0d4;
        }
    }
    ctx->pc = 0x39E084u;
label_39e084:
    // 0x39e084: 0xc0e94d2  jal         func_3A5348
label_39e088:
    if (ctx->pc == 0x39E088u) {
        ctx->pc = 0x39E088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E084u;
        // 0x39e088: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E08Cu;
        goto label_39e08c;
    }
    ctx->pc = 0x39E084u;
    SET_GPR_U32(ctx, 31, 0x39E08Cu);
    ctx->pc = 0x39E088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39E084u;
    // 0x39e088: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x39E084u, 0x39E08Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E08Cu;
label_39e08c:
    // 0x39e08c: 0xc115ad6  jal         func_456B58
label_39e090:
    if (ctx->pc == 0x39E090u) {
        ctx->pc = 0x39E090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E08Cu;
        // 0x39e090: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E094u;
        goto label_39e094;
    }
    ctx->pc = 0x39E08Cu;
    SET_GPR_U32(ctx, 31, 0x39E094u);
    ctx->pc = 0x39E090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39E08Cu;
    // 0x39e090: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x39E08Cu, 0x39E094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E094u;
label_39e094:
    // 0x39e094: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x39e094u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_39e098:
    // 0x39e098: 0x846400a8  lh          $a0, 0xA8($v1)
    ctx->pc = 0x39e098u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 168)));
label_39e09c:
    // 0x39e09c: 0x8c6500ac  lw          $a1, 0xAC($v1)
    ctx->pc = 0x39e09cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 172)));
label_39e0a0:
    // 0x39e0a0: 0xa0f809  jalr        $a1
label_39e0a4:
    if (ctx->pc == 0x39E0A4u) {
        ctx->pc = 0x39E0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E0A0u;
        // 0x39e0a4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E0A8u;
        goto label_39e0a8;
    }
    ctx->pc = 0x39E0A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x39E0A8u);
        ctx->pc = 0x39E0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E0A0u;
        // 0x39e0a4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39E0A0u, 0x39E0A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39E0A8u;
label_39e0a8:
    // 0x39e0a8: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x39e0a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_39e0ac:
    // 0x39e0ac: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x39e0acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_39e0b0:
    // 0x39e0b0: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x39e0b0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_39e0b4:
    // 0x39e0b4: 0x8c660014  lw          $a2, 0x14($v1)
    ctx->pc = 0x39e0b4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_39e0b8:
    // 0x39e0b8: 0xc0f809  jalr        $a2
label_39e0bc:
    if (ctx->pc == 0x39E0BCu) {
        ctx->pc = 0x39E0BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E0B8u;
        // 0x39e0bc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E0C0u;
        goto label_39e0c0;
    }
    ctx->pc = 0x39E0B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x39E0C0u);
        ctx->pc = 0x39E0BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E0B8u;
        // 0x39e0bc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39E0B8u, 0x39E0C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39E0C0u;
label_39e0c0:
    // 0x39e0c0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x39e0c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39e0c4:
    // 0x39e0c4: 0x8f845a60  lw          $a0, 0x5A60($gp)
    ctx->pc = 0x39e0c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23136)));
label_39e0c8:
    // 0x39e0c8: 0xc115d5a  jal         func_457568
label_39e0cc:
    if (ctx->pc == 0x39E0CCu) {
        ctx->pc = 0x39E0CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E0C8u;
        // 0x39e0cc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E0D0u;
        goto label_39e0d0;
    }
    ctx->pc = 0x39E0C8u;
    SET_GPR_U32(ctx, 31, 0x39E0D0u);
    ctx->pc = 0x39E0CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39E0C8u;
    // 0x39e0cc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x39E0C8u, 0x39E0D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E0D0u;
label_39e0d0:
    // 0x39e0d0: 0xaf905a60  sw          $s0, 0x5A60($gp)
    ctx->pc = 0x39e0d0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23136), GPR_U32(ctx, 16));
label_39e0d4:
    // 0x39e0d4: 0xc0e94f0  jal         func_3A53C0
label_39e0d8:
    if (ctx->pc == 0x39E0D8u) {
        ctx->pc = 0x39E0DCu;
        goto label_39e0dc;
    }
    ctx->pc = 0x39E0D4u;
    SET_GPR_U32(ctx, 31, 0x39E0DCu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39E0D4u, 0x39E0DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E0DCu;
label_39e0dc:
    // 0x39e0dc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x39e0dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_39e0e0:
    // 0x39e0e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39e0e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39e0e4:
    // 0x39e0e4: 0x3e00008  jr          $ra
label_39e0e8:
    if (ctx->pc == 0x39E0E8u) {
        ctx->pc = 0x39E0E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E0E4u;
        // 0x39e0e8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E0ECu;
        goto label_39e0ec;
    }
    ctx->pc = 0x39E0E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39E0E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E0E4u;
        // 0x39e0e8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39E0E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39E0ECu;
label_39e0ec:
    // 0x39e0ec: 0x0  nop
    ctx->pc = 0x39e0ecu;
    // NOP
label_39e0f0:
    // 0x39e0f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39e0f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39e0f4:
    // 0x39e0f4: 0x2482000c  addiu       $v0, $a0, 0xC
    ctx->pc = 0x39e0f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
label_39e0f8:
    // 0x39e0f8: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x39e0f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_39e0fc:
    // 0x39e0fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x39e0fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_39e100:
    // 0x39e100: 0xaf823b48  sw          $v0, 0x3B48($gp)
    ctx->pc = 0x39e100u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 15176), GPR_U32(ctx, 2));
label_39e104:
    // 0x39e104: 0xc0e9538  jal         func_3A54E0
label_39e108:
    if (ctx->pc == 0x39E108u) {
        ctx->pc = 0x39E108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E104u;
        // 0x39e108: 0x24a54180  addiu       $a1, $a1, 0x4180 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16768));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E10Cu;
        goto label_39e10c;
    }
    ctx->pc = 0x39E104u;
    SET_GPR_U32(ctx, 31, 0x39E10Cu);
    ctx->pc = 0x39E108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39E104u;
    // 0x39e108: 0x24a54180  addiu       $a1, $a1, 0x4180 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16768));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A54E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A54E0u, 0x39E104u, 0x39E10Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E10Cu;
label_39e10c:
    // 0x39e10c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39e10cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39e110:
    // 0x39e110: 0x3e00008  jr          $ra
label_39e114:
    if (ctx->pc == 0x39E114u) {
        ctx->pc = 0x39E114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E110u;
        // 0x39e114: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E118u;
        goto label_39e118;
    }
    ctx->pc = 0x39E110u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39E114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E110u;
        // 0x39e114: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39E110u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39E118u;
label_39e118:
    // 0x39e118: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x39e118u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_39e11c:
    // 0x39e11c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39e11cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39e120:
    // 0x39e120: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_39e124:
    if (ctx->pc == 0x39E124u) {
        ctx->pc = 0x39E124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E120u;
        // 0x39e124: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E128u;
        goto label_39e128;
    }
    ctx->pc = 0x39E120u;
    {
        const bool branch_taken_0x39e120 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39E124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E120u;
        // 0x39e124: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39e120) {
            ctx->pc = 0x39E158u;
            goto label_39e158;
        }
    }
    ctx->pc = 0x39E128u;
label_39e128:
    // 0x39e128: 0xc117230  jal         func_45C8C0
label_39e12c:
    if (ctx->pc == 0x39E12Cu) {
        ctx->pc = 0x39E130u;
        goto label_39e130;
    }
    ctx->pc = 0x39E128u;
    SET_GPR_U32(ctx, 31, 0x39E130u);
    ctx->pc = 0x45C8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C8C0u, 0x39E128u, 0x39E130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E130u;
label_39e130:
    // 0x39e130: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x39e130u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_39e134:
    // 0x39e134: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x39e134u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_39e138:
    // 0x39e138: 0x8c65000c  lw          $a1, 0xC($v1)
    ctx->pc = 0x39e138u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_39e13c:
    // 0x39e13c: 0xa0f809  jalr        $a1
label_39e140:
    if (ctx->pc == 0x39E140u) {
        ctx->pc = 0x39E140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E13Cu;
        // 0x39e140: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E144u;
        goto label_39e144;
    }
    ctx->pc = 0x39E13Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x39E144u);
        ctx->pc = 0x39E140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E13Cu;
        // 0x39e140: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39E13Cu, 0x39E144u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39E144u;
label_39e144:
    // 0x39e144: 0xc0e9520  jal         func_3A5480
label_39e148:
    if (ctx->pc == 0x39E148u) {
        ctx->pc = 0x39E148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E144u;
        // 0x39e148: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E14Cu;
        goto label_39e14c;
    }
    ctx->pc = 0x39E144u;
    SET_GPR_U32(ctx, 31, 0x39E14Cu);
    ctx->pc = 0x39E148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39E144u;
    // 0x39e148: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x39E144u, 0x39E14Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E14Cu;
label_39e14c:
    // 0x39e14c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x39e14cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39e150:
    // 0x39e150: 0x10000003  b           . + 4 + (0x3 << 2)
label_39e154:
    if (ctx->pc == 0x39E154u) {
        ctx->pc = 0x39E154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E150u;
        // 0x39e154: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E158u;
        goto label_39e158;
    }
    ctx->pc = 0x39E150u;
    {
        const bool branch_taken_0x39e150 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39E154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E150u;
        // 0x39e154: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39e150) {
            ctx->pc = 0x39E160u;
            goto label_39e160;
        }
    }
    ctx->pc = 0x39E158u;
label_39e158:
    // 0x39e158: 0xc0e94f0  jal         func_3A53C0
label_39e15c:
    if (ctx->pc == 0x39E15Cu) {
        ctx->pc = 0x39E160u;
        goto label_39e160;
    }
    ctx->pc = 0x39E158u;
    SET_GPR_U32(ctx, 31, 0x39E160u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39E158u, 0x39E160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E160u;
label_39e160:
    // 0x39e160: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x39e160u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_39e164:
    // 0x39e164: 0x3e00008  jr          $ra
label_39e168:
    if (ctx->pc == 0x39E168u) {
        ctx->pc = 0x39E168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E164u;
        // 0x39e168: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E16Cu;
        goto label_39e16c;
    }
    ctx->pc = 0x39E164u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39E168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E164u;
        // 0x39e168: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39E164u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39E16Cu;
label_39e16c:
    // 0x39e16c: 0x0  nop
    ctx->pc = 0x39e16cu;
    // NOP
label_39e170:
    // 0x39e170: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39e170u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39e174:
    // 0x39e174: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39e174u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39e178:
    // 0x39e178: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
label_39e17c:
    if (ctx->pc == 0x39E17Cu) {
        ctx->pc = 0x39E17Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E178u;
        // 0x39e17c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E180u;
        goto label_39e180;
    }
    ctx->pc = 0x39E178u;
    {
        const bool branch_taken_0x39e178 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39E17Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E178u;
        // 0x39e17c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39e178) {
            ctx->pc = 0x39E1ACu;
            goto label_39e1ac;
        }
    }
    ctx->pc = 0x39E180u;
label_39e180:
    // 0x39e180: 0xc117230  jal         func_45C8C0
label_39e184:
    if (ctx->pc == 0x39E184u) {
        ctx->pc = 0x39E188u;
        goto label_39e188;
    }
    ctx->pc = 0x39E180u;
    SET_GPR_U32(ctx, 31, 0x39E188u);
    ctx->pc = 0x45C8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C8C0u, 0x39E180u, 0x39E188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E188u;
label_39e188:
    // 0x39e188: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x39e188u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_39e18c:
    // 0x39e18c: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x39e18cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_39e190:
    // 0x39e190: 0x8c65005c  lw          $a1, 0x5C($v1)
    ctx->pc = 0x39e190u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_39e194:
    // 0x39e194: 0xa0f809  jalr        $a1
label_39e198:
    if (ctx->pc == 0x39E198u) {
        ctx->pc = 0x39E198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E194u;
        // 0x39e198: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E19Cu;
        goto label_39e19c;
    }
    ctx->pc = 0x39E194u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x39E19Cu);
        ctx->pc = 0x39E198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E194u;
        // 0x39e198: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39E194u, 0x39E19Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39E19Cu;
label_39e19c:
    // 0x39e19c: 0xc0e9516  jal         func_3A5458
label_39e1a0:
    if (ctx->pc == 0x39E1A0u) {
        ctx->pc = 0x39E1A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E19Cu;
        // 0x39e1a0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E1A4u;
        goto label_39e1a4;
    }
    ctx->pc = 0x39E19Cu;
    SET_GPR_U32(ctx, 31, 0x39E1A4u);
    ctx->pc = 0x39E1A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39E19Cu;
    // 0x39e1a0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5458u, 0x39E19Cu, 0x39E1A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E1A4u;
label_39e1a4:
    // 0x39e1a4: 0x10000004  b           . + 4 + (0x4 << 2)
label_39e1a8:
    if (ctx->pc == 0x39E1A8u) {
        ctx->pc = 0x39E1A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E1A4u;
        // 0x39e1a8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E1ACu;
        goto label_39e1ac;
    }
    ctx->pc = 0x39E1A4u;
    {
        const bool branch_taken_0x39e1a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39E1A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E1A4u;
        // 0x39e1a8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39e1a4) {
            ctx->pc = 0x39E1B8u;
            goto label_39e1b8;
        }
    }
    ctx->pc = 0x39E1ACu;
label_39e1ac:
    // 0x39e1ac: 0xc0e94f0  jal         func_3A53C0
label_39e1b0:
    if (ctx->pc == 0x39E1B0u) {
        ctx->pc = 0x39E1B4u;
        goto label_39e1b4;
    }
    ctx->pc = 0x39E1ACu;
    SET_GPR_U32(ctx, 31, 0x39E1B4u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39E1ACu, 0x39E1B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E1B4u;
label_39e1b4:
    // 0x39e1b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39e1b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39e1b8:
    // 0x39e1b8: 0x3e00008  jr          $ra
label_39e1bc:
    if (ctx->pc == 0x39E1BCu) {
        ctx->pc = 0x39E1BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E1B8u;
        // 0x39e1bc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E1C0u;
        goto label_39e1c0;
    }
    ctx->pc = 0x39E1B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39E1BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E1B8u;
        // 0x39e1bc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39E1B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39E1C0u;
label_39e1c0:
    // 0x39e1c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x39e1c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_39e1c4:
    // 0x39e1c4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x39e1c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_39e1c8:
    // 0x39e1c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x39e1c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_39e1cc:
    // 0x39e1cc: 0xc0e94d2  jal         func_3A5348
label_39e1d0:
    if (ctx->pc == 0x39E1D0u) {
        ctx->pc = 0x39E1D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E1CCu;
        // 0x39e1d0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E1D4u;
        goto label_39e1d4;
    }
    ctx->pc = 0x39E1CCu;
    SET_GPR_U32(ctx, 31, 0x39E1D4u);
    ctx->pc = 0x39E1D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39E1CCu;
    // 0x39e1d0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x39E1CCu, 0x39E1D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E1D4u;
label_39e1d4:
    // 0x39e1d4: 0xc1171a0  jal         func_45C680
label_39e1d8:
    if (ctx->pc == 0x39E1D8u) {
        ctx->pc = 0x39E1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E1D4u;
        // 0x39e1d8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E1DCu;
        goto label_39e1dc;
    }
    ctx->pc = 0x39E1D4u;
    SET_GPR_U32(ctx, 31, 0x39E1DCu);
    ctx->pc = 0x39E1D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39E1D4u;
    // 0x39e1d8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C680u, 0x39E1D4u, 0x39E1DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E1DCu;
label_39e1dc:
    // 0x39e1dc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x39e1dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_39e1e0:
    // 0x39e1e0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x39e1e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_39e1e4:
    // 0x39e1e4: 0x84640070  lh          $a0, 0x70($v1)
    ctx->pc = 0x39e1e4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 112)));
label_39e1e8:
    // 0x39e1e8: 0x8c660074  lw          $a2, 0x74($v1)
    ctx->pc = 0x39e1e8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 116)));
label_39e1ec:
    // 0x39e1ec: 0xc0f809  jalr        $a2
label_39e1f0:
    if (ctx->pc == 0x39E1F0u) {
        ctx->pc = 0x39E1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E1ECu;
        // 0x39e1f0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E1F4u;
        goto label_39e1f4;
    }
    ctx->pc = 0x39E1ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x39E1F4u);
        ctx->pc = 0x39E1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E1ECu;
        // 0x39e1f0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39E1ECu, 0x39E1F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39E1F4u;
label_39e1f4:
    // 0x39e1f4: 0xc0e94f0  jal         func_3A53C0
label_39e1f8:
    if (ctx->pc == 0x39E1F8u) {
        ctx->pc = 0x39E1FCu;
        goto label_39e1fc;
    }
    ctx->pc = 0x39E1F4u;
    SET_GPR_U32(ctx, 31, 0x39E1FCu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39E1F4u, 0x39E1FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E1FCu;
label_39e1fc:
    // 0x39e1fc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x39e1fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_39e200:
    // 0x39e200: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39e200u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39e204:
    // 0x39e204: 0x3e00008  jr          $ra
label_39e208:
    if (ctx->pc == 0x39E208u) {
        ctx->pc = 0x39E208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E204u;
        // 0x39e208: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E20Cu;
        goto label_39e20c;
    }
    ctx->pc = 0x39E204u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39E208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E204u;
        // 0x39e208: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39E204u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39E20Cu;
label_39e20c:
    // 0x39e20c: 0x0  nop
    ctx->pc = 0x39e20cu;
    // NOP
label_39e210:
    // 0x39e210: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x39e210u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_39e214:
    // 0x39e214: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39e214u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39e218:
    // 0x39e218: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x39e218u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_39e21c:
    // 0x39e21c: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
label_39e220:
    if (ctx->pc == 0x39E220u) {
        ctx->pc = 0x39E220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E21Cu;
        // 0x39e220: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E224u;
        goto label_39e224;
    }
    ctx->pc = 0x39E21Cu;
    {
        const bool branch_taken_0x39e21c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39E220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E21Cu;
        // 0x39e220: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39e21c) {
            ctx->pc = 0x39E260u;
            goto label_39e260;
        }
    }
    ctx->pc = 0x39E224u;
label_39e224:
    // 0x39e224: 0xc0e94d2  jal         func_3A5348
label_39e228:
    if (ctx->pc == 0x39E228u) {
        ctx->pc = 0x39E228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E224u;
        // 0x39e228: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E22Cu;
        goto label_39e22c;
    }
    ctx->pc = 0x39E224u;
    SET_GPR_U32(ctx, 31, 0x39E22Cu);
    ctx->pc = 0x39E228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39E224u;
    // 0x39e228: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x39E224u, 0x39E22Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E22Cu;
label_39e22c:
    // 0x39e22c: 0xc115ad6  jal         func_456B58
label_39e230:
    if (ctx->pc == 0x39E230u) {
        ctx->pc = 0x39E230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E22Cu;
        // 0x39e230: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E234u;
        goto label_39e234;
    }
    ctx->pc = 0x39E22Cu;
    SET_GPR_U32(ctx, 31, 0x39E234u);
    ctx->pc = 0x39E230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39E22Cu;
    // 0x39e230: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x39E22Cu, 0x39E234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E234u;
label_39e234:
    // 0x39e234: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x39e234u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_39e238:
    // 0x39e238: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x39e238u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_39e23c:
    // 0x39e23c: 0x8c65006c  lw          $a1, 0x6C($v1)
    ctx->pc = 0x39e23cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_39e240:
    // 0x39e240: 0xa0f809  jalr        $a1
label_39e244:
    if (ctx->pc == 0x39E244u) {
        ctx->pc = 0x39E244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E240u;
        // 0x39e244: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E248u;
        goto label_39e248;
    }
    ctx->pc = 0x39E240u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x39E248u);
        ctx->pc = 0x39E244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E240u;
        // 0x39e244: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39E240u, 0x39E248u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39E248u;
label_39e248:
    // 0x39e248: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x39e248u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_39e24c:
    // 0x39e24c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x39e24cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_39e250:
    // 0x39e250: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x39e250u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_39e254:
    // 0x39e254: 0x8c660084  lw          $a2, 0x84($v1)
    ctx->pc = 0x39e254u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_39e258:
    // 0x39e258: 0xc0f809  jalr        $a2
label_39e25c:
    if (ctx->pc == 0x39E25Cu) {
        ctx->pc = 0x39E25Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E258u;
        // 0x39e25c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E260u;
        goto label_39e260;
    }
    ctx->pc = 0x39E258u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x39E260u);
        ctx->pc = 0x39E25Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E258u;
        // 0x39e25c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39E258u, 0x39E260u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39E260u;
label_39e260:
    // 0x39e260: 0xc0e94f0  jal         func_3A53C0
label_39e264:
    if (ctx->pc == 0x39E264u) {
        ctx->pc = 0x39E268u;
        goto label_39e268;
    }
    ctx->pc = 0x39E260u;
    SET_GPR_U32(ctx, 31, 0x39E268u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39E260u, 0x39E268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E268u;
label_39e268:
    // 0x39e268: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x39e268u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_39e26c:
    // 0x39e26c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39e26cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39e270:
    // 0x39e270: 0x3e00008  jr          $ra
label_39e274:
    if (ctx->pc == 0x39E274u) {
        ctx->pc = 0x39E274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E270u;
        // 0x39e274: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E278u;
        goto label_fallthrough_0x39e270;
    }
    ctx->pc = 0x39E270u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39E274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E270u;
        // 0x39e274: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39E270u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x39e270:
    ctx->pc = 0x39E278u;
}
