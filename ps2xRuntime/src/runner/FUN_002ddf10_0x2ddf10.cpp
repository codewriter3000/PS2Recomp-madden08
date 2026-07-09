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

// Function: FUN_002ddf10
// Address: 0x2ddf10 - 0x2de268
void FUN_002ddf10_0x2ddf10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002ddf10_0x2ddf10");
#endif

    switch (ctx->pc) {
        case 0x2ddf10u: goto label_2ddf10;
        case 0x2ddf14u: goto label_2ddf14;
        case 0x2ddf18u: goto label_2ddf18;
        case 0x2ddf1cu: goto label_2ddf1c;
        case 0x2ddf20u: goto label_2ddf20;
        case 0x2ddf24u: goto label_2ddf24;
        case 0x2ddf28u: goto label_2ddf28;
        case 0x2ddf2cu: goto label_2ddf2c;
        case 0x2ddf30u: goto label_2ddf30;
        case 0x2ddf34u: goto label_2ddf34;
        case 0x2ddf38u: goto label_2ddf38;
        case 0x2ddf3cu: goto label_2ddf3c;
        case 0x2ddf40u: goto label_2ddf40;
        case 0x2ddf44u: goto label_2ddf44;
        case 0x2ddf48u: goto label_2ddf48;
        case 0x2ddf4cu: goto label_2ddf4c;
        case 0x2ddf50u: goto label_2ddf50;
        case 0x2ddf54u: goto label_2ddf54;
        case 0x2ddf58u: goto label_2ddf58;
        case 0x2ddf5cu: goto label_2ddf5c;
        case 0x2ddf60u: goto label_2ddf60;
        case 0x2ddf64u: goto label_2ddf64;
        case 0x2ddf68u: goto label_2ddf68;
        case 0x2ddf6cu: goto label_2ddf6c;
        case 0x2ddf70u: goto label_2ddf70;
        case 0x2ddf74u: goto label_2ddf74;
        case 0x2ddf78u: goto label_2ddf78;
        case 0x2ddf7cu: goto label_2ddf7c;
        case 0x2ddf80u: goto label_2ddf80;
        case 0x2ddf84u: goto label_2ddf84;
        case 0x2ddf88u: goto label_2ddf88;
        case 0x2ddf8cu: goto label_2ddf8c;
        case 0x2ddf90u: goto label_2ddf90;
        case 0x2ddf94u: goto label_2ddf94;
        case 0x2ddf98u: goto label_2ddf98;
        case 0x2ddf9cu: goto label_2ddf9c;
        case 0x2ddfa0u: goto label_2ddfa0;
        case 0x2ddfa4u: goto label_2ddfa4;
        case 0x2ddfa8u: goto label_2ddfa8;
        case 0x2ddfacu: goto label_2ddfac;
        case 0x2ddfb0u: goto label_2ddfb0;
        case 0x2ddfb4u: goto label_2ddfb4;
        case 0x2ddfb8u: goto label_2ddfb8;
        case 0x2ddfbcu: goto label_2ddfbc;
        case 0x2ddfc0u: goto label_2ddfc0;
        case 0x2ddfc4u: goto label_2ddfc4;
        case 0x2ddfc8u: goto label_2ddfc8;
        case 0x2ddfccu: goto label_2ddfcc;
        case 0x2ddfd0u: goto label_2ddfd0;
        case 0x2ddfd4u: goto label_2ddfd4;
        case 0x2ddfd8u: goto label_2ddfd8;
        case 0x2ddfdcu: goto label_2ddfdc;
        case 0x2ddfe0u: goto label_2ddfe0;
        case 0x2ddfe4u: goto label_2ddfe4;
        case 0x2ddfe8u: goto label_2ddfe8;
        case 0x2ddfecu: goto label_2ddfec;
        case 0x2ddff0u: goto label_2ddff0;
        case 0x2ddff4u: goto label_2ddff4;
        case 0x2ddff8u: goto label_2ddff8;
        case 0x2ddffcu: goto label_2ddffc;
        case 0x2de000u: goto label_2de000;
        case 0x2de004u: goto label_2de004;
        case 0x2de008u: goto label_2de008;
        case 0x2de00cu: goto label_2de00c;
        case 0x2de010u: goto label_2de010;
        case 0x2de014u: goto label_2de014;
        case 0x2de018u: goto label_2de018;
        case 0x2de01cu: goto label_2de01c;
        case 0x2de020u: goto label_2de020;
        case 0x2de024u: goto label_2de024;
        case 0x2de028u: goto label_2de028;
        case 0x2de02cu: goto label_2de02c;
        case 0x2de030u: goto label_2de030;
        case 0x2de034u: goto label_2de034;
        case 0x2de038u: goto label_2de038;
        case 0x2de03cu: goto label_2de03c;
        case 0x2de040u: goto label_2de040;
        case 0x2de044u: goto label_2de044;
        case 0x2de048u: goto label_2de048;
        case 0x2de04cu: goto label_2de04c;
        case 0x2de050u: goto label_2de050;
        case 0x2de054u: goto label_2de054;
        case 0x2de058u: goto label_2de058;
        case 0x2de05cu: goto label_2de05c;
        case 0x2de060u: goto label_2de060;
        case 0x2de064u: goto label_2de064;
        case 0x2de068u: goto label_2de068;
        case 0x2de06cu: goto label_2de06c;
        case 0x2de070u: goto label_2de070;
        case 0x2de074u: goto label_2de074;
        case 0x2de078u: goto label_2de078;
        case 0x2de07cu: goto label_2de07c;
        case 0x2de080u: goto label_2de080;
        case 0x2de084u: goto label_2de084;
        case 0x2de088u: goto label_2de088;
        case 0x2de08cu: goto label_2de08c;
        case 0x2de090u: goto label_2de090;
        case 0x2de094u: goto label_2de094;
        case 0x2de098u: goto label_2de098;
        case 0x2de09cu: goto label_2de09c;
        case 0x2de0a0u: goto label_2de0a0;
        case 0x2de0a4u: goto label_2de0a4;
        case 0x2de0a8u: goto label_2de0a8;
        case 0x2de0acu: goto label_2de0ac;
        case 0x2de0b0u: goto label_2de0b0;
        case 0x2de0b4u: goto label_2de0b4;
        case 0x2de0b8u: goto label_2de0b8;
        case 0x2de0bcu: goto label_2de0bc;
        case 0x2de0c0u: goto label_2de0c0;
        case 0x2de0c4u: goto label_2de0c4;
        case 0x2de0c8u: goto label_2de0c8;
        case 0x2de0ccu: goto label_2de0cc;
        case 0x2de0d0u: goto label_2de0d0;
        case 0x2de0d4u: goto label_2de0d4;
        case 0x2de0d8u: goto label_2de0d8;
        case 0x2de0dcu: goto label_2de0dc;
        case 0x2de0e0u: goto label_2de0e0;
        case 0x2de0e4u: goto label_2de0e4;
        case 0x2de0e8u: goto label_2de0e8;
        case 0x2de0ecu: goto label_2de0ec;
        case 0x2de0f0u: goto label_2de0f0;
        case 0x2de0f4u: goto label_2de0f4;
        case 0x2de0f8u: goto label_2de0f8;
        case 0x2de0fcu: goto label_2de0fc;
        case 0x2de100u: goto label_2de100;
        case 0x2de104u: goto label_2de104;
        case 0x2de108u: goto label_2de108;
        case 0x2de10cu: goto label_2de10c;
        case 0x2de110u: goto label_2de110;
        case 0x2de114u: goto label_2de114;
        case 0x2de118u: goto label_2de118;
        case 0x2de11cu: goto label_2de11c;
        case 0x2de120u: goto label_2de120;
        case 0x2de124u: goto label_2de124;
        case 0x2de128u: goto label_2de128;
        case 0x2de12cu: goto label_2de12c;
        case 0x2de130u: goto label_2de130;
        case 0x2de134u: goto label_2de134;
        case 0x2de138u: goto label_2de138;
        case 0x2de13cu: goto label_2de13c;
        case 0x2de140u: goto label_2de140;
        case 0x2de144u: goto label_2de144;
        case 0x2de148u: goto label_2de148;
        case 0x2de14cu: goto label_2de14c;
        case 0x2de150u: goto label_2de150;
        case 0x2de154u: goto label_2de154;
        case 0x2de158u: goto label_2de158;
        case 0x2de15cu: goto label_2de15c;
        case 0x2de160u: goto label_2de160;
        case 0x2de164u: goto label_2de164;
        case 0x2de168u: goto label_2de168;
        case 0x2de16cu: goto label_2de16c;
        case 0x2de170u: goto label_2de170;
        case 0x2de174u: goto label_2de174;
        case 0x2de178u: goto label_2de178;
        case 0x2de17cu: goto label_2de17c;
        case 0x2de180u: goto label_2de180;
        case 0x2de184u: goto label_2de184;
        case 0x2de188u: goto label_2de188;
        case 0x2de18cu: goto label_2de18c;
        case 0x2de190u: goto label_2de190;
        case 0x2de194u: goto label_2de194;
        case 0x2de198u: goto label_2de198;
        case 0x2de19cu: goto label_2de19c;
        case 0x2de1a0u: goto label_2de1a0;
        case 0x2de1a4u: goto label_2de1a4;
        case 0x2de1a8u: goto label_2de1a8;
        case 0x2de1acu: goto label_2de1ac;
        case 0x2de1b0u: goto label_2de1b0;
        case 0x2de1b4u: goto label_2de1b4;
        case 0x2de1b8u: goto label_2de1b8;
        case 0x2de1bcu: goto label_2de1bc;
        case 0x2de1c0u: goto label_2de1c0;
        case 0x2de1c4u: goto label_2de1c4;
        case 0x2de1c8u: goto label_2de1c8;
        case 0x2de1ccu: goto label_2de1cc;
        case 0x2de1d0u: goto label_2de1d0;
        case 0x2de1d4u: goto label_2de1d4;
        case 0x2de1d8u: goto label_2de1d8;
        case 0x2de1dcu: goto label_2de1dc;
        case 0x2de1e0u: goto label_2de1e0;
        case 0x2de1e4u: goto label_2de1e4;
        case 0x2de1e8u: goto label_2de1e8;
        case 0x2de1ecu: goto label_2de1ec;
        case 0x2de1f0u: goto label_2de1f0;
        case 0x2de1f4u: goto label_2de1f4;
        case 0x2de1f8u: goto label_2de1f8;
        case 0x2de1fcu: goto label_2de1fc;
        case 0x2de200u: goto label_2de200;
        case 0x2de204u: goto label_2de204;
        case 0x2de208u: goto label_2de208;
        case 0x2de20cu: goto label_2de20c;
        case 0x2de210u: goto label_2de210;
        case 0x2de214u: goto label_2de214;
        case 0x2de218u: goto label_2de218;
        case 0x2de21cu: goto label_2de21c;
        case 0x2de220u: goto label_2de220;
        case 0x2de224u: goto label_2de224;
        case 0x2de228u: goto label_2de228;
        case 0x2de22cu: goto label_2de22c;
        case 0x2de230u: goto label_2de230;
        case 0x2de234u: goto label_2de234;
        case 0x2de238u: goto label_2de238;
        case 0x2de23cu: goto label_2de23c;
        case 0x2de240u: goto label_2de240;
        case 0x2de244u: goto label_2de244;
        case 0x2de248u: goto label_2de248;
        case 0x2de24cu: goto label_2de24c;
        case 0x2de250u: goto label_2de250;
        case 0x2de254u: goto label_2de254;
        case 0x2de258u: goto label_2de258;
        case 0x2de25cu: goto label_2de25c;
        case 0x2de260u: goto label_2de260;
        case 0x2de264u: goto label_2de264;
        default: break;
    }

    ctx->pc = 0x2ddf10u;

