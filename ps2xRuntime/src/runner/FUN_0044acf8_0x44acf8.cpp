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

// Function: FUN_0044acf8
// Address: 0x44acf8 - 0x44b158
void FUN_0044acf8_0x44acf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0044acf8_0x44acf8");
#endif

    switch (ctx->pc) {
        case 0x44acf8u: goto label_44acf8;
        case 0x44acfcu: goto label_44acfc;
        case 0x44ad00u: goto label_44ad00;
        case 0x44ad04u: goto label_44ad04;
        case 0x44ad08u: goto label_44ad08;
        case 0x44ad0cu: goto label_44ad0c;
        case 0x44ad10u: goto label_44ad10;
        case 0x44ad14u: goto label_44ad14;
        case 0x44ad18u: goto label_44ad18;
        case 0x44ad1cu: goto label_44ad1c;
        case 0x44ad20u: goto label_44ad20;
        case 0x44ad24u: goto label_44ad24;
        case 0x44ad28u: goto label_44ad28;
        case 0x44ad2cu: goto label_44ad2c;
        case 0x44ad30u: goto label_44ad30;
        case 0x44ad34u: goto label_44ad34;
        case 0x44ad38u: goto label_44ad38;
        case 0x44ad3cu: goto label_44ad3c;
        case 0x44ad40u: goto label_44ad40;
        case 0x44ad44u: goto label_44ad44;
        case 0x44ad48u: goto label_44ad48;
        case 0x44ad4cu: goto label_44ad4c;
        case 0x44ad50u: goto label_44ad50;
        case 0x44ad54u: goto label_44ad54;
        case 0x44ad58u: goto label_44ad58;
        case 0x44ad5cu: goto label_44ad5c;
        case 0x44ad60u: goto label_44ad60;
        case 0x44ad64u: goto label_44ad64;
        case 0x44ad68u: goto label_44ad68;
        case 0x44ad6cu: goto label_44ad6c;
        case 0x44ad70u: goto label_44ad70;
        case 0x44ad74u: goto label_44ad74;
        case 0x44ad78u: goto label_44ad78;
        case 0x44ad7cu: goto label_44ad7c;
        case 0x44ad80u: goto label_44ad80;
        case 0x44ad84u: goto label_44ad84;
        case 0x44ad88u: goto label_44ad88;
        case 0x44ad8cu: goto label_44ad8c;
        case 0x44ad90u: goto label_44ad90;
        case 0x44ad94u: goto label_44ad94;
        case 0x44ad98u: goto label_44ad98;
        case 0x44ad9cu: goto label_44ad9c;
        case 0x44ada0u: goto label_44ada0;
        case 0x44ada4u: goto label_44ada4;
        case 0x44ada8u: goto label_44ada8;
        case 0x44adacu: goto label_44adac;
        case 0x44adb0u: goto label_44adb0;
        case 0x44adb4u: goto label_44adb4;
        case 0x44adb8u: goto label_44adb8;
        case 0x44adbcu: goto label_44adbc;
        case 0x44adc0u: goto label_44adc0;
        case 0x44adc4u: goto label_44adc4;
        case 0x44adc8u: goto label_44adc8;
        case 0x44adccu: goto label_44adcc;
        case 0x44add0u: goto label_44add0;
        case 0x44add4u: goto label_44add4;
        case 0x44add8u: goto label_44add8;
        case 0x44addcu: goto label_44addc;
        case 0x44ade0u: goto label_44ade0;
        case 0x44ade4u: goto label_44ade4;
        case 0x44ade8u: goto label_44ade8;
        case 0x44adecu: goto label_44adec;
        case 0x44adf0u: goto label_44adf0;
        case 0x44adf4u: goto label_44adf4;
        case 0x44adf8u: goto label_44adf8;
        case 0x44adfcu: goto label_44adfc;
        case 0x44ae00u: goto label_44ae00;
        case 0x44ae04u: goto label_44ae04;
        case 0x44ae08u: goto label_44ae08;
        case 0x44ae0cu: goto label_44ae0c;
        case 0x44ae10u: goto label_44ae10;
        case 0x44ae14u: goto label_44ae14;
        case 0x44ae18u: goto label_44ae18;
        case 0x44ae1cu: goto label_44ae1c;
        case 0x44ae20u: goto label_44ae20;
        case 0x44ae24u: goto label_44ae24;
        case 0x44ae28u: goto label_44ae28;
        case 0x44ae2cu: goto label_44ae2c;
        case 0x44ae30u: goto label_44ae30;
        case 0x44ae34u: goto label_44ae34;
        case 0x44ae38u: goto label_44ae38;
        case 0x44ae3cu: goto label_44ae3c;
        case 0x44ae40u: goto label_44ae40;
        case 0x44ae44u: goto label_44ae44;
        case 0x44ae48u: goto label_44ae48;
        case 0x44ae4cu: goto label_44ae4c;
        case 0x44ae50u: goto label_44ae50;
        case 0x44ae54u: goto label_44ae54;
        case 0x44ae58u: goto label_44ae58;
        case 0x44ae5cu: goto label_44ae5c;
        case 0x44ae60u: goto label_44ae60;
        case 0x44ae64u: goto label_44ae64;
        case 0x44ae68u: goto label_44ae68;
        case 0x44ae6cu: goto label_44ae6c;
        case 0x44ae70u: goto label_44ae70;
        case 0x44ae74u: goto label_44ae74;
        case 0x44ae78u: goto label_44ae78;
        case 0x44ae7cu: goto label_44ae7c;
        case 0x44ae80u: goto label_44ae80;
        case 0x44ae84u: goto label_44ae84;
        case 0x44ae88u: goto label_44ae88;
        case 0x44ae8cu: goto label_44ae8c;
        case 0x44ae90u: goto label_44ae90;
        case 0x44ae94u: goto label_44ae94;
        case 0x44ae98u: goto label_44ae98;
        case 0x44ae9cu: goto label_44ae9c;
        case 0x44aea0u: goto label_44aea0;
        case 0x44aea4u: goto label_44aea4;
        case 0x44aea8u: goto label_44aea8;
        case 0x44aeacu: goto label_44aeac;
        case 0x44aeb0u: goto label_44aeb0;
        case 0x44aeb4u: goto label_44aeb4;
        case 0x44aeb8u: goto label_44aeb8;
        case 0x44aebcu: goto label_44aebc;
        case 0x44aec0u: goto label_44aec0;
        case 0x44aec4u: goto label_44aec4;
        case 0x44aec8u: goto label_44aec8;
        case 0x44aeccu: goto label_44aecc;
        case 0x44aed0u: goto label_44aed0;
        case 0x44aed4u: goto label_44aed4;
        case 0x44aed8u: goto label_44aed8;
        case 0x44aedcu: goto label_44aedc;
        case 0x44aee0u: goto label_44aee0;
        case 0x44aee4u: goto label_44aee4;
        case 0x44aee8u: goto label_44aee8;
        case 0x44aeecu: goto label_44aeec;
        case 0x44aef0u: goto label_44aef0;
        case 0x44aef4u: goto label_44aef4;
        case 0x44aef8u: goto label_44aef8;
        case 0x44aefcu: goto label_44aefc;
        case 0x44af00u: goto label_44af00;
        case 0x44af04u: goto label_44af04;
        case 0x44af08u: goto label_44af08;
        case 0x44af0cu: goto label_44af0c;
        case 0x44af10u: goto label_44af10;
        case 0x44af14u: goto label_44af14;
        case 0x44af18u: goto label_44af18;
        case 0x44af1cu: goto label_44af1c;
        case 0x44af20u: goto label_44af20;
        case 0x44af24u: goto label_44af24;
        case 0x44af28u: goto label_44af28;
        case 0x44af2cu: goto label_44af2c;
        case 0x44af30u: goto label_44af30;
        case 0x44af34u: goto label_44af34;
        case 0x44af38u: goto label_44af38;
        case 0x44af3cu: goto label_44af3c;
        case 0x44af40u: goto label_44af40;
        case 0x44af44u: goto label_44af44;
        case 0x44af48u: goto label_44af48;
        case 0x44af4cu: goto label_44af4c;
        case 0x44af50u: goto label_44af50;
        case 0x44af54u: goto label_44af54;
        case 0x44af58u: goto label_44af58;
        case 0x44af5cu: goto label_44af5c;
        case 0x44af60u: goto label_44af60;
        case 0x44af64u: goto label_44af64;
        case 0x44af68u: goto label_44af68;
        case 0x44af6cu: goto label_44af6c;
        case 0x44af70u: goto label_44af70;
        case 0x44af74u: goto label_44af74;
        case 0x44af78u: goto label_44af78;
        case 0x44af7cu: goto label_44af7c;
        case 0x44af80u: goto label_44af80;
        case 0x44af84u: goto label_44af84;
        case 0x44af88u: goto label_44af88;
        case 0x44af8cu: goto label_44af8c;
        case 0x44af90u: goto label_44af90;
        case 0x44af94u: goto label_44af94;
        case 0x44af98u: goto label_44af98;
        case 0x44af9cu: goto label_44af9c;
        case 0x44afa0u: goto label_44afa0;
        case 0x44afa4u: goto label_44afa4;
        case 0x44afa8u: goto label_44afa8;
        case 0x44afacu: goto label_44afac;
        case 0x44afb0u: goto label_44afb0;
        case 0x44afb4u: goto label_44afb4;
        case 0x44afb8u: goto label_44afb8;
        case 0x44afbcu: goto label_44afbc;
        case 0x44afc0u: goto label_44afc0;
        case 0x44afc4u: goto label_44afc4;
        case 0x44afc8u: goto label_44afc8;
        case 0x44afccu: goto label_44afcc;
        case 0x44afd0u: goto label_44afd0;
        case 0x44afd4u: goto label_44afd4;
        case 0x44afd8u: goto label_44afd8;
        case 0x44afdcu: goto label_44afdc;
        case 0x44afe0u: goto label_44afe0;
        case 0x44afe4u: goto label_44afe4;
        case 0x44afe8u: goto label_44afe8;
        case 0x44afecu: goto label_44afec;
        case 0x44aff0u: goto label_44aff0;
        case 0x44aff4u: goto label_44aff4;
        case 0x44aff8u: goto label_44aff8;
        case 0x44affcu: goto label_44affc;
        case 0x44b000u: goto label_44b000;
        case 0x44b004u: goto label_44b004;
        case 0x44b008u: goto label_44b008;
        case 0x44b00cu: goto label_44b00c;
        case 0x44b010u: goto label_44b010;
        case 0x44b014u: goto label_44b014;
        case 0x44b018u: goto label_44b018;
        case 0x44b01cu: goto label_44b01c;
        case 0x44b020u: goto label_44b020;
        case 0x44b024u: goto label_44b024;
        case 0x44b028u: goto label_44b028;
        case 0x44b02cu: goto label_44b02c;
        case 0x44b030u: goto label_44b030;
        case 0x44b034u: goto label_44b034;
        case 0x44b038u: goto label_44b038;
        case 0x44b03cu: goto label_44b03c;
        case 0x44b040u: goto label_44b040;
        case 0x44b044u: goto label_44b044;
        case 0x44b048u: goto label_44b048;
        case 0x44b04cu: goto label_44b04c;
        case 0x44b050u: goto label_44b050;
        case 0x44b054u: goto label_44b054;
        case 0x44b058u: goto label_44b058;
        case 0x44b05cu: goto label_44b05c;
        case 0x44b060u: goto label_44b060;
        case 0x44b064u: goto label_44b064;
        case 0x44b068u: goto label_44b068;
        case 0x44b06cu: goto label_44b06c;
        case 0x44b070u: goto label_44b070;
        case 0x44b074u: goto label_44b074;
        case 0x44b078u: goto label_44b078;
        case 0x44b07cu: goto label_44b07c;
        case 0x44b080u: goto label_44b080;
        case 0x44b084u: goto label_44b084;
        case 0x44b088u: goto label_44b088;
        case 0x44b08cu: goto label_44b08c;
        case 0x44b090u: goto label_44b090;
        case 0x44b094u: goto label_44b094;
        case 0x44b098u: goto label_44b098;
        case 0x44b09cu: goto label_44b09c;
        case 0x44b0a0u: goto label_44b0a0;
        case 0x44b0a4u: goto label_44b0a4;
        case 0x44b0a8u: goto label_44b0a8;
        case 0x44b0acu: goto label_44b0ac;
        case 0x44b0b0u: goto label_44b0b0;
        case 0x44b0b4u: goto label_44b0b4;
        case 0x44b0b8u: goto label_44b0b8;
        case 0x44b0bcu: goto label_44b0bc;
        case 0x44b0c0u: goto label_44b0c0;
        case 0x44b0c4u: goto label_44b0c4;
        case 0x44b0c8u: goto label_44b0c8;
        case 0x44b0ccu: goto label_44b0cc;
        case 0x44b0d0u: goto label_44b0d0;
        case 0x44b0d4u: goto label_44b0d4;
        case 0x44b0d8u: goto label_44b0d8;
        case 0x44b0dcu: goto label_44b0dc;
        case 0x44b0e0u: goto label_44b0e0;
        case 0x44b0e4u: goto label_44b0e4;
        case 0x44b0e8u: goto label_44b0e8;
        case 0x44b0ecu: goto label_44b0ec;
        case 0x44b0f0u: goto label_44b0f0;
        case 0x44b0f4u: goto label_44b0f4;
        case 0x44b0f8u: goto label_44b0f8;
        case 0x44b0fcu: goto label_44b0fc;
        case 0x44b100u: goto label_44b100;
        case 0x44b104u: goto label_44b104;
        case 0x44b108u: goto label_44b108;
        case 0x44b10cu: goto label_44b10c;
        case 0x44b110u: goto label_44b110;
        case 0x44b114u: goto label_44b114;
        case 0x44b118u: goto label_44b118;
        case 0x44b11cu: goto label_44b11c;
        case 0x44b120u: goto label_44b120;
        case 0x44b124u: goto label_44b124;
        case 0x44b128u: goto label_44b128;
        case 0x44b12cu: goto label_44b12c;
        case 0x44b130u: goto label_44b130;
        case 0x44b134u: goto label_44b134;
        case 0x44b138u: goto label_44b138;
        case 0x44b13cu: goto label_44b13c;
        case 0x44b140u: goto label_44b140;
        case 0x44b144u: goto label_44b144;
        case 0x44b148u: goto label_44b148;
        case 0x44b14cu: goto label_44b14c;
        case 0x44b150u: goto label_44b150;
        case 0x44b154u: goto label_44b154;
        default: break;
    }

    ctx->pc = 0x44acf8u;

