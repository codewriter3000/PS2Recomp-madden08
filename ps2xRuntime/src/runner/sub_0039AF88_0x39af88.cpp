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

// Function: sub_0039AF88
// Address: 0x39af88 - 0x39b3e0
void sub_0039AF88_0x39af88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0039AF88_0x39af88");
#endif

    switch (ctx->pc) {
        case 0x39af88u: goto label_39af88;
        case 0x39af8cu: goto label_39af8c;
        case 0x39af90u: goto label_39af90;
        case 0x39af94u: goto label_39af94;
        case 0x39af98u: goto label_39af98;
        case 0x39af9cu: goto label_39af9c;
        case 0x39afa0u: goto label_39afa0;
        case 0x39afa4u: goto label_39afa4;
        case 0x39afa8u: goto label_39afa8;
        case 0x39afacu: goto label_39afac;
        case 0x39afb0u: goto label_39afb0;
        case 0x39afb4u: goto label_39afb4;
        case 0x39afb8u: goto label_39afb8;
        case 0x39afbcu: goto label_39afbc;
        case 0x39afc0u: goto label_39afc0;
        case 0x39afc4u: goto label_39afc4;
        case 0x39afc8u: goto label_39afc8;
        case 0x39afccu: goto label_39afcc;
        case 0x39afd0u: goto label_39afd0;
        case 0x39afd4u: goto label_39afd4;
        case 0x39afd8u: goto label_39afd8;
        case 0x39afdcu: goto label_39afdc;
        case 0x39afe0u: goto label_39afe0;
        case 0x39afe4u: goto label_39afe4;
        case 0x39afe8u: goto label_39afe8;
        case 0x39afecu: goto label_39afec;
        case 0x39aff0u: goto label_39aff0;
        case 0x39aff4u: goto label_39aff4;
        case 0x39aff8u: goto label_39aff8;
        case 0x39affcu: goto label_39affc;
        case 0x39b000u: goto label_39b000;
        case 0x39b004u: goto label_39b004;
        case 0x39b008u: goto label_39b008;
        case 0x39b00cu: goto label_39b00c;
        case 0x39b010u: goto label_39b010;
        case 0x39b014u: goto label_39b014;
        case 0x39b018u: goto label_39b018;
        case 0x39b01cu: goto label_39b01c;
        case 0x39b020u: goto label_39b020;
        case 0x39b024u: goto label_39b024;
        case 0x39b028u: goto label_39b028;
        case 0x39b02cu: goto label_39b02c;
        case 0x39b030u: goto label_39b030;
        case 0x39b034u: goto label_39b034;
        case 0x39b038u: goto label_39b038;
        case 0x39b03cu: goto label_39b03c;
        case 0x39b040u: goto label_39b040;
        case 0x39b044u: goto label_39b044;
        case 0x39b048u: goto label_39b048;
        case 0x39b04cu: goto label_39b04c;
        case 0x39b050u: goto label_39b050;
        case 0x39b054u: goto label_39b054;
        case 0x39b058u: goto label_39b058;
        case 0x39b05cu: goto label_39b05c;
        case 0x39b060u: goto label_39b060;
        case 0x39b064u: goto label_39b064;
        case 0x39b068u: goto label_39b068;
        case 0x39b06cu: goto label_39b06c;
        case 0x39b070u: goto label_39b070;
        case 0x39b074u: goto label_39b074;
        case 0x39b078u: goto label_39b078;
        case 0x39b07cu: goto label_39b07c;
        case 0x39b080u: goto label_39b080;
        case 0x39b084u: goto label_39b084;
        case 0x39b088u: goto label_39b088;
        case 0x39b08cu: goto label_39b08c;
        case 0x39b090u: goto label_39b090;
        case 0x39b094u: goto label_39b094;
        case 0x39b098u: goto label_39b098;
        case 0x39b09cu: goto label_39b09c;
        case 0x39b0a0u: goto label_39b0a0;
        case 0x39b0a4u: goto label_39b0a4;
        case 0x39b0a8u: goto label_39b0a8;
        case 0x39b0acu: goto label_39b0ac;
        case 0x39b0b0u: goto label_39b0b0;
        case 0x39b0b4u: goto label_39b0b4;
        case 0x39b0b8u: goto label_39b0b8;
        case 0x39b0bcu: goto label_39b0bc;
        case 0x39b0c0u: goto label_39b0c0;
        case 0x39b0c4u: goto label_39b0c4;
        case 0x39b0c8u: goto label_39b0c8;
        case 0x39b0ccu: goto label_39b0cc;
        case 0x39b0d0u: goto label_39b0d0;
        case 0x39b0d4u: goto label_39b0d4;
        case 0x39b0d8u: goto label_39b0d8;
        case 0x39b0dcu: goto label_39b0dc;
        case 0x39b0e0u: goto label_39b0e0;
        case 0x39b0e4u: goto label_39b0e4;
        case 0x39b0e8u: goto label_39b0e8;
        case 0x39b0ecu: goto label_39b0ec;
        case 0x39b0f0u: goto label_39b0f0;
        case 0x39b0f4u: goto label_39b0f4;
        case 0x39b0f8u: goto label_39b0f8;
        case 0x39b0fcu: goto label_39b0fc;
        case 0x39b100u: goto label_39b100;
        case 0x39b104u: goto label_39b104;
        case 0x39b108u: goto label_39b108;
        case 0x39b10cu: goto label_39b10c;
        case 0x39b110u: goto label_39b110;
        case 0x39b114u: goto label_39b114;
        case 0x39b118u: goto label_39b118;
        case 0x39b11cu: goto label_39b11c;
        case 0x39b120u: goto label_39b120;
        case 0x39b124u: goto label_39b124;
        case 0x39b128u: goto label_39b128;
        case 0x39b12cu: goto label_39b12c;
        case 0x39b130u: goto label_39b130;
        case 0x39b134u: goto label_39b134;
        case 0x39b138u: goto label_39b138;
        case 0x39b13cu: goto label_39b13c;
        case 0x39b140u: goto label_39b140;
        case 0x39b144u: goto label_39b144;
        case 0x39b148u: goto label_39b148;
        case 0x39b14cu: goto label_39b14c;
        case 0x39b150u: goto label_39b150;
        case 0x39b154u: goto label_39b154;
        case 0x39b158u: goto label_39b158;
        case 0x39b15cu: goto label_39b15c;
        case 0x39b160u: goto label_39b160;
        case 0x39b164u: goto label_39b164;
        case 0x39b168u: goto label_39b168;
        case 0x39b16cu: goto label_39b16c;
        case 0x39b170u: goto label_39b170;
        case 0x39b174u: goto label_39b174;
        case 0x39b178u: goto label_39b178;
        case 0x39b17cu: goto label_39b17c;
        case 0x39b180u: goto label_39b180;
        case 0x39b184u: goto label_39b184;
        case 0x39b188u: goto label_39b188;
        case 0x39b18cu: goto label_39b18c;
        case 0x39b190u: goto label_39b190;
        case 0x39b194u: goto label_39b194;
        case 0x39b198u: goto label_39b198;
        case 0x39b19cu: goto label_39b19c;
        case 0x39b1a0u: goto label_39b1a0;
        case 0x39b1a4u: goto label_39b1a4;
        case 0x39b1a8u: goto label_39b1a8;
        case 0x39b1acu: goto label_39b1ac;
        case 0x39b1b0u: goto label_39b1b0;
        case 0x39b1b4u: goto label_39b1b4;
        case 0x39b1b8u: goto label_39b1b8;
        case 0x39b1bcu: goto label_39b1bc;
        case 0x39b1c0u: goto label_39b1c0;
        case 0x39b1c4u: goto label_39b1c4;
        case 0x39b1c8u: goto label_39b1c8;
        case 0x39b1ccu: goto label_39b1cc;
        case 0x39b1d0u: goto label_39b1d0;
        case 0x39b1d4u: goto label_39b1d4;
        case 0x39b1d8u: goto label_39b1d8;
        case 0x39b1dcu: goto label_39b1dc;
        case 0x39b1e0u: goto label_39b1e0;
        case 0x39b1e4u: goto label_39b1e4;
        case 0x39b1e8u: goto label_39b1e8;
        case 0x39b1ecu: goto label_39b1ec;
        case 0x39b1f0u: goto label_39b1f0;
        case 0x39b1f4u: goto label_39b1f4;
        case 0x39b1f8u: goto label_39b1f8;
        case 0x39b1fcu: goto label_39b1fc;
        case 0x39b200u: goto label_39b200;
        case 0x39b204u: goto label_39b204;
        case 0x39b208u: goto label_39b208;
        case 0x39b20cu: goto label_39b20c;
        case 0x39b210u: goto label_39b210;
        case 0x39b214u: goto label_39b214;
        case 0x39b218u: goto label_39b218;
        case 0x39b21cu: goto label_39b21c;
        case 0x39b220u: goto label_39b220;
        case 0x39b224u: goto label_39b224;
        case 0x39b228u: goto label_39b228;
        case 0x39b22cu: goto label_39b22c;
        case 0x39b230u: goto label_39b230;
        case 0x39b234u: goto label_39b234;
        case 0x39b238u: goto label_39b238;
        case 0x39b23cu: goto label_39b23c;
        case 0x39b240u: goto label_39b240;
        case 0x39b244u: goto label_39b244;
        case 0x39b248u: goto label_39b248;
        case 0x39b24cu: goto label_39b24c;
        case 0x39b250u: goto label_39b250;
        case 0x39b254u: goto label_39b254;
        case 0x39b258u: goto label_39b258;
        case 0x39b25cu: goto label_39b25c;
        case 0x39b260u: goto label_39b260;
        case 0x39b264u: goto label_39b264;
        case 0x39b268u: goto label_39b268;
        case 0x39b26cu: goto label_39b26c;
        case 0x39b270u: goto label_39b270;
        case 0x39b274u: goto label_39b274;
        case 0x39b278u: goto label_39b278;
        case 0x39b27cu: goto label_39b27c;
        case 0x39b280u: goto label_39b280;
        case 0x39b284u: goto label_39b284;
        case 0x39b288u: goto label_39b288;
        case 0x39b28cu: goto label_39b28c;
        case 0x39b290u: goto label_39b290;
        case 0x39b294u: goto label_39b294;
        case 0x39b298u: goto label_39b298;
        case 0x39b29cu: goto label_39b29c;
        case 0x39b2a0u: goto label_39b2a0;
        case 0x39b2a4u: goto label_39b2a4;
        case 0x39b2a8u: goto label_39b2a8;
        case 0x39b2acu: goto label_39b2ac;
        case 0x39b2b0u: goto label_39b2b0;
        case 0x39b2b4u: goto label_39b2b4;
        case 0x39b2b8u: goto label_39b2b8;
        case 0x39b2bcu: goto label_39b2bc;
        case 0x39b2c0u: goto label_39b2c0;
        case 0x39b2c4u: goto label_39b2c4;
        case 0x39b2c8u: goto label_39b2c8;
        case 0x39b2ccu: goto label_39b2cc;
        case 0x39b2d0u: goto label_39b2d0;
        case 0x39b2d4u: goto label_39b2d4;
        case 0x39b2d8u: goto label_39b2d8;
        case 0x39b2dcu: goto label_39b2dc;
        case 0x39b2e0u: goto label_39b2e0;
        case 0x39b2e4u: goto label_39b2e4;
        case 0x39b2e8u: goto label_39b2e8;
        case 0x39b2ecu: goto label_39b2ec;
        case 0x39b2f0u: goto label_39b2f0;
        case 0x39b2f4u: goto label_39b2f4;
        case 0x39b2f8u: goto label_39b2f8;
        case 0x39b2fcu: goto label_39b2fc;
        case 0x39b300u: goto label_39b300;
        case 0x39b304u: goto label_39b304;
        case 0x39b308u: goto label_39b308;
        case 0x39b30cu: goto label_39b30c;
        case 0x39b310u: goto label_39b310;
        case 0x39b314u: goto label_39b314;
        case 0x39b318u: goto label_39b318;
        case 0x39b31cu: goto label_39b31c;
        case 0x39b320u: goto label_39b320;
        case 0x39b324u: goto label_39b324;
        case 0x39b328u: goto label_39b328;
        case 0x39b32cu: goto label_39b32c;
        case 0x39b330u: goto label_39b330;
        case 0x39b334u: goto label_39b334;
        case 0x39b338u: goto label_39b338;
        case 0x39b33cu: goto label_39b33c;
        case 0x39b340u: goto label_39b340;
        case 0x39b344u: goto label_39b344;
        case 0x39b348u: goto label_39b348;
        case 0x39b34cu: goto label_39b34c;
        case 0x39b350u: goto label_39b350;
        case 0x39b354u: goto label_39b354;
        case 0x39b358u: goto label_39b358;
        case 0x39b35cu: goto label_39b35c;
        case 0x39b360u: goto label_39b360;
        case 0x39b364u: goto label_39b364;
        case 0x39b368u: goto label_39b368;
        case 0x39b36cu: goto label_39b36c;
        case 0x39b370u: goto label_39b370;
        case 0x39b374u: goto label_39b374;
        case 0x39b378u: goto label_39b378;
        case 0x39b37cu: goto label_39b37c;
        case 0x39b380u: goto label_39b380;
        case 0x39b384u: goto label_39b384;
        case 0x39b388u: goto label_39b388;
        case 0x39b38cu: goto label_39b38c;
        case 0x39b390u: goto label_39b390;
        case 0x39b394u: goto label_39b394;
        case 0x39b398u: goto label_39b398;
        case 0x39b39cu: goto label_39b39c;
        case 0x39b3a0u: goto label_39b3a0;
        case 0x39b3a4u: goto label_39b3a4;
        case 0x39b3a8u: goto label_39b3a8;
        case 0x39b3acu: goto label_39b3ac;
        case 0x39b3b0u: goto label_39b3b0;
        case 0x39b3b4u: goto label_39b3b4;
        case 0x39b3b8u: goto label_39b3b8;
        case 0x39b3bcu: goto label_39b3bc;
        case 0x39b3c0u: goto label_39b3c0;
        case 0x39b3c4u: goto label_39b3c4;
        case 0x39b3c8u: goto label_39b3c8;
        case 0x39b3ccu: goto label_39b3cc;
        case 0x39b3d0u: goto label_39b3d0;
        case 0x39b3d4u: goto label_39b3d4;
        case 0x39b3d8u: goto label_39b3d8;
        case 0x39b3dcu: goto label_39b3dc;
        default: break;
    }

    ctx->pc = 0x39af88u;

