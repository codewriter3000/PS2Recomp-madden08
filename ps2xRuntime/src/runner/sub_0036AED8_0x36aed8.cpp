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

// Function: sub_0036AED8
// Address: 0x36aed8 - 0x36b258
void sub_0036AED8_0x36aed8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0036AED8_0x36aed8");
#endif

    switch (ctx->pc) {
        case 0x36aed8u: goto label_36aed8;
        case 0x36aedcu: goto label_36aedc;
        case 0x36aee0u: goto label_36aee0;
        case 0x36aee4u: goto label_36aee4;
        case 0x36aee8u: goto label_36aee8;
        case 0x36aeecu: goto label_36aeec;
        case 0x36aef0u: goto label_36aef0;
        case 0x36aef4u: goto label_36aef4;
        case 0x36aef8u: goto label_36aef8;
        case 0x36aefcu: goto label_36aefc;
        case 0x36af00u: goto label_36af00;
        case 0x36af04u: goto label_36af04;
        case 0x36af08u: goto label_36af08;
        case 0x36af0cu: goto label_36af0c;
        case 0x36af10u: goto label_36af10;
        case 0x36af14u: goto label_36af14;
        case 0x36af18u: goto label_36af18;
        case 0x36af1cu: goto label_36af1c;
        case 0x36af20u: goto label_36af20;
        case 0x36af24u: goto label_36af24;
        case 0x36af28u: goto label_36af28;
        case 0x36af2cu: goto label_36af2c;
        case 0x36af30u: goto label_36af30;
        case 0x36af34u: goto label_36af34;
        case 0x36af38u: goto label_36af38;
        case 0x36af3cu: goto label_36af3c;
        case 0x36af40u: goto label_36af40;
        case 0x36af44u: goto label_36af44;
        case 0x36af48u: goto label_36af48;
        case 0x36af4cu: goto label_36af4c;
        case 0x36af50u: goto label_36af50;
        case 0x36af54u: goto label_36af54;
        case 0x36af58u: goto label_36af58;
        case 0x36af5cu: goto label_36af5c;
        case 0x36af60u: goto label_36af60;
        case 0x36af64u: goto label_36af64;
        case 0x36af68u: goto label_36af68;
        case 0x36af6cu: goto label_36af6c;
        case 0x36af70u: goto label_36af70;
        case 0x36af74u: goto label_36af74;
        case 0x36af78u: goto label_36af78;
        case 0x36af7cu: goto label_36af7c;
        case 0x36af80u: goto label_36af80;
        case 0x36af84u: goto label_36af84;
        case 0x36af88u: goto label_36af88;
        case 0x36af8cu: goto label_36af8c;
        case 0x36af90u: goto label_36af90;
        case 0x36af94u: goto label_36af94;
        case 0x36af98u: goto label_36af98;
        case 0x36af9cu: goto label_36af9c;
        case 0x36afa0u: goto label_36afa0;
        case 0x36afa4u: goto label_36afa4;
        case 0x36afa8u: goto label_36afa8;
        case 0x36afacu: goto label_36afac;
        case 0x36afb0u: goto label_36afb0;
        case 0x36afb4u: goto label_36afb4;
        case 0x36afb8u: goto label_36afb8;
        case 0x36afbcu: goto label_36afbc;
        case 0x36afc0u: goto label_36afc0;
        case 0x36afc4u: goto label_36afc4;
        case 0x36afc8u: goto label_36afc8;
        case 0x36afccu: goto label_36afcc;
        case 0x36afd0u: goto label_36afd0;
        case 0x36afd4u: goto label_36afd4;
        case 0x36afd8u: goto label_36afd8;
        case 0x36afdcu: goto label_36afdc;
        case 0x36afe0u: goto label_36afe0;
        case 0x36afe4u: goto label_36afe4;
        case 0x36afe8u: goto label_36afe8;
        case 0x36afecu: goto label_36afec;
        case 0x36aff0u: goto label_36aff0;
        case 0x36aff4u: goto label_36aff4;
        case 0x36aff8u: goto label_36aff8;
        case 0x36affcu: goto label_36affc;
        case 0x36b000u: goto label_36b000;
        case 0x36b004u: goto label_36b004;
        case 0x36b008u: goto label_36b008;
        case 0x36b00cu: goto label_36b00c;
        case 0x36b010u: goto label_36b010;
        case 0x36b014u: goto label_36b014;
        case 0x36b018u: goto label_36b018;
        case 0x36b01cu: goto label_36b01c;
        case 0x36b020u: goto label_36b020;
        case 0x36b024u: goto label_36b024;
        case 0x36b028u: goto label_36b028;
        case 0x36b02cu: goto label_36b02c;
        case 0x36b030u: goto label_36b030;
        case 0x36b034u: goto label_36b034;
        case 0x36b038u: goto label_36b038;
        case 0x36b03cu: goto label_36b03c;
        case 0x36b040u: goto label_36b040;
        case 0x36b044u: goto label_36b044;
        case 0x36b048u: goto label_36b048;
        case 0x36b04cu: goto label_36b04c;
        case 0x36b050u: goto label_36b050;
        case 0x36b054u: goto label_36b054;
        case 0x36b058u: goto label_36b058;
        case 0x36b05cu: goto label_36b05c;
        case 0x36b060u: goto label_36b060;
        case 0x36b064u: goto label_36b064;
        case 0x36b068u: goto label_36b068;
        case 0x36b06cu: goto label_36b06c;
        case 0x36b070u: goto label_36b070;
        case 0x36b074u: goto label_36b074;
        case 0x36b078u: goto label_36b078;
        case 0x36b07cu: goto label_36b07c;
        case 0x36b080u: goto label_36b080;
        case 0x36b084u: goto label_36b084;
        case 0x36b088u: goto label_36b088;
        case 0x36b08cu: goto label_36b08c;
        case 0x36b090u: goto label_36b090;
        case 0x36b094u: goto label_36b094;
        case 0x36b098u: goto label_36b098;
        case 0x36b09cu: goto label_36b09c;
        case 0x36b0a0u: goto label_36b0a0;
        case 0x36b0a4u: goto label_36b0a4;
        case 0x36b0a8u: goto label_36b0a8;
        case 0x36b0acu: goto label_36b0ac;
        case 0x36b0b0u: goto label_36b0b0;
        case 0x36b0b4u: goto label_36b0b4;
        case 0x36b0b8u: goto label_36b0b8;
        case 0x36b0bcu: goto label_36b0bc;
        case 0x36b0c0u: goto label_36b0c0;
        case 0x36b0c4u: goto label_36b0c4;
        case 0x36b0c8u: goto label_36b0c8;
        case 0x36b0ccu: goto label_36b0cc;
        case 0x36b0d0u: goto label_36b0d0;
        case 0x36b0d4u: goto label_36b0d4;
        case 0x36b0d8u: goto label_36b0d8;
        case 0x36b0dcu: goto label_36b0dc;
        case 0x36b0e0u: goto label_36b0e0;
        case 0x36b0e4u: goto label_36b0e4;
        case 0x36b0e8u: goto label_36b0e8;
        case 0x36b0ecu: goto label_36b0ec;
        case 0x36b0f0u: goto label_36b0f0;
        case 0x36b0f4u: goto label_36b0f4;
        case 0x36b0f8u: goto label_36b0f8;
        case 0x36b0fcu: goto label_36b0fc;
        case 0x36b100u: goto label_36b100;
        case 0x36b104u: goto label_36b104;
        case 0x36b108u: goto label_36b108;
        case 0x36b10cu: goto label_36b10c;
        case 0x36b110u: goto label_36b110;
        case 0x36b114u: goto label_36b114;
        case 0x36b118u: goto label_36b118;
        case 0x36b11cu: goto label_36b11c;
        case 0x36b120u: goto label_36b120;
        case 0x36b124u: goto label_36b124;
        case 0x36b128u: goto label_36b128;
        case 0x36b12cu: goto label_36b12c;
        case 0x36b130u: goto label_36b130;
        case 0x36b134u: goto label_36b134;
        case 0x36b138u: goto label_36b138;
        case 0x36b13cu: goto label_36b13c;
        case 0x36b140u: goto label_36b140;
        case 0x36b144u: goto label_36b144;
        case 0x36b148u: goto label_36b148;
        case 0x36b14cu: goto label_36b14c;
        case 0x36b150u: goto label_36b150;
        case 0x36b154u: goto label_36b154;
        case 0x36b158u: goto label_36b158;
        case 0x36b15cu: goto label_36b15c;
        case 0x36b160u: goto label_36b160;
        case 0x36b164u: goto label_36b164;
        case 0x36b168u: goto label_36b168;
        case 0x36b16cu: goto label_36b16c;
        case 0x36b170u: goto label_36b170;
        case 0x36b174u: goto label_36b174;
        case 0x36b178u: goto label_36b178;
        case 0x36b17cu: goto label_36b17c;
        case 0x36b180u: goto label_36b180;
        case 0x36b184u: goto label_36b184;
        case 0x36b188u: goto label_36b188;
        case 0x36b18cu: goto label_36b18c;
        case 0x36b190u: goto label_36b190;
        case 0x36b194u: goto label_36b194;
        case 0x36b198u: goto label_36b198;
        case 0x36b19cu: goto label_36b19c;
        case 0x36b1a0u: goto label_36b1a0;
        case 0x36b1a4u: goto label_36b1a4;
        case 0x36b1a8u: goto label_36b1a8;
        case 0x36b1acu: goto label_36b1ac;
        case 0x36b1b0u: goto label_36b1b0;
        case 0x36b1b4u: goto label_36b1b4;
        case 0x36b1b8u: goto label_36b1b8;
        case 0x36b1bcu: goto label_36b1bc;
        case 0x36b1c0u: goto label_36b1c0;
        case 0x36b1c4u: goto label_36b1c4;
        case 0x36b1c8u: goto label_36b1c8;
        case 0x36b1ccu: goto label_36b1cc;
        case 0x36b1d0u: goto label_36b1d0;
        case 0x36b1d4u: goto label_36b1d4;
        case 0x36b1d8u: goto label_36b1d8;
        case 0x36b1dcu: goto label_36b1dc;
        case 0x36b1e0u: goto label_36b1e0;
        case 0x36b1e4u: goto label_36b1e4;
        case 0x36b1e8u: goto label_36b1e8;
        case 0x36b1ecu: goto label_36b1ec;
        case 0x36b1f0u: goto label_36b1f0;
        case 0x36b1f4u: goto label_36b1f4;
        case 0x36b1f8u: goto label_36b1f8;
        case 0x36b1fcu: goto label_36b1fc;
        case 0x36b200u: goto label_36b200;
        case 0x36b204u: goto label_36b204;
        case 0x36b208u: goto label_36b208;
        case 0x36b20cu: goto label_36b20c;
        case 0x36b210u: goto label_36b210;
        case 0x36b214u: goto label_36b214;
        case 0x36b218u: goto label_36b218;
        case 0x36b21cu: goto label_36b21c;
        case 0x36b220u: goto label_36b220;
        case 0x36b224u: goto label_36b224;
        case 0x36b228u: goto label_36b228;
        case 0x36b22cu: goto label_36b22c;
        case 0x36b230u: goto label_36b230;
        case 0x36b234u: goto label_36b234;
        case 0x36b238u: goto label_36b238;
        case 0x36b23cu: goto label_36b23c;
        case 0x36b240u: goto label_36b240;
        case 0x36b244u: goto label_36b244;
        case 0x36b248u: goto label_36b248;
        case 0x36b24cu: goto label_36b24c;
        case 0x36b250u: goto label_36b250;
        case 0x36b254u: goto label_36b254;
        default: break;
    }

    ctx->pc = 0x36aed8u;