label_44acf8:
    // 0x44acf8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x44acf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_44acfc:
    // 0x44acfc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x44acfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_44ad00:
    // 0x44ad00: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x44ad00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_44ad04:
    // 0x44ad04: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44ad04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_44ad08:
    // 0x44ad08: 0xc0df54c  jal         func_37D530
label_44ad0c:
    if (ctx->pc == 0x44AD0Cu) {
        ctx->pc = 0x44AD10u;
        goto label_44ad10;
    }
    ctx->pc = 0x44AD08u;
    SET_GPR_U32(ctx, 31, 0x44AD10u);
    ctx->pc = 0x37D530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37D530u, 0x44AD08u, 0x44AD10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44AD10u;
label_44ad10:
    // 0x44ad10: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x44ad10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_44ad14:
    // 0x44ad14: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x44ad14u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_44ad18:
    // 0x44ad18: 0x8c65001c  lw          $a1, 0x1C($v1)
    ctx->pc = 0x44ad18u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_44ad1c:
    // 0x44ad1c: 0xa0f809  jalr        $a1
label_44ad20:
    if (ctx->pc == 0x44AD20u) {
        ctx->pc = 0x44AD20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AD1Cu;
        // 0x44ad20: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44AD24u;
        goto label_44ad24;
    }
    ctx->pc = 0x44AD1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x44AD24u);
        ctx->pc = 0x44AD20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AD1Cu;
        // 0x44ad20: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44AD1Cu, 0x44AD24u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44AD24u;
