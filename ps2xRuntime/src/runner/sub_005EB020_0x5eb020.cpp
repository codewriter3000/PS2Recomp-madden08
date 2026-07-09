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

// Function: sub_005EB020
// Address: 0x5eb020 - 0x5eb2f0
void sub_005EB020_0x5eb020(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005EB020_0x5eb020");
#endif

    switch (ctx->pc) {
        case 0x5eb020u: goto label_5eb020;
        case 0x5eb024u: goto label_5eb024;
        case 0x5eb028u: goto label_5eb028;
        case 0x5eb02cu: goto label_5eb02c;
        case 0x5eb030u: goto label_5eb030;
        case 0x5eb034u: goto label_5eb034;
        case 0x5eb038u: goto label_5eb038;
        case 0x5eb03cu: goto label_5eb03c;
        case 0x5eb040u: goto label_5eb040;
        case 0x5eb044u: goto label_5eb044;
        case 0x5eb048u: goto label_5eb048;
        case 0x5eb04cu: goto label_5eb04c;
        case 0x5eb050u: goto label_5eb050;
        case 0x5eb054u: goto label_5eb054;
        case 0x5eb058u: goto label_5eb058;
        case 0x5eb05cu: goto label_5eb05c;
        case 0x5eb060u: goto label_5eb060;
        case 0x5eb064u: goto label_5eb064;
        case 0x5eb068u: goto label_5eb068;
        case 0x5eb06cu: goto label_5eb06c;
        case 0x5eb070u: goto label_5eb070;
        case 0x5eb074u: goto label_5eb074;
        case 0x5eb078u: goto label_5eb078;
        case 0x5eb07cu: goto label_5eb07c;
        case 0x5eb080u: goto label_5eb080;
        case 0x5eb084u: goto label_5eb084;
        case 0x5eb088u: goto label_5eb088;
        case 0x5eb08cu: goto label_5eb08c;
        case 0x5eb090u: goto label_5eb090;
        case 0x5eb094u: goto label_5eb094;
        case 0x5eb098u: goto label_5eb098;
        case 0x5eb09cu: goto label_5eb09c;
        case 0x5eb0a0u: goto label_5eb0a0;
        case 0x5eb0a4u: goto label_5eb0a4;
        case 0x5eb0a8u: goto label_5eb0a8;
        case 0x5eb0acu: goto label_5eb0ac;
        case 0x5eb0b0u: goto label_5eb0b0;
        case 0x5eb0b4u: goto label_5eb0b4;
        case 0x5eb0b8u: goto label_5eb0b8;
        case 0x5eb0bcu: goto label_5eb0bc;
        case 0x5eb0c0u: goto label_5eb0c0;
        case 0x5eb0c4u: goto label_5eb0c4;
        case 0x5eb0c8u: goto label_5eb0c8;
        case 0x5eb0ccu: goto label_5eb0cc;
        case 0x5eb0d0u: goto label_5eb0d0;
        case 0x5eb0d4u: goto label_5eb0d4;
        case 0x5eb0d8u: goto label_5eb0d8;
        case 0x5eb0dcu: goto label_5eb0dc;
        case 0x5eb0e0u: goto label_5eb0e0;
        case 0x5eb0e4u: goto label_5eb0e4;
        case 0x5eb0e8u: goto label_5eb0e8;
        case 0x5eb0ecu: goto label_5eb0ec;
        case 0x5eb0f0u: goto label_5eb0f0;
        case 0x5eb0f4u: goto label_5eb0f4;
        case 0x5eb0f8u: goto label_5eb0f8;
        case 0x5eb0fcu: goto label_5eb0fc;
        case 0x5eb100u: goto label_5eb100;
        case 0x5eb104u: goto label_5eb104;
        case 0x5eb108u: goto label_5eb108;
        case 0x5eb10cu: goto label_5eb10c;
        case 0x5eb110u: goto label_5eb110;
        case 0x5eb114u: goto label_5eb114;
        case 0x5eb118u: goto label_5eb118;
        case 0x5eb11cu: goto label_5eb11c;
        case 0x5eb120u: goto label_5eb120;
        case 0x5eb124u: goto label_5eb124;
        case 0x5eb128u: goto label_5eb128;
        case 0x5eb12cu: goto label_5eb12c;
        case 0x5eb130u: goto label_5eb130;
        case 0x5eb134u: goto label_5eb134;
        case 0x5eb138u: goto label_5eb138;
        case 0x5eb13cu: goto label_5eb13c;
        case 0x5eb140u: goto label_5eb140;
        case 0x5eb144u: goto label_5eb144;
        case 0x5eb148u: goto label_5eb148;
        case 0x5eb14cu: goto label_5eb14c;
        case 0x5eb150u: goto label_5eb150;
        case 0x5eb154u: goto label_5eb154;
        case 0x5eb158u: goto label_5eb158;
        case 0x5eb15cu: goto label_5eb15c;
        case 0x5eb160u: goto label_5eb160;
        case 0x5eb164u: goto label_5eb164;
        case 0x5eb168u: goto label_5eb168;
        case 0x5eb16cu: goto label_5eb16c;
        case 0x5eb170u: goto label_5eb170;
        case 0x5eb174u: goto label_5eb174;
        case 0x5eb178u: goto label_5eb178;
        case 0x5eb17cu: goto label_5eb17c;
        case 0x5eb180u: goto label_5eb180;
        case 0x5eb184u: goto label_5eb184;
        case 0x5eb188u: goto label_5eb188;
        case 0x5eb18cu: goto label_5eb18c;
        case 0x5eb190u: goto label_5eb190;
        case 0x5eb194u: goto label_5eb194;
        case 0x5eb198u: goto label_5eb198;
        case 0x5eb19cu: goto label_5eb19c;
        case 0x5eb1a0u: goto label_5eb1a0;
        case 0x5eb1a4u: goto label_5eb1a4;
        case 0x5eb1a8u: goto label_5eb1a8;
        case 0x5eb1acu: goto label_5eb1ac;
        case 0x5eb1b0u: goto label_5eb1b0;
        case 0x5eb1b4u: goto label_5eb1b4;
        case 0x5eb1b8u: goto label_5eb1b8;
        case 0x5eb1bcu: goto label_5eb1bc;
        case 0x5eb1c0u: goto label_5eb1c0;
        case 0x5eb1c4u: goto label_5eb1c4;
        case 0x5eb1c8u: goto label_5eb1c8;
        case 0x5eb1ccu: goto label_5eb1cc;
        case 0x5eb1d0u: goto label_5eb1d0;
        case 0x5eb1d4u: goto label_5eb1d4;
        case 0x5eb1d8u: goto label_5eb1d8;
        case 0x5eb1dcu: goto label_5eb1dc;
        case 0x5eb1e0u: goto label_5eb1e0;
        case 0x5eb1e4u: goto label_5eb1e4;
        case 0x5eb1e8u: goto label_5eb1e8;
        case 0x5eb1ecu: goto label_5eb1ec;
        case 0x5eb1f0u: goto label_5eb1f0;
        case 0x5eb1f4u: goto label_5eb1f4;
        case 0x5eb1f8u: goto label_5eb1f8;
        case 0x5eb1fcu: goto label_5eb1fc;
        case 0x5eb200u: goto label_5eb200;
        case 0x5eb204u: goto label_5eb204;
        case 0x5eb208u: goto label_5eb208;
        case 0x5eb20cu: goto label_5eb20c;
        case 0x5eb210u: goto label_5eb210;
        case 0x5eb214u: goto label_5eb214;
        case 0x5eb218u: goto label_5eb218;
        case 0x5eb21cu: goto label_5eb21c;
        case 0x5eb220u: goto label_5eb220;
        case 0x5eb224u: goto label_5eb224;
        case 0x5eb228u: goto label_5eb228;
        case 0x5eb22cu: goto label_5eb22c;
        case 0x5eb230u: goto label_5eb230;
        case 0x5eb234u: goto label_5eb234;
        case 0x5eb238u: goto label_5eb238;
        case 0x5eb23cu: goto label_5eb23c;
        case 0x5eb240u: goto label_5eb240;
        case 0x5eb244u: goto label_5eb244;
        case 0x5eb248u: goto label_5eb248;
        case 0x5eb24cu: goto label_5eb24c;
        case 0x5eb250u: goto label_5eb250;
        case 0x5eb254u: goto label_5eb254;
        case 0x5eb258u: goto label_5eb258;
        case 0x5eb25cu: goto label_5eb25c;
        case 0x5eb260u: goto label_5eb260;
        case 0x5eb264u: goto label_5eb264;
        case 0x5eb268u: goto label_5eb268;
        case 0x5eb26cu: goto label_5eb26c;
        case 0x5eb270u: goto label_5eb270;
        case 0x5eb274u: goto label_5eb274;
        case 0x5eb278u: goto label_5eb278;
        case 0x5eb27cu: goto label_5eb27c;
        case 0x5eb280u: goto label_5eb280;
        case 0x5eb284u: goto label_5eb284;
        case 0x5eb288u: goto label_5eb288;
        case 0x5eb28cu: goto label_5eb28c;
        case 0x5eb290u: goto label_5eb290;
        case 0x5eb294u: goto label_5eb294;
        case 0x5eb298u: goto label_5eb298;
        case 0x5eb29cu: goto label_5eb29c;
        case 0x5eb2a0u: goto label_5eb2a0;
        case 0x5eb2a4u: goto label_5eb2a4;
        case 0x5eb2a8u: goto label_5eb2a8;
        case 0x5eb2acu: goto label_5eb2ac;
        case 0x5eb2b0u: goto label_5eb2b0;
        case 0x5eb2b4u: goto label_5eb2b4;
        case 0x5eb2b8u: goto label_5eb2b8;
        case 0x5eb2bcu: goto label_5eb2bc;
        case 0x5eb2c0u: goto label_5eb2c0;
        case 0x5eb2c4u: goto label_5eb2c4;
        case 0x5eb2c8u: goto label_5eb2c8;
        case 0x5eb2ccu: goto label_5eb2cc;
        case 0x5eb2d0u: goto label_5eb2d0;
        case 0x5eb2d4u: goto label_5eb2d4;
        case 0x5eb2d8u: goto label_5eb2d8;
        case 0x5eb2dcu: goto label_5eb2dc;
        case 0x5eb2e0u: goto label_5eb2e0;
        case 0x5eb2e4u: goto label_5eb2e4;
        case 0x5eb2e8u: goto label_5eb2e8;
        case 0x5eb2ecu: goto label_5eb2ec;
        default: break;
    }

    ctx->pc = 0x5eb020u;

label_5eb020:
    // 0x5eb020: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x5eb020u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_5eb024:
    // 0x5eb024: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x5eb024u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
label_5eb028:
    // 0x5eb028: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x5eb028u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_5eb02c:
    // 0x5eb02c: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x5eb02cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
label_5eb030:
    // 0x5eb030: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x5eb030u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
label_5eb034:
    // 0x5eb034: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5eb034u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_5eb038:
    // 0x5eb038: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x5eb038u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_5eb03c:
    // 0x5eb03c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x5eb03cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_5eb040:
    // 0x5eb040: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x5eb040u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_5eb044:
    // 0x5eb044: 0x6182b  sltu        $v1, $zero, $a2
    ctx->pc = 0x5eb044u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
label_5eb048:
    // 0x5eb048: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x5eb048u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_5eb04c:
    // 0x5eb04c: 0x2442f5e8  addiu       $v0, $v0, -0xA18
    ctx->pc = 0x5eb04cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964712));