label_39af88:
    // 0x39af88: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x39af88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_39af8c:
    // 0x39af8c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x39af8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_39af90:
    // 0x39af90: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x39af90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_39af94:
    // 0x39af94: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x39af94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_39af98:
    // 0x39af98: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x39af98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_39af9c:
    // 0x39af9c: 0xc0e3d18  jal         func_38F460
label_39afa0:
    if (ctx->pc == 0x39AFA0u) {
        ctx->pc = 0x39AFA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AF9Cu;
        // 0x39afa0: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39AFA4u;
        goto label_39afa4;
    }
    ctx->pc = 0x39AF9Cu;
    SET_GPR_U32(ctx, 31, 0x39AFA4u);
    ctx->pc = 0x39AFA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39AF9Cu;
    // 0x39afa0: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F460u, 0x39AF9Cu, 0x39AFA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39AFA4u;
label_39afa4:
    // 0x39afa4: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x39afa4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_39afa8:
    // 0x39afa8: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_39afac:
    if (ctx->pc == 0x39AFACu) {
        ctx->pc = 0x39AFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AFA8u;
        // 0x39afac: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39AFB0u;
        goto label_39afb0;
    }
    ctx->pc = 0x39AFA8u;
    {
        const bool branch_taken_0x39afa8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x39AFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AFA8u;
        // 0x39afac: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39afa8) {
            ctx->pc = 0x39AFC4u;
            goto label_39afc4;
        }
    }
    ctx->pc = 0x39AFB0u;
label_39afb0:
    // 0x39afb0: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x39afb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_39afb4:
    // 0x39afb4: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x39afb4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_39afb8:
    // 0x39afb8: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x39afb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_39afbc:
    // 0x39afbc: 0x60f809  jalr        $v1