label_44ad24:
    // 0x44ad24: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x44ad24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44ad28:
    // 0x44ad28: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44ad28u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44ad2c:
    // 0x44ad2c: 0x8ca51e8c  lw          $a1, 0x1E8C($a1)
    ctx->pc = 0x44ad2cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7820)));
label_44ad30:
    // 0x44ad30: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x44ad30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_44ad34:
    // 0x44ad34: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x44ad34u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_44ad38:
    // 0x44ad38: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x44ad38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_44ad3c:
    // 0x44ad3c: 0x40f809  jalr        $v0
label_44ad40:
    if (ctx->pc == 0x44AD40u) {
        ctx->pc = 0x44AD40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AD3Cu;
        // 0x44ad40: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44AD44u;
        goto label_44ad44;
    }
    ctx->pc = 0x44AD3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x44AD44u);
        ctx->pc = 0x44AD40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AD3Cu;
        // 0x44ad40: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44AD3Cu, 0x44AD44u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44AD44u;
label_44ad44:
    // 0x44ad44: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x44ad44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44ad48:
    // 0x44ad48: 0xc0e087e  jal         func_3821F8
label_44ad4c:
    if (ctx->pc == 0x44AD4Cu) {
        ctx->pc = 0x44AD4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AD48u;
        // 0x44ad4c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44AD50u;
        goto label_44ad50;
    }
    ctx->pc = 0x44AD48u;
    SET_GPR_U32(ctx, 31, 0x44AD50u);
    ctx->pc = 0x44AD4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44AD48u;
    // 0x44ad4c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3821F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3821F8u, 0x44AD48u, 0x44AD50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44AD50u;
label_44ad50:
    // 0x44ad50: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x44ad50u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44ad54:
    // 0x44ad54: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44ad54u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44ad58:
    // 0x44ad58: 0x8ca51ccc  lw          $a1, 0x1CCC($a1)
    ctx->pc = 0x44ad58u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7372)));
label_44ad5c:
    // 0x44ad5c: 0xc0e07fa  jal         func_381FE8
label_44ad60:
    if (ctx->pc == 0x44AD60u) {
        ctx->pc = 0x44AD60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AD5Cu;
        // 0x44ad60: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44AD64u;
        goto label_44ad64;
    }
    ctx->pc = 0x44AD5Cu;
    SET_GPR_U32(ctx, 31, 0x44AD64u);
    ctx->pc = 0x44AD60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44AD5Cu;
    // 0x44ad60: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381FE8u, 0x44AD5Cu, 0x44AD64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44AD64u;
label_44ad64:
    // 0x44ad64: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44ad64u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44ad68:
    // 0x44ad68: 0x8ca51cd4  lw          $a1, 0x1CD4($a1)
    ctx->pc = 0x44ad68u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7380)));
label_44ad6c:
    // 0x44ad6c: 0xc0e07fa  jal         func_381FE8
label_44ad70:
    if (ctx->pc == 0x44AD70u) {
        ctx->pc = 0x44AD70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AD6Cu;
        // 0x44ad70: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44AD74u;
        goto label_44ad74;
    }
    ctx->pc = 0x44AD6Cu;
    SET_GPR_U32(ctx, 31, 0x44AD74u);
    ctx->pc = 0x44AD70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44AD6Cu;
    // 0x44ad70: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381FE8u, 0x44AD6Cu, 0x44AD74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44AD74u;
label_44ad74:
    // 0x44ad74: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44ad74u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44ad78:
    // 0x44ad78: 0x8ca51cd8  lw          $a1, 0x1CD8($a1)
    ctx->pc = 0x44ad78u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7384)));
label_44ad7c:
    // 0x44ad7c: 0xc0e07fa  jal         func_381FE8
label_44ad80:
    if (ctx->pc == 0x44AD80u) {
        ctx->pc = 0x44AD80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AD7Cu;
        // 0x44ad80: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44AD84u;
        goto label_44ad84;
    }
    ctx->pc = 0x44AD7Cu;
    SET_GPR_U32(ctx, 31, 0x44AD84u);
    ctx->pc = 0x44AD80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44AD7Cu;
    // 0x44ad80: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381FE8u, 0x44AD7Cu, 0x44AD84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44AD84u;
label_44ad84:
    // 0x44ad84: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44ad84u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44ad88:
    // 0x44ad88: 0x8ca51cdc  lw          $a1, 0x1CDC($a1)
    ctx->pc = 0x44ad88u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7388)));
label_44ad8c:
    // 0x44ad8c: 0xc0e07fa  jal         func_381FE8
label_44ad90:
    if (ctx->pc == 0x44AD90u) {
        ctx->pc = 0x44AD90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AD8Cu;
        // 0x44ad90: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44AD94u;
        goto label_44ad94;
    }
    ctx->pc = 0x44AD8Cu;
    SET_GPR_U32(ctx, 31, 0x44AD94u);
    ctx->pc = 0x44AD90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44AD8Cu;
    // 0x44ad90: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381FE8u, 0x44AD8Cu, 0x44AD94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44AD94u;
label_44ad94:
    // 0x44ad94: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x44ad94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_44ad98:
    // 0x44ad98: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44ad98u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44ad9c:
    // 0x44ad9c: 0x8ca51e8c  lw          $a1, 0x1E8C($a1)
    ctx->pc = 0x44ad9cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7820)));
label_44ada0:
    // 0x44ada0: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x44ada0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_44ada4:
    // 0x44ada4: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x44ada4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_44ada8:
    // 0x44ada8: 0x40f809  jalr        $v0
label_44adac:
    if (ctx->pc == 0x44ADACu) {
        ctx->pc = 0x44ADACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44ADA8u;
        // 0x44adac: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44ADB0u;
        goto label_44adb0;
    }
    ctx->pc = 0x44ADA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x44ADB0u);
        ctx->pc = 0x44ADACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44ADA8u;
        // 0x44adac: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44ADA8u, 0x44ADB0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44ADB0u;
label_44adb0:
    // 0x44adb0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x44adb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44adb4:
    // 0x44adb4: 0xc0e087e  jal         func_3821F8
label_44adb8:
    if (ctx->pc == 0x44ADB8u) {
        ctx->pc = 0x44ADB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44ADB4u;
        // 0x44adb8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44ADBCu;
        goto label_44adbc;
    }
    ctx->pc = 0x44ADB4u;
    SET_GPR_U32(ctx, 31, 0x44ADBCu);
    ctx->pc = 0x44ADB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44ADB4u;
    // 0x44adb8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3821F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3821F8u, 0x44ADB4u, 0x44ADBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44ADBCu;
label_44adbc:
    // 0x44adbc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x44adbcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44adc0:
    // 0x44adc0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44adc0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44adc4:
    // 0x44adc4: 0x8ca51ce8  lw          $a1, 0x1CE8($a1)
    ctx->pc = 0x44adc4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7400)));
label_44adc8:
    // 0x44adc8: 0xc0e07fa  jal         func_381FE8
label_44adcc:
    if (ctx->pc == 0x44ADCCu) {
        ctx->pc = 0x44ADCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44ADC8u;
        // 0x44adcc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44ADD0u;
        goto label_44add0;
    }
    ctx->pc = 0x44ADC8u;
    SET_GPR_U32(ctx, 31, 0x44ADD0u);
    ctx->pc = 0x44ADCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44ADC8u;
    // 0x44adcc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381FE8u, 0x44ADC8u, 0x44ADD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44ADD0u;
label_44add0:
    // 0x44add0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44add0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44add4:
    // 0x44add4: 0x8ca51ce4  lw          $a1, 0x1CE4($a1)
    ctx->pc = 0x44add4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7396)));
label_44add8:
    // 0x44add8: 0xc0e07fa  jal         func_381FE8
label_44addc:
    if (ctx->pc == 0x44ADDCu) {
        ctx->pc = 0x44ADDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44ADD8u;
        // 0x44addc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44ADE0u;
        goto label_44ade0;
    }
    ctx->pc = 0x44ADD8u;
    SET_GPR_U32(ctx, 31, 0x44ADE0u);
    ctx->pc = 0x44ADDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44ADD8u;
    // 0x44addc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381FE8u, 0x44ADD8u, 0x44ADE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44ADE0u;