label_5eb050:
    // 0x5eb050: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x5eb050u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
label_5eb054:
    // 0x5eb054: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x5eb054u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
label_5eb058:
    // 0x5eb058: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x5eb058u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
label_5eb05c:
    // 0x5eb05c: 0x26160024  addiu       $s6, $s0, 0x24
    ctx->pc = 0x5eb05cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
label_5eb060:
    // 0x5eb060: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5eb060u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_5eb064:
    // 0x5eb064: 0x26170038  addiu       $s7, $s0, 0x38
    ctx->pc = 0x5eb064u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 16), 56));
label_5eb068:
    // 0x5eb068: 0xae130014  sw          $s3, 0x14($s0)
    ctx->pc = 0x5eb068u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 19));
label_5eb06c:
    // 0x5eb06c: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x5eb06cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
label_5eb070:
    // 0x5eb070: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x5eb070u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
label_5eb074:
    // 0x5eb074: 0xa2000029  sb          $zero, 0x29($s0)
    ctx->pc = 0x5eb074u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 41), (uint8_t)GPR_U32(ctx, 0));
label_5eb078:
    // 0x5eb078: 0xa200002a  sb          $zero, 0x2A($s0)
    ctx->pc = 0x5eb078u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 42), (uint8_t)GPR_U32(ctx, 0));