label_2ddf10:
    // 0x2ddf10: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x2ddf10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_2ddf14:
    // 0x2ddf14: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2ddf14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2ddf18:
    // 0x2ddf18: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x2ddf18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_2ddf1c:
    // 0x2ddf1c: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x2ddf1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_2ddf20:
    // 0x2ddf20: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2ddf20u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2ddf24:
    // 0x2ddf24: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x2ddf24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_2ddf28:
    // 0x2ddf28: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x2ddf28u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_2ddf2c:
    // 0x2ddf2c: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x2ddf2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
label_2ddf30:
    // 0x2ddf30: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x2ddf30u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2ddf34:
    // 0x2ddf34: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2ddf34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_2ddf38:
    // 0x2ddf38: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x2ddf38u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_2ddf3c:
    // 0x2ddf3c: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x2ddf3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
label_2ddf40:
    // 0x2ddf40: 0x1662000d  bne         $s3, $v0, . + 4 + (0xD << 2)
label_2ddf44:
    if (ctx->pc == 0x2DDF44u) {
        ctx->pc = 0x2DDF44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DDF40u;
        // 0x2ddf44: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DDF48u;
        goto label_2ddf48;
    }
    ctx->pc = 0x2DDF40u;
    {
        const bool branch_taken_0x2ddf40 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x2DDF44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DDF40u;
        // 0x2ddf44: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ddf40) {
            ctx->pc = 0x2DDF78u;
            goto label_2ddf78;
        }
    }
    ctx->pc = 0x2DDF48u;