label_39afc0:
    if (ctx->pc == 0x39AFC0u) {
        ctx->pc = 0x39AFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AFBCu;
        // 0x39afc0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39AFC4u;
        goto label_39afc4;
    }
    ctx->pc = 0x39AFBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x39AFC4u);
        ctx->pc = 0x39AFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AFBCu;
        // 0x39afc0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39AFBCu, 0x39AFC4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39AFC4u;
label_39afc4:
    // 0x39afc4: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x39afc4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_39afc8:
    // 0x39afc8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x39afc8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_39afcc:
    // 0x39afcc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39afccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39afd0:
    // 0x39afd0: 0x3e00008  jr          $ra
label_39afd4:
    if (ctx->pc == 0x39AFD4u) {
        ctx->pc = 0x39AFD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AFD0u;
        // 0x39afd4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39AFD8u;
        goto label_39afd8;
    }
    ctx->pc = 0x39AFD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39AFD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AFD0u;
        // 0x39afd4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39AFD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39AFD8u;
label_39afd8:
    // 0x39afd8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39afd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39afdc:
    // 0x39afdc: 0x2482000c  addiu       $v0, $a0, 0xC
    ctx->pc = 0x39afdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
label_39afe0:
    // 0x39afe0: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x39afe0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_39afe4:
    // 0x39afe4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x39afe4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_39afe8:
    // 0x39afe8: 0xaf823888  sw          $v0, 0x3888($gp)
    ctx->pc = 0x39afe8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 14472), GPR_U32(ctx, 2));
label_39afec:
    // 0x39afec: 0xc0e9538  jal         func_3A54E0
label_39aff0:
    if (ctx->pc == 0x39AFF0u) {
        ctx->pc = 0x39AFF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AFECu;
        // 0x39aff0: 0x24a52d60  addiu       $a1, $a1, 0x2D60 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11616));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39AFF4u;
        goto label_39aff4;
    }
    ctx->pc = 0x39AFECu;
    SET_GPR_U32(ctx, 31, 0x39AFF4u);
    ctx->pc = 0x39AFF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39AFECu;
    // 0x39aff0: 0x24a52d60  addiu       $a1, $a1, 0x2D60 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11616));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A54E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A54E0u, 0x39AFECu, 0x39AFF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39AFF4u;
label_39aff4:
    // 0x39aff4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39aff4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39aff8:
    // 0x39aff8: 0x3e00008  jr          $ra
label_39affc:
    if (ctx->pc == 0x39AFFCu) {
        ctx->pc = 0x39AFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AFF8u;
        // 0x39affc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B000u;
        goto label_39b000;
    }
    ctx->pc = 0x39AFF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39AFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AFF8u;
        // 0x39affc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39AFF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39B000u;
label_39b000:
    // 0x39b000: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x39b000u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_39b004:
    // 0x39b004: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39b004u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39b008:
    // 0x39b008: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x39b008u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_39b00c:
    // 0x39b00c: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_39b010:
    if (ctx->pc == 0x39B010u) {
        ctx->pc = 0x39B010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B00Cu;
        // 0x39b010: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B014u;
        goto label_39b014;
    }
    ctx->pc = 0x39B00Cu;
    {
        const bool branch_taken_0x39b00c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39B010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B00Cu;
        // 0x39b010: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39b00c) {
            ctx->pc = 0x39B048u;
            goto label_39b048;
        }
    }
    ctx->pc = 0x39B014u;
label_39b014:
    // 0x39b014: 0xc117170  jal         func_45C5C0
label_39b018:
    if (ctx->pc == 0x39B018u) {
        ctx->pc = 0x39B018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B014u;
        // 0x39b018: 0x8f903888  lw          $s0, 0x3888($gp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14472)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B01Cu;
        goto label_39b01c;
    }
    ctx->pc = 0x39B014u;
    SET_GPR_U32(ctx, 31, 0x39B01Cu);
    ctx->pc = 0x39B018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39B014u;
    // 0x39b018: 0x8f903888  lw          $s0, 0x3888($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14472)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x39B014u, 0x39B01Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B01Cu;
label_39b01c:
    // 0x39b01c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x39b01cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39b020:
    // 0x39b020: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x39b020u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_39b024:
    // 0x39b024: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x39b024u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_39b028:
    // 0x39b028: 0xc115ce6  jal         func_457398
label_39b02c:
    if (ctx->pc == 0x39B02Cu) {
        ctx->pc = 0x39B02Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B028u;
        // 0x39b02c: 0x24040070  addiu       $a0, $zero, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B030u;
        goto label_39b030;
    }
    ctx->pc = 0x39B028u;
    SET_GPR_U32(ctx, 31, 0x39B030u);
    ctx->pc = 0x39B02Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39B028u;
    // 0x39b02c: 0x24040070  addiu       $a0, $zero, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x39B028u, 0x39B030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B030u;
label_39b030:
    // 0x39b030: 0xc0e1346  jal         func_384D18
label_39b034:
    if (ctx->pc == 0x39B034u) {
        ctx->pc = 0x39B034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B030u;
        // 0x39b034: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B038u;
        goto label_39b038;
    }
    ctx->pc = 0x39B030u;
    SET_GPR_U32(ctx, 31, 0x39B038u);
    ctx->pc = 0x39B034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39B030u;
    // 0x39b034: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x384D18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x384D18u, 0x39B030u, 0x39B038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B038u;
label_39b038:
    // 0x39b038: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x39b038u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_39b03c:
    // 0x39b03c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x39b03cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39b040:
    // 0x39b040: 0xc0e3d10  jal         func_38F440
label_39b044:
    if (ctx->pc == 0x39B044u) {
        ctx->pc = 0x39B044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B040u;
        // 0x39b044: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B048u;
        goto label_39b048;
    }
    ctx->pc = 0x39B040u;
    SET_GPR_U32(ctx, 31, 0x39B048u);
    ctx->pc = 0x39B044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39B040u;
    // 0x39b044: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F440u, 0x39B040u, 0x39B048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B048u;
label_39b048:
    // 0x39b048: 0xc0e94f0  jal         func_3A53C0
label_39b04c:
    if (ctx->pc == 0x39B04Cu) {
        ctx->pc = 0x39B050u;
        goto label_39b050;
    }
    ctx->pc = 0x39B048u;
    SET_GPR_U32(ctx, 31, 0x39B050u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39B048u, 0x39B050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B050u;
label_39b050:
    // 0x39b050: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x39b050u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_39b054:
    // 0x39b054: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39b054u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39b058:
    // 0x39b058: 0x3e00008  jr          $ra
label_39b05c:
    if (ctx->pc == 0x39B05Cu) {
        ctx->pc = 0x39B05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B058u;
        // 0x39b05c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B060u;
        goto label_39b060;
    }
    ctx->pc = 0x39B058u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39B05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B058u;
        // 0x39b05c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39B058u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39B060u;
label_39b060:
    // 0x39b060: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x39b060u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_39b064:
    // 0x39b064: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39b064u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39b068:
    // 0x39b068: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
label_39b06c:
    if (ctx->pc == 0x39B06Cu) {
        ctx->pc = 0x39B06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B068u;
        // 0x39b06c: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B070u;
        goto label_39b070;
    }
    ctx->pc = 0x39B068u;
    {
        const bool branch_taken_0x39b068 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39B06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B068u;
        // 0x39b06c: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39b068) {
            ctx->pc = 0x39B0A8u;
            goto label_39b0a8;
        }
    }
    ctx->pc = 0x39B070u;
label_39b070:
    // 0x39b070: 0x8f823888  lw          $v0, 0x3888($gp)
    ctx->pc = 0x39b070u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14472)));
label_39b074:
    // 0x39b074: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x39b074u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_39b078:
    // 0x39b078: 0x8c660044  lw          $a2, 0x44($v1)
    ctx->pc = 0x39b078u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_39b07c:
    // 0x39b07c: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x39b07cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_39b080:
    // 0x39b080: 0x84a40010  lh          $a0, 0x10($a1)
    ctx->pc = 0x39b080u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 16)));