label_44ade0:
    // 0x44ade0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44ade0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44ade4:
    // 0x44ade4: 0x8ca51ce0  lw          $a1, 0x1CE0($a1)
    ctx->pc = 0x44ade4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7392)));
label_44ade8:
    // 0x44ade8: 0xc0e07fa  jal         func_381FE8
label_44adec:
    if (ctx->pc == 0x44ADECu) {
        ctx->pc = 0x44ADECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44ADE8u;
        // 0x44adec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44ADF0u;
        goto label_44adf0;
    }
    ctx->pc = 0x44ADE8u;
    SET_GPR_U32(ctx, 31, 0x44ADF0u);
    ctx->pc = 0x44ADECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44ADE8u;
    // 0x44adec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381FE8u, 0x44ADE8u, 0x44ADF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44ADF0u;
label_44adf0:
    // 0x44adf0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44adf0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44adf4:
    // 0x44adf4: 0x8ca51cec  lw          $a1, 0x1CEC($a1)
    ctx->pc = 0x44adf4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7404)));
label_44adf8:
    // 0x44adf8: 0xc0e07fa  jal         func_381FE8
label_44adfc:
    if (ctx->pc == 0x44ADFCu) {
        ctx->pc = 0x44ADFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44ADF8u;
        // 0x44adfc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44AE00u;
        goto label_44ae00;
    }
    ctx->pc = 0x44ADF8u;
    SET_GPR_U32(ctx, 31, 0x44AE00u);
    ctx->pc = 0x44ADFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44ADF8u;
    // 0x44adfc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381FE8u, 0x44ADF8u, 0x44AE00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44AE00u;
label_44ae00:
    // 0x44ae00: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44ae00u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44ae04:
    // 0x44ae04: 0x8ca51cf0  lw          $a1, 0x1CF0($a1)
    ctx->pc = 0x44ae04u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7408)));
label_44ae08:
    // 0x44ae08: 0xc0e07fa  jal         func_381FE8
label_44ae0c:
    if (ctx->pc == 0x44AE0Cu) {
        ctx->pc = 0x44AE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AE08u;
        // 0x44ae0c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44AE10u;
        goto label_44ae10;
    }
    ctx->pc = 0x44AE08u;
    SET_GPR_U32(ctx, 31, 0x44AE10u);
    ctx->pc = 0x44AE0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44AE08u;
    // 0x44ae0c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381FE8u, 0x44AE08u, 0x44AE10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44AE10u;
label_44ae10:
    // 0x44ae10: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x44ae10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_44ae14:
    // 0x44ae14: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44ae14u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44ae18:
    // 0x44ae18: 0x8ca51e8c  lw          $a1, 0x1E8C($a1)
    ctx->pc = 0x44ae18u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7820)));
label_44ae1c:
    // 0x44ae1c: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x44ae1cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_44ae20:
    // 0x44ae20: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x44ae20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_44ae24:
    // 0x44ae24: 0x40f809  jalr        $v0
label_44ae28:
    if (ctx->pc == 0x44AE28u) {
        ctx->pc = 0x44AE28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AE24u;
        // 0x44ae28: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44AE2Cu;
        goto label_44ae2c;
    }
    ctx->pc = 0x44AE24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x44AE2Cu);
        ctx->pc = 0x44AE28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AE24u;
        // 0x44ae28: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44AE24u, 0x44AE2Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44AE2Cu;
label_44ae2c:
    // 0x44ae2c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x44ae2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44ae30:
    // 0x44ae30: 0xc0e087e  jal         func_3821F8
label_44ae34:
    if (ctx->pc == 0x44AE34u) {
        ctx->pc = 0x44AE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AE30u;
        // 0x44ae34: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44AE38u;
        goto label_44ae38;
    }
    ctx->pc = 0x44AE30u;
    SET_GPR_U32(ctx, 31, 0x44AE38u);
    ctx->pc = 0x44AE34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44AE30u;
    // 0x44ae34: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3821F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3821F8u, 0x44AE30u, 0x44AE38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44AE38u;
label_44ae38:
    // 0x44ae38: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x44ae38u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44ae3c:
    // 0x44ae3c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44ae3cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44ae40:
    // 0x44ae40: 0x8ca51d00  lw          $a1, 0x1D00($a1)
    ctx->pc = 0x44ae40u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7424)));
label_44ae44:
    // 0x44ae44: 0xc0e07fa  jal         func_381FE8
label_44ae48:
    if (ctx->pc == 0x44AE48u) {
        ctx->pc = 0x44AE48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AE44u;
        // 0x44ae48: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44AE4Cu;
        goto label_44ae4c;
    }
    ctx->pc = 0x44AE44u;
    SET_GPR_U32(ctx, 31, 0x44AE4Cu);
    ctx->pc = 0x44AE48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44AE44u;
    // 0x44ae48: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381FE8u, 0x44AE44u, 0x44AE4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44AE4Cu;
label_44ae4c:
    // 0x44ae4c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44ae4cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44ae50:
    // 0x44ae50: 0x8ca51d04  lw          $a1, 0x1D04($a1)
    ctx->pc = 0x44ae50u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7428)));
label_44ae54:
    // 0x44ae54: 0xc0e07fa  jal         func_381FE8
label_44ae58:
    if (ctx->pc == 0x44AE58u) {
        ctx->pc = 0x44AE58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AE54u;
        // 0x44ae58: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44AE5Cu;
        goto label_44ae5c;
    }
    ctx->pc = 0x44AE54u;
    SET_GPR_U32(ctx, 31, 0x44AE5Cu);
    ctx->pc = 0x44AE58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44AE54u;
    // 0x44ae58: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381FE8u, 0x44AE54u, 0x44AE5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44AE5Cu;
label_44ae5c:
    // 0x44ae5c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x44ae5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_44ae60:
    // 0x44ae60: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44ae60u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44ae64:
    // 0x44ae64: 0x8ca51e8c  lw          $a1, 0x1E8C($a1)
    ctx->pc = 0x44ae64u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7820)));
label_44ae68:
    // 0x44ae68: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x44ae68u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_44ae6c:
    // 0x44ae6c: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x44ae6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_44ae70:
    // 0x44ae70: 0x40f809  jalr        $v0
label_44ae74:
    if (ctx->pc == 0x44AE74u) {
        ctx->pc = 0x44AE74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AE70u;
        // 0x44ae74: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44AE78u;
        goto label_44ae78;
    }
    ctx->pc = 0x44AE70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x44AE78u);
        ctx->pc = 0x44AE74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AE70u;
        // 0x44ae74: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44AE70u, 0x44AE78u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44AE78u;
label_44ae78:
    // 0x44ae78: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x44ae78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44ae7c:
    // 0x44ae7c: 0xc0e087e  jal         func_3821F8
label_44ae80:
    if (ctx->pc == 0x44AE80u) {
        ctx->pc = 0x44AE80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AE7Cu;
        // 0x44ae80: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44AE84u;
        goto label_44ae84;
    }
    ctx->pc = 0x44AE7Cu;
    SET_GPR_U32(ctx, 31, 0x44AE84u);
    ctx->pc = 0x44AE80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44AE7Cu;
    // 0x44ae80: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3821F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3821F8u, 0x44AE7Cu, 0x44AE84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44AE84u;
label_44ae84:
    // 0x44ae84: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x44ae84u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44ae88:
    // 0x44ae88: 0x8f851084  lw          $a1, 0x1084($gp)
    ctx->pc = 0x44ae88u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4228)));
label_44ae8c:
    // 0x44ae8c: 0xc0e07fa  jal         func_381FE8
label_44ae90:
    if (ctx->pc == 0x44AE90u) {
        ctx->pc = 0x44AE90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AE8Cu;
        // 0x44ae90: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44AE94u;
        goto label_44ae94;
    }
    ctx->pc = 0x44AE8Cu;
    SET_GPR_U32(ctx, 31, 0x44AE94u);
    ctx->pc = 0x44AE90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44AE8Cu;
    // 0x44ae90: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381FE8u, 0x44AE8Cu, 0x44AE94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44AE94u;
label_44ae94:
    // 0x44ae94: 0x8f851074  lw          $a1, 0x1074($gp)
    ctx->pc = 0x44ae94u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4212)));