label_2ddf48:
    // 0x2ddf48: 0x8e030024  lw          $v1, 0x24($s0)
    ctx->pc = 0x2ddf48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_2ddf4c:
    // 0x2ddf4c: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x2ddf4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_2ddf50:
    // 0x2ddf50: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2ddf50u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2ddf54:
    // 0x2ddf54: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2ddf54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2ddf58:
    // 0x2ddf58: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2ddf58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2ddf5c:
    // 0x2ddf5c: 0xac510000  sw          $s1, 0x0($v0)
    ctx->pc = 0x2ddf5cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 17));
label_2ddf60:
    // 0x2ddf60: 0xae030024  sw          $v1, 0x24($s0)
    ctx->pc = 0x2ddf60u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 3));
label_2ddf64:
    // 0x2ddf64: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x2ddf64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_2ddf68:
    // 0x2ddf68: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2ddf68u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2ddf6c:
    // 0x2ddf6c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2ddf6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2ddf70:
    // 0x2ddf70: 0x60f809  jalr        $v1
label_2ddf74:
    if (ctx->pc == 0x2DDF74u) {
        ctx->pc = 0x2DDF74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DDF70u;
        // 0x2ddf74: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DDF78u;
        goto label_2ddf78;
    }
    ctx->pc = 0x2DDF70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2DDF78u);
        ctx->pc = 0x2DDF74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DDF70u;
        // 0x2ddf74: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DDF70u, 0x2DDF78u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DDF78u;
label_2ddf78:
    // 0x2ddf78: 0x3c070097  lui         $a3, 0x97
    ctx->pc = 0x2ddf78u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)151 << 16));
label_2ddf7c:
    // 0x2ddf7c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2ddf7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2ddf80:
    // 0x2ddf80: 0x24e74408  addiu       $a3, $a3, 0x4408
    ctx->pc = 0x2ddf80u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 17416));
label_2ddf84:
    // 0x2ddf84: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2ddf84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2ddf88:
    // 0x2ddf88: 0xafb10004  sw          $s1, 0x4($sp)
    ctx->pc = 0x2ddf88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 17));
label_2ddf8c:
    // 0x2ddf8c: 0x24e70280  addiu       $a3, $a3, 0x280
    ctx->pc = 0x2ddf8cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 640));
label_2ddf90:
    // 0x2ddf90: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x2ddf90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
label_2ddf94:
    // 0x2ddf94: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2ddf94u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2ddf98:
    // 0x2ddf98: 0xafb20000  sw          $s2, 0x0($sp)
    ctx->pc = 0x2ddf98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 18));
label_2ddf9c:
    // 0x2ddf9c: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x2ddf9cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2ddfa0:
    // 0x2ddfa0: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x2ddfa0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
label_2ddfa4:
    // 0x2ddfa4: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x2ddfa4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2ddfa8:
    // 0x2ddfa8: 0xc0b6e8c  jal         func_2DBA30
label_2ddfac:
    if (ctx->pc == 0x2DDFACu) {
        ctx->pc = 0x2DDFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DDFA8u;
        // 0x2ddfac: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DDFB0u;
        goto label_2ddfb0;
    }
    ctx->pc = 0x2DDFA8u;
    SET_GPR_U32(ctx, 31, 0x2DDFB0u);
    ctx->pc = 0x2DDFACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DDFA8u;
    // 0x2ddfac: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DBA30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DBA30u, 0x2DDFA8u, 0x2DDFB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DDFB0u;
label_2ddfb0:
    // 0x2ddfb0: 0x8e150058  lw          $s5, 0x58($s0)
    ctx->pc = 0x2ddfb0u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
label_2ddfb4:
    // 0x2ddfb4: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x2ddfb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2ddfb8:
    // 0x2ddfb8: 0x8e040054  lw          $a0, 0x54($s0)
    ctx->pc = 0x2ddfb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
label_2ddfbc:
    // 0x2ddfbc: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x2ddfbcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
label_2ddfc0:
    // 0x2ddfc0: 0xae030058  sw          $v1, 0x58($s0)
    ctx->pc = 0x2ddfc0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 3));
label_2ddfc4:
    // 0x2ddfc4: 0x1480002e  bnez        $a0, . + 4 + (0x2E << 2)