label_5eb07c:
    // 0x5eb07c: 0xae00002c  sw          $zero, 0x2C($s0)
    ctx->pc = 0x5eb07cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
label_5eb080:
    // 0x5eb080: 0xae000030  sw          $zero, 0x30($s0)
    ctx->pc = 0x5eb080u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 0));
label_5eb084:
    // 0x5eb084: 0xa2060028  sb          $a2, 0x28($s0)
    ctx->pc = 0x5eb084u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 40), (uint8_t)GPR_U32(ctx, 6));
label_5eb088:
    // 0x5eb088: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x5eb088u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_5eb08c:
    // 0x5eb08c: 0xc17e69a  jal         func_5F9A68
label_5eb090:
    if (ctx->pc == 0x5EB090u) {
        ctx->pc = 0x5EB090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EB08Cu;
        // 0x5eb090: 0xae020034  sw          $v0, 0x34($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5EB094u;
        goto label_5eb094;
    }
    ctx->pc = 0x5EB08Cu;
    SET_GPR_U32(ctx, 31, 0x5EB094u);
    ctx->pc = 0x5EB090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EB08Cu;
    // 0x5eb090: 0xae020034  sw          $v0, 0x34($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F9A68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F9A68u, 0x5EB08Cu, 0x5EB094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EB094u;
label_5eb094:
    // 0x5eb094: 0xc17e68e  jal         func_5F9A38
label_5eb098:
    if (ctx->pc == 0x5EB098u) {
        ctx->pc = 0x5EB098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EB094u;
        // 0x5eb098: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5EB09Cu;
        goto label_5eb09c;
    }
    ctx->pc = 0x5EB094u;
    SET_GPR_U32(ctx, 31, 0x5EB09Cu);
    ctx->pc = 0x5EB098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EB094u;
    // 0x5eb098: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F9A38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F9A38u, 0x5EB094u, 0x5EB09Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EB09Cu;
label_5eb09c:
    // 0x5eb09c: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x5eb09cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
label_5eb0a0:
    // 0x5eb0a0: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x5eb0a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_5eb0a4:
    // 0x5eb0a4: 0x2442f5b8  addiu       $v0, $v0, -0xA48
    ctx->pc = 0x5eb0a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964664));
label_5eb0a8:
    // 0x5eb0a8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5eb0a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5eb0ac:
    // 0x5eb0ac: 0xc1f2012  jal         func_7C8048