label_36aed8:
    // 0x36aed8: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x36aed8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
label_36aedc:
    // 0x36aedc: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x36aedcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
label_36aee0:
    // 0x36aee0: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x36aee0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
label_36aee4:
    // 0x36aee4: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x36aee4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
label_36aee8:
    // 0x36aee8: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x36aee8u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_36aeec:
    // 0x36aeec: 0xafa50000  sw          $a1, 0x0($sp)
    ctx->pc = 0x36aeecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
label_36aef0:
    // 0x36aef0: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x36aef0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36aef4:
    // 0x36aef4: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x36aef4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
label_36aef8:
    // 0x36aef8: 0x2445f2f0  addiu       $a1, $v0, -0xD10
    ctx->pc = 0x36aef8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963952));
label_36aefc:
    // 0x36aefc: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x36aefcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
label_36af00:
    // 0x36af00: 0x24040018  addiu       $a0, $zero, 0x18
    ctx->pc = 0x36af00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_36af04:
    // 0x36af04: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x36af04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
label_36af08:
    // 0x36af08: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x36af08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
label_36af0c:
    // 0x36af0c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x36af0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
label_36af10:
    // 0x36af10: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x36af10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
label_36af14:
    // 0x36af14: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x36af14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
label_36af18:
    // 0x36af18: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x36af18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_36af1c:
    // 0x36af1c: 0x0  nop
    ctx->pc = 0x36af1cu;
    // NOP