label_44ae98:
    // 0x44ae98: 0xc0e07fa  jal         func_381FE8
label_44ae9c:
    if (ctx->pc == 0x44AE9Cu) {
        ctx->pc = 0x44AE9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AE98u;
        // 0x44ae9c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44AEA0u;
        goto label_44aea0;
    }
    ctx->pc = 0x44AE98u;
    SET_GPR_U32(ctx, 31, 0x44AEA0u);
    ctx->pc = 0x44AE9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44AE98u;
    // 0x44ae9c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381FE8u, 0x44AE98u, 0x44AEA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44AEA0u;
label_44aea0:
    // 0x44aea0: 0x8f85107c  lw          $a1, 0x107C($gp)
    ctx->pc = 0x44aea0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4220)));
label_44aea4:
    // 0x44aea4: 0xc0e07fa  jal         func_381FE8
label_44aea8:
    if (ctx->pc == 0x44AEA8u) {
        ctx->pc = 0x44AEA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AEA4u;
        // 0x44aea8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44AEACu;
        goto label_44aeac;
    }
    ctx->pc = 0x44AEA4u;
    SET_GPR_U32(ctx, 31, 0x44AEACu);
    ctx->pc = 0x44AEA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44AEA4u;
    // 0x44aea8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381FE8u, 0x44AEA4u, 0x44AEACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44AEACu;
label_44aeac:
    // 0x44aeac: 0x8f85108c  lw          $a1, 0x108C($gp)
    ctx->pc = 0x44aeacu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4236)));
label_44aeb0:
    // 0x44aeb0: 0xc0e07fa  jal         func_381FE8
label_44aeb4:
    if (ctx->pc == 0x44AEB4u) {
        ctx->pc = 0x44AEB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AEB0u;
        // 0x44aeb4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44AEB8u;
        goto label_44aeb8;
    }
    ctx->pc = 0x44AEB0u;
    SET_GPR_U32(ctx, 31, 0x44AEB8u);
    ctx->pc = 0x44AEB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44AEB0u;
    // 0x44aeb4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381FE8u, 0x44AEB0u, 0x44AEB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44AEB8u;
label_44aeb8:
    // 0x44aeb8: 0x8f851094  lw          $a1, 0x1094($gp)
    ctx->pc = 0x44aeb8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4244)));
label_44aebc:
    // 0x44aebc: 0xc0e07fa  jal         func_381FE8
label_44aec0:
    if (ctx->pc == 0x44AEC0u) {
        ctx->pc = 0x44AEC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AEBCu;
        // 0x44aec0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44AEC4u;
        goto label_44aec4;
    }
    ctx->pc = 0x44AEBCu;
    SET_GPR_U32(ctx, 31, 0x44AEC4u);
    ctx->pc = 0x44AEC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44AEBCu;
    // 0x44aec0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381FE8u, 0x44AEBCu, 0x44AEC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44AEC4u;
label_44aec4:
    // 0x44aec4: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x44aec4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_44aec8:
    // 0x44aec8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44aec8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44aecc:
    // 0x44aecc: 0x8ca51ea0  lw          $a1, 0x1EA0($a1)
    ctx->pc = 0x44aeccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7840)));
label_44aed0:
    // 0x44aed0: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x44aed0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_44aed4:
    // 0x44aed4: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x44aed4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_44aed8:
    // 0x44aed8: 0x40f809  jalr        $v0
label_44aedc:
    if (ctx->pc == 0x44AEDCu) {
        ctx->pc = 0x44AEDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AED8u;
        // 0x44aedc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44AEE0u;
        goto label_44aee0;
    }
    ctx->pc = 0x44AED8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x44AEE0u);
        ctx->pc = 0x44AEDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AED8u;
        // 0x44aedc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44AED8u, 0x44AEE0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44AEE0u;
label_44aee0:
    // 0x44aee0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x44aee0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44aee4:
    // 0x44aee4: 0xc0e087e  jal         func_3821F8
label_44aee8:
    if (ctx->pc == 0x44AEE8u) {
        ctx->pc = 0x44AEE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AEE4u;
        // 0x44aee8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44AEECu;
        goto label_44aeec;
    }
    ctx->pc = 0x44AEE4u;
    SET_GPR_U32(ctx, 31, 0x44AEECu);
    ctx->pc = 0x44AEE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44AEE4u;
    // 0x44aee8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3821F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3821F8u, 0x44AEE4u, 0x44AEECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44AEECu;
label_44aeec:
    // 0x44aeec: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x44aeecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44aef0:
    // 0x44aef0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44aef0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44aef4:
    // 0x44aef4: 0x8ca51d08  lw          $a1, 0x1D08($a1)
    ctx->pc = 0x44aef4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7432)));
label_44aef8:
    // 0x44aef8: 0xc0e07fa  jal         func_381FE8
label_44aefc:
    if (ctx->pc == 0x44AEFCu) {
        ctx->pc = 0x44AEFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AEF8u;
        // 0x44aefc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44AF00u;
        goto label_44af00;
    }
    ctx->pc = 0x44AEF8u;
    SET_GPR_U32(ctx, 31, 0x44AF00u);
    ctx->pc = 0x44AEFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44AEF8u;
    // 0x44aefc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381FE8u, 0x44AEF8u, 0x44AF00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44AF00u;
label_44af00:
    // 0x44af00: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44af00u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44af04:
    // 0x44af04: 0x8ca51d0c  lw          $a1, 0x1D0C($a1)
    ctx->pc = 0x44af04u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7436)));
label_44af08:
    // 0x44af08: 0xc0e07fa  jal         func_381FE8
label_44af0c:
    if (ctx->pc == 0x44AF0Cu) {
        ctx->pc = 0x44AF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AF08u;
        // 0x44af0c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44AF10u;
        goto label_44af10;
    }
    ctx->pc = 0x44AF08u;
    SET_GPR_U32(ctx, 31, 0x44AF10u);
    ctx->pc = 0x44AF0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44AF08u;
    // 0x44af0c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381FE8u, 0x44AF08u, 0x44AF10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44AF10u;
label_44af10:
    // 0x44af10: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44af10u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44af14:
    // 0x44af14: 0x8ca51d10  lw          $a1, 0x1D10($a1)
    ctx->pc = 0x44af14u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7440)));
label_44af18:
    // 0x44af18: 0xc0e07fa  jal         func_381FE8
label_44af1c:
    if (ctx->pc == 0x44AF1Cu) {
        ctx->pc = 0x44AF1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AF18u;
        // 0x44af1c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44AF20u;
        goto label_44af20;
    }
    ctx->pc = 0x44AF18u;
    SET_GPR_U32(ctx, 31, 0x44AF20u);
    ctx->pc = 0x44AF1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44AF18u;
    // 0x44af1c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381FE8u, 0x44AF18u, 0x44AF20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44AF20u;
label_44af20:
    // 0x44af20: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44af20u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44af24:
    // 0x44af24: 0x8ca51d14  lw          $a1, 0x1D14($a1)
    ctx->pc = 0x44af24u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7444)));
label_44af28:
    // 0x44af28: 0xc0e07fa  jal         func_381FE8
label_44af2c:
    if (ctx->pc == 0x44AF2Cu) {
        ctx->pc = 0x44AF2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AF28u;
        // 0x44af2c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44AF30u;
        goto label_44af30;
    }
    ctx->pc = 0x44AF28u;
    SET_GPR_U32(ctx, 31, 0x44AF30u);
    ctx->pc = 0x44AF2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44AF28u;
    // 0x44af2c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381FE8u, 0x44AF28u, 0x44AF30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44AF30u;
label_44af30:
    // 0x44af30: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44af30u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44af34:
    // 0x44af34: 0x8ca51d18  lw          $a1, 0x1D18($a1)
    ctx->pc = 0x44af34u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7448)));
label_44af38:
    // 0x44af38: 0xc0e07fa  jal         func_381FE8