label_39b084:
    // 0x39b084: 0x8ca20014  lw          $v0, 0x14($a1)
    ctx->pc = 0x39b084u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
label_39b088:
    // 0x39b088: 0x40f809  jalr        $v0
label_39b08c:
    if (ctx->pc == 0x39B08Cu) {
        ctx->pc = 0x39B08Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B088u;
        // 0x39b08c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B090u;
        goto label_39b090;
    }
    ctx->pc = 0x39B088u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x39B090u);
        ctx->pc = 0x39B08Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B088u;
        // 0x39b08c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39B088u, 0x39B090u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39B090u;
label_39b090:
    // 0x39b090: 0xc0e9520  jal         func_3A5480
label_39b094:
    if (ctx->pc == 0x39B094u) {
        ctx->pc = 0x39B094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B090u;
        // 0x39b094: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B098u;
        goto label_39b098;
    }
    ctx->pc = 0x39B090u;
    SET_GPR_U32(ctx, 31, 0x39B098u);
    ctx->pc = 0x39B094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39B090u;
    // 0x39b094: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x39B090u, 0x39B098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B098u;
label_39b098:
    // 0x39b098: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x39b098u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39b09c:
    // 0x39b09c: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x39b09cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
label_39b0a0:
    // 0x39b0a0: 0x10000003  b           . + 4 + (0x3 << 2)
label_39b0a4:
    if (ctx->pc == 0x39B0A4u) {
        ctx->pc = 0x39B0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B0A0u;
        // 0x39b0a4: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B0A8u;
        goto label_39b0a8;
    }
    ctx->pc = 0x39B0A0u;
    {
        const bool branch_taken_0x39b0a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39B0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B0A0u;
        // 0x39b0a4: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39b0a0) {
            ctx->pc = 0x39B0B0u;
            goto label_39b0b0;
        }
    }
    ctx->pc = 0x39B0A8u;
label_39b0a8:
    // 0x39b0a8: 0xc0e94f0  jal         func_3A53C0
label_39b0ac:
    if (ctx->pc == 0x39B0ACu) {
        ctx->pc = 0x39B0B0u;
        goto label_39b0b0;
    }
    ctx->pc = 0x39B0A8u;
    SET_GPR_U32(ctx, 31, 0x39B0B0u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39B0A8u, 0x39B0B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B0B0u;
label_39b0b0:
    // 0x39b0b0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x39b0b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_39b0b4:
    // 0x39b0b4: 0x3e00008  jr          $ra
label_39b0b8:
    if (ctx->pc == 0x39B0B8u) {
        ctx->pc = 0x39B0B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B0B4u;
        // 0x39b0b8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B0BCu;
        goto label_39b0bc;
    }
    ctx->pc = 0x39B0B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39B0B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B0B4u;
        // 0x39b0b8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39B0B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39B0BCu;
label_39b0bc:
    // 0x39b0bc: 0x0  nop
    ctx->pc = 0x39b0bcu;
    // NOP
label_39b0c0:
    // 0x39b0c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39b0c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39b0c4:
    // 0x39b0c4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39b0c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39b0c8:
    // 0x39b0c8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_39b0cc:
    if (ctx->pc == 0x39B0CCu) {
        ctx->pc = 0x39B0CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B0C8u;
        // 0x39b0cc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B0D0u;
        goto label_39b0d0;
    }
    ctx->pc = 0x39B0C8u;
    {
        const bool branch_taken_0x39b0c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39B0CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B0C8u;
        // 0x39b0cc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39b0c8) {
            ctx->pc = 0x39B0DCu;
            goto label_39b0dc;
        }
    }
    ctx->pc = 0x39B0D0u;
label_39b0d0:
    // 0x39b0d0: 0x8f823888  lw          $v0, 0x3888($gp)
    ctx->pc = 0x39b0d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14472)));
label_39b0d4:
    // 0x39b0d4: 0xc0e1648  jal         func_385920
label_39b0d8:
    if (ctx->pc == 0x39B0D8u) {
        ctx->pc = 0x39B0D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B0D4u;
        // 0x39b0d8: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B0DCu;
        goto label_39b0dc;
    }
    ctx->pc = 0x39B0D4u;
    SET_GPR_U32(ctx, 31, 0x39B0DCu);
    ctx->pc = 0x39B0D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39B0D4u;
    // 0x39b0d8: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x385920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x385920u, 0x39B0D4u, 0x39B0DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B0DCu;
label_39b0dc:
    // 0x39b0dc: 0xc0e94f0  jal         func_3A53C0
label_39b0e0:
    if (ctx->pc == 0x39B0E0u) {
        ctx->pc = 0x39B0E4u;
        goto label_39b0e4;
    }
    ctx->pc = 0x39B0DCu;
    SET_GPR_U32(ctx, 31, 0x39B0E4u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39B0DCu, 0x39B0E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B0E4u;
label_39b0e4:
    // 0x39b0e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39b0e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39b0e8:
    // 0x39b0e8: 0x3e00008  jr          $ra
label_39b0ec:
    if (ctx->pc == 0x39B0ECu) {
        ctx->pc = 0x39B0ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B0E8u;
        // 0x39b0ec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B0F0u;
        goto label_39b0f0;
    }
    ctx->pc = 0x39B0E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39B0ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B0E8u;
        // 0x39b0ec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39B0E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39B0F0u;
label_39b0f0:
    // 0x39b0f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39b0f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39b0f4:
    // 0x39b0f4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39b0f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39b0f8:
    // 0x39b0f8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_39b0fc:
    if (ctx->pc == 0x39B0FCu) {
        ctx->pc = 0x39B0FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B0F8u;
        // 0x39b0fc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B100u;
        goto label_39b100;
    }
    ctx->pc = 0x39B0F8u;
    {
        const bool branch_taken_0x39b0f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39B0FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B0F8u;
        // 0x39b0fc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39b0f8) {
            ctx->pc = 0x39B10Cu;
            goto label_39b10c;
        }
    }
    ctx->pc = 0x39B100u;
label_39b100:
    // 0x39b100: 0x8f823888  lw          $v0, 0x3888($gp)
    ctx->pc = 0x39b100u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14472)));
label_39b104:
    // 0x39b104: 0xc0e1662  jal         func_385988
label_39b108:
    if (ctx->pc == 0x39B108u) {
        ctx->pc = 0x39B108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B104u;
        // 0x39b108: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B10Cu;
        goto label_39b10c;
    }
    ctx->pc = 0x39B104u;
    SET_GPR_U32(ctx, 31, 0x39B10Cu);
    ctx->pc = 0x39B108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39B104u;
    // 0x39b108: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x385988u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x385988u, 0x39B104u, 0x39B10Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B10Cu;
label_39b10c:
    // 0x39b10c: 0xc0e94f0  jal         func_3A53C0
label_39b110:
    if (ctx->pc == 0x39B110u) {
        ctx->pc = 0x39B114u;
        goto label_39b114;
    }
    ctx->pc = 0x39B10Cu;
    SET_GPR_U32(ctx, 31, 0x39B114u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39B10Cu, 0x39B114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B114u;
label_39b114:
    // 0x39b114: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39b114u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39b118:
    // 0x39b118: 0x3e00008  jr          $ra
label_39b11c:
    if (ctx->pc == 0x39B11Cu) {
        ctx->pc = 0x39B11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B118u;
        // 0x39b11c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B120u;
        goto label_39b120;
    }
    ctx->pc = 0x39B118u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39B11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B118u;
        // 0x39b11c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39B118u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39B120u;
label_39b120:
    // 0x39b120: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39b120u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39b124:
    // 0x39b124: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39b124u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39b128:
    // 0x39b128: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_39b12c:
    if (ctx->pc == 0x39B12Cu) {
        ctx->pc = 0x39B12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B128u;
        // 0x39b12c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B130u;
        goto label_39b130;
    }
    ctx->pc = 0x39B128u;
    {
        const bool branch_taken_0x39b128 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x39B12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B128u;
        // 0x39b12c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39b128) {
            ctx->pc = 0x39B140u;
            goto label_39b140;
        }
    }
    ctx->pc = 0x39B130u;
label_39b130:
    // 0x39b130: 0xc0e94f0  jal         func_3A53C0