label_2ddfc8:
    if (ctx->pc == 0x2DDFC8u) {
        ctx->pc = 0x2DDFC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DDFC4u;
        // 0x2ddfc8: 0xafa00014  sw          $zero, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DDFCCu;
        goto label_2ddfcc;
    }
    ctx->pc = 0x2DDFC4u;
    {
        const bool branch_taken_0x2ddfc4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DDFC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DDFC4u;
        // 0x2ddfc8: 0xafa00014  sw          $zero, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ddfc4) {
            ctx->pc = 0x2DE080u;
            goto label_2de080;
        }
    }
    ctx->pc = 0x2DDFCCu;
label_2ddfcc:
    // 0x2ddfcc: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2ddfccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2ddfd0:
    // 0x2ddfd0: 0x3c140097  lui         $s4, 0x97
    ctx->pc = 0x2ddfd0u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)151 << 16));
label_2ddfd4:
    // 0x2ddfd4: 0x245116b8  addiu       $s1, $v0, 0x16B8
    ctx->pc = 0x2ddfd4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 5816));
label_2ddfd8:
    // 0x2ddfd8: 0x8fa3000c  lw          $v1, 0xC($sp)
    ctx->pc = 0x2ddfd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
label_2ddfdc:
    // 0x2ddfdc: 0x0  nop
    ctx->pc = 0x2ddfdcu;
    // NOP
label_2ddfe0:
    // 0x2ddfe0: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
label_2ddfe4:
    if (ctx->pc == 0x2DDFE4u) {
        ctx->pc = 0x2DDFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DDFE0u;
        // 0x2ddfe4: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DDFE8u;
        goto label_2ddfe8;
    }
    ctx->pc = 0x2DDFE0u;
    {
        const bool branch_taken_0x2ddfe0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DDFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DDFE0u;
        // 0x2ddfe4: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ddfe0) {
            ctx->pc = 0x2DE010u;
            goto label_2de010;
        }
    }
    ctx->pc = 0x2DDFE8u;
label_2ddfe8:
    // 0x2ddfe8: 0x1443000a  bne         $v0, $v1, . + 4 + (0xA << 2)
label_2ddfec:
    if (ctx->pc == 0x2DDFECu) {
        ctx->pc = 0x2DDFECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DDFE8u;
        // 0x2ddfec: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DDFF0u;
        goto label_2ddff0;
    }
    ctx->pc = 0x2DDFE8u;
    {
        const bool branch_taken_0x2ddfe8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x2DDFECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DDFE8u;
        // 0x2ddfec: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ddfe8) {
            ctx->pc = 0x2DE014u;
            goto label_2de014;
        }
    }
    ctx->pc = 0x2DDFF0u;
label_2ddff0:
    // 0x2ddff0: 0x8fa50008  lw          $a1, 0x8($sp)
    ctx->pc = 0x2ddff0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_2ddff4:
    // 0x2ddff4: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2ddff4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2ddff8:
    // 0x2ddff8: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x2ddff8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_2ddffc:
    // 0x2ddffc: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x2ddffcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_2de000:
    // 0x2de000: 0x60f809  jalr        $v1
label_2de004:
    if (ctx->pc == 0x2DE004u) {
        ctx->pc = 0x2DE004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE000u;
        // 0x2de004: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DE008u;
        goto label_2de008;
    }
    ctx->pc = 0x2DE000u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2DE008u);
        ctx->pc = 0x2DE004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE000u;
        // 0x2de004: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DE000u, 0x2DE008u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DE008u;
label_2de008:
    // 0x2de008: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x2de008u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
label_2de00c:
    // 0x2de00c: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x2de00cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
label_2de010:
    // 0x2de010: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2de010u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2de014:
    // 0x2de014: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x2de014u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_2de018:
    // 0x2de018: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x2de018u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_2de01c:
    // 0x2de01c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2de01cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2de020:
    // 0x2de020: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
label_2de024:
    if (ctx->pc == 0x2DE024u) {
        ctx->pc = 0x2DE024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE020u;
        // 0x2de024: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DE028u;
        goto label_2de028;
    }
    ctx->pc = 0x2DE020u;
    {
        const bool branch_taken_0x2de020 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DE024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE020u;
        // 0x2de024: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2de020) {
            ctx->pc = 0x2DE080u;
            goto label_2de080;
        }
    }
    ctx->pc = 0x2DE028u;
label_2de028:
    // 0x2de028: 0x6600004  bltz        $s3, . + 4 + (0x4 << 2)
label_2de02c:
    if (ctx->pc == 0x2DE02Cu) {
        ctx->pc = 0x2DE02Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE028u;
        // 0x2de02c: 0x721023  subu        $v0, $v1, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DE030u;
        goto label_2de030;
    }
    ctx->pc = 0x2DE028u;
    {
        const bool branch_taken_0x2de028 = (GPR_S32(ctx, 19) < 0);
        ctx->pc = 0x2DE02Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE028u;
        // 0x2de02c: 0x721023  subu        $v0, $v1, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2de028) {
            ctx->pc = 0x2DE03Cu;
            goto label_2de03c;
        }
    }
    ctx->pc = 0x2DE030u;
label_2de030:
    // 0x2de030: 0x262102a  slt         $v0, $s3, $v0
    ctx->pc = 0x2de030u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2de034:
    // 0x2de034: 0x54400030  bnel        $v0, $zero, . + 4 + (0x30 << 2)
label_2de038:
    if (ctx->pc == 0x2DE038u) {
        ctx->pc = 0x2DE038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE034u;
        // 0x2de038: 0x8e030000  lw          $v1, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DE03Cu;
        goto label_2de03c;
    }
    ctx->pc = 0x2DE034u;
    {
        const bool branch_taken_0x2de034 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2de034) {
            ctx->pc = 0x2DE038u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DE034u;
            // 0x2de038: 0x8e030000  lw          $v1, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DE0F8u;
            goto label_2de0f8;
        }
    }
    ctx->pc = 0x2DE03Cu;
label_2de03c:
    // 0x2de03c: 0x14800008  bnez        $a0, . + 4 + (0x8 << 2)