label_5eb0b0:
    if (ctx->pc == 0x5EB0B0u) {
        ctx->pc = 0x5EB0B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EB0ACu;
        // 0x5eb0b0: 0xae020034  sw          $v0, 0x34($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5EB0B4u;
        goto label_5eb0b4;
    }
    ctx->pc = 0x5EB0ACu;
    SET_GPR_U32(ctx, 31, 0x5EB0B4u);
    ctx->pc = 0x5EB0B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EB0ACu;
    // 0x5eb0b0: 0xae020034  sw          $v0, 0x34($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8048u, 0x5EB0ACu, 0x5EB0B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EB0B4u;
label_5eb0b4:
    // 0x5eb0b4: 0x3c03008c  lui         $v1, 0x8C
    ctx->pc = 0x5eb0b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)140 << 16));
label_5eb0b8:
    // 0x5eb0b8: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x5eb0b8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_5eb0bc:
    // 0x5eb0bc: 0x2463f548  addiu       $v1, $v1, -0xAB8
    ctx->pc = 0x5eb0bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964552));
label_5eb0c0:
    // 0x5eb0c0: 0x2404001c  addiu       $a0, $zero, 0x1C
    ctx->pc = 0x5eb0c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_5eb0c4:
    // 0x5eb0c4: 0xaea30004  sw          $v1, 0x4($s5)
    ctx->pc = 0x5eb0c4u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 4), GPR_U32(ctx, 3));
label_5eb0c8:
    // 0x5eb0c8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5eb0c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5eb0cc:
    // 0x5eb0cc: 0xc1f2012  jal         func_7C8048
label_5eb0d0:
    if (ctx->pc == 0x5EB0D0u) {
        ctx->pc = 0x5EB0D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EB0CCu;
        // 0x5eb0d0: 0xa2a00000  sb          $zero, 0x0($s5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 21), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5EB0D4u;
        goto label_5eb0d4;
    }
    ctx->pc = 0x5EB0CCu;
    SET_GPR_U32(ctx, 31, 0x5EB0D4u);
    ctx->pc = 0x5EB0D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EB0CCu;
    // 0x5eb0d0: 0xa2a00000  sb          $zero, 0x0($s5) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 21), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8048u, 0x5EB0CCu, 0x5EB0D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EB0D4u;
label_5eb0d4:
    // 0x5eb0d4: 0x3c03008c  lui         $v1, 0x8C
    ctx->pc = 0x5eb0d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)140 << 16));
label_5eb0d8:
    // 0x5eb0d8: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x5eb0d8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_5eb0dc:
    // 0x5eb0dc: 0x2463f508  addiu       $v1, $v1, -0xAF8
    ctx->pc = 0x5eb0dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964488));
label_5eb0e0:
    // 0x5eb0e0: 0x24040050  addiu       $a0, $zero, 0x50
    ctx->pc = 0x5eb0e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
label_5eb0e4:
    // 0x5eb0e4: 0xae830004  sw          $v1, 0x4($s4)
    ctx->pc = 0x5eb0e4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 3));
label_5eb0e8:
    // 0x5eb0e8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5eb0e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5eb0ec:
    // 0x5eb0ec: 0xc1f2012  jal         func_7C8048
label_5eb0f0:
    if (ctx->pc == 0x5EB0F0u) {
        ctx->pc = 0x5EB0F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EB0ECu;
        // 0x5eb0f0: 0xa2800000  sb          $zero, 0x0($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5EB0F4u;
        goto label_5eb0f4;
    }
    ctx->pc = 0x5EB0ECu;
    SET_GPR_U32(ctx, 31, 0x5EB0F4u);
    ctx->pc = 0x5EB0F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EB0ECu;
    // 0x5eb0f0: 0xa2800000  sb          $zero, 0x0($s4) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8048u, 0x5EB0ECu, 0x5EB0F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EB0F4u;
label_5eb0f4:
    // 0x5eb0f4: 0x3c03008c  lui         $v1, 0x8C
    ctx->pc = 0x5eb0f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)140 << 16));
label_5eb0f8:
    // 0x5eb0f8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x5eb0f8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_5eb0fc:
    // 0x5eb0fc: 0x2463f4c8  addiu       $v1, $v1, -0xB38
    ctx->pc = 0x5eb0fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964424));
label_5eb100:
    // 0x5eb100: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5eb100u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5eb104:
    // 0x5eb104: 0xae430004  sw          $v1, 0x4($s2)
    ctx->pc = 0x5eb104u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 3));
label_5eb108:
    // 0x5eb108: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x5eb108u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_5eb10c:
    // 0x5eb10c: 0xc1f2012  jal         func_7C8048
label_5eb110:
    if (ctx->pc == 0x5EB110u) {
        ctx->pc = 0x5EB110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EB10Cu;
        // 0x5eb110: 0xa2400000  sb          $zero, 0x0($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5EB114u;
        goto label_5eb114;
    }
    ctx->pc = 0x5EB10Cu;
    SET_GPR_U32(ctx, 31, 0x5EB114u);
    ctx->pc = 0x5EB110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EB10Cu;
    // 0x5eb110: 0xa2400000  sb          $zero, 0x0($s2) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8048u, 0x5EB10Cu, 0x5EB114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EB114u;