label_39b134:
    if (ctx->pc == 0x39B134u) {
        ctx->pc = 0x39B138u;
        goto label_39b138;
    }
    ctx->pc = 0x39B130u;
    SET_GPR_U32(ctx, 31, 0x39B138u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39B130u, 0x39B138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B138u;
label_39b138:
    // 0x39b138: 0x10000007  b           . + 4 + (0x7 << 2)
label_39b13c:
    if (ctx->pc == 0x39B13Cu) {
        ctx->pc = 0x39B13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B138u;
        // 0x39b13c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B140u;
        goto label_39b140;
    }
    ctx->pc = 0x39B138u;
    {
        const bool branch_taken_0x39b138 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39B13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B138u;
        // 0x39b13c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39b138) {
            ctx->pc = 0x39B158u;
            goto label_39b158;
        }
    }
    ctx->pc = 0x39B140u;
label_39b140:
    // 0x39b140: 0x8f823888  lw          $v0, 0x3888($gp)
    ctx->pc = 0x39b140u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14472)));
label_39b144:
    // 0x39b144: 0xc0e16a0  jal         func_385A80
label_39b148:
    if (ctx->pc == 0x39B148u) {
        ctx->pc = 0x39B148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B144u;
        // 0x39b148: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B14Cu;
        goto label_39b14c;
    }
    ctx->pc = 0x39B144u;
    SET_GPR_U32(ctx, 31, 0x39B14Cu);
    ctx->pc = 0x39B148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39B144u;
    // 0x39b148: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x385A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x385A80u, 0x39B144u, 0x39B14Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B14Cu;
label_39b14c:
    // 0x39b14c: 0xc0e9506  jal         func_3A5418
label_39b150:
    if (ctx->pc == 0x39B150u) {
        ctx->pc = 0x39B150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B14Cu;
        // 0x39b150: 0x2202b  sltu        $a0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B154u;
        goto label_39b154;
    }
    ctx->pc = 0x39B14Cu;
    SET_GPR_U32(ctx, 31, 0x39B154u);
    ctx->pc = 0x39B150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39B14Cu;
    // 0x39b150: 0x2202b  sltu        $a0, $zero, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x39B14Cu, 0x39B154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B154u;
label_39b154:
    // 0x39b154: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39b154u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39b158:
    // 0x39b158: 0x3e00008  jr          $ra
label_39b15c:
    if (ctx->pc == 0x39B15Cu) {
        ctx->pc = 0x39B15Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B158u;
        // 0x39b15c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B160u;
        goto label_39b160;
    }
    ctx->pc = 0x39B158u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39B15Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B158u;
        // 0x39b15c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39B158u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39B160u;
label_39b160:
    // 0x39b160: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39b160u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39b164:
    // 0x39b164: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39b164u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39b168:
    // 0x39b168: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_39b16c:
    if (ctx->pc == 0x39B16Cu) {
        ctx->pc = 0x39B16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B168u;
        // 0x39b16c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B170u;
        goto label_39b170;
    }
    ctx->pc = 0x39B168u;
    {
        const bool branch_taken_0x39b168 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39B16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B168u;
        // 0x39b16c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39b168) {
            ctx->pc = 0x39B17Cu;
            goto label_39b17c;
        }
    }
    ctx->pc = 0x39B170u;
label_39b170:
    // 0x39b170: 0x8f823888  lw          $v0, 0x3888($gp)
    ctx->pc = 0x39b170u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14472)));
label_39b174:
    // 0x39b174: 0xc0e170e  jal         func_385C38
label_39b178:
    if (ctx->pc == 0x39B178u) {
        ctx->pc = 0x39B178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B174u;
        // 0x39b178: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B17Cu;
        goto label_39b17c;
    }
    ctx->pc = 0x39B174u;
    SET_GPR_U32(ctx, 31, 0x39B17Cu);
    ctx->pc = 0x39B178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39B174u;
    // 0x39b178: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x385C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x385C38u, 0x39B174u, 0x39B17Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B17Cu;
label_39b17c:
    // 0x39b17c: 0xc0e94f0  jal         func_3A53C0
label_39b180:
    if (ctx->pc == 0x39B180u) {
        ctx->pc = 0x39B184u;
        goto label_39b184;
    }
    ctx->pc = 0x39B17Cu;
    SET_GPR_U32(ctx, 31, 0x39B184u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39B17Cu, 0x39B184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B184u;
label_39b184:
    // 0x39b184: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39b184u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39b188:
    // 0x39b188: 0x3e00008  jr          $ra
label_39b18c:
    if (ctx->pc == 0x39B18Cu) {
        ctx->pc = 0x39B18Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B188u;
        // 0x39b18c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B190u;
        goto label_39b190;
    }
    ctx->pc = 0x39B188u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39B18Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B188u;
        // 0x39b18c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39B188u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39B190u;
label_39b190:
    // 0x39b190: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39b190u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39b194:
    // 0x39b194: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39b194u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39b198:
    // 0x39b198: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_39b19c:
    if (ctx->pc == 0x39B19Cu) {
        ctx->pc = 0x39B19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B198u;
        // 0x39b19c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B1A0u;
        goto label_39b1a0;
    }
    ctx->pc = 0x39B198u;
    {
        const bool branch_taken_0x39b198 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39B19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B198u;
        // 0x39b19c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39b198) {
            ctx->pc = 0x39B1ACu;
            goto label_39b1ac;
        }
    }
    ctx->pc = 0x39B1A0u;
label_39b1a0:
    // 0x39b1a0: 0x8f823888  lw          $v0, 0x3888($gp)
    ctx->pc = 0x39b1a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14472)));
label_39b1a4:
    // 0x39b1a4: 0xc0e1680  jal         func_385A00
label_39b1a8:
    if (ctx->pc == 0x39B1A8u) {
        ctx->pc = 0x39B1A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B1A4u;
        // 0x39b1a8: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B1ACu;
        goto label_39b1ac;
    }
    ctx->pc = 0x39B1A4u;
    SET_GPR_U32(ctx, 31, 0x39B1ACu);
    ctx->pc = 0x39B1A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39B1A4u;
    // 0x39b1a8: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x385A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x385A00u, 0x39B1A4u, 0x39B1ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B1ACu;
label_39b1ac:
    // 0x39b1ac: 0xc0e94f0  jal         func_3A53C0
label_39b1b0:
    if (ctx->pc == 0x39B1B0u) {
        ctx->pc = 0x39B1B4u;
        goto label_39b1b4;
    }
    ctx->pc = 0x39B1ACu;
    SET_GPR_U32(ctx, 31, 0x39B1B4u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39B1ACu, 0x39B1B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B1B4u;
label_39b1b4:
    // 0x39b1b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39b1b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39b1b8:
    // 0x39b1b8: 0x3e00008  jr          $ra
label_39b1bc:
    if (ctx->pc == 0x39B1BCu) {
        ctx->pc = 0x39B1BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B1B8u;
        // 0x39b1bc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B1C0u;
        goto label_39b1c0;
    }
    ctx->pc = 0x39B1B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39B1BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B1B8u;
        // 0x39b1bc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39B1B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39B1C0u;
label_39b1c0:
    // 0x39b1c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x39b1c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_39b1c4:
    // 0x39b1c4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39b1c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39b1c8:
    // 0x39b1c8: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_39b1cc:
    if (ctx->pc == 0x39B1CCu) {
        ctx->pc = 0x39B1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B1C8u;
        // 0x39b1cc: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B1D0u;
        goto label_39b1d0;
    }
    ctx->pc = 0x39B1C8u;
    {
        const bool branch_taken_0x39b1c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39B1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B1C8u;
        // 0x39b1cc: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39b1c8) {
            ctx->pc = 0x39B1F4u;
            goto label_39b1f4;
        }
    }
    ctx->pc = 0x39B1D0u;
label_39b1d0:
    // 0x39b1d0: 0x8f823888  lw          $v0, 0x3888($gp)
    ctx->pc = 0x39b1d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14472)));
label_39b1d4:
    // 0x39b1d4: 0xc0e16ae  jal         func_385AB8