label_2de040:
    if (ctx->pc == 0x2DE040u) {
        ctx->pc = 0x2DE040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE03Cu;
        // 0x2de040: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DE044u;
        goto label_2de044;
    }
    ctx->pc = 0x2DE03Cu;
    {
        const bool branch_taken_0x2de03c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DE040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE03Cu;
        // 0x2de040: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2de03c) {
            ctx->pc = 0x2DE060u;
            goto label_2de060;
        }
    }
    ctx->pc = 0x2DE044u;
label_2de044:
    // 0x2de044: 0x660000e  bltz        $s3, . + 4 + (0xE << 2)
label_2de048:
    if (ctx->pc == 0x2DE048u) {
        ctx->pc = 0x2DE048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE044u;
        // 0x2de048: 0x8e8543dc  lw          $a1, 0x43DC($s4) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 17372)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DE04Cu;
        goto label_2de04c;
    }
    ctx->pc = 0x2DE044u;
    {
        const bool branch_taken_0x2de044 = (GPR_S32(ctx, 19) < 0);
        ctx->pc = 0x2DE048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE044u;
        // 0x2de048: 0x8e8543dc  lw          $a1, 0x43DC($s4) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 17372)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2de044) {
            ctx->pc = 0x2DE080u;
            goto label_2de080;
        }
    }
    ctx->pc = 0x2DE04Cu;
label_2de04c:
    // 0x2de04c: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x2de04cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2de050:
    // 0x2de050: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x2de050u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2de054:
    // 0x2de054: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2de054u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2de058:
    // 0x2de058: 0x1000002c  b           . + 4 + (0x2C << 2)
label_2de05c:
    if (ctx->pc == 0x2DE05Cu) {
        ctx->pc = 0x2DE05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE058u;
        // 0x2de05c: 0x441021  addu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DE060u;
        goto label_2de060;
    }
    ctx->pc = 0x2DE058u;
    {
        const bool branch_taken_0x2de058 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DE05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE058u;
        // 0x2de05c: 0x441021  addu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2de058) {
            ctx->pc = 0x2DE10Cu;
            goto label_2de10c;
        }
    }
    ctx->pc = 0x2DE060u;
label_2de060:
    // 0x2de060: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2de060u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2de064:
    // 0x2de064: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x2de064u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_2de068:
    // 0x2de068: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x2de068u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2de06c:
    // 0x2de06c: 0x60f809  jalr        $v1
label_2de070:
    if (ctx->pc == 0x2DE070u) {
        ctx->pc = 0x2DE070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE06Cu;
        // 0x2de070: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DE074u;
        goto label_2de074;
    }
    ctx->pc = 0x2DE06Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2DE074u);
        ctx->pc = 0x2DE070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE06Cu;
        // 0x2de070: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DE06Cu, 0x2DE074u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DE074u;
label_2de074:
    // 0x2de074: 0x8e020054  lw          $v0, 0x54($s0)
    ctx->pc = 0x2de074u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
label_2de078:
    // 0x2de078: 0x1040ffd9  beqz        $v0, . + 4 + (-0x27 << 2)
label_2de07c:
    if (ctx->pc == 0x2DE07Cu) {
        ctx->pc = 0x2DE07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE078u;
        // 0x2de07c: 0x8fa3000c  lw          $v1, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DE080u;
        goto label_2de080;
    }
    ctx->pc = 0x2DE078u;
    {
        const bool branch_taken_0x2de078 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DE07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE078u;
        // 0x2de07c: 0x8fa3000c  lw          $v1, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2de078) {
            ctx->pc = 0x2DDFE0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2ddfe0;
        }
    }
    ctx->pc = 0x2DE080u;
label_2de080:
    // 0x2de080: 0x660002c  bltz        $s3, . + 4 + (0x2C << 2)
label_2de084:
    if (ctx->pc == 0x2DE084u) {
        ctx->pc = 0x2DE084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE080u;
        // 0x2de084: 0x8e030000  lw          $v1, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DE088u;
        goto label_2de088;
    }
    ctx->pc = 0x2DE080u;
    {
        const bool branch_taken_0x2de080 = (GPR_S32(ctx, 19) < 0);
        ctx->pc = 0x2DE084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE080u;
        // 0x2de084: 0x8e030000  lw          $v1, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2de080) {
            ctx->pc = 0x2DE134u;
            goto label_2de134;
        }
    }
    ctx->pc = 0x2DE088u;
label_2de088:
    // 0x2de088: 0x8e040058  lw          $a0, 0x58($s0)
    ctx->pc = 0x2de088u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
label_2de08c:
    // 0x2de08c: 0x83102a  slt         $v0, $a0, $v1
    ctx->pc = 0x2de08cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_2de090:
    // 0x2de090: 0x10400044  beqz        $v0, . + 4 + (0x44 << 2)
label_2de094:
    if (ctx->pc == 0x2DE094u) {
        ctx->pc = 0x2DE094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE090u;
        // 0x2de094: 0x641023  subu        $v0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DE098u;
        goto label_2de098;
    }
    ctx->pc = 0x2DE090u;
    {
        const bool branch_taken_0x2de090 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DE094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE090u;
        // 0x2de094: 0x641023  subu        $v0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2de090) {
            ctx->pc = 0x2DE1A4u;
            goto label_2de1a4;
        }
    }
    ctx->pc = 0x2DE098u;
label_2de098:
    // 0x2de098: 0x2452ffff  addiu       $s2, $v0, -0x1
    ctx->pc = 0x2de098u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2de09c:
    // 0x2de09c: 0x72182a  slt         $v1, $v1, $s2
    ctx->pc = 0x2de09cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
label_2de0a0:
    // 0x2de0a0: 0x14600041  bnez        $v1, . + 4 + (0x41 << 2)