label_36af20:
    // 0x36af20: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x36af20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_36af24:
    // 0x36af24: 0x26630001  addiu       $v1, $s3, 0x1
    ctx->pc = 0x36af24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_36af28:
    // 0x36af28: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x36af28u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_36af2c:
    // 0x36af2c: 0x24a50010  addiu       $a1, $a1, 0x10
    ctx->pc = 0x36af2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
label_36af30:
    // 0x36af30: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x36af30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
label_36af34:
    // 0x36af34: 0x461026  xor         $v0, $v0, $a2
    ctx->pc = 0x36af34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 6));
label_36af38:
    // 0x36af38: 0x481fff9  bgez        $a0, . + 4 + (-0x7 << 2)
label_36af3c:
    if (ctx->pc == 0x36AF3Cu) {
        ctx->pc = 0x36AF3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36AF38u;
        // 0x36af3c: 0x62980a  movz        $s3, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36AF40u;
        goto label_36af40;
    }
    ctx->pc = 0x36AF38u;
    {
        const bool branch_taken_0x36af38 = (GPR_S32(ctx, 4) >= 0);
        ctx->pc = 0x36AF3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36AF38u;
        // 0x36af3c: 0x62980a  movz        $s3, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36af38) {
            ctx->pc = 0x36AF20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_36af20;
        }
    }
    ctx->pc = 0x36AF40u;
label_36af40:
    // 0x36af40: 0x8ee2005c  lw          $v0, 0x5C($s7)
    ctx->pc = 0x36af40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 92)));
label_36af44:
    // 0x36af44: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x36af44u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36af48:
    // 0x36af48: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x36af48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_36af4c:
    // 0x36af4c: 0x18400014  blez        $v0, . + 4 + (0x14 << 2)
label_36af50:
    if (ctx->pc == 0x36AF50u) {
        ctx->pc = 0x36AF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36AF4Cu;
        // 0x36af50: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36AF54u;
        goto label_36af54;
    }
    ctx->pc = 0x36AF4Cu;
    {
        const bool branch_taken_0x36af4c = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x36AF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36AF4Cu;
        // 0x36af50: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36af4c) {
            ctx->pc = 0x36AFA0u;
            goto label_36afa0;
        }
    }
    ctx->pc = 0x36AF54u;
label_36af54:
    // 0x36af54: 0x8ee4005c  lw          $a0, 0x5C($s7)
    ctx->pc = 0x36af54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 92)));
label_36af58:
    // 0x36af58: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x36af58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_36af5c:
    // 0x36af5c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x36af5cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_36af60:
    // 0x36af60: 0xc116efa  jal         func_45BBE8
label_36af64:
    if (ctx->pc == 0x36AF64u) {
        ctx->pc = 0x36AF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36AF60u;
        // 0x36af64: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36AF68u;
        goto label_36af68;
    }
    ctx->pc = 0x36AF60u;
    SET_GPR_U32(ctx, 31, 0x36AF68u);
    ctx->pc = 0x36AF64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36AF60u;
    // 0x36af64: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x36AF60u, 0x36AF68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36AF68u;
label_36af68:
    // 0x36af68: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x36af68u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36af6c:
    // 0x36af6c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x36af6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_36af70:
    // 0x36af70: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x36af70u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_36af74:
    // 0x36af74: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x36af74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_36af78:
    // 0x36af78: 0x40f809  jalr        $v0
label_36af7c:
    if (ctx->pc == 0x36AF7Cu) {
        ctx->pc = 0x36AF7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36AF78u;
        // 0x36af7c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36AF80u;
        goto label_36af80;
    }
    ctx->pc = 0x36AF78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36AF80u);
        ctx->pc = 0x36AF7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36AF78u;
        // 0x36af7c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36AF78u, 0x36AF80u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36AF80u;
label_36af80:
    // 0x36af80: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x36af80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_36af84:
    // 0x36af84: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x36af84u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_36af88:
    // 0x36af88: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x36af88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
label_36af8c:
    // 0x36af8c: 0x26630001  addiu       $v1, $s3, 0x1
    ctx->pc = 0x36af8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_36af90:
    // 0x36af90: 0x62980a  movz        $s3, $v1, $v0
    ctx->pc = 0x36af90u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 3));
label_36af94:
    // 0x36af94: 0x226102a  slt         $v0, $s1, $a2
    ctx->pc = 0x36af94u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
label_36af98:
    // 0x36af98: 0x5440ffef  bnel        $v0, $zero, . + 4 + (-0x11 << 2)
label_36af9c:
    if (ctx->pc == 0x36AF9Cu) {
        ctx->pc = 0x36AF9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36AF98u;
        // 0x36af9c: 0x8ee4005c  lw          $a0, 0x5C($s7) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 92)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36AFA0u;
        goto label_36afa0;
    }
    ctx->pc = 0x36AF98u;
    {
        const bool branch_taken_0x36af98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x36af98) {
            ctx->pc = 0x36AF9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x36AF98u;
            // 0x36af9c: 0x8ee4005c  lw          $a0, 0x5C($s7) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 92)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x36AF58u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_36af58;
        }
    }
    ctx->pc = 0x36AFA0u;
label_36afa0:
    // 0x36afa0: 0x8ee20054  lw          $v0, 0x54($s7)
    ctx->pc = 0x36afa0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 84)));
label_36afa4:
    // 0x36afa4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_36afa8:
    if (ctx->pc == 0x36AFA8u) {
        ctx->pc = 0x36AFA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36AFA4u;
        // 0x36afa8: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36AFACu;
        goto label_36afac;
    }
    ctx->pc = 0x36AFA4u;
    {
        const bool branch_taken_0x36afa4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x36AFA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36AFA4u;
        // 0x36afa8: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36afa4) {
            ctx->pc = 0x36AFC4u;
            goto label_36afc4;
        }
    }
    ctx->pc = 0x36AFACu;
label_36afac:
    // 0x36afac: 0x8c50000c  lw          $s0, 0xC($v0)
    ctx->pc = 0x36afacu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_36afb0:
    // 0x36afb0: 0xc116f46  jal         func_45BD18
label_36afb4:
    if (ctx->pc == 0x36AFB4u) {
        ctx->pc = 0x36AFB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36AFB0u;
        // 0x36afb4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36AFB8u;
        goto label_36afb8;
    }
    ctx->pc = 0x36AFB0u;
    SET_GPR_U32(ctx, 31, 0x36AFB8u);
    ctx->pc = 0x36AFB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36AFB0u;
    // 0x36afb4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BD18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BD18u, 0x36AFB0u, 0x36AFB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36AFB8u;