label_5eb114:
    // 0x5eb114: 0x24030054  addiu       $v1, $zero, 0x54
    ctx->pc = 0x5eb114u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
label_5eb118:
    // 0x5eb118: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x5eb118u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
label_5eb11c:
    // 0x5eb11c: 0x2639818  mult        $s3, $s3, $v1
    ctx->pc = 0x5eb11cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 19, (int32_t)result); }
label_5eb120:
    // 0x5eb120: 0x24a5dcb8  addiu       $a1, $a1, -0x2348
    ctx->pc = 0x5eb120u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958264));
label_5eb124:
    // 0x5eb124: 0x3c03008c  lui         $v1, 0x8C
    ctx->pc = 0x5eb124u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)140 << 16));
label_5eb128:
    // 0x5eb128: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5eb128u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_5eb12c:
    // 0x5eb12c: 0x2463f488  addiu       $v1, $v1, -0xB78
    ctx->pc = 0x5eb12cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964360));
label_5eb130:
    // 0x5eb130: 0x24060007  addiu       $a2, $zero, 0x7
    ctx->pc = 0x5eb130u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_5eb134:
    // 0x5eb134: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x5eb134u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
label_5eb138:
    // 0x5eb138: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x5eb138u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_5eb13c:
    // 0x5eb13c: 0x2659821  addu        $s3, $s3, $a1
    ctx->pc = 0x5eb13cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 5)));
label_5eb140:
    // 0x5eb140: 0xa2200000  sb          $zero, 0x0($s1)
    ctx->pc = 0x5eb140u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 0));
label_5eb144:
    // 0x5eb144: 0xc17a1b0  jal         func_5E86C0
label_5eb148:
    if (ctx->pc == 0x5EB148u) {
        ctx->pc = 0x5EB148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EB144u;
        // 0x5eb148: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5EB14Cu;
        goto label_5eb14c;
    }
    ctx->pc = 0x5EB144u;
    SET_GPR_U32(ctx, 31, 0x5EB14Cu);
    ctx->pc = 0x5EB148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EB144u;
    // 0x5eb148: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E86C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E86C0u, 0x5EB144u, 0x5EB14Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EB14Cu;
label_5eb14c:
    // 0x5eb14c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x5eb14cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_5eb150:
    // 0x5eb150: 0xc17a1b4  jal         func_5E86D0
label_5eb154:
    if (ctx->pc == 0x5EB154u) {
        ctx->pc = 0x5EB154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EB150u;
        // 0x5eb154: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5EB158u;
        goto label_5eb158;
    }
    ctx->pc = 0x5EB150u;
    SET_GPR_U32(ctx, 31, 0x5EB158u);
    ctx->pc = 0x5EB154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EB150u;
    // 0x5eb154: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E86D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E86D0u, 0x5EB150u, 0x5EB158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EB158u;
label_5eb158:
    // 0x5eb158: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x5eb158u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_5eb15c:
    // 0x5eb15c: 0xc17a1b6  jal         func_5E86D8
label_5eb160:
    if (ctx->pc == 0x5EB160u) {
        ctx->pc = 0x5EB160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EB15Cu;
        // 0x5eb160: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5EB164u;
        goto label_5eb164;
    }
    ctx->pc = 0x5EB15Cu;
    SET_GPR_U32(ctx, 31, 0x5EB164u);
    ctx->pc = 0x5EB160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EB15Cu;
    // 0x5eb160: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E86D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E86D8u, 0x5EB15Cu, 0x5EB164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EB164u;
label_5eb164:
    // 0x5eb164: 0x24060007  addiu       $a2, $zero, 0x7
    ctx->pc = 0x5eb164u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_5eb168:
    // 0x5eb168: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x5eb168u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_5eb16c:
    // 0x5eb16c: 0xc17aa04  jal         func_5EA810
label_5eb170:
    if (ctx->pc == 0x5EB170u) {
        ctx->pc = 0x5EB170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EB16Cu;
        // 0x5eb170: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5EB174u;
        goto label_5eb174;
    }
    ctx->pc = 0x5EB16Cu;
    SET_GPR_U32(ctx, 31, 0x5EB174u);
    ctx->pc = 0x5EB170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EB16Cu;
    // 0x5eb170: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5EA810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5EA810u, 0x5EB16Cu, 0x5EB174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EB174u;
label_5eb174:
    // 0x5eb174: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x5eb174u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_5eb178:
    // 0x5eb178: 0xc17aa08  jal         func_5EA820
label_5eb17c:
    if (ctx->pc == 0x5EB17Cu) {
        ctx->pc = 0x5EB17Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EB178u;
        // 0x5eb17c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5EB180u;
        goto label_5eb180;
    }
    ctx->pc = 0x5EB178u;
    SET_GPR_U32(ctx, 31, 0x5EB180u);
    ctx->pc = 0x5EB17Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EB178u;
    // 0x5eb17c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5EA820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5EA820u, 0x5EB178u, 0x5EB180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EB180u;
label_5eb180:
    // 0x5eb180: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5eb180u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_5eb184:
    // 0x5eb184: 0xc17aa0a  jal         func_5EA828