label_2de0a4:
    if (ctx->pc == 0x2DE0A4u) {
        ctx->pc = 0x2DE0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE0A0u;
        // 0x2de0a4: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DE0A8u;
        goto label_2de0a8;
    }
    ctx->pc = 0x2DE0A0u;
    {
        const bool branch_taken_0x2de0a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DE0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE0A0u;
        // 0x2de0a4: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2de0a0) {
            ctx->pc = 0x2DE1A8u;
            goto label_2de1a8;
        }
    }
    ctx->pc = 0x2DE0A8u;
label_2de0a8:
    // 0x2de0a8: 0x1a40003b  blez        $s2, . + 4 + (0x3B << 2)
label_2de0ac:
    if (ctx->pc == 0x2DE0ACu) {
        ctx->pc = 0x2DE0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE0A8u;
        // 0x2de0ac: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DE0B0u;
        goto label_2de0b0;
    }
    ctx->pc = 0x2DE0A8u;
    {
        const bool branch_taken_0x2de0a8 = (GPR_S32(ctx, 18) <= 0);
        ctx->pc = 0x2DE0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE0A8u;
        // 0x2de0ac: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2de0a8) {
            ctx->pc = 0x2DE198u;
            goto label_2de198;
        }
    }
    ctx->pc = 0x2DE0B0u;
label_2de0b0:
    // 0x2de0b0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2de0b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2de0b4:
    // 0x2de0b4: 0x0  nop
    ctx->pc = 0x2de0b4u;
    // NOP
label_2de0b8:
    // 0x2de0b8: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x2de0b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2de0bc:
    // 0x2de0bc: 0x511023  subu        $v0, $v0, $s1
    ctx->pc = 0x2de0bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_2de0c0:
    // 0x2de0c0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2de0c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2de0c4:
    // 0x2de0c4: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x2de0c4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_2de0c8:
    // 0x2de0c8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2de0c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2de0cc:
    // 0x2de0cc: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x2de0ccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2de0d0:
    // 0x2de0d0: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2de0d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2de0d4:
    // 0x2de0d4: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2de0d4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2de0d8:
    // 0x2de0d8: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2de0d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2de0dc:
    // 0x2de0dc: 0xa0f809  jalr        $a1
label_2de0e0:
    if (ctx->pc == 0x2DE0E0u) {
        ctx->pc = 0x2DE0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE0DCu;
        // 0x2de0e0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DE0E4u;
        goto label_2de0e4;
    }
    ctx->pc = 0x2DE0DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2DE0E4u);
        ctx->pc = 0x2DE0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE0DCu;
        // 0x2de0e0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DE0DCu, 0x2DE0E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DE0E4u;
label_2de0e4:
    // 0x2de0e4: 0x251102a  slt         $v0, $s2, $s1
    ctx->pc = 0x2de0e4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
label_2de0e8:
    // 0x2de0e8: 0x1040fff3  beqz        $v0, . + 4 + (-0xD << 2)
label_2de0ec:
    if (ctx->pc == 0x2DE0ECu) {
        ctx->pc = 0x2DE0ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE0E8u;
        // 0x2de0ec: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DE0F0u;
        goto label_2de0f0;
    }
    ctx->pc = 0x2DE0E8u;
    {
        const bool branch_taken_0x2de0e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DE0ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE0E8u;
        // 0x2de0ec: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2de0e8) {
            ctx->pc = 0x2DE0B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2de0b8;
        }
    }
    ctx->pc = 0x2DE0F0u;
label_2de0f0:
    // 0x2de0f0: 0x1000002b  b           . + 4 + (0x2B << 2)
label_2de0f4:
    if (ctx->pc == 0x2DE0F4u) {
        ctx->pc = 0x2DE0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE0F0u;
        // 0x2de0f4: 0x521023  subu        $v0, $v0, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DE0F8u;
        goto label_2de0f8;
    }
    ctx->pc = 0x2DE0F0u;
    {
        const bool branch_taken_0x2de0f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DE0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE0F0u;
        // 0x2de0f4: 0x521023  subu        $v0, $v0, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2de0f0) {
            ctx->pc = 0x2DE1A0u;
            goto label_2de1a0;
        }
    }
    ctx->pc = 0x2DE0F8u;
label_2de0f8:
    // 0x2de0f8: 0x3c040097  lui         $a0, 0x97
    ctx->pc = 0x2de0f8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)151 << 16));
label_2de0fc:
    // 0x2de0fc: 0x8e060008  lw          $a2, 0x8($s0)
    ctx->pc = 0x2de0fcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2de100:
    // 0x2de100: 0x8c8543dc  lw          $a1, 0x43DC($a0)
    ctx->pc = 0x2de100u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 17372)));
label_2de104:
    // 0x2de104: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2de104u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2de108:
    // 0x2de108: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x2de108u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
label_2de10c:
    // 0x2de10c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2de10cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2de110:
    // 0x2de110: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x2de110u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
label_2de114:
    // 0x2de114: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2de114u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2de118:
    // 0x2de118: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2de118u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2de11c:
    // 0x2de11c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2de11cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2de120:
    // 0x2de120: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2de120u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2de124:
    // 0x2de124: 0x60f809  jalr        $v1
label_2de128:
    if (ctx->pc == 0x2DE128u) {
        ctx->pc = 0x2DE128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE124u;
        // 0x2de128: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DE12Cu;
        goto label_2de12c;
    }
    ctx->pc = 0x2DE124u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2DE12Cu);
        ctx->pc = 0x2DE128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE124u;
        // 0x2de128: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DE124u, 0x2DE12Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DE12Cu;
label_2de12c:
    // 0x2de12c: 0x1000ffd4  b           . + 4 + (-0x2C << 2)
label_2de130:
    if (ctx->pc == 0x2DE130u) {
        ctx->pc = 0x2DE134u;
        goto label_2de134;
    }
    ctx->pc = 0x2DE12Cu;
    {
        const bool branch_taken_0x2de12c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2de12c) {
            ctx->pc = 0x2DE080u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2de080;
        }
    }
    ctx->pc = 0x2DE134u;
label_2de134:
    // 0x2de134: 0x8e040058  lw          $a0, 0x58($s0)
    ctx->pc = 0x2de134u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