label_36afb8:
    // 0x36afb8: 0x213802a  slt         $s0, $s0, $s3
    ctx->pc = 0x36afb8u;
    SET_GPR_U64(ctx, 16, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
label_36afbc:
    // 0x36afbc: 0x12000020  beqz        $s0, . + 4 + (0x20 << 2)
label_36afc0:
    if (ctx->pc == 0x36AFC0u) {
        ctx->pc = 0x36AFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36AFBCu;
        // 0x36afc0: 0x3c030018  lui         $v1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36AFC4u;
        goto label_36afc4;
    }
    ctx->pc = 0x36AFBCu;
    {
        const bool branch_taken_0x36afbc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x36AFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36AFBCu;
        // 0x36afc0: 0x3c030018  lui         $v1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36afbc) {
            ctx->pc = 0x36B040u;
            goto label_36b040;
        }
    }
    ctx->pc = 0x36AFC4u;
label_36afc4:
    // 0x36afc4: 0xc117a02  jal         func_45E808
label_36afc8:
    if (ctx->pc == 0x36AFC8u) {
        ctx->pc = 0x36AFCCu;
        goto label_36afcc;
    }
    ctx->pc = 0x36AFC4u;
    SET_GPR_U32(ctx, 31, 0x36AFCCu);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x36AFC4u, 0x36AFCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36AFCCu;
label_36afcc:
    // 0x36afcc: 0xc117170  jal         func_45C5C0
label_36afd0:
    if (ctx->pc == 0x36AFD0u) {
        ctx->pc = 0x36AFD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36AFCCu;
        // 0x36afd0: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36AFD4u;
        goto label_36afd4;
    }
    ctx->pc = 0x36AFCCu;
    SET_GPR_U32(ctx, 31, 0x36AFD4u);
    ctx->pc = 0x36AFD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36AFCCu;
    // 0x36afd0: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x36AFCCu, 0x36AFD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36AFD4u;
label_36afd4:
    // 0x36afd4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x36afd4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36afd8:
    // 0x36afd8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x36afd8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36afdc:
    // 0x36afdc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x36afdcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36afe0:
    // 0x36afe0: 0xc115ce6  jal         func_457398
label_36afe4:
    if (ctx->pc == 0x36AFE4u) {
        ctx->pc = 0x36AFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36AFE0u;
        // 0x36afe4: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36AFE8u;
        goto label_36afe8;
    }
    ctx->pc = 0x36AFE0u;
    SET_GPR_U32(ctx, 31, 0x36AFE8u);
    ctx->pc = 0x36AFE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36AFE0u;
    // 0x36afe4: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x36AFE0u, 0x36AFE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36AFE8u;
label_36afe8:
    // 0x36afe8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x36afe8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36afec:
    // 0x36afec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x36afecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_36aff0:
    // 0x36aff0: 0xc115cd0  jal         func_457340
label_36aff4:
    if (ctx->pc == 0x36AFF4u) {
        ctx->pc = 0x36AFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36AFF0u;
        // 0x36aff4: 0x26110008  addiu       $s1, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36AFF8u;
        goto label_36aff8;
    }
    ctx->pc = 0x36AFF0u;
    SET_GPR_U32(ctx, 31, 0x36AFF8u);
    ctx->pc = 0x36AFF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36AFF0u;
    // 0x36aff4: 0x26110008  addiu       $s1, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x36AFF0u, 0x36AFF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36AFF8u;
label_36aff8:
    // 0x36aff8: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x36aff8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_36affc:
    // 0x36affc: 0x246359c0  addiu       $v1, $v1, 0x59C0
    ctx->pc = 0x36affcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 22976));
label_36b000:
    // 0x36b000: 0xc117170  jal         func_45C5C0
label_36b004:
    if (ctx->pc == 0x36B004u) {
        ctx->pc = 0x36B004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B000u;
        // 0x36b004: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B008u;
        goto label_36b008;
    }
    ctx->pc = 0x36B000u;
    SET_GPR_U32(ctx, 31, 0x36B008u);
    ctx->pc = 0x36B004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36B000u;
    // 0x36b004: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x36B000u, 0x36B008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36B008u;
label_36b008:
    // 0x36b008: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x36b008u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36b00c:
    // 0x36b00c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x36b00cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36b010:
    // 0x36b010: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x36b010u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_36b014:
    // 0x36b014: 0xc116ece  jal         func_45BB38
label_36b018:
    if (ctx->pc == 0x36B018u) {
        ctx->pc = 0x36B018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B014u;
        // 0x36b018: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B01Cu;
        goto label_36b01c;
    }
    ctx->pc = 0x36B014u;
    SET_GPR_U32(ctx, 31, 0x36B01Cu);
    ctx->pc = 0x36B018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36B014u;
    // 0x36b018: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB38u, 0x36B014u, 0x36B01Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36B01Cu;
label_36b01c:
    // 0x36b01c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x36b01cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_36b020:
    // 0x36b020: 0xc117a4c  jal         func_45E930
label_36b024:
    if (ctx->pc == 0x36B024u) {
        ctx->pc = 0x36B024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B020u;
        // 0x36b024: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B028u;
        goto label_36b028;
    }
    ctx->pc = 0x36B020u;
    SET_GPR_U32(ctx, 31, 0x36B028u);
    ctx->pc = 0x36B024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36B020u;
    // 0x36b024: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x36B020u, 0x36B028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36B028u;
label_36b028:
    // 0x36b028: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x36b028u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36b02c:
    // 0x36b02c: 0x8ee40054  lw          $a0, 0x54($s7)
    ctx->pc = 0x36b02cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 84)));
label_36b030:
    // 0x36b030: 0xc115d5a  jal         func_457568
label_36b034:
    if (ctx->pc == 0x36B034u) {
        ctx->pc = 0x36B034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B030u;
        // 0x36b034: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B038u;
        goto label_36b038;
    }
    ctx->pc = 0x36B030u;
    SET_GPR_U32(ctx, 31, 0x36B038u);
    ctx->pc = 0x36B034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36B030u;
    // 0x36b034: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x36B030u, 0x36B038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36B038u;
label_36b038:
    // 0x36b038: 0xaef00054  sw          $s0, 0x54($s7)
    ctx->pc = 0x36b038u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 84), GPR_U32(ctx, 16));
label_36b03c:
    // 0x36b03c: 0x3c030018  lui         $v1, 0x18
    ctx->pc = 0x36b03cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)24 << 16));
label_36b040:
    // 0x36b040: 0x241e0018  addiu       $fp, $zero, 0x18
    ctx->pc = 0x36b040u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_36b044:
    // 0x36b044: 0x2476f2f0  addiu       $s6, $v1, -0xD10
    ctx->pc = 0x36b044u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963952));