label_5eb188:
    if (ctx->pc == 0x5EB188u) {
        ctx->pc = 0x5EB188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EB184u;
        // 0x5eb188: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5EB18Cu;
        goto label_5eb18c;
    }
    ctx->pc = 0x5EB184u;
    SET_GPR_U32(ctx, 31, 0x5EB18Cu);
    ctx->pc = 0x5EB188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EB184u;
    // 0x5eb188: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5EA828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5EA828u, 0x5EB184u, 0x5EB18Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EB18Cu;
label_5eb18c:
    // 0x5eb18c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5eb18cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_5eb190:
    // 0x5eb190: 0xc17aa0c  jal         func_5EA830
label_5eb194:
    if (ctx->pc == 0x5EB194u) {
        ctx->pc = 0x5EB194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EB190u;
        // 0x5eb194: 0x2605002a  addiu       $a1, $s0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 42));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5EB198u;
        goto label_5eb198;
    }
    ctx->pc = 0x5EB190u;
    SET_GPR_U32(ctx, 31, 0x5EB198u);
    ctx->pc = 0x5EB194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EB190u;
    // 0x5eb194: 0x2605002a  addiu       $a1, $s0, 0x2A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 42));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5EA830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5EA830u, 0x5EB190u, 0x5EB198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EB198u;
label_5eb198:
    // 0x5eb198: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5eb198u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_5eb19c:
    // 0x5eb19c: 0xc17ac00  jal         func_5EB000
label_5eb1a0:
    if (ctx->pc == 0x5EB1A0u) {
        ctx->pc = 0x5EB1A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EB19Cu;
        // 0x5eb1a0: 0x2605001c  addiu       $a1, $s0, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5EB1A4u;
        goto label_5eb1a4;
    }
    ctx->pc = 0x5EB19Cu;
    SET_GPR_U32(ctx, 31, 0x5EB1A4u);
    ctx->pc = 0x5EB1A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EB19Cu;
    // 0x5eb1a0: 0x2605001c  addiu       $a1, $s0, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5EB000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5EB000u, 0x5EB19Cu, 0x5EB1A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EB1A4u;
label_5eb1a4:
    // 0x5eb1a4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5eb1a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_5eb1a8:
    // 0x5eb1a8: 0xc17ac02  jal         func_5EB008
label_5eb1ac:
    if (ctx->pc == 0x5EB1ACu) {
        ctx->pc = 0x5EB1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EB1A8u;
        // 0x5eb1ac: 0x26050018  addiu       $a1, $s0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5EB1B0u;
        goto label_5eb1b0;
    }
    ctx->pc = 0x5EB1A8u;
    SET_GPR_U32(ctx, 31, 0x5EB1B0u);
    ctx->pc = 0x5EB1ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EB1A8u;
    // 0x5eb1ac: 0x26050018  addiu       $a1, $s0, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5EB008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5EB008u, 0x5EB1A8u, 0x5EB1B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EB1B0u;
label_5eb1b0:
    // 0x5eb1b0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5eb1b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_5eb1b4:
    // 0x5eb1b4: 0xc17ac04  jal         func_5EB010
label_5eb1b8:
    if (ctx->pc == 0x5EB1B8u) {
        ctx->pc = 0x5EB1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EB1B4u;
        // 0x5eb1b8: 0x26050029  addiu       $a1, $s0, 0x29 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 41));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5EB1BCu;
        goto label_5eb1bc;
    }
    ctx->pc = 0x5EB1B4u;
    SET_GPR_U32(ctx, 31, 0x5EB1BCu);
    ctx->pc = 0x5EB1B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EB1B4u;
    // 0x5eb1b8: 0x26050029  addiu       $a1, $s0, 0x29 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 41));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5EB010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5EB010u, 0x5EB1B4u, 0x5EB1BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EB1BCu;
label_5eb1bc:
    // 0x5eb1bc: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x5eb1bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_5eb1c0:
    // 0x5eb1c0: 0xc17ac06  jal         func_5EB018
label_5eb1c4:
    if (ctx->pc == 0x5EB1C4u) {
        ctx->pc = 0x5EB1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EB1C0u;
        // 0x5eb1c4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5EB1C8u;
        goto label_5eb1c8;
    }
    ctx->pc = 0x5EB1C0u;
    SET_GPR_U32(ctx, 31, 0x5EB1C8u);
    ctx->pc = 0x5EB1C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EB1C0u;
    // 0x5eb1c4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5EB018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5EB018u, 0x5EB1C0u, 0x5EB1C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EB1C8u;
label_5eb1c8:
    // 0x5eb1c8: 0xae150000  sw          $s5, 0x0($s0)
    ctx->pc = 0x5eb1c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 21));
label_5eb1cc:
    // 0x5eb1cc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x5eb1ccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_5eb1d0:
    // 0x5eb1d0: 0xae140004  sw          $s4, 0x4($s0)
    ctx->pc = 0x5eb1d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 20));
label_5eb1d4:
    // 0x5eb1d4: 0xae120008  sw          $s2, 0x8($s0)
    ctx->pc = 0x5eb1d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 18));