label_39b1d8:
    if (ctx->pc == 0x39B1D8u) {
        ctx->pc = 0x39B1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B1D4u;
        // 0x39b1d8: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B1DCu;
        goto label_39b1dc;
    }
    ctx->pc = 0x39B1D4u;
    SET_GPR_U32(ctx, 31, 0x39B1DCu);
    ctx->pc = 0x39B1D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39B1D4u;
    // 0x39b1d8: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x385AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x385AB8u, 0x39B1D4u, 0x39B1DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B1DCu;
label_39b1dc:
    // 0x39b1dc: 0xc0e9520  jal         func_3A5480
label_39b1e0:
    if (ctx->pc == 0x39B1E0u) {
        ctx->pc = 0x39B1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B1DCu;
        // 0x39b1e0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B1E4u;
        goto label_39b1e4;
    }
    ctx->pc = 0x39B1DCu;
    SET_GPR_U32(ctx, 31, 0x39B1E4u);
    ctx->pc = 0x39B1E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39B1DCu;
    // 0x39b1e0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x39B1DCu, 0x39B1E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B1E4u;
label_39b1e4:
    // 0x39b1e4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x39b1e4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39b1e8:
    // 0x39b1e8: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x39b1e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
label_39b1ec:
    // 0x39b1ec: 0x10000003  b           . + 4 + (0x3 << 2)
label_39b1f0:
    if (ctx->pc == 0x39B1F0u) {
        ctx->pc = 0x39B1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B1ECu;
        // 0x39b1f0: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B1F4u;
        goto label_39b1f4;
    }
    ctx->pc = 0x39B1ECu;
    {
        const bool branch_taken_0x39b1ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39B1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B1ECu;
        // 0x39b1f0: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39b1ec) {
            ctx->pc = 0x39B1FCu;
            goto label_39b1fc;
        }
    }
    ctx->pc = 0x39B1F4u;
label_39b1f4:
    // 0x39b1f4: 0xc0e94f0  jal         func_3A53C0
label_39b1f8:
    if (ctx->pc == 0x39B1F8u) {
        ctx->pc = 0x39B1FCu;
        goto label_39b1fc;
    }
    ctx->pc = 0x39B1F4u;
    SET_GPR_U32(ctx, 31, 0x39B1FCu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39B1F4u, 0x39B1FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B1FCu;
label_39b1fc:
    // 0x39b1fc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x39b1fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_39b200:
    // 0x39b200: 0x3e00008  jr          $ra
label_39b204:
    if (ctx->pc == 0x39B204u) {
        ctx->pc = 0x39B204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B200u;
        // 0x39b204: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B208u;
        goto label_39b208;
    }
    ctx->pc = 0x39B200u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39B204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B200u;
        // 0x39b204: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39B200u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39B208u;
label_39b208:
    // 0x39b208: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39b208u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39b20c:
    // 0x39b20c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39b20cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39b210:
    // 0x39b210: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_39b214:
    if (ctx->pc == 0x39B214u) {
        ctx->pc = 0x39B214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B210u;
        // 0x39b214: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B218u;
        goto label_39b218;
    }
    ctx->pc = 0x39B210u;
    {
        const bool branch_taken_0x39b210 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39B214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B210u;
        // 0x39b214: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39b210) {
            ctx->pc = 0x39B224u;
            goto label_39b224;
        }
    }
    ctx->pc = 0x39B218u;
label_39b218:
    // 0x39b218: 0x8f823888  lw          $v0, 0x3888($gp)
    ctx->pc = 0x39b218u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14472)));
label_39b21c:
    // 0x39b21c: 0xc0e14d8  jal         func_385360
label_39b220:
    if (ctx->pc == 0x39B220u) {
        ctx->pc = 0x39B220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B21Cu;
        // 0x39b220: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B224u;
        goto label_39b224;
    }
    ctx->pc = 0x39B21Cu;
    SET_GPR_U32(ctx, 31, 0x39B224u);
    ctx->pc = 0x39B220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39B21Cu;
    // 0x39b220: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x385360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x385360u, 0x39B21Cu, 0x39B224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B224u;
label_39b224:
    // 0x39b224: 0xc0e94f0  jal         func_3A53C0
label_39b228:
    if (ctx->pc == 0x39B228u) {
        ctx->pc = 0x39B22Cu;
        goto label_39b22c;
    }
    ctx->pc = 0x39B224u;
    SET_GPR_U32(ctx, 31, 0x39B22Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39B224u, 0x39B22Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B22Cu;
label_39b22c:
    // 0x39b22c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39b22cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39b230:
    // 0x39b230: 0x3e00008  jr          $ra
label_39b234:
    if (ctx->pc == 0x39B234u) {
        ctx->pc = 0x39B234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B230u;
        // 0x39b234: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B238u;
        goto label_39b238;
    }
    ctx->pc = 0x39B230u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39B234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B230u;
        // 0x39b234: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39B230u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39B238u;
label_39b238:
    // 0x39b238: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39b238u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39b23c:
    // 0x39b23c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39b23cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39b240:
    // 0x39b240: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_39b244:
    if (ctx->pc == 0x39B244u) {
        ctx->pc = 0x39B244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B240u;
        // 0x39b244: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B248u;
        goto label_39b248;
    }
    ctx->pc = 0x39B240u;
    {
        const bool branch_taken_0x39b240 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39B244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B240u;
        // 0x39b244: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39b240) {
            ctx->pc = 0x39B278u;
            goto label_39b278;
        }
    }
    ctx->pc = 0x39B248u;
label_39b248:
    // 0x39b248: 0x8f823888  lw          $v0, 0x3888($gp)
    ctx->pc = 0x39b248u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14472)));
label_39b24c:
    // 0x39b24c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x39b24cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_39b250:
    // 0x39b250: 0x8c660044  lw          $a2, 0x44($v1)
    ctx->pc = 0x39b250u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_39b254:
    // 0x39b254: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x39b254u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_39b258:
    // 0x39b258: 0x84a40050  lh          $a0, 0x50($a1)
    ctx->pc = 0x39b258u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 80)));
label_39b25c:
    // 0x39b25c: 0x8ca20054  lw          $v0, 0x54($a1)
    ctx->pc = 0x39b25cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 84)));
label_39b260:
    // 0x39b260: 0x40f809  jalr        $v0
label_39b264:
    if (ctx->pc == 0x39B264u) {
        ctx->pc = 0x39B264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B260u;
        // 0x39b264: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B268u;
        goto label_39b268;
    }
    ctx->pc = 0x39B260u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x39B268u);
        ctx->pc = 0x39B264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B260u;
        // 0x39b264: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39B260u, 0x39B268u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39B268u;
label_39b268:
    // 0x39b268: 0xc0e9516  jal         func_3A5458
label_39b26c:
    if (ctx->pc == 0x39B26Cu) {
        ctx->pc = 0x39B26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B268u;
        // 0x39b26c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B270u;
        goto label_39b270;
    }
    ctx->pc = 0x39B268u;
    SET_GPR_U32(ctx, 31, 0x39B270u);
    ctx->pc = 0x39B26Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39B268u;
    // 0x39b26c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5458u, 0x39B268u, 0x39B270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B270u;
label_39b270:
    // 0x39b270: 0x10000004  b           . + 4 + (0x4 << 2)
label_39b274:
    if (ctx->pc == 0x39B274u) {
        ctx->pc = 0x39B274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B270u;
        // 0x39b274: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B278u;
        goto label_39b278;
    }
    ctx->pc = 0x39B270u;
    {
        const bool branch_taken_0x39b270 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39B274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B270u;
        // 0x39b274: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39b270) {
            ctx->pc = 0x39B284u;
            goto label_39b284;
        }
    }
    ctx->pc = 0x39B278u;
label_39b278:
    // 0x39b278: 0xc0e94f0  jal         func_3A53C0