label_36b048:
    // 0x36b048: 0x8ec20000  lw          $v0, 0x0($s6)
    ctx->pc = 0x36b048u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
label_36b04c:
    // 0x36b04c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x36b04cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_36b050:
    // 0x36b050: 0x5443001f  bnel        $v0, $v1, . + 4 + (0x1F << 2)
label_36b054:
    if (ctx->pc == 0x36B054u) {
        ctx->pc = 0x36B054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B050u;
        // 0x36b054: 0x27deffff  addiu       $fp, $fp, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B058u;
        goto label_36b058;
    }
    ctx->pc = 0x36B050u;
    {
        const bool branch_taken_0x36b050 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x36b050) {
            ctx->pc = 0x36B054u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x36B050u;
            // 0x36b054: 0x27deffff  addiu       $fp, $fp, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x36B0D0u;
            goto label_36b0d0;
        }
    }
    ctx->pc = 0x36B058u;
label_36b058:
    // 0x36b058: 0xc117a02  jal         func_45E808
label_36b05c:
    if (ctx->pc == 0x36B05Cu) {
        ctx->pc = 0x36B05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B058u;
        // 0x36b05c: 0x8ef50054  lw          $s5, 0x54($s7) (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 84)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B060u;
        goto label_36b060;
    }
    ctx->pc = 0x36B058u;
    SET_GPR_U32(ctx, 31, 0x36B060u);
    ctx->pc = 0x36B05Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36B058u;
    // 0x36b05c: 0x8ef50054  lw          $s5, 0x54($s7) (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 84)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x36B058u, 0x36B060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36B060u;
label_36b060:
    // 0x36b060: 0xc117170  jal         func_45C5C0
label_36b064:
    if (ctx->pc == 0x36B064u) {
        ctx->pc = 0x36B064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B060u;
        // 0x36b064: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B068u;
        goto label_36b068;
    }
    ctx->pc = 0x36B060u;
    SET_GPR_U32(ctx, 31, 0x36B068u);
    ctx->pc = 0x36B064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36B060u;
    // 0x36b064: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x36B060u, 0x36B068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36B068u;
label_36b068:
    // 0x36b068: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x36b068u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36b06c:
    // 0x36b06c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x36b06cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36b070:
    // 0x36b070: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x36b070u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36b074:
    // 0x36b074: 0xc115ce6  jal         func_457398
label_36b078:
    if (ctx->pc == 0x36B078u) {
        ctx->pc = 0x36B078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B074u;
        // 0x36b078: 0x24040018  addiu       $a0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B07Cu;
        goto label_36b07c;
    }
    ctx->pc = 0x36B074u;
    SET_GPR_U32(ctx, 31, 0x36B07Cu);
    ctx->pc = 0x36B078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36B074u;
    // 0x36b078: 0x24040018  addiu       $a0, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x36B074u, 0x36B07Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36B07Cu;
label_36b07c:
    // 0x36b07c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x36b07cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36b080:
    // 0x36b080: 0x8ed10004  lw          $s1, 0x4($s6)
    ctx->pc = 0x36b080u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
label_36b084:
    // 0x36b084: 0x8ed20008  lw          $s2, 0x8($s6)
    ctx->pc = 0x36b084u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 8)));
label_36b088:
    // 0x36b088: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x36b088u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_36b08c:
    // 0x36b08c: 0xc0dda0e  jal         func_376838
label_36b090:
    if (ctx->pc == 0x36B090u) {
        ctx->pc = 0x36B090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B08Cu;
        // 0x36b090: 0x8ed3000c  lw          $s3, 0xC($s6) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B094u;
        goto label_36b094;
    }
    ctx->pc = 0x36B08Cu;
    SET_GPR_U32(ctx, 31, 0x36B094u);
    ctx->pc = 0x36B090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36B08Cu;
    // 0x36b090: 0x8ed3000c  lw          $s3, 0xC($s6) (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x376838u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x376838u, 0x36B08Cu, 0x36B094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36B094u;
label_36b094:
    // 0x36b094: 0x3c06008a  lui         $a2, 0x8A
    ctx->pc = 0x36b094u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)138 << 16));
label_36b098:
    // 0x36b098: 0xae11000c  sw          $s1, 0xC($s0)
    ctx->pc = 0x36b098u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 17));
label_36b09c:
    // 0x36b09c: 0x24c6b030  addiu       $a2, $a2, -0x4FD0
    ctx->pc = 0x36b09cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294946864));
label_36b0a0:
    // 0x36b0a0: 0xae120010  sw          $s2, 0x10($s0)
    ctx->pc = 0x36b0a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 18));
label_36b0a4:
    // 0x36b0a4: 0xae130014  sw          $s3, 0x14($s0)
    ctx->pc = 0x36b0a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 19));
label_36b0a8:
    // 0x36b0a8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x36b0a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_36b0ac:
    // 0x36b0ac: 0xae060004  sw          $a2, 0x4($s0)
    ctx->pc = 0x36b0acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 6));
label_36b0b0:
    // 0x36b0b0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x36b0b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_36b0b4:
    // 0x36b0b4: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x36b0b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_36b0b8:
    // 0x36b0b8: 0xc117a4c  jal         func_45E930
label_36b0bc:
    if (ctx->pc == 0x36B0BCu) {
        ctx->pc = 0x36B0BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B0B8u;
        // 0x36b0bc: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B0C0u;
        goto label_36b0c0;
    }
    ctx->pc = 0x36B0B8u;
    SET_GPR_U32(ctx, 31, 0x36B0C0u);
    ctx->pc = 0x36B0BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36B0B8u;
    // 0x36b0bc: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x36B0B8u, 0x36B0C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36B0C0u;
label_36b0c0:
    // 0x36b0c0: 0x26a40008  addiu       $a0, $s5, 0x8
    ctx->pc = 0x36b0c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 8));
label_36b0c4:
    // 0x36b0c4: 0xc116f22  jal         func_45BC88
label_36b0c8:
    if (ctx->pc == 0x36B0C8u) {
        ctx->pc = 0x36B0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B0C4u;
        // 0x36b0c8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B0CCu;
        goto label_36b0cc;
    }
    ctx->pc = 0x36B0C4u;
    SET_GPR_U32(ctx, 31, 0x36B0CCu);
    ctx->pc = 0x36B0C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36B0C4u;
    // 0x36b0c8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x36B0C4u, 0x36B0CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36B0CCu;
label_36b0cc:
    // 0x36b0cc: 0x27deffff  addiu       $fp, $fp, -0x1
    ctx->pc = 0x36b0ccu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 4294967295));