label_2de138:
    // 0x2de138: 0x83102a  slt         $v0, $a0, $v1
    ctx->pc = 0x2de138u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_2de13c:
    // 0x2de13c: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
label_2de140:
    if (ctx->pc == 0x2DE140u) {
        ctx->pc = 0x2DE140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE13Cu;
        // 0x2de140: 0x649023  subu        $s2, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DE144u;
        goto label_2de144;
    }
    ctx->pc = 0x2DE13Cu;
    {
        const bool branch_taken_0x2de13c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DE140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE13Cu;
        // 0x2de140: 0x649023  subu        $s2, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2de13c) {
            ctx->pc = 0x2DE1A4u;
            goto label_2de1a4;
        }
    }
    ctx->pc = 0x2DE144u;
label_2de144:
    // 0x2de144: 0x72102a  slt         $v0, $v1, $s2
    ctx->pc = 0x2de144u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
label_2de148:
    // 0x2de148: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
label_2de14c:
    if (ctx->pc == 0x2DE14Cu) {
        ctx->pc = 0x2DE14Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE148u;
        // 0x2de14c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DE150u;
        goto label_2de150;
    }
    ctx->pc = 0x2DE148u;
    {
        const bool branch_taken_0x2de148 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DE14Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE148u;
        // 0x2de14c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2de148) {
            ctx->pc = 0x2DE1A8u;
            goto label_2de1a8;
        }
    }
    ctx->pc = 0x2DE150u;
label_2de150:
    // 0x2de150: 0x1a400011  blez        $s2, . + 4 + (0x11 << 2)
label_2de154:
    if (ctx->pc == 0x2DE154u) {
        ctx->pc = 0x2DE154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE150u;
        // 0x2de154: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DE158u;
        goto label_2de158;
    }
    ctx->pc = 0x2DE150u;
    {
        const bool branch_taken_0x2de150 = (GPR_S32(ctx, 18) <= 0);
        ctx->pc = 0x2DE154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE150u;
        // 0x2de154: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2de150) {
            ctx->pc = 0x2DE198u;
            goto label_2de198;
        }
    }
    ctx->pc = 0x2DE158u;
label_2de158:
    // 0x2de158: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2de158u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2de15c:
    // 0x2de15c: 0x0  nop
    ctx->pc = 0x2de15cu;
    // NOP
label_2de160:
    // 0x2de160: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x2de160u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2de164:
    // 0x2de164: 0x511023  subu        $v0, $v0, $s1
    ctx->pc = 0x2de164u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_2de168:
    // 0x2de168: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2de168u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2de16c:
    // 0x2de16c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x2de16cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_2de170:
    // 0x2de170: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2de170u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2de174:
    // 0x2de174: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x2de174u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2de178:
    // 0x2de178: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2de178u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2de17c:
    // 0x2de17c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2de17cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2de180:
    // 0x2de180: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2de180u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2de184:
    // 0x2de184: 0xa0f809  jalr        $a1
label_2de188:
    if (ctx->pc == 0x2DE188u) {
        ctx->pc = 0x2DE188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE184u;
        // 0x2de188: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DE18Cu;
        goto label_2de18c;
    }
    ctx->pc = 0x2DE184u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2DE18Cu);
        ctx->pc = 0x2DE188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE184u;
        // 0x2de188: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DE184u, 0x2DE18Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DE18Cu;
label_2de18c:
    // 0x2de18c: 0x251102a  slt         $v0, $s2, $s1
    ctx->pc = 0x2de18cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
label_2de190:
    // 0x2de190: 0x5040fff3  beql        $v0, $zero, . + 4 + (-0xD << 2)
label_2de194:
    if (ctx->pc == 0x2DE194u) {
        ctx->pc = 0x2DE194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE190u;
        // 0x2de194: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DE198u;
        goto label_2de198;
    }
    ctx->pc = 0x2DE190u;
    {
        const bool branch_taken_0x2de190 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2de190) {
            ctx->pc = 0x2DE194u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DE190u;
            // 0x2de194: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DE160u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2de160;
        }
    }
    ctx->pc = 0x2DE198u;
label_2de198:
    // 0x2de198: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2de198u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2de19c:
    // 0x2de19c: 0x521023  subu        $v0, $v0, $s2
    ctx->pc = 0x2de19cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
label_2de1a0:
    // 0x2de1a0: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x2de1a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_2de1a4:
    // 0x2de1a4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2de1a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2de1a8:
    // 0x2de1a8: 0x1662000e  bne         $s3, $v0, . + 4 + (0xE << 2)
label_2de1ac:
    if (ctx->pc == 0x2DE1ACu) {
        ctx->pc = 0x2DE1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE1A8u;
        // 0x2de1ac: 0xae150058  sw          $s5, 0x58($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 21));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DE1B0u;
        goto label_2de1b0;
    }
    ctx->pc = 0x2DE1A8u;
    {
        const bool branch_taken_0x2de1a8 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x2DE1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE1A8u;
        // 0x2de1ac: 0xae150058  sw          $s5, 0x58($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2de1a8) {
            ctx->pc = 0x2DE1E4u;
            goto label_2de1e4;
        }
    }
    ctx->pc = 0x2DE1B0u;
label_2de1b0:
    // 0x2de1b0: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x2de1b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_2de1b4:
    // 0x2de1b4: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x2de1b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_2de1b8:
    // 0x2de1b8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2de1b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2de1bc:
    // 0x2de1bc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2de1bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2de1c0:
    // 0x2de1c0: 0x8c46fffc  lw          $a2, -0x4($v0)
    ctx->pc = 0x2de1c0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_2de1c4:
    // 0x2de1c4: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2de1c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2de1c8:
    // 0x2de1c8: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2de1c8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2de1cc:
    // 0x2de1cc: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2de1ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2de1d0:
    // 0x2de1d0: 0xa0f809  jalr        $a1