label_39b27c:
    if (ctx->pc == 0x39B27Cu) {
        ctx->pc = 0x39B280u;
        goto label_39b280;
    }
    ctx->pc = 0x39B278u;
    SET_GPR_U32(ctx, 31, 0x39B280u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39B278u, 0x39B280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B280u;
label_39b280:
    // 0x39b280: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39b280u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39b284:
    // 0x39b284: 0x3e00008  jr          $ra
label_39b288:
    if (ctx->pc == 0x39B288u) {
        ctx->pc = 0x39B288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B284u;
        // 0x39b288: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B28Cu;
        goto label_39b28c;
    }
    ctx->pc = 0x39B284u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39B288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B284u;
        // 0x39b288: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39B284u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39B28Cu;
label_39b28c:
    // 0x39b28c: 0x0  nop
    ctx->pc = 0x39b28cu;
    // NOP
label_39b290:
    // 0x39b290: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x39b290u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_39b294:
    // 0x39b294: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39b294u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39b298:
    // 0x39b298: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_39b29c:
    if (ctx->pc == 0x39B29Cu) {
        ctx->pc = 0x39B29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B298u;
        // 0x39b29c: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B2A0u;
        goto label_39b2a0;
    }
    ctx->pc = 0x39B298u;
    {
        const bool branch_taken_0x39b298 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39B29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B298u;
        // 0x39b29c: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39b298) {
            ctx->pc = 0x39B2C4u;
            goto label_39b2c4;
        }
    }
    ctx->pc = 0x39B2A0u;
label_39b2a0:
    // 0x39b2a0: 0x8f823888  lw          $v0, 0x3888($gp)
    ctx->pc = 0x39b2a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14472)));
label_39b2a4:
    // 0x39b2a4: 0xc0e1778  jal         func_385DE0
label_39b2a8:
    if (ctx->pc == 0x39B2A8u) {
        ctx->pc = 0x39B2A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B2A4u;
        // 0x39b2a8: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B2ACu;
        goto label_39b2ac;
    }
    ctx->pc = 0x39B2A4u;
    SET_GPR_U32(ctx, 31, 0x39B2ACu);
    ctx->pc = 0x39B2A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39B2A4u;
    // 0x39b2a8: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x385DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x385DE0u, 0x39B2A4u, 0x39B2ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B2ACu;
label_39b2ac:
    // 0x39b2ac: 0xc0e9520  jal         func_3A5480
label_39b2b0:
    if (ctx->pc == 0x39B2B0u) {
        ctx->pc = 0x39B2B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B2ACu;
        // 0x39b2b0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B2B4u;
        goto label_39b2b4;
    }
    ctx->pc = 0x39B2ACu;
    SET_GPR_U32(ctx, 31, 0x39B2B4u);
    ctx->pc = 0x39B2B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39B2ACu;
    // 0x39b2b0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x39B2ACu, 0x39B2B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B2B4u;
label_39b2b4:
    // 0x39b2b4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x39b2b4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39b2b8:
    // 0x39b2b8: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x39b2b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
label_39b2bc:
    // 0x39b2bc: 0x10000003  b           . + 4 + (0x3 << 2)
label_39b2c0:
    if (ctx->pc == 0x39B2C0u) {
        ctx->pc = 0x39B2C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B2BCu;
        // 0x39b2c0: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B2C4u;
        goto label_39b2c4;
    }
    ctx->pc = 0x39B2BCu;
    {
        const bool branch_taken_0x39b2bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39B2C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B2BCu;
        // 0x39b2c0: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39b2bc) {
            ctx->pc = 0x39B2CCu;
            goto label_39b2cc;
        }
    }
    ctx->pc = 0x39B2C4u;
label_39b2c4:
    // 0x39b2c4: 0xc0e94f0  jal         func_3A53C0
label_39b2c8:
    if (ctx->pc == 0x39B2C8u) {
        ctx->pc = 0x39B2CCu;
        goto label_39b2cc;
    }
    ctx->pc = 0x39B2C4u;
    SET_GPR_U32(ctx, 31, 0x39B2CCu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39B2C4u, 0x39B2CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B2CCu;
label_39b2cc:
    // 0x39b2cc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x39b2ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_39b2d0:
    // 0x39b2d0: 0x3e00008  jr          $ra
label_39b2d4:
    if (ctx->pc == 0x39B2D4u) {
        ctx->pc = 0x39B2D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B2D0u;
        // 0x39b2d4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B2D8u;
        goto label_39b2d8;
    }
    ctx->pc = 0x39B2D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39B2D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B2D0u;
        // 0x39b2d4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39B2D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39B2D8u;
label_39b2d8:
    // 0x39b2d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39b2d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39b2dc:
    // 0x39b2dc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39b2dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39b2e0:
    // 0x39b2e0: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
label_39b2e4:
    if (ctx->pc == 0x39B2E4u) {
        ctx->pc = 0x39B2E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B2E0u;
        // 0x39b2e4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B2E8u;
        goto label_39b2e8;
    }
    ctx->pc = 0x39B2E0u;
    {
        const bool branch_taken_0x39b2e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39B2E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B2E0u;
        // 0x39b2e4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39b2e0) {
            ctx->pc = 0x39B328u;
            goto label_39b328;
        }
    }
    ctx->pc = 0x39B2E8u;
label_39b2e8:
    // 0x39b2e8: 0xc115ad6  jal         func_456B58
label_39b2ec:
    if (ctx->pc == 0x39B2ECu) {
        ctx->pc = 0x39B2F0u;
        goto label_39b2f0;
    }
    ctx->pc = 0x39B2E8u;
    SET_GPR_U32(ctx, 31, 0x39B2F0u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x39B2E8u, 0x39B2F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B2F0u;
label_39b2f0:
    // 0x39b2f0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x39b2f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_39b2f4:
    // 0x39b2f4: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x39b2f4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_39b2f8:
    // 0x39b2f8: 0x8c65006c  lw          $a1, 0x6C($v1)
    ctx->pc = 0x39b2f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_39b2fc:
    // 0x39b2fc: 0xa0f809  jalr        $a1
label_39b300:
    if (ctx->pc == 0x39B300u) {
        ctx->pc = 0x39B300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B2FCu;
        // 0x39b300: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B304u;
        goto label_39b304;
    }
    ctx->pc = 0x39B2FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x39B304u);
        ctx->pc = 0x39B300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B2FCu;
        // 0x39b300: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39B2FCu, 0x39B304u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39B304u;
label_39b304:
    // 0x39b304: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x39b304u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_39b308:
    // 0x39b308: 0x846400b0  lh          $a0, 0xB0($v1)
    ctx->pc = 0x39b308u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 176)));
label_39b30c:
    // 0x39b30c: 0x8c6500b4  lw          $a1, 0xB4($v1)
    ctx->pc = 0x39b30cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 180)));
label_39b310:
    // 0x39b310: 0xa0f809  jalr        $a1
label_39b314:
    if (ctx->pc == 0x39B314u) {
        ctx->pc = 0x39B314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B310u;
        // 0x39b314: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B318u;
        goto label_39b318;
    }
    ctx->pc = 0x39B310u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x39B318u);
        ctx->pc = 0x39B314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B310u;
        // 0x39b314: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39B310u, 0x39B318u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39B318u;
label_39b318:
    // 0x39b318: 0xc0e9516  jal         func_3A5458
label_39b31c:
    if (ctx->pc == 0x39B31Cu) {
        ctx->pc = 0x39B31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B318u;
        // 0x39b31c: 0x2202b  sltu        $a0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B320u;
        goto label_39b320;
    }
    ctx->pc = 0x39B318u;
    SET_GPR_U32(ctx, 31, 0x39B320u);
    ctx->pc = 0x39B31Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39B318u;
    // 0x39b31c: 0x2202b  sltu        $a0, $zero, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5458u, 0x39B318u, 0x39B320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B320u;
label_39b320:
    // 0x39b320: 0x10000004  b           . + 4 + (0x4 << 2)
label_39b324:
    if (ctx->pc == 0x39B324u) {
        ctx->pc = 0x39B324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B320u;
        // 0x39b324: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B328u;
        goto label_39b328;
    }
    ctx->pc = 0x39B320u;
    {
        const bool branch_taken_0x39b320 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39B324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B320u;
        // 0x39b324: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39b320) {
            ctx->pc = 0x39B334u;
            goto label_39b334;
        }
    }
    ctx->pc = 0x39B328u;
label_39b328:
    // 0x39b328: 0xc0e94f0  jal         func_3A53C0