label_36b0d0:
    // 0x36b0d0: 0x7c1ffdd  bgez        $fp, . + 4 + (-0x23 << 2)
label_36b0d4:
    if (ctx->pc == 0x36B0D4u) {
        ctx->pc = 0x36B0D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B0D0u;
        // 0x36b0d4: 0x26d60010  addiu       $s6, $s6, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B0D8u;
        goto label_36b0d8;
    }
    ctx->pc = 0x36B0D0u;
    {
        const bool branch_taken_0x36b0d0 = (GPR_S32(ctx, 30) >= 0);
        ctx->pc = 0x36B0D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B0D0u;
        // 0x36b0d4: 0x26d60010  addiu       $s6, $s6, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36b0d0) {
            ctx->pc = 0x36B048u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_36b048;
        }
    }
    ctx->pc = 0x36B0D8u;
label_36b0d8:
    // 0x36b0d8: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x36b0d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_36b0dc:
    // 0x36b0dc: 0x18600017  blez        $v1, . + 4 + (0x17 << 2)
label_36b0e0:
    if (ctx->pc == 0x36B0E0u) {
        ctx->pc = 0x36B0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B0DCu;
        // 0x36b0e0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B0E4u;
        goto label_36b0e4;
    }
    ctx->pc = 0x36B0DCu;
    {
        const bool branch_taken_0x36b0dc = (GPR_S32(ctx, 3) <= 0);
        ctx->pc = 0x36B0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B0DCu;
        // 0x36b0e0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36b0dc) {
            ctx->pc = 0x36B13Cu;
            goto label_36b13c;
        }
    }
    ctx->pc = 0x36B0E4u;
label_36b0e4:
    // 0x36b0e4: 0x8ee4005c  lw          $a0, 0x5C($s7)
    ctx->pc = 0x36b0e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 92)));
label_36b0e8:
    // 0x36b0e8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x36b0e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_36b0ec:
    // 0x36b0ec: 0xc116efa  jal         func_45BBE8
label_36b0f0:
    if (ctx->pc == 0x36B0F0u) {
        ctx->pc = 0x36B0F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B0ECu;
        // 0x36b0f0: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B0F4u;
        goto label_36b0f4;
    }
    ctx->pc = 0x36B0ECu;
    SET_GPR_U32(ctx, 31, 0x36B0F4u);
    ctx->pc = 0x36B0F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36B0ECu;
    // 0x36b0f0: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x36B0ECu, 0x36B0F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36B0F4u;
label_36b0f4:
    // 0x36b0f4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x36b0f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36b0f8:
    // 0x36b0f8: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x36b0f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_36b0fc:
    // 0x36b0fc: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x36b0fcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_36b100:
    // 0x36b100: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x36b100u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_36b104:
    // 0x36b104: 0x40f809  jalr        $v0
label_36b108:
    if (ctx->pc == 0x36B108u) {
        ctx->pc = 0x36B108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B104u;
        // 0x36b108: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B10Cu;
        goto label_36b10c;
    }
    ctx->pc = 0x36B104u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36B10Cu);
        ctx->pc = 0x36B108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B104u;
        // 0x36b108: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36B104u, 0x36B10Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36B10Cu;
label_36b10c:
    // 0x36b10c: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x36b10cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_36b110:
    // 0x36b110: 0x14460006  bne         $v0, $a2, . + 4 + (0x6 << 2)
label_36b114:
    if (ctx->pc == 0x36B114u) {
        ctx->pc = 0x36B114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B110u;
        // 0x36b114: 0x8fa30004  lw          $v1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B118u;
        goto label_36b118;
    }
    ctx->pc = 0x36B110u;
    {
        const bool branch_taken_0x36b110 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        ctx->pc = 0x36B114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B110u;
        // 0x36b114: 0x8fa30004  lw          $v1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36b110) {
            ctx->pc = 0x36B12Cu;
            goto label_36b12c;
        }
    }
    ctx->pc = 0x36B118u;
label_36b118:
    // 0x36b118: 0x8ee40054  lw          $a0, 0x54($s7)
    ctx->pc = 0x36b118u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 84)));
label_36b11c:
    // 0x36b11c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x36b11cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_36b120:
    // 0x36b120: 0xc116f22  jal         func_45BC88
label_36b124:
    if (ctx->pc == 0x36B124u) {
        ctx->pc = 0x36B124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B120u;
        // 0x36b124: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B128u;
        goto label_36b128;
    }
    ctx->pc = 0x36B120u;
    SET_GPR_U32(ctx, 31, 0x36B128u);
    ctx->pc = 0x36B124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36B120u;
    // 0x36b124: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x36B120u, 0x36B128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36B128u;
label_36b128:
    // 0x36b128: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x36b128u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_36b12c:
    // 0x36b12c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x36b12cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_36b130:
    // 0x36b130: 0x223102a  slt         $v0, $s1, $v1
    ctx->pc = 0x36b130u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_36b134:
    // 0x36b134: 0x5440ffec  bnel        $v0, $zero, . + 4 + (-0x14 << 2)
label_36b138:
    if (ctx->pc == 0x36B138u) {
        ctx->pc = 0x36B138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B134u;
        // 0x36b138: 0x8ee4005c  lw          $a0, 0x5C($s7) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 92)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B13Cu;
        goto label_36b13c;
    }
    ctx->pc = 0x36B134u;
    {
        const bool branch_taken_0x36b134 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x36b134) {
            ctx->pc = 0x36B138u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x36B134u;
            // 0x36b138: 0x8ee4005c  lw          $a0, 0x5C($s7) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 92)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x36B0E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_36b0e8;
        }
    }
    ctx->pc = 0x36B13Cu;
label_36b13c:
    // 0x36b13c: 0x8ee20054  lw          $v0, 0x54($s7)
    ctx->pc = 0x36b13cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 84)));
label_36b140:
    // 0x36b140: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x36b140u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_36b144:
    // 0x36b144: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x36b144u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_36b148:
    // 0x36b148: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x36b148u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_36b14c:
    // 0x36b14c: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x36b14cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_36b150:
    // 0x36b150: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x36b150u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_36b154:
    // 0x36b154: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x36b154u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_36b158:
    // 0x36b158: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x36b158u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_36b15c:
    // 0x36b15c: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x36b15cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_36b160:
    // 0x36b160: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x36b160u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_36b164:
    // 0x36b164: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x36b164u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_36b168:
    // 0x36b168: 0x3e00008  jr          $ra