label_5eb1d8:
    // 0x5eb1d8: 0xae11000c  sw          $s1, 0xC($s0)
    ctx->pc = 0x5eb1d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 17));
label_5eb1dc:
    // 0x5eb1dc: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x5eb1dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_5eb1e0:
    // 0x5eb1e0: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x5eb1e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_5eb1e4:
    // 0x5eb1e4: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x5eb1e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_5eb1e8:
    // 0x5eb1e8: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x5eb1e8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_5eb1ec:
    // 0x5eb1ec: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x5eb1ecu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_5eb1f0:
    // 0x5eb1f0: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x5eb1f0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_5eb1f4:
    // 0x5eb1f4: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x5eb1f4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_5eb1f8:
    // 0x5eb1f8: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x5eb1f8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_5eb1fc:
    // 0x5eb1fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5eb1fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_5eb200:
    // 0x5eb200: 0x3e00008  jr          $ra
label_5eb204:
    if (ctx->pc == 0x5EB204u) {
        ctx->pc = 0x5EB204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EB200u;
        // 0x5eb204: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5EB208u;
        goto label_5eb208;
    }
    ctx->pc = 0x5EB200u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5EB204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EB200u;
        // 0x5eb204: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5EB200u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5EB208u;
label_5eb208:
    // 0x5eb208: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5eb208u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_5eb20c:
    // 0x5eb20c: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x5eb20cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
label_5eb210:
    // 0x5eb210: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5eb210u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_5eb214:
    // 0x5eb214: 0x2442f5b8  addiu       $v0, $v0, -0xA48
    ctx->pc = 0x5eb214u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964664));
label_5eb218:
    // 0x5eb218: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5eb218u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_5eb21c:
    // 0x5eb21c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5eb21cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_5eb220:
    // 0x5eb220: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5eb220u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_5eb224:
    // 0x5eb224: 0xae020034  sw          $v0, 0x34($s0)
    ctx->pc = 0x5eb224u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 2));
label_5eb228:
    // 0x5eb228: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x5eb228u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_5eb22c:
    // 0x5eb22c: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
label_5eb230:
    if (ctx->pc == 0x5EB230u) {
        ctx->pc = 0x5EB230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EB22Cu;
        // 0x5eb230: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5EB234u;
        goto label_5eb234;
    }
    ctx->pc = 0x5EB22Cu;
    {
        const bool branch_taken_0x5eb22c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EB230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EB22Cu;
        // 0x5eb230: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5eb22c) {
            ctx->pc = 0x5EB24Cu;
            goto label_5eb24c;
        }
    }
    ctx->pc = 0x5EB234u;
label_5eb234:
    // 0x5eb234: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x5eb234u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_5eb238:
    // 0x5eb238: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x5eb238u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_5eb23c:
    // 0x5eb23c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x5eb23cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_5eb240:
    // 0x5eb240: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x5eb240u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_5eb244:
    // 0x5eb244: 0x60f809  jalr        $v1
label_5eb248:
    if (ctx->pc == 0x5EB248u) {
        ctx->pc = 0x5EB248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EB244u;
        // 0x5eb248: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5EB24Cu;
        goto label_5eb24c;
    }
    ctx->pc = 0x5EB244u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x5EB24Cu);
        ctx->pc = 0x5EB248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EB244u;
        // 0x5eb248: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5EB244u, 0x5EB24Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x5EB24Cu;
label_5eb24c:
    // 0x5eb24c: 0x8e060008  lw          $a2, 0x8($s0)
    ctx->pc = 0x5eb24cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_5eb250:
    // 0x5eb250: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_5eb254:
    if (ctx->pc == 0x5EB254u) {
        ctx->pc = 0x5EB254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EB250u;
        // 0x5eb254: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5EB258u;
        goto label_5eb258;
    }
    ctx->pc = 0x5EB250u;
    {
        const bool branch_taken_0x5eb250 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EB254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EB250u;
        // 0x5eb254: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5eb250) {
            ctx->pc = 0x5EB26Cu;
            goto label_5eb26c;
        }
    }
    ctx->pc = 0x5EB258u;
label_5eb258:
    // 0x5eb258: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x5eb258u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_5eb25c:
    // 0x5eb25c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x5eb25cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_5eb260:
    // 0x5eb260: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x5eb260u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_5eb264:
    // 0x5eb264: 0x60f809  jalr        $v1
label_5eb268:
    if (ctx->pc == 0x5EB268u) {
        ctx->pc = 0x5EB268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EB264u;
        // 0x5eb268: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5EB26Cu;
        goto label_5eb26c;
    }
    ctx->pc = 0x5EB264u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x5EB26Cu);
        ctx->pc = 0x5EB268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EB264u;
        // 0x5eb268: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5EB264u, 0x5EB26Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x5EB26Cu;
label_5eb26c:
    // 0x5eb26c: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x5eb26cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_5eb270:
    // 0x5eb270: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_5eb274:
    if (ctx->pc == 0x5EB274u) {
        ctx->pc = 0x5EB274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EB270u;
        // 0x5eb274: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5EB278u;
        goto label_5eb278;
    }
    ctx->pc = 0x5EB270u;
    {
        const bool branch_taken_0x5eb270 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EB274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EB270u;
        // 0x5eb274: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5eb270) {
            ctx->pc = 0x5EB28Cu;
            goto label_5eb28c;
        }
    }
    ctx->pc = 0x5EB278u;