label_39b32c:
    if (ctx->pc == 0x39B32Cu) {
        ctx->pc = 0x39B330u;
        goto label_39b330;
    }
    ctx->pc = 0x39B328u;
    SET_GPR_U32(ctx, 31, 0x39B330u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39B328u, 0x39B330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B330u;
label_39b330:
    // 0x39b330: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39b330u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39b334:
    // 0x39b334: 0x3e00008  jr          $ra
label_39b338:
    if (ctx->pc == 0x39B338u) {
        ctx->pc = 0x39B338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B334u;
        // 0x39b338: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B33Cu;
        goto label_39b33c;
    }
    ctx->pc = 0x39B334u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39B338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B334u;
        // 0x39b338: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39B334u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39B33Cu;
label_39b33c:
    // 0x39b33c: 0x0  nop
    ctx->pc = 0x39b33cu;
    // NOP
label_39b340:
    // 0x39b340: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39b340u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39b344:
    // 0x39b344: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39b344u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39b348:
    // 0x39b348: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_39b34c:
    if (ctx->pc == 0x39B34Cu) {
        ctx->pc = 0x39B34Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B348u;
        // 0x39b34c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B350u;
        goto label_39b350;
    }
    ctx->pc = 0x39B348u;
    {
        const bool branch_taken_0x39b348 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39B34Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B348u;
        // 0x39b34c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39b348) {
            ctx->pc = 0x39B358u;
            goto label_39b358;
        }
    }
    ctx->pc = 0x39B350u;
label_39b350:
    // 0x39b350: 0xc0e6be2  jal         func_39AF88
label_39b354:
    if (ctx->pc == 0x39B354u) {
        ctx->pc = 0x39B354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B350u;
        // 0x39b354: 0x8f843888  lw          $a0, 0x3888($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14472)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B358u;
        goto label_39b358;
    }
    ctx->pc = 0x39B350u;
    SET_GPR_U32(ctx, 31, 0x39B358u);
    ctx->pc = 0x39B354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39B350u;
    // 0x39b354: 0x8f843888  lw          $a0, 0x3888($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14472)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x39AF88u;
    goto label_39af88;
    ctx->pc = 0x39B358u;
label_39b358:
    // 0x39b358: 0xc0e94f0  jal         func_3A53C0
label_39b35c:
    if (ctx->pc == 0x39B35Cu) {
        ctx->pc = 0x39B360u;
        goto label_39b360;
    }
    ctx->pc = 0x39B358u;
    SET_GPR_U32(ctx, 31, 0x39B360u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39B358u, 0x39B360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B360u;
label_39b360:
    // 0x39b360: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39b360u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39b364:
    // 0x39b364: 0x3e00008  jr          $ra
label_39b368:
    if (ctx->pc == 0x39B368u) {
        ctx->pc = 0x39B368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B364u;
        // 0x39b368: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B36Cu;
        goto label_39b36c;
    }
    ctx->pc = 0x39B364u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39B368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B364u;
        // 0x39b368: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39B364u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39B36Cu;
label_39b36c:
    // 0x39b36c: 0x0  nop
    ctx->pc = 0x39b36cu;
    // NOP
label_39b370:
    // 0x39b370: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x39b370u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_39b374:
    // 0x39b374: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39b374u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39b378:
    // 0x39b378: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x39b378u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_39b37c:
    // 0x39b37c: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
label_39b380:
    if (ctx->pc == 0x39B380u) {
        ctx->pc = 0x39B380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B37Cu;
        // 0x39b380: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B384u;
        goto label_39b384;
    }
    ctx->pc = 0x39B37Cu;
    {
        const bool branch_taken_0x39b37c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39B380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B37Cu;
        // 0x39b380: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39b37c) {
            ctx->pc = 0x39B3C8u;
            goto label_39b3c8;
        }
    }
    ctx->pc = 0x39B384u;
label_39b384:
    // 0x39b384: 0xc0e94d2  jal         func_3A5348
label_39b388:
    if (ctx->pc == 0x39B388u) {
        ctx->pc = 0x39B388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B384u;
        // 0x39b388: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B38Cu;
        goto label_39b38c;
    }
    ctx->pc = 0x39B384u;
    SET_GPR_U32(ctx, 31, 0x39B38Cu);
    ctx->pc = 0x39B388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39B384u;
    // 0x39b388: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x39B384u, 0x39B38Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B38Cu;
label_39b38c:
    // 0x39b38c: 0xc115ad6  jal         func_456B58
label_39b390:
    if (ctx->pc == 0x39B390u) {
        ctx->pc = 0x39B390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B38Cu;
        // 0x39b390: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B394u;
        goto label_39b394;
    }
    ctx->pc = 0x39B38Cu;
    SET_GPR_U32(ctx, 31, 0x39B394u);
    ctx->pc = 0x39B390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39B38Cu;
    // 0x39b390: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x39B38Cu, 0x39B394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B394u;
label_39b394:
    // 0x39b394: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x39b394u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_39b398:
    // 0x39b398: 0x846400a8  lh          $a0, 0xA8($v1)
    ctx->pc = 0x39b398u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 168)));
label_39b39c:
    // 0x39b39c: 0x8c6500ac  lw          $a1, 0xAC($v1)
    ctx->pc = 0x39b39cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 172)));
label_39b3a0:
    // 0x39b3a0: 0xa0f809  jalr        $a1
label_39b3a4:
    if (ctx->pc == 0x39B3A4u) {
        ctx->pc = 0x39B3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B3A0u;
        // 0x39b3a4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B3A8u;
        goto label_39b3a8;
    }
    ctx->pc = 0x39B3A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x39B3A8u);
        ctx->pc = 0x39B3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B3A0u;
        // 0x39b3a4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39B3A0u, 0x39B3A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39B3A8u;
label_39b3a8:
    // 0x39b3a8: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x39b3a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_39b3ac:
    // 0x39b3ac: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x39b3acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_39b3b0:
    // 0x39b3b0: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x39b3b0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_39b3b4:
    // 0x39b3b4: 0x8c660014  lw          $a2, 0x14($v1)
    ctx->pc = 0x39b3b4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_39b3b8:
    // 0x39b3b8: 0xc0f809  jalr        $a2
label_39b3bc:
    if (ctx->pc == 0x39B3BCu) {
        ctx->pc = 0x39B3BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B3B8u;
        // 0x39b3bc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B3C0u;
        goto label_39b3c0;
    }
    ctx->pc = 0x39B3B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x39B3C0u);
        ctx->pc = 0x39B3BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B3B8u;
        // 0x39b3bc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39B3B8u, 0x39B3C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39B3C0u;
label_39b3c0:
    // 0x39b3c0: 0xc0e1740  jal         func_385D00
label_39b3c4:
    if (ctx->pc == 0x39B3C4u) {
        ctx->pc = 0x39B3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B3C0u;
        // 0x39b3c4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B3C8u;
        goto label_39b3c8;
    }
    ctx->pc = 0x39B3C0u;
    SET_GPR_U32(ctx, 31, 0x39B3C8u);
    ctx->pc = 0x39B3C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39B3C0u;
    // 0x39b3c4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x385D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x385D00u, 0x39B3C0u, 0x39B3C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B3C8u;
label_39b3c8:
    // 0x39b3c8: 0xc0e94f0  jal         func_3A53C0
label_39b3cc:
    if (ctx->pc == 0x39B3CCu) {
        ctx->pc = 0x39B3D0u;
        goto label_39b3d0;
    }
    ctx->pc = 0x39B3C8u;
    SET_GPR_U32(ctx, 31, 0x39B3D0u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39B3C8u, 0x39B3D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B3D0u;
label_39b3d0:
    // 0x39b3d0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x39b3d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_39b3d4:
    // 0x39b3d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39b3d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39b3d8:
    // 0x39b3d8: 0x3e00008  jr          $ra
label_39b3dc:
    if (ctx->pc == 0x39B3DCu) {
        ctx->pc = 0x39B3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B3D8u;
        // 0x39b3dc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B3E0u;
        goto label_fallthrough_0x39b3d8;
    }
    ctx->pc = 0x39B3D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39B3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B3D8u;
        // 0x39b3dc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39B3D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x39b3d8:
    ctx->pc = 0x39B3E0u;
}