label_36b16c:
    if (ctx->pc == 0x36B16Cu) {
        ctx->pc = 0x36B16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B168u;
        // 0x36b16c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B170u;
        goto label_36b170;
    }
    ctx->pc = 0x36B168u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36B16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B168u;
        // 0x36b16c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36B168u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36B170u;
label_36b170:
    // 0x36b170: 0x27bdfde0  addiu       $sp, $sp, -0x220
    ctx->pc = 0x36b170u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966752));
label_36b174:
    // 0x36b174: 0x7fb201f0  sq          $s2, 0x1F0($sp)
    ctx->pc = 0x36b174u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 496), GPR_VEC(ctx, 18));
label_36b178:
    // 0x36b178: 0x7fb00210  sq          $s0, 0x210($sp)
    ctx->pc = 0x36b178u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 528), GPR_VEC(ctx, 16));
label_36b17c:
    // 0x36b17c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x36b17cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_36b180:
    // 0x36b180: 0x7fb10200  sq          $s1, 0x200($sp)
    ctx->pc = 0x36b180u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 512), GPR_VEC(ctx, 17));
label_36b184:
    // 0x36b184: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x36b184u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_36b188:
    // 0x36b188: 0xffbf01e0  sd          $ra, 0x1E0($sp)
    ctx->pc = 0x36b188u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 480), GPR_U64(ctx, 31));
label_36b18c:
    // 0x36b18c: 0xc0f6714  jal         func_3D9C50
label_36b190:
    if (ctx->pc == 0x36B190u) {
        ctx->pc = 0x36B190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B18Cu;
        // 0x36b190: 0x8cc50010  lw          $a1, 0x10($a2) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B194u;
        goto label_36b194;
    }
    ctx->pc = 0x36B18Cu;
    SET_GPR_U32(ctx, 31, 0x36B194u);
    ctx->pc = 0x36B190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36B18Cu;
    // 0x36b190: 0x8cc50010  lw          $a1, 0x10($a2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D9C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D9C50u, 0x36B18Cu, 0x36B194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36B194u;
label_36b194:
    // 0x36b194: 0x93a20008  lbu         $v0, 0x8($sp)
    ctx->pc = 0x36b194u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 8)));
label_36b198:
    // 0x36b198: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_36b19c:
    if (ctx->pc == 0x36B19Cu) {
        ctx->pc = 0x36B19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B198u;
        // 0x36b19c: 0x27a50008  addiu       $a1, $sp, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B1A0u;
        goto label_36b1a0;
    }
    ctx->pc = 0x36B198u;
    {
        const bool branch_taken_0x36b198 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x36B19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B198u;
        // 0x36b19c: 0x27a50008  addiu       $a1, $sp, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36b198) {
            ctx->pc = 0x36B1C0u;
            goto label_36b1c0;
        }
    }
    ctx->pc = 0x36B1A0u;
label_36b1a0:
    // 0x36b1a0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x36b1a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_36b1a4:
    // 0x36b1a4: 0xc0dab46  jal         func_36AD18
label_36b1a8:
    if (ctx->pc == 0x36B1A8u) {
        ctx->pc = 0x36B1A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B1A4u;
        // 0x36b1a8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B1ACu;
        goto label_36b1ac;
    }
    ctx->pc = 0x36B1A4u;
    SET_GPR_U32(ctx, 31, 0x36B1ACu);
    ctx->pc = 0x36B1A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36B1A4u;
    // 0x36b1a8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36AD18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36AD18u, 0x36B1A4u, 0x36B1ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36B1ACu;
label_36b1ac:
    // 0x36b1ac: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x36b1acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36b1b0:
    // 0x36b1b0: 0xc0da5d2  jal         func_369748
label_36b1b4:
    if (ctx->pc == 0x36B1B4u) {
        ctx->pc = 0x36B1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B1B0u;
        // 0x36b1b4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B1B8u;
        goto label_36b1b8;
    }
    ctx->pc = 0x36B1B0u;
    SET_GPR_U32(ctx, 31, 0x36B1B8u);
    ctx->pc = 0x36B1B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36B1B0u;
    // 0x36b1b4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x369748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x369748u, 0x36B1B0u, 0x36B1B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36B1B8u;
label_36b1b8:
    // 0x36b1b8: 0x10000022  b           . + 4 + (0x22 << 2)
label_36b1bc:
    if (ctx->pc == 0x36B1BCu) {
        ctx->pc = 0x36B1BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B1B8u;
        // 0x36b1bc: 0x7bb00210  lq          $s0, 0x210($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 528)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B1C0u;
        goto label_36b1c0;
    }
    ctx->pc = 0x36B1B8u;
    {
        const bool branch_taken_0x36b1b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x36B1BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B1B8u;
        // 0x36b1bc: 0x7bb00210  lq          $s0, 0x210($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 528)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36b1b8) {
            ctx->pc = 0x36B244u;
            goto label_36b244;
        }
    }
    ctx->pc = 0x36B1C0u;
label_36b1c0:
    // 0x36b1c0: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x36b1c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_36b1c4:
    // 0x36b1c4: 0x440001e  bltz        $v0, . + 4 + (0x1E << 2)
label_36b1c8:
    if (ctx->pc == 0x36B1C8u) {
        ctx->pc = 0x36B1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B1C4u;
        // 0x36b1c8: 0x8f8220f0  lw          $v0, 0x20F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B1CCu;
        goto label_36b1cc;
    }
    ctx->pc = 0x36B1C4u;
    {
        const bool branch_taken_0x36b1c4 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x36B1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B1C4u;
        // 0x36b1c8: 0x8f8220f0  lw          $v0, 0x20F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36b1c4) {
            ctx->pc = 0x36B240u;
            goto label_36b240;
        }
    }
    ctx->pc = 0x36B1CCu;
label_36b1cc:
    // 0x36b1cc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x36b1ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_36b1d0:
    // 0x36b1d0: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x36b1d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_36b1d4:
    // 0x36b1d4: 0x8c640028  lw          $a0, 0x28($v1)
    ctx->pc = 0x36b1d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
label_36b1d8:
    // 0x36b1d8: 0x8c910008  lw          $s1, 0x8($a0)
    ctx->pc = 0x36b1d8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_36b1dc:
    // 0x36b1dc: 0xc0f634e  jal         func_3D8D38
label_36b1e0:
    if (ctx->pc == 0x36B1E0u) {
        ctx->pc = 0x36B1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B1DCu;
        // 0x36b1e0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B1E4u;
        goto label_36b1e4;
    }
    ctx->pc = 0x36B1DCu;
    SET_GPR_U32(ctx, 31, 0x36B1E4u);
    ctx->pc = 0x36B1E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36B1DCu;
    // 0x36b1e0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D8D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D8D38u, 0x36B1DCu, 0x36B1E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36B1E4u;