label_5eb278:
    // 0x5eb278: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x5eb278u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_5eb27c:
    // 0x5eb27c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x5eb27cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_5eb280:
    // 0x5eb280: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x5eb280u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_5eb284:
    // 0x5eb284: 0x60f809  jalr        $v1
label_5eb288:
    if (ctx->pc == 0x5EB288u) {
        ctx->pc = 0x5EB288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EB284u;
        // 0x5eb288: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5EB28Cu;
        goto label_5eb28c;
    }
    ctx->pc = 0x5EB284u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x5EB28Cu);
        ctx->pc = 0x5EB288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EB284u;
        // 0x5eb288: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5EB284u, 0x5EB28Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x5EB28Cu;
label_5eb28c:
    // 0x5eb28c: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x5eb28cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_5eb290:
    // 0x5eb290: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_5eb294:
    if (ctx->pc == 0x5EB294u) {
        ctx->pc = 0x5EB294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EB290u;
        // 0x5eb294: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5EB298u;
        goto label_5eb298;
    }
    ctx->pc = 0x5EB290u;
    {
        const bool branch_taken_0x5eb290 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EB294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EB290u;
        // 0x5eb294: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5eb290) {
            ctx->pc = 0x5EB2ACu;
            goto label_5eb2ac;
        }
    }
    ctx->pc = 0x5EB298u;
label_5eb298:
    // 0x5eb298: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x5eb298u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_5eb29c:
    // 0x5eb29c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x5eb29cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_5eb2a0:
    // 0x5eb2a0: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x5eb2a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_5eb2a4:
    // 0x5eb2a4: 0x60f809  jalr        $v1
label_5eb2a8:
    if (ctx->pc == 0x5EB2A8u) {
        ctx->pc = 0x5EB2A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EB2A4u;
        // 0x5eb2a8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5EB2ACu;
        goto label_5eb2ac;
    }
    ctx->pc = 0x5EB2A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x5EB2ACu);
        ctx->pc = 0x5EB2A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EB2A4u;
        // 0x5eb2a8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5EB2A4u, 0x5EB2ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x5EB2ACu;
label_5eb2ac:
    // 0x5eb2ac: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x5eb2acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
label_5eb2b0:
    // 0x5eb2b0: 0x32230001  andi        $v1, $s1, 0x1
    ctx->pc = 0x5eb2b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_5eb2b4:
    // 0x5eb2b4: 0x2442f5e8  addiu       $v0, $v0, -0xA18
    ctx->pc = 0x5eb2b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964712));
label_5eb2b8:
    // 0x5eb2b8: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x5eb2b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_5eb2bc:
    // 0x5eb2bc: 0xae020034  sw          $v0, 0x34($s0)
    ctx->pc = 0x5eb2bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 2));
label_5eb2c0:
    // 0x5eb2c0: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x5eb2c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_5eb2c4:
    // 0x5eb2c4: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x5eb2c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_5eb2c8:
    // 0x5eb2c8: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_5eb2cc:
    if (ctx->pc == 0x5EB2CCu) {
        ctx->pc = 0x5EB2CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EB2C8u;
        // 0x5eb2cc: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5EB2D0u;
        goto label_5eb2d0;
    }
    ctx->pc = 0x5EB2C8u;
    {
        const bool branch_taken_0x5eb2c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EB2CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EB2C8u;
        // 0x5eb2cc: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5eb2c8) {
            ctx->pc = 0x5EB2D8u;
            goto label_5eb2d8;
        }
    }
    ctx->pc = 0x5EB2D0u;
label_5eb2d0:
    // 0x5eb2d0: 0xc1f203e  jal         func_7C80F8
label_5eb2d4:
    if (ctx->pc == 0x5EB2D4u) {
        ctx->pc = 0x5EB2D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EB2D0u;
        // 0x5eb2d4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5EB2D8u;
        goto label_5eb2d8;
    }
    ctx->pc = 0x5EB2D0u;
    SET_GPR_U32(ctx, 31, 0x5EB2D8u);
    ctx->pc = 0x5EB2D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EB2D0u;
    // 0x5eb2d4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x5EB2D0u, 0x5EB2D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EB2D8u;
label_5eb2d8:
    // 0x5eb2d8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5eb2d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_5eb2dc:
    // 0x5eb2dc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x5eb2dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_5eb2e0:
    // 0x5eb2e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5eb2e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_5eb2e4:
    // 0x5eb2e4: 0x3e00008  jr          $ra
label_5eb2e8:
    if (ctx->pc == 0x5EB2E8u) {
        ctx->pc = 0x5EB2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EB2E4u;
        // 0x5eb2e8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5EB2ECu;
        goto label_5eb2ec;
    }
    ctx->pc = 0x5EB2E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5EB2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EB2E4u;
        // 0x5eb2e8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5EB2E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5EB2ECu;
label_5eb2ec:
    // 0x5eb2ec: 0x0  nop
    ctx->pc = 0x5eb2ecu;
    // NOP
}