label_44af3c:
    if (ctx->pc == 0x44AF3Cu) {
        ctx->pc = 0x44AF3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AF38u;
        // 0x44af3c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44AF40u;
        goto label_44af40;
    }
    ctx->pc = 0x44AF38u;
    SET_GPR_U32(ctx, 31, 0x44AF40u);
    ctx->pc = 0x44AF3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44AF38u;
    // 0x44af3c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381FE8u, 0x44AF38u, 0x44AF40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44AF40u;
label_44af40:
    // 0x44af40: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x44af40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_44af44:
    // 0x44af44: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44af44u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44af48:
    // 0x44af48: 0x8ca51ea0  lw          $a1, 0x1EA0($a1)
    ctx->pc = 0x44af48u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7840)));
label_44af4c:
    // 0x44af4c: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x44af4cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_44af50:
    // 0x44af50: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x44af50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_44af54:
    // 0x44af54: 0x40f809  jalr        $v0
label_44af58:
    if (ctx->pc == 0x44AF58u) {
        ctx->pc = 0x44AF58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AF54u;
        // 0x44af58: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44AF5Cu;
        goto label_44af5c;
    }
    ctx->pc = 0x44AF54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x44AF5Cu);
        ctx->pc = 0x44AF58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AF54u;
        // 0x44af58: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44AF54u, 0x44AF5Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44AF5Cu;
label_44af5c:
    // 0x44af5c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x44af5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44af60:
    // 0x44af60: 0xc0e087e  jal         func_3821F8
label_44af64:
    if (ctx->pc == 0x44AF64u) {
        ctx->pc = 0x44AF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AF60u;
        // 0x44af64: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44AF68u;
        goto label_44af68;
    }
    ctx->pc = 0x44AF60u;
    SET_GPR_U32(ctx, 31, 0x44AF68u);
    ctx->pc = 0x44AF64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44AF60u;
    // 0x44af64: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3821F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3821F8u, 0x44AF60u, 0x44AF68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44AF68u;
label_44af68:
    // 0x44af68: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x44af68u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44af6c:
    // 0x44af6c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44af6cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44af70:
    // 0x44af70: 0x8ca51d1c  lw          $a1, 0x1D1C($a1)
    ctx->pc = 0x44af70u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7452)));
label_44af74:
    // 0x44af74: 0xc0e07fa  jal         func_381FE8
label_44af78:
    if (ctx->pc == 0x44AF78u) {
        ctx->pc = 0x44AF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AF74u;
        // 0x44af78: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44AF7Cu;
        goto label_44af7c;
    }
    ctx->pc = 0x44AF74u;
    SET_GPR_U32(ctx, 31, 0x44AF7Cu);
    ctx->pc = 0x44AF78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44AF74u;
    // 0x44af78: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381FE8u, 0x44AF74u, 0x44AF7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44AF7Cu;
label_44af7c:
    // 0x44af7c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44af7cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44af80:
    // 0x44af80: 0x8ca51d20  lw          $a1, 0x1D20($a1)
    ctx->pc = 0x44af80u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7456)));
label_44af84:
    // 0x44af84: 0xc0e07fa  jal         func_381FE8
label_44af88:
    if (ctx->pc == 0x44AF88u) {
        ctx->pc = 0x44AF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AF84u;
        // 0x44af88: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44AF8Cu;
        goto label_44af8c;
    }
    ctx->pc = 0x44AF84u;
    SET_GPR_U32(ctx, 31, 0x44AF8Cu);
    ctx->pc = 0x44AF88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44AF84u;
    // 0x44af88: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381FE8u, 0x44AF84u, 0x44AF8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44AF8Cu;
label_44af8c:
    // 0x44af8c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44af8cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44af90:
    // 0x44af90: 0x8ca51d24  lw          $a1, 0x1D24($a1)
    ctx->pc = 0x44af90u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7460)));
label_44af94:
    // 0x44af94: 0xc0e07fa  jal         func_381FE8
label_44af98:
    if (ctx->pc == 0x44AF98u) {
        ctx->pc = 0x44AF98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AF94u;
        // 0x44af98: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44AF9Cu;
        goto label_44af9c;
    }
    ctx->pc = 0x44AF94u;
    SET_GPR_U32(ctx, 31, 0x44AF9Cu);
    ctx->pc = 0x44AF98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44AF94u;
    // 0x44af98: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381FE8u, 0x44AF94u, 0x44AF9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44AF9Cu;
label_44af9c:
    // 0x44af9c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x44af9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_44afa0:
    // 0x44afa0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44afa0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44afa4:
    // 0x44afa4: 0x8ca51e8c  lw          $a1, 0x1E8C($a1)
    ctx->pc = 0x44afa4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7820)));
label_44afa8:
    // 0x44afa8: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x44afa8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_44afac:
    // 0x44afac: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x44afacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_44afb0:
    // 0x44afb0: 0x40f809  jalr        $v0
label_44afb4:
    if (ctx->pc == 0x44AFB4u) {
        ctx->pc = 0x44AFB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AFB0u;
        // 0x44afb4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44AFB8u;
        goto label_44afb8;
    }
    ctx->pc = 0x44AFB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x44AFB8u);
        ctx->pc = 0x44AFB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AFB0u;
        // 0x44afb4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44AFB0u, 0x44AFB8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44AFB8u;
label_44afb8:
    // 0x44afb8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x44afb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44afbc:
    // 0x44afbc: 0xc0e087e  jal         func_3821F8
label_44afc0:
    if (ctx->pc == 0x44AFC0u) {
        ctx->pc = 0x44AFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AFBCu;
        // 0x44afc0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44AFC4u;
        goto label_44afc4;
    }
    ctx->pc = 0x44AFBCu;
    SET_GPR_U32(ctx, 31, 0x44AFC4u);
    ctx->pc = 0x44AFC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44AFBCu;
    // 0x44afc0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3821F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3821F8u, 0x44AFBCu, 0x44AFC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44AFC4u;
label_44afc4:
    // 0x44afc4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x44afc4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44afc8:
    // 0x44afc8: 0x8f851084  lw          $a1, 0x1084($gp)
    ctx->pc = 0x44afc8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4228)));
label_44afcc:
    // 0x44afcc: 0xc0e07fa  jal         func_381FE8
label_44afd0:
    if (ctx->pc == 0x44AFD0u) {
        ctx->pc = 0x44AFD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AFCCu;
        // 0x44afd0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44AFD4u;
        goto label_44afd4;
    }
    ctx->pc = 0x44AFCCu;
    SET_GPR_U32(ctx, 31, 0x44AFD4u);
    ctx->pc = 0x44AFD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44AFCCu;
    // 0x44afd0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381FE8u, 0x44AFCCu, 0x44AFD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44AFD4u;
label_44afd4:
    // 0x44afd4: 0x8f851074  lw          $a1, 0x1074($gp)
    ctx->pc = 0x44afd4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4212)));
label_44afd8:
    // 0x44afd8: 0xc0e07fa  jal         func_381FE8
label_44afdc:
    if (ctx->pc == 0x44AFDCu) {
        ctx->pc = 0x44AFDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AFD8u;
        // 0x44afdc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44AFE0u;
        goto label_44afe0;
    }
    ctx->pc = 0x44AFD8u;
    SET_GPR_U32(ctx, 31, 0x44AFE0u);
    ctx->pc = 0x44AFDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44AFD8u;
    // 0x44afdc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381FE8u, 0x44AFD8u, 0x44AFE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44AFE0u;
label_44afe0:
    // 0x44afe0: 0x8f85107c  lw          $a1, 0x107C($gp)
    ctx->pc = 0x44afe0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4220)));
label_44afe4:
    // 0x44afe4: 0xc0e07fa  jal         func_381FE8
label_44afe8:
    if (ctx->pc == 0x44AFE8u) {
        ctx->pc = 0x44AFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AFE4u;
        // 0x44afe8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44AFECu;
        goto label_44afec;
    }
    ctx->pc = 0x44AFE4u;
    SET_GPR_U32(ctx, 31, 0x44AFECu);
    ctx->pc = 0x44AFE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44AFE4u;
    // 0x44afe8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381FE8u, 0x44AFE4u, 0x44AFECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44AFECu;
label_44afec:
    // 0x44afec: 0x8f85108c  lw          $a1, 0x108C($gp)
    ctx->pc = 0x44afecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4236)));