label_36b1e4:
    // 0x36b1e4: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
label_36b1e8:
    if (ctx->pc == 0x36B1E8u) {
        ctx->pc = 0x36B1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B1E4u;
        // 0x36b1e8: 0x8fa50000  lw          $a1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B1ECu;
        goto label_36b1ec;
    }
    ctx->pc = 0x36B1E4u;
    {
        const bool branch_taken_0x36b1e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x36B1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B1E4u;
        // 0x36b1e8: 0x8fa50000  lw          $a1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36b1e4) {
            ctx->pc = 0x36B240u;
            goto label_36b240;
        }
    }
    ctx->pc = 0x36B1ECu;
label_36b1ec:
    // 0x36b1ec: 0xc0f6cea  jal         func_3DB3A8
label_36b1f0:
    if (ctx->pc == 0x36B1F0u) {
        ctx->pc = 0x36B1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B1ECu;
        // 0x36b1f0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B1F4u;
        goto label_36b1f4;
    }
    ctx->pc = 0x36B1ECu;
    SET_GPR_U32(ctx, 31, 0x36B1F4u);
    ctx->pc = 0x36B1F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36B1ECu;
    // 0x36b1f0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DB3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DB3A8u, 0x36B1ECu, 0x36B1F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36B1F4u;
label_36b1f4:
    // 0x36b1f4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x36b1f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36b1f8:
    // 0x36b1f8: 0x52000012  beql        $s0, $zero, . + 4 + (0x12 << 2)
label_36b1fc:
    if (ctx->pc == 0x36B1FCu) {
        ctx->pc = 0x36B1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B1F8u;
        // 0x36b1fc: 0x7bb00210  lq          $s0, 0x210($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 528)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B200u;
        goto label_36b200;
    }
    ctx->pc = 0x36B1F8u;
    {
        const bool branch_taken_0x36b1f8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x36b1f8) {
            ctx->pc = 0x36B1FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x36B1F8u;
            // 0x36b1fc: 0x7bb00210  lq          $s0, 0x210($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 528)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x36B244u;
            goto label_36b244;
        }
    }
    ctx->pc = 0x36B200u;
label_36b200:
    // 0x36b200: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x36b200u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_36b204:
    // 0x36b204: 0xc0f6344  jal         func_3D8D10
label_36b208:
    if (ctx->pc == 0x36B208u) {
        ctx->pc = 0x36B208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B204u;
        // 0x36b208: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B20Cu;
        goto label_36b20c;
    }
    ctx->pc = 0x36B204u;
    SET_GPR_U32(ctx, 31, 0x36B20Cu);
    ctx->pc = 0x36B208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36B204u;
    // 0x36b208: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D8D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D8D10u, 0x36B204u, 0x36B20Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36B20Cu;
label_36b20c:
    // 0x36b20c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x36b20cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36b210:
    // 0x36b210: 0xc0f6a98  jal         func_3DAA60
label_36b214:
    if (ctx->pc == 0x36B214u) {
        ctx->pc = 0x36B214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B210u;
        // 0x36b214: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B218u;
        goto label_36b218;
    }
    ctx->pc = 0x36B210u;
    SET_GPR_U32(ctx, 31, 0x36B218u);
    ctx->pc = 0x36B214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36B210u;
    // 0x36b214: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DAA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DAA60u, 0x36B210u, 0x36B218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36B218u;
label_36b218:
    // 0x36b218: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_36b21c:
    if (ctx->pc == 0x36B21Cu) {
        ctx->pc = 0x36B21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B218u;
        // 0x36b21c: 0x24450008  addiu       $a1, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B220u;
        goto label_36b220;
    }
    ctx->pc = 0x36B218u;
    {
        const bool branch_taken_0x36b218 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x36B21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B218u;
        // 0x36b21c: 0x24450008  addiu       $a1, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36b218) {
            ctx->pc = 0x36B240u;
            goto label_36b240;
        }
    }
    ctx->pc = 0x36B220u;
label_36b220:
    // 0x36b220: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x36b220u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_36b224:
    // 0x36b224: 0xc0dab46  jal         func_36AD18
label_36b228:
    if (ctx->pc == 0x36B228u) {
        ctx->pc = 0x36B228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B224u;
        // 0x36b228: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B22Cu;
        goto label_36b22c;
    }
    ctx->pc = 0x36B224u;
    SET_GPR_U32(ctx, 31, 0x36B22Cu);
    ctx->pc = 0x36B228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36B224u;
    // 0x36b228: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36AD18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36AD18u, 0x36B224u, 0x36B22Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36B22Cu;
label_36b22c:
    // 0x36b22c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x36b22cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_36b230:
    // 0x36b230: 0x84640168  lh          $a0, 0x168($v1)
    ctx->pc = 0x36b230u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 360)));
label_36b234:
    // 0x36b234: 0x8c65016c  lw          $a1, 0x16C($v1)
    ctx->pc = 0x36b234u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 364)));
label_36b238:
    // 0x36b238: 0xa0f809  jalr        $a1
label_36b23c:
    if (ctx->pc == 0x36B23Cu) {
        ctx->pc = 0x36B23Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B238u;
        // 0x36b23c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B240u;
        goto label_36b240;
    }
    ctx->pc = 0x36B238u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x36B240u);
        ctx->pc = 0x36B23Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B238u;
        // 0x36b23c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36B238u, 0x36B240u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36B240u;
label_36b240:
    // 0x36b240: 0x7bb00210  lq          $s0, 0x210($sp)
    ctx->pc = 0x36b240u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 528)));
label_36b244:
    // 0x36b244: 0x7bb10200  lq          $s1, 0x200($sp)
    ctx->pc = 0x36b244u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 512)));
label_36b248:
    // 0x36b248: 0x7bb201f0  lq          $s2, 0x1F0($sp)
    ctx->pc = 0x36b248u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 496)));
label_36b24c:
    // 0x36b24c: 0xdfbf01e0  ld          $ra, 0x1E0($sp)
    ctx->pc = 0x36b24cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 480)));
label_36b250:
    // 0x36b250: 0x3e00008  jr          $ra
label_36b254:
    if (ctx->pc == 0x36B254u) {
        ctx->pc = 0x36B254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B250u;
        // 0x36b254: 0x27bd0220  addiu       $sp, $sp, 0x220 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 544));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B258u;
        goto label_fallthrough_0x36b250;
    }
    ctx->pc = 0x36B250u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36B254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B250u;
        // 0x36b254: 0x27bd0220  addiu       $sp, $sp, 0x220 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 544));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36B250u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x36b250:
    ctx->pc = 0x36B258u;
}