label_2de1d4:
    if (ctx->pc == 0x2DE1D4u) {
        ctx->pc = 0x2DE1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE1D0u;
        // 0x2de1d4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DE1D8u;
        goto label_2de1d8;
    }
    ctx->pc = 0x2DE1D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2DE1D8u);
        ctx->pc = 0x2DE1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE1D0u;
        // 0x2de1d4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DE1D0u, 0x2DE1D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DE1D8u;
label_2de1d8:
    // 0x2de1d8: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x2de1d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_2de1dc:
    // 0x2de1dc: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2de1dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2de1e0:
    // 0x2de1e0: 0xae020024  sw          $v0, 0x24($s0)
    ctx->pc = 0x2de1e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
label_2de1e4:
    // 0x2de1e4: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x2de1e4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2de1e8:
    // 0x2de1e8: 0x14c00003  bnez        $a2, . + 4 + (0x3 << 2)
label_2de1ec:
    if (ctx->pc == 0x2DE1ECu) {
        ctx->pc = 0x2DE1ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE1E8u;
        // 0x2de1ec: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DE1F0u;
        goto label_2de1f0;
    }
    ctx->pc = 0x2DE1E8u;
    {
        const bool branch_taken_0x2de1e8 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DE1ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE1E8u;
        // 0x2de1ec: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2de1e8) {
            ctx->pc = 0x2DE1F8u;
            goto label_2de1f8;
        }
    }
    ctx->pc = 0x2DE1F0u;
label_2de1f0:
    // 0x2de1f0: 0x1000000b  b           . + 4 + (0xB << 2)
label_2de1f4:
    if (ctx->pc == 0x2DE1F4u) {
        ctx->pc = 0x2DE1F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE1F0u;
        // 0x2de1f4: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DE1F8u;
        goto label_2de1f8;
    }
    ctx->pc = 0x2DE1F0u;
    {
        const bool branch_taken_0x2de1f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DE1F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE1F0u;
        // 0x2de1f4: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2de1f0) {
            ctx->pc = 0x2DE220u;
            goto label_2de220;
        }
    }
    ctx->pc = 0x2DE1F8u;
label_2de1f8:
    // 0x2de1f8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2de1f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2de1fc:
    // 0x2de1fc: 0x14c20008  bne         $a2, $v0, . + 4 + (0x8 << 2)
label_2de200:
    if (ctx->pc == 0x2DE200u) {
        ctx->pc = 0x2DE204u;
        goto label_2de204;
    }
    ctx->pc = 0x2DE1FCu;
    {
        const bool branch_taken_0x2de1fc = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        if (branch_taken_0x2de1fc) {
            ctx->pc = 0x2DE220u;
            goto label_2de220;
        }
    }
    ctx->pc = 0x2DE204u;
label_2de204:
    // 0x2de204: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2de204u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2de208:
    // 0x2de208: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2de208u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2de20c:
    // 0x2de20c: 0x8c6443dc  lw          $a0, 0x43DC($v1)
    ctx->pc = 0x2de20cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
label_2de210:
    // 0x2de210: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x2de210u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_2de214:
    // 0x2de214: 0xc0182d  daddu       $v1, $a2, $zero
    ctx->pc = 0x2de214u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_2de218:
    // 0x2de218: 0x441026  xor         $v0, $v0, $a0
    ctx->pc = 0x2de218u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 4));
label_2de21c:
    // 0x2de21c: 0x2180b  movn        $v1, $zero, $v0
    ctx->pc = 0x2de21cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
label_2de220:
    // 0x2de220: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_2de224:
    if (ctx->pc == 0x2DE224u) {
        ctx->pc = 0x2DE224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE220u;
        // 0x2de224: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DE228u;
        goto label_2de228;
    }
    ctx->pc = 0x2DE220u;
    {
        const bool branch_taken_0x2de220 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DE224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE220u;
        // 0x2de224: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2de220) {
            ctx->pc = 0x2DE240u;
            goto label_2de240;
        }
    }
    ctx->pc = 0x2DE228u;
label_2de228:
    // 0x2de228: 0x8c441634  lw          $a0, 0x1634($v0)
    ctx->pc = 0x2de228u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2de22c:
    // 0x2de22c: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x2de22cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_2de230:
    // 0x2de230: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
label_2de234:
    if (ctx->pc == 0x2DE234u) {
        ctx->pc = 0x2DE234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE230u;
        // 0x2de234: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DE238u;
        goto label_2de238;
    }
    ctx->pc = 0x2DE230u;
    {
        const bool branch_taken_0x2de230 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DE234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE230u;
        // 0x2de234: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2de230) {
            ctx->pc = 0x2DE244u;
            goto label_2de244;
        }
    }
    ctx->pc = 0x2DE238u;
label_2de238:
    // 0x2de238: 0xc0c7b1e  jal         func_31EC78
label_2de23c:
    if (ctx->pc == 0x2DE23Cu) {
        ctx->pc = 0x2DE240u;
        goto label_2de240;
    }
    ctx->pc = 0x2DE238u;
    SET_GPR_U32(ctx, 31, 0x2DE240u);
    ctx->pc = 0x31EC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31EC78u, 0x2DE238u, 0x2DE240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DE240u;
label_2de240:
    // 0x2de240: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2de240u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2de244:
    // 0x2de244: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x2de244u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_2de248:
    // 0x2de248: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x2de248u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_2de24c:
    // 0x2de24c: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x2de24cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_2de250:
    // 0x2de250: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x2de250u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2de254:
    // 0x2de254: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2de254u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2de258:
    // 0x2de258: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x2de258u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2de25c:
    // 0x2de25c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2de25cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_2de260:
    // 0x2de260: 0x3e00008  jr          $ra
label_2de264:
    if (ctx->pc == 0x2DE264u) {
        ctx->pc = 0x2DE264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE260u;
        // 0x2de264: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DE268u;
        goto label_fallthrough_0x2de260;
    }
    ctx->pc = 0x2DE260u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2DE264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE260u;
        // 0x2de264: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DE260u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2de260:
    ctx->pc = 0x2DE268u;
}