label_44aff0:
    // 0x44aff0: 0xc0e07fa  jal         func_381FE8
label_44aff4:
    if (ctx->pc == 0x44AFF4u) {
        ctx->pc = 0x44AFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AFF0u;
        // 0x44aff4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44AFF8u;
        goto label_44aff8;
    }
    ctx->pc = 0x44AFF0u;
    SET_GPR_U32(ctx, 31, 0x44AFF8u);
    ctx->pc = 0x44AFF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44AFF0u;
    // 0x44aff4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381FE8u, 0x44AFF0u, 0x44AFF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44AFF8u;
label_44aff8:
    // 0x44aff8: 0x8f851094  lw          $a1, 0x1094($gp)
    ctx->pc = 0x44aff8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4244)));
label_44affc:
    // 0x44affc: 0xc0e07fa  jal         func_381FE8
label_44b000:
    if (ctx->pc == 0x44B000u) {
        ctx->pc = 0x44B000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AFFCu;
        // 0x44b000: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44B004u;
        goto label_44b004;
    }
    ctx->pc = 0x44AFFCu;
    SET_GPR_U32(ctx, 31, 0x44B004u);
    ctx->pc = 0x44B000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44AFFCu;
    // 0x44b000: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381FE8u, 0x44AFFCu, 0x44B004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44B004u;
label_44b004:
    // 0x44b004: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x44b004u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_44b008:
    // 0x44b008: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44b008u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44b00c:
    // 0x44b00c: 0x8ca51eb0  lw          $a1, 0x1EB0($a1)
    ctx->pc = 0x44b00cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7856)));
label_44b010:
    // 0x44b010: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x44b010u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_44b014:
    // 0x44b014: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x44b014u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_44b018:
    // 0x44b018: 0x40f809  jalr        $v0
label_44b01c:
    if (ctx->pc == 0x44B01Cu) {
        ctx->pc = 0x44B01Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B018u;
        // 0x44b01c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44B020u;
        goto label_44b020;
    }
    ctx->pc = 0x44B018u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x44B020u);
        ctx->pc = 0x44B01Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B018u;
        // 0x44b01c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44B018u, 0x44B020u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44B020u;
label_44b020:
    // 0x44b020: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x44b020u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44b024:
    // 0x44b024: 0xc0e087e  jal         func_3821F8
label_44b028:
    if (ctx->pc == 0x44B028u) {
        ctx->pc = 0x44B028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B024u;
        // 0x44b028: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44B02Cu;
        goto label_44b02c;
    }
    ctx->pc = 0x44B024u;
    SET_GPR_U32(ctx, 31, 0x44B02Cu);
    ctx->pc = 0x44B028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44B024u;
    // 0x44b028: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3821F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3821F8u, 0x44B024u, 0x44B02Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44B02Cu;
label_44b02c:
    // 0x44b02c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x44b02cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44b030:
    // 0x44b030: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44b030u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44b034:
    // 0x44b034: 0x8ca51cd0  lw          $a1, 0x1CD0($a1)
    ctx->pc = 0x44b034u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7376)));
label_44b038:
    // 0x44b038: 0xc0e07fa  jal         func_381FE8
label_44b03c:
    if (ctx->pc == 0x44B03Cu) {
        ctx->pc = 0x44B03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B038u;
        // 0x44b03c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44B040u;
        goto label_44b040;
    }
    ctx->pc = 0x44B038u;
    SET_GPR_U32(ctx, 31, 0x44B040u);
    ctx->pc = 0x44B03Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44B038u;
    // 0x44b03c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381FE8u, 0x44B038u, 0x44B040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44B040u;
label_44b040:
    // 0x44b040: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44b040u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44b044:
    // 0x44b044: 0x8ca51cd8  lw          $a1, 0x1CD8($a1)
    ctx->pc = 0x44b044u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7384)));
label_44b048:
    // 0x44b048: 0xc0e07fa  jal         func_381FE8
label_44b04c:
    if (ctx->pc == 0x44B04Cu) {
        ctx->pc = 0x44B04Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B048u;
        // 0x44b04c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44B050u;
        goto label_44b050;
    }
    ctx->pc = 0x44B048u;
    SET_GPR_U32(ctx, 31, 0x44B050u);
    ctx->pc = 0x44B04Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44B048u;
    // 0x44b04c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381FE8u, 0x44B048u, 0x44B050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44B050u;
label_44b050:
    // 0x44b050: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44b050u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44b054:
    // 0x44b054: 0x8ca51cdc  lw          $a1, 0x1CDC($a1)
    ctx->pc = 0x44b054u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7388)));
label_44b058:
    // 0x44b058: 0xc0e07fa  jal         func_381FE8
label_44b05c:
    if (ctx->pc == 0x44B05Cu) {
        ctx->pc = 0x44B05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B058u;
        // 0x44b05c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44B060u;
        goto label_44b060;
    }
    ctx->pc = 0x44B058u;
    SET_GPR_U32(ctx, 31, 0x44B060u);
    ctx->pc = 0x44B05Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44B058u;
    // 0x44b05c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381FE8u, 0x44B058u, 0x44B060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44B060u;
label_44b060:
    // 0x44b060: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44b060u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44b064:
    // 0x44b064: 0x8ca51ce4  lw          $a1, 0x1CE4($a1)
    ctx->pc = 0x44b064u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7396)));
label_44b068:
    // 0x44b068: 0xc0e07fa  jal         func_381FE8
label_44b06c:
    if (ctx->pc == 0x44B06Cu) {
        ctx->pc = 0x44B06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B068u;
        // 0x44b06c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44B070u;
        goto label_44b070;
    }
    ctx->pc = 0x44B068u;
    SET_GPR_U32(ctx, 31, 0x44B070u);
    ctx->pc = 0x44B06Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44B068u;
    // 0x44b06c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381FE8u, 0x44B068u, 0x44B070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44B070u;
label_44b070:
    // 0x44b070: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44b070u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44b074:
    // 0x44b074: 0x8ca51ce8  lw          $a1, 0x1CE8($a1)
    ctx->pc = 0x44b074u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7400)));
label_44b078:
    // 0x44b078: 0xc0e07fa  jal         func_381FE8
label_44b07c:
    if (ctx->pc == 0x44B07Cu) {
        ctx->pc = 0x44B07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B078u;
        // 0x44b07c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44B080u;
        goto label_44b080;
    }
    ctx->pc = 0x44B078u;
    SET_GPR_U32(ctx, 31, 0x44B080u);
    ctx->pc = 0x44B07Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44B078u;
    // 0x44b07c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381FE8u, 0x44B078u, 0x44B080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44B080u;
label_44b080:
    // 0x44b080: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44b080u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44b084:
    // 0x44b084: 0x8ca51cec  lw          $a1, 0x1CEC($a1)
    ctx->pc = 0x44b084u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7404)));
label_44b088:
    // 0x44b088: 0xc0e07fa  jal         func_381FE8
label_44b08c:
    if (ctx->pc == 0x44B08Cu) {
        ctx->pc = 0x44B08Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B088u;
        // 0x44b08c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44B090u;
        goto label_44b090;
    }
    ctx->pc = 0x44B088u;
    SET_GPR_U32(ctx, 31, 0x44B090u);
    ctx->pc = 0x44B08Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44B088u;
    // 0x44b08c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381FE8u, 0x44B088u, 0x44B090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44B090u;
label_44b090:
    // 0x44b090: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x44b090u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_44b094:
    // 0x44b094: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44b094u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44b098:
    // 0x44b098: 0x8ca51eb0  lw          $a1, 0x1EB0($a1)
    ctx->pc = 0x44b098u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7856)));
label_44b09c:
    // 0x44b09c: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x44b09cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_44b0a0:
    // 0x44b0a0: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x44b0a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_44b0a4:
    // 0x44b0a4: 0x40f809  jalr        $v0
label_44b0a8:
    if (ctx->pc == 0x44B0A8u) {
        ctx->pc = 0x44B0A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B0A4u;
        // 0x44b0a8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44B0ACu;
        goto label_44b0ac;
    }
    ctx->pc = 0x44B0A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x44B0ACu);
        ctx->pc = 0x44B0A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B0A4u;
        // 0x44b0a8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44B0A4u, 0x44B0ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44B0ACu;
label_44b0ac:
    // 0x44b0ac: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x44b0acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44b0b0:
    // 0x44b0b0: 0xc0e087e  jal         func_3821F8
label_44b0b4:
    if (ctx->pc == 0x44B0B4u) {
        ctx->pc = 0x44B0B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B0B0u;
        // 0x44b0b4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44B0B8u;
        goto label_44b0b8;
    }
    ctx->pc = 0x44B0B0u;
    SET_GPR_U32(ctx, 31, 0x44B0B8u);
    ctx->pc = 0x44B0B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44B0B0u;
    // 0x44b0b4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3821F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3821F8u, 0x44B0B0u, 0x44B0B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44B0B8u;
label_44b0b8:
    // 0x44b0b8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x44b0b8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44b0bc:
    // 0x44b0bc: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44b0bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44b0c0:
    // 0x44b0c0: 0x8ca51d00  lw          $a1, 0x1D00($a1)
    ctx->pc = 0x44b0c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7424)));
label_44b0c4:
    // 0x44b0c4: 0xc0e07fa  jal         func_381FE8
label_44b0c8:
    if (ctx->pc == 0x44B0C8u) {
        ctx->pc = 0x44B0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B0C4u;
        // 0x44b0c8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44B0CCu;
        goto label_44b0cc;
    }
    ctx->pc = 0x44B0C4u;
    SET_GPR_U32(ctx, 31, 0x44B0CCu);
    ctx->pc = 0x44B0C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44B0C4u;
    // 0x44b0c8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381FE8u, 0x44B0C4u, 0x44B0CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44B0CCu;
label_44b0cc:
    // 0x44b0cc: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44b0ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44b0d0:
    // 0x44b0d0: 0x8ca51d28  lw          $a1, 0x1D28($a1)
    ctx->pc = 0x44b0d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7464)));
label_44b0d4:
    // 0x44b0d4: 0xc0e07fa  jal         func_381FE8
label_44b0d8:
    if (ctx->pc == 0x44B0D8u) {
        ctx->pc = 0x44B0D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B0D4u;
        // 0x44b0d8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44B0DCu;
        goto label_44b0dc;
    }
    ctx->pc = 0x44B0D4u;
    SET_GPR_U32(ctx, 31, 0x44B0DCu);
    ctx->pc = 0x44B0D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44B0D4u;
    // 0x44b0d8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381FE8u, 0x44B0D4u, 0x44B0DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44B0DCu;
label_44b0dc:
    // 0x44b0dc: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x44b0dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_44b0e0:
    // 0x44b0e0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44b0e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44b0e4:
    // 0x44b0e4: 0x8ca51e8c  lw          $a1, 0x1E8C($a1)
    ctx->pc = 0x44b0e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7820)));
label_44b0e8:
    // 0x44b0e8: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x44b0e8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_44b0ec:
    // 0x44b0ec: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x44b0ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_44b0f0:
    // 0x44b0f0: 0x40f809  jalr        $v0
label_44b0f4:
    if (ctx->pc == 0x44B0F4u) {
        ctx->pc = 0x44B0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B0F0u;
        // 0x44b0f4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44B0F8u;
        goto label_44b0f8;
    }
    ctx->pc = 0x44B0F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x44B0F8u);
        ctx->pc = 0x44B0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B0F0u;
        // 0x44b0f4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44B0F0u, 0x44B0F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44B0F8u;
label_44b0f8:
    // 0x44b0f8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x44b0f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44b0fc:
    // 0x44b0fc: 0xc0e087e  jal         func_3821F8
label_44b100:
    if (ctx->pc == 0x44B100u) {
        ctx->pc = 0x44B100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B0FCu;
        // 0x44b100: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44B104u;
        goto label_44b104;
    }
    ctx->pc = 0x44B0FCu;
    SET_GPR_U32(ctx, 31, 0x44B104u);
    ctx->pc = 0x44B100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44B0FCu;
    // 0x44b100: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3821F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3821F8u, 0x44B0FCu, 0x44B104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44B104u;
label_44b104:
    // 0x44b104: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x44b104u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44b108:
    // 0x44b108: 0x8f851084  lw          $a1, 0x1084($gp)
    ctx->pc = 0x44b108u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4228)));
label_44b10c:
    // 0x44b10c: 0xc0e07fa  jal         func_381FE8
label_44b110:
    if (ctx->pc == 0x44B110u) {
        ctx->pc = 0x44B110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B10Cu;
        // 0x44b110: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44B114u;
        goto label_44b114;
    }
    ctx->pc = 0x44B10Cu;
    SET_GPR_U32(ctx, 31, 0x44B114u);
    ctx->pc = 0x44B110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44B10Cu;
    // 0x44b110: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381FE8u, 0x44B10Cu, 0x44B114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44B114u;
label_44b114:
    // 0x44b114: 0x8f851074  lw          $a1, 0x1074($gp)
    ctx->pc = 0x44b114u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4212)));
label_44b118:
    // 0x44b118: 0xc0e07fa  jal         func_381FE8
label_44b11c:
    if (ctx->pc == 0x44B11Cu) {
        ctx->pc = 0x44B11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B118u;
        // 0x44b11c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44B120u;
        goto label_44b120;
    }
    ctx->pc = 0x44B118u;
    SET_GPR_U32(ctx, 31, 0x44B120u);
    ctx->pc = 0x44B11Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44B118u;
    // 0x44b11c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381FE8u, 0x44B118u, 0x44B120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44B120u;
label_44b120:
    // 0x44b120: 0x8f85107c  lw          $a1, 0x107C($gp)
    ctx->pc = 0x44b120u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4220)));
label_44b124:
    // 0x44b124: 0xc0e07fa  jal         func_381FE8
label_44b128:
    if (ctx->pc == 0x44B128u) {
        ctx->pc = 0x44B128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B124u;
        // 0x44b128: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44B12Cu;
        goto label_44b12c;
    }
    ctx->pc = 0x44B124u;
    SET_GPR_U32(ctx, 31, 0x44B12Cu);
    ctx->pc = 0x44B128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44B124u;
    // 0x44b128: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381FE8u, 0x44B124u, 0x44B12Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44B12Cu;
label_44b12c:
    // 0x44b12c: 0x8f85108c  lw          $a1, 0x108C($gp)
    ctx->pc = 0x44b12cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4236)));
label_44b130:
    // 0x44b130: 0xc0e07fa  jal         func_381FE8
label_44b134:
    if (ctx->pc == 0x44B134u) {
        ctx->pc = 0x44B134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B130u;
        // 0x44b134: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44B138u;
        goto label_44b138;
    }
    ctx->pc = 0x44B130u;
    SET_GPR_U32(ctx, 31, 0x44B138u);
    ctx->pc = 0x44B134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44B130u;
    // 0x44b134: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381FE8u, 0x44B130u, 0x44B138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44B138u;
label_44b138:
    // 0x44b138: 0x8f851094  lw          $a1, 0x1094($gp)
    ctx->pc = 0x44b138u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4244)));
label_44b13c:
    // 0x44b13c: 0xc0e07fa  jal         func_381FE8
label_44b140:
    if (ctx->pc == 0x44B140u) {
        ctx->pc = 0x44B140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B13Cu;
        // 0x44b140: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44B144u;
        goto label_44b144;
    }
    ctx->pc = 0x44B13Cu;
    SET_GPR_U32(ctx, 31, 0x44B144u);
    ctx->pc = 0x44B140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44B13Cu;
    // 0x44b140: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381FE8u, 0x44B13Cu, 0x44B144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44B144u;
label_44b144:
    // 0x44b144: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x44b144u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_44b148:
    // 0x44b148: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x44b148u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_44b14c:
    // 0x44b14c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44b14cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_44b150:
    // 0x44b150: 0x3e00008  jr          $ra
label_44b154:
    if (ctx->pc == 0x44B154u) {
        ctx->pc = 0x44B154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B150u;
        // 0x44b154: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44B158u;
        goto label_fallthrough_0x44b150;
    }
    ctx->pc = 0x44B150u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44B154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B150u;
        // 0x44b154: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44B150u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x44b150:
    ctx->pc = 0x44B158u;
}
