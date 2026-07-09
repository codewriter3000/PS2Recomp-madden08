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

// Function: sub_001BC0A8
// Address: 0x1bc0a8 - 0x1bc450
void sub_001BC0A8_0x1bc0a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BC0A8_0x1bc0a8");
#endif

    switch (ctx->pc) {
        case 0x1bc0a8u: goto label_1bc0a8;
        case 0x1bc0acu: goto label_1bc0ac;
        case 0x1bc0b0u: goto label_1bc0b0;
        case 0x1bc0b4u: goto label_1bc0b4;
        case 0x1bc0b8u: goto label_1bc0b8;
        case 0x1bc0bcu: goto label_1bc0bc;
        case 0x1bc0c0u: goto label_1bc0c0;
        case 0x1bc0c4u: goto label_1bc0c4;
        case 0x1bc0c8u: goto label_1bc0c8;
        case 0x1bc0ccu: goto label_1bc0cc;
        case 0x1bc0d0u: goto label_1bc0d0;
        case 0x1bc0d4u: goto label_1bc0d4;
        case 0x1bc0d8u: goto label_1bc0d8;
        case 0x1bc0dcu: goto label_1bc0dc;
        case 0x1bc0e0u: goto label_1bc0e0;
        case 0x1bc0e4u: goto label_1bc0e4;
        case 0x1bc0e8u: goto label_1bc0e8;
        case 0x1bc0ecu: goto label_1bc0ec;
        case 0x1bc0f0u: goto label_1bc0f0;
        case 0x1bc0f4u: goto label_1bc0f4;
        case 0x1bc0f8u: goto label_1bc0f8;
        case 0x1bc0fcu: goto label_1bc0fc;
        case 0x1bc100u: goto label_1bc100;
        case 0x1bc104u: goto label_1bc104;
        case 0x1bc108u: goto label_1bc108;
        case 0x1bc10cu: goto label_1bc10c;
        case 0x1bc110u: goto label_1bc110;
        case 0x1bc114u: goto label_1bc114;
        case 0x1bc118u: goto label_1bc118;
        case 0x1bc11cu: goto label_1bc11c;
        case 0x1bc120u: goto label_1bc120;
        case 0x1bc124u: goto label_1bc124;
        case 0x1bc128u: goto label_1bc128;
        case 0x1bc12cu: goto label_1bc12c;
        case 0x1bc130u: goto label_1bc130;
        case 0x1bc134u: goto label_1bc134;
        case 0x1bc138u: goto label_1bc138;
        case 0x1bc13cu: goto label_1bc13c;
        case 0x1bc140u: goto label_1bc140;
        case 0x1bc144u: goto label_1bc144;
        case 0x1bc148u: goto label_1bc148;
        case 0x1bc14cu: goto label_1bc14c;
        case 0x1bc150u: goto label_1bc150;
        case 0x1bc154u: goto label_1bc154;
        case 0x1bc158u: goto label_1bc158;
        case 0x1bc15cu: goto label_1bc15c;
        case 0x1bc160u: goto label_1bc160;
        case 0x1bc164u: goto label_1bc164;
        case 0x1bc168u: goto label_1bc168;
        case 0x1bc16cu: goto label_1bc16c;
        case 0x1bc170u: goto label_1bc170;
        case 0x1bc174u: goto label_1bc174;
        case 0x1bc178u: goto label_1bc178;
        case 0x1bc17cu: goto label_1bc17c;
        case 0x1bc180u: goto label_1bc180;
        case 0x1bc184u: goto label_1bc184;
        case 0x1bc188u: goto label_1bc188;
        case 0x1bc18cu: goto label_1bc18c;
        case 0x1bc190u: goto label_1bc190;
        case 0x1bc194u: goto label_1bc194;
        case 0x1bc198u: goto label_1bc198;
        case 0x1bc19cu: goto label_1bc19c;
        case 0x1bc1a0u: goto label_1bc1a0;
        case 0x1bc1a4u: goto label_1bc1a4;
        case 0x1bc1a8u: goto label_1bc1a8;
        case 0x1bc1acu: goto label_1bc1ac;
        case 0x1bc1b0u: goto label_1bc1b0;
        case 0x1bc1b4u: goto label_1bc1b4;
        case 0x1bc1b8u: goto label_1bc1b8;
        case 0x1bc1bcu: goto label_1bc1bc;
        case 0x1bc1c0u: goto label_1bc1c0;
        case 0x1bc1c4u: goto label_1bc1c4;
        case 0x1bc1c8u: goto label_1bc1c8;
        case 0x1bc1ccu: goto label_1bc1cc;
        case 0x1bc1d0u: goto label_1bc1d0;
        case 0x1bc1d4u: goto label_1bc1d4;
        case 0x1bc1d8u: goto label_1bc1d8;
        case 0x1bc1dcu: goto label_1bc1dc;
        case 0x1bc1e0u: goto label_1bc1e0;
        case 0x1bc1e4u: goto label_1bc1e4;
        case 0x1bc1e8u: goto label_1bc1e8;
        case 0x1bc1ecu: goto label_1bc1ec;
        case 0x1bc1f0u: goto label_1bc1f0;
        case 0x1bc1f4u: goto label_1bc1f4;
        case 0x1bc1f8u: goto label_1bc1f8;
        case 0x1bc1fcu: goto label_1bc1fc;
        case 0x1bc200u: goto label_1bc200;
        case 0x1bc204u: goto label_1bc204;
        case 0x1bc208u: goto label_1bc208;
        case 0x1bc20cu: goto label_1bc20c;
        case 0x1bc210u: goto label_1bc210;
        case 0x1bc214u: goto label_1bc214;
        case 0x1bc218u: goto label_1bc218;
        case 0x1bc21cu: goto label_1bc21c;
        case 0x1bc220u: goto label_1bc220;
        case 0x1bc224u: goto label_1bc224;
        case 0x1bc228u: goto label_1bc228;
        case 0x1bc22cu: goto label_1bc22c;
        case 0x1bc230u: goto label_1bc230;
        case 0x1bc234u: goto label_1bc234;
        case 0x1bc238u: goto label_1bc238;
        case 0x1bc23cu: goto label_1bc23c;
        case 0x1bc240u: goto label_1bc240;
        case 0x1bc244u: goto label_1bc244;
        case 0x1bc248u: goto label_1bc248;
        case 0x1bc24cu: goto label_1bc24c;
        case 0x1bc250u: goto label_1bc250;
        case 0x1bc254u: goto label_1bc254;
        case 0x1bc258u: goto label_1bc258;
        case 0x1bc25cu: goto label_1bc25c;
        case 0x1bc260u: goto label_1bc260;
        case 0x1bc264u: goto label_1bc264;
        case 0x1bc268u: goto label_1bc268;
        case 0x1bc26cu: goto label_1bc26c;
        case 0x1bc270u: goto label_1bc270;
        case 0x1bc274u: goto label_1bc274;
        case 0x1bc278u: goto label_1bc278;
        case 0x1bc27cu: goto label_1bc27c;
        case 0x1bc280u: goto label_1bc280;
        case 0x1bc284u: goto label_1bc284;
        case 0x1bc288u: goto label_1bc288;
        case 0x1bc28cu: goto label_1bc28c;
        case 0x1bc290u: goto label_1bc290;
        case 0x1bc294u: goto label_1bc294;
        case 0x1bc298u: goto label_1bc298;
        case 0x1bc29cu: goto label_1bc29c;
        case 0x1bc2a0u: goto label_1bc2a0;
        case 0x1bc2a4u: goto label_1bc2a4;
        case 0x1bc2a8u: goto label_1bc2a8;
        case 0x1bc2acu: goto label_1bc2ac;
        case 0x1bc2b0u: goto label_1bc2b0;
        case 0x1bc2b4u: goto label_1bc2b4;
        case 0x1bc2b8u: goto label_1bc2b8;
        case 0x1bc2bcu: goto label_1bc2bc;
        case 0x1bc2c0u: goto label_1bc2c0;
        case 0x1bc2c4u: goto label_1bc2c4;
        case 0x1bc2c8u: goto label_1bc2c8;
        case 0x1bc2ccu: goto label_1bc2cc;
        case 0x1bc2d0u: goto label_1bc2d0;
        case 0x1bc2d4u: goto label_1bc2d4;
        case 0x1bc2d8u: goto label_1bc2d8;
        case 0x1bc2dcu: goto label_1bc2dc;
        case 0x1bc2e0u: goto label_1bc2e0;
        case 0x1bc2e4u: goto label_1bc2e4;
        case 0x1bc2e8u: goto label_1bc2e8;
        case 0x1bc2ecu: goto label_1bc2ec;
        case 0x1bc2f0u: goto label_1bc2f0;
        case 0x1bc2f4u: goto label_1bc2f4;
        case 0x1bc2f8u: goto label_1bc2f8;
        case 0x1bc2fcu: goto label_1bc2fc;
        case 0x1bc300u: goto label_1bc300;
        case 0x1bc304u: goto label_1bc304;
        case 0x1bc308u: goto label_1bc308;
        case 0x1bc30cu: goto label_1bc30c;
        case 0x1bc310u: goto label_1bc310;
        case 0x1bc314u: goto label_1bc314;
        case 0x1bc318u: goto label_1bc318;
        case 0x1bc31cu: goto label_1bc31c;
        case 0x1bc320u: goto label_1bc320;
        case 0x1bc324u: goto label_1bc324;
        case 0x1bc328u: goto label_1bc328;
        case 0x1bc32cu: goto label_1bc32c;
        case 0x1bc330u: goto label_1bc330;
        case 0x1bc334u: goto label_1bc334;
        case 0x1bc338u: goto label_1bc338;
        case 0x1bc33cu: goto label_1bc33c;
        case 0x1bc340u: goto label_1bc340;
        case 0x1bc344u: goto label_1bc344;
        case 0x1bc348u: goto label_1bc348;
        case 0x1bc34cu: goto label_1bc34c;
        case 0x1bc350u: goto label_1bc350;
        case 0x1bc354u: goto label_1bc354;
        case 0x1bc358u: goto label_1bc358;
        case 0x1bc35cu: goto label_1bc35c;
        case 0x1bc360u: goto label_1bc360;
        case 0x1bc364u: goto label_1bc364;
        case 0x1bc368u: goto label_1bc368;
        case 0x1bc36cu: goto label_1bc36c;
        case 0x1bc370u: goto label_1bc370;
        case 0x1bc374u: goto label_1bc374;
        case 0x1bc378u: goto label_1bc378;
        case 0x1bc37cu: goto label_1bc37c;
        case 0x1bc380u: goto label_1bc380;
        case 0x1bc384u: goto label_1bc384;
        case 0x1bc388u: goto label_1bc388;
        case 0x1bc38cu: goto label_1bc38c;
        case 0x1bc390u: goto label_1bc390;
        case 0x1bc394u: goto label_1bc394;
        case 0x1bc398u: goto label_1bc398;
        case 0x1bc39cu: goto label_1bc39c;
        case 0x1bc3a0u: goto label_1bc3a0;
        case 0x1bc3a4u: goto label_1bc3a4;
        case 0x1bc3a8u: goto label_1bc3a8;
        case 0x1bc3acu: goto label_1bc3ac;
        case 0x1bc3b0u: goto label_1bc3b0;
        case 0x1bc3b4u: goto label_1bc3b4;
        case 0x1bc3b8u: goto label_1bc3b8;
        case 0x1bc3bcu: goto label_1bc3bc;
        case 0x1bc3c0u: goto label_1bc3c0;
        case 0x1bc3c4u: goto label_1bc3c4;
        case 0x1bc3c8u: goto label_1bc3c8;
        case 0x1bc3ccu: goto label_1bc3cc;
        case 0x1bc3d0u: goto label_1bc3d0;
        case 0x1bc3d4u: goto label_1bc3d4;
        case 0x1bc3d8u: goto label_1bc3d8;
        case 0x1bc3dcu: goto label_1bc3dc;
        case 0x1bc3e0u: goto label_1bc3e0;
        case 0x1bc3e4u: goto label_1bc3e4;
        case 0x1bc3e8u: goto label_1bc3e8;
        case 0x1bc3ecu: goto label_1bc3ec;
        case 0x1bc3f0u: goto label_1bc3f0;
        case 0x1bc3f4u: goto label_1bc3f4;
        case 0x1bc3f8u: goto label_1bc3f8;
        case 0x1bc3fcu: goto label_1bc3fc;
        case 0x1bc400u: goto label_1bc400;
        case 0x1bc404u: goto label_1bc404;
        case 0x1bc408u: goto label_1bc408;
        case 0x1bc40cu: goto label_1bc40c;
        case 0x1bc410u: goto label_1bc410;
        case 0x1bc414u: goto label_1bc414;
        case 0x1bc418u: goto label_1bc418;
        case 0x1bc41cu: goto label_1bc41c;
        case 0x1bc420u: goto label_1bc420;
        case 0x1bc424u: goto label_1bc424;
        case 0x1bc428u: goto label_1bc428;
        case 0x1bc42cu: goto label_1bc42c;
        case 0x1bc430u: goto label_1bc430;
        case 0x1bc434u: goto label_1bc434;
        case 0x1bc438u: goto label_1bc438;
        case 0x1bc43cu: goto label_1bc43c;
        case 0x1bc440u: goto label_1bc440;
        case 0x1bc444u: goto label_1bc444;
        case 0x1bc448u: goto label_1bc448;
        case 0x1bc44cu: goto label_1bc44c;
        default: break;
    }

    ctx->pc = 0x1bc0a8u;

label_1bc0a8:
    // 0x1bc0a8: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x1bc0a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
label_1bc0ac:
    // 0x1bc0ac: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1bc0acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1bc0b0:
    // 0x1bc0b0: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x1bc0b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
label_1bc0b4:
    // 0x1bc0b4: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x1bc0b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_1bc0b8:
    // 0x1bc0b8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1bc0b8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1bc0bc:
    // 0x1bc0bc: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x1bc0bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
label_1bc0c0:
    // 0x1bc0c0: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x1bc0c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
label_1bc0c4:
    // 0x1bc0c4: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x1bc0c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
label_1bc0c8:
    // 0x1bc0c8: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x1bc0c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
label_1bc0cc:
    // 0x1bc0cc: 0xc1eb53a  jal         func_7AD4E8
label_1bc0d0:
    if (ctx->pc == 0x1BC0D0u) {
        ctx->pc = 0x1BC0D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC0CCu;
        // 0x1bc0d0: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BC0D4u;
        goto label_1bc0d4;
    }
    ctx->pc = 0x1BC0CCu;
    SET_GPR_U32(ctx, 31, 0x1BC0D4u);
    ctx->pc = 0x1BC0D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC0CCu;
    // 0x1bc0d0: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x1BC0CCu, 0x1BC0D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC0D4u;
label_1bc0d4:
    // 0x1bc0d4: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x1bc0d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
label_1bc0d8:
    // 0x1bc0d8: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x1bc0d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_1bc0dc:
    // 0x1bc0dc: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1bc0dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_1bc0e0:
    // 0x1bc0e0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1bc0e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1bc0e4:
    // 0x1bc0e4: 0xafa30038  sw          $v1, 0x38($sp)
    ctx->pc = 0x1bc0e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 3));
label_1bc0e8:
    // 0x1bc0e8: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x1bc0e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_1bc0ec:
    // 0x1bc0ec: 0xc1eb53a  jal         func_7AD4E8
label_1bc0f0:
    if (ctx->pc == 0x1BC0F0u) {
        ctx->pc = 0x1BC0F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC0ECu;
        // 0x1bc0f0: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BC0F4u;
        goto label_1bc0f4;
    }
    ctx->pc = 0x1BC0ECu;
    SET_GPR_U32(ctx, 31, 0x1BC0F4u);
    ctx->pc = 0x1BC0F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC0ECu;
    // 0x1bc0f0: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x1BC0ECu, 0x1BC0F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC0F4u;
label_1bc0f4:
    // 0x1bc0f4: 0x240503ff  addiu       $a1, $zero, 0x3FF
    ctx->pc = 0x1bc0f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
label_1bc0f8:
    // 0x1bc0f8: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1bc0f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_1bc0fc:
    // 0x1bc0fc: 0x240401ff  addiu       $a0, $zero, 0x1FF
    ctx->pc = 0x1bc0fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
label_1bc100:
    // 0x1bc100: 0x2402007f  addiu       $v0, $zero, 0x7F
    ctx->pc = 0x1bc100u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
label_1bc104:
    // 0x1bc104: 0xafa4005c  sw          $a0, 0x5C($sp)
    ctx->pc = 0x1bc104u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 4));
label_1bc108:
    // 0x1bc108: 0xafa50058  sw          $a1, 0x58($sp)
    ctx->pc = 0x1bc108u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 5));
label_1bc10c:
    // 0x1bc10c: 0xafa20064  sw          $v0, 0x64($sp)
    ctx->pc = 0x1bc10cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 2));
label_1bc110:
    // 0x1bc110: 0xafa30060  sw          $v1, 0x60($sp)
    ctx->pc = 0x1bc110u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 3));
label_1bc114:
    // 0x1bc114: 0xc1fe512  jal         func_7F9448
label_1bc118:
    if (ctx->pc == 0x1BC118u) {
        ctx->pc = 0x1BC118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC114u;
        // 0x1bc118: 0xafa50054  sw          $a1, 0x54($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BC11Cu;
        goto label_1bc11c;
    }
    ctx->pc = 0x1BC114u;
    SET_GPR_U32(ctx, 31, 0x1BC11Cu);
    ctx->pc = 0x1BC118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC114u;
    // 0x1bc118: 0xafa50054  sw          $a1, 0x54($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9448u, 0x1BC114u, 0x1BC11Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC11Cu;
label_1bc11c:
    // 0x1bc11c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1bc11cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1bc120:
    // 0x1bc120: 0xc06efb0  jal         func_1BBEC0
label_1bc124:
    if (ctx->pc == 0x1BC124u) {
        ctx->pc = 0x1BC124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC120u;
        // 0x1bc124: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BC128u;
        goto label_1bc128;
    }
    ctx->pc = 0x1BC120u;
    SET_GPR_U32(ctx, 31, 0x1BC128u);
    ctx->pc = 0x1BC124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC120u;
    // 0x1bc124: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BBEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BBEC0u, 0x1BC120u, 0x1BC128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC128u;
label_1bc128:
    // 0x1bc128: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1bc128u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1bc12c:
    // 0x1bc12c: 0x1600005f  bnez        $s0, . + 4 + (0x5F << 2)
label_1bc130:
    if (ctx->pc == 0x1BC130u) {
        ctx->pc = 0x1BC130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC12Cu;
        // 0x1bc130: 0x8fa20030  lw          $v0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BC134u;
        goto label_1bc134;
    }
    ctx->pc = 0x1BC12Cu;
    {
        const bool branch_taken_0x1bc12c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BC130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC12Cu;
        // 0x1bc130: 0x8fa20030  lw          $v0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc12c) {
            ctx->pc = 0x1BC2ACu;
            goto label_1bc2ac;
        }
    }
    ctx->pc = 0x1BC134u;
label_1bc134:
    // 0x1bc134: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1bc134u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
label_1bc138:
    // 0x1bc138: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bc138u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1bc13c:
    // 0x1bc13c: 0x24a5f1b8  addiu       $a1, $a1, -0xE48
    ctx->pc = 0x1bc13cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963640));
label_1bc140:
    // 0x1bc140: 0x27a60054  addiu       $a2, $sp, 0x54
    ctx->pc = 0x1bc140u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
label_1bc144:
    // 0x1bc144: 0x24070200  addiu       $a3, $zero, 0x200
    ctx->pc = 0x1bc144u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
label_1bc148:
    // 0x1bc148: 0xc1ff91c  jal         func_7FE470
label_1bc14c:
    if (ctx->pc == 0x1BC14Cu) {
        ctx->pc = 0x1BC14Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC148u;
        // 0x1bc14c: 0x24080277  addiu       $t0, $zero, 0x277 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 631));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BC150u;
        goto label_1bc150;
    }
    ctx->pc = 0x1BC148u;
    SET_GPR_U32(ctx, 31, 0x1BC150u);
    ctx->pc = 0x1BC14Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC148u;
    // 0x1bc14c: 0x24080277  addiu       $t0, $zero, 0x277 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 631));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1BC148u, 0x1BC150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC150u;
label_1bc150:
    // 0x1bc150: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1bc150u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1bc154:
    // 0x1bc154: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
label_1bc158:
    if (ctx->pc == 0x1BC158u) {
        ctx->pc = 0x1BC158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC154u;
        // 0x1bc158: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BC15Cu;
        goto label_1bc15c;
    }
    ctx->pc = 0x1BC154u;
    {
        const bool branch_taken_0x1bc154 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BC158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC154u;
        // 0x1bc158: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc154) {
            ctx->pc = 0x1BC178u;
            goto label_1bc178;
        }
    }
    ctx->pc = 0x1BC15Cu;
label_1bc15c:
    // 0x1bc15c: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1bc15cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
label_1bc160:
    // 0x1bc160: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
label_1bc164:
    if (ctx->pc == 0x1BC164u) {
        ctx->pc = 0x1BC164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC160u;
        // 0x1bc164: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BC168u;
        goto label_1bc168;
    }
    ctx->pc = 0x1BC160u;
    {
        const bool branch_taken_0x1bc160 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1BC164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC160u;
        // 0x1bc164: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc160) {
            ctx->pc = 0x1BC178u;
            goto label_1bc178;
        }
    }
    ctx->pc = 0x1BC168u;
label_1bc168:
    // 0x1bc168: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
label_1bc16c:
    if (ctx->pc == 0x1BC16Cu) {
        ctx->pc = 0x1BC16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC168u;
        // 0x1bc16c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BC170u;
        goto label_1bc170;
    }
    ctx->pc = 0x1BC168u;
    {
        const bool branch_taken_0x1bc168 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1BC16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC168u;
        // 0x1bc16c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc168) {
            ctx->pc = 0x1BC178u;
            goto label_1bc178;
        }
    }
    ctx->pc = 0x1BC170u;
label_1bc170:
    // 0x1bc170: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
label_1bc174:
    if (ctx->pc == 0x1BC174u) {
        ctx->pc = 0x1BC174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC170u;
        // 0x1bc174: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BC178u;
        goto label_1bc178;
    }
    ctx->pc = 0x1BC170u;
    {
        const bool branch_taken_0x1bc170 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1BC174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC170u;
        // 0x1bc174: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc170) {
            ctx->pc = 0x1BC180u;
            goto label_1bc180;
        }
    }
    ctx->pc = 0x1BC178u;
label_1bc178:
    // 0x1bc178: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1bc178u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1bc17c:
    // 0x1bc17c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1bc17cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1bc180:
    // 0x1bc180: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
label_1bc184:
    if (ctx->pc == 0x1BC184u) {
        ctx->pc = 0x1BC188u;
        goto label_1bc188;
    }
    ctx->pc = 0x1BC180u;
    {
        const bool branch_taken_0x1bc180 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1bc180) {
            ctx->pc = 0x1BC1A0u;
            goto label_1bc1a0;
        }
    }
    ctx->pc = 0x1BC188u;
label_1bc188:
    // 0x1bc188: 0x56000003  bnel        $s0, $zero, . + 4 + (0x3 << 2)
label_1bc18c:
    if (ctx->pc == 0x1BC18Cu) {
        ctx->pc = 0x1BC18Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC188u;
        // 0x1bc18c: 0x24020200  addiu       $v0, $zero, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BC190u;
        goto label_1bc190;
    }
    ctx->pc = 0x1BC188u;
    {
        const bool branch_taken_0x1bc188 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bc188) {
            ctx->pc = 0x1BC18Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BC188u;
            // 0x1bc18c: 0x24020200  addiu       $v0, $zero, 0x200 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BC198u;
            goto label_1bc198;
        }
    }
    ctx->pc = 0x1BC190u;
label_1bc190:
    // 0x1bc190: 0x8fa20054  lw          $v0, 0x54($sp)
    ctx->pc = 0x1bc190u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
label_1bc194:
    // 0x1bc194: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1bc194u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_1bc198:
    // 0x1bc198: 0xafa20054  sw          $v0, 0x54($sp)
    ctx->pc = 0x1bc198u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
label_1bc19c:
    // 0x1bc19c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1bc19cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1bc1a0:
    // 0x1bc1a0: 0x16000042  bnez        $s0, . + 4 + (0x42 << 2)
label_1bc1a4:
    if (ctx->pc == 0x1BC1A4u) {
        ctx->pc = 0x1BC1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC1A0u;
        // 0x1bc1a4: 0x8fa20030  lw          $v0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BC1A8u;
        goto label_1bc1a8;
    }
    ctx->pc = 0x1BC1A0u;
    {
        const bool branch_taken_0x1bc1a0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BC1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC1A0u;
        // 0x1bc1a4: 0x8fa20030  lw          $v0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc1a0) {
            ctx->pc = 0x1BC2ACu;
            goto label_1bc2ac;
        }
    }
    ctx->pc = 0x1BC1A8u;
label_1bc1a8:
    // 0x1bc1a8: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1bc1a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
label_1bc1ac:
    // 0x1bc1ac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bc1acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1bc1b0:
    // 0x1bc1b0: 0x24a5f208  addiu       $a1, $a1, -0xDF8
    ctx->pc = 0x1bc1b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963720));
label_1bc1b4:
    // 0x1bc1b4: 0x27a60058  addiu       $a2, $sp, 0x58
    ctx->pc = 0x1bc1b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
label_1bc1b8:
    // 0x1bc1b8: 0x24070200  addiu       $a3, $zero, 0x200
    ctx->pc = 0x1bc1b8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
label_1bc1bc:
    // 0x1bc1bc: 0xc1ff91c  jal         func_7FE470
label_1bc1c0:
    if (ctx->pc == 0x1BC1C0u) {
        ctx->pc = 0x1BC1C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC1BCu;
        // 0x1bc1c0: 0x24080277  addiu       $t0, $zero, 0x277 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 631));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BC1C4u;
        goto label_1bc1c4;
    }
    ctx->pc = 0x1BC1BCu;
    SET_GPR_U32(ctx, 31, 0x1BC1C4u);
    ctx->pc = 0x1BC1C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC1BCu;
    // 0x1bc1c0: 0x24080277  addiu       $t0, $zero, 0x277 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 631));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1BC1BCu, 0x1BC1C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC1C4u;
label_1bc1c4:
    // 0x1bc1c4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1bc1c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1bc1c8:
    // 0x1bc1c8: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
label_1bc1cc:
    if (ctx->pc == 0x1BC1CCu) {
        ctx->pc = 0x1BC1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC1C8u;
        // 0x1bc1cc: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BC1D0u;
        goto label_1bc1d0;
    }
    ctx->pc = 0x1BC1C8u;
    {
        const bool branch_taken_0x1bc1c8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BC1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC1C8u;
        // 0x1bc1cc: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc1c8) {
            ctx->pc = 0x1BC1ECu;
            goto label_1bc1ec;
        }
    }
    ctx->pc = 0x1BC1D0u;
label_1bc1d0:
    // 0x1bc1d0: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1bc1d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
label_1bc1d4:
    // 0x1bc1d4: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
label_1bc1d8:
    if (ctx->pc == 0x1BC1D8u) {
        ctx->pc = 0x1BC1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC1D4u;
        // 0x1bc1d8: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BC1DCu;
        goto label_1bc1dc;
    }
    ctx->pc = 0x1BC1D4u;
    {
        const bool branch_taken_0x1bc1d4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1BC1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC1D4u;
        // 0x1bc1d8: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc1d4) {
            ctx->pc = 0x1BC1ECu;
            goto label_1bc1ec;
        }
    }
    ctx->pc = 0x1BC1DCu;
label_1bc1dc:
    // 0x1bc1dc: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
label_1bc1e0:
    if (ctx->pc == 0x1BC1E0u) {
        ctx->pc = 0x1BC1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC1DCu;
        // 0x1bc1e0: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BC1E4u;
        goto label_1bc1e4;
    }
    ctx->pc = 0x1BC1DCu;
    {
        const bool branch_taken_0x1bc1dc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1BC1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC1DCu;
        // 0x1bc1e0: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc1dc) {
            ctx->pc = 0x1BC1ECu;
            goto label_1bc1ec;
        }
    }
    ctx->pc = 0x1BC1E4u;
label_1bc1e4:
    // 0x1bc1e4: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
label_1bc1e8:
    if (ctx->pc == 0x1BC1E8u) {
        ctx->pc = 0x1BC1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC1E4u;
        // 0x1bc1e8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BC1ECu;
        goto label_1bc1ec;
    }
    ctx->pc = 0x1BC1E4u;
    {
        const bool branch_taken_0x1bc1e4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1BC1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC1E4u;
        // 0x1bc1e8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc1e4) {
            ctx->pc = 0x1BC1F4u;
            goto label_1bc1f4;
        }
    }
    ctx->pc = 0x1BC1ECu;
label_1bc1ec:
    // 0x1bc1ec: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1bc1ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1bc1f0:
    // 0x1bc1f0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1bc1f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1bc1f4:
    // 0x1bc1f4: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
label_1bc1f8:
    if (ctx->pc == 0x1BC1F8u) {
        ctx->pc = 0x1BC1FCu;
        goto label_1bc1fc;
    }
    ctx->pc = 0x1BC1F4u;
    {
        const bool branch_taken_0x1bc1f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1bc1f4) {
            ctx->pc = 0x1BC214u;
            goto label_1bc214;
        }
    }
    ctx->pc = 0x1BC1FCu;
label_1bc1fc:
    // 0x1bc1fc: 0x56000003  bnel        $s0, $zero, . + 4 + (0x3 << 2)
label_1bc200:
    if (ctx->pc == 0x1BC200u) {
        ctx->pc = 0x1BC200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC1FCu;
        // 0x1bc200: 0x24020200  addiu       $v0, $zero, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BC204u;
        goto label_1bc204;
    }
    ctx->pc = 0x1BC1FCu;
    {
        const bool branch_taken_0x1bc1fc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bc1fc) {
            ctx->pc = 0x1BC200u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BC1FCu;
            // 0x1bc200: 0x24020200  addiu       $v0, $zero, 0x200 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BC20Cu;
            goto label_1bc20c;
        }
    }
    ctx->pc = 0x1BC204u;
label_1bc204:
    // 0x1bc204: 0x8fa20058  lw          $v0, 0x58($sp)
    ctx->pc = 0x1bc204u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
label_1bc208:
    // 0x1bc208: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1bc208u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_1bc20c:
    // 0x1bc20c: 0xafa20058  sw          $v0, 0x58($sp)
    ctx->pc = 0x1bc20cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 2));
label_1bc210:
    // 0x1bc210: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1bc210u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1bc214:
    // 0x1bc214: 0x16000025  bnez        $s0, . + 4 + (0x25 << 2)
label_1bc218:
    if (ctx->pc == 0x1BC218u) {
        ctx->pc = 0x1BC218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC214u;
        // 0x1bc218: 0x8fa20030  lw          $v0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BC21Cu;
        goto label_1bc21c;
    }
    ctx->pc = 0x1BC214u;
    {
        const bool branch_taken_0x1bc214 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BC218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC214u;
        // 0x1bc218: 0x8fa20030  lw          $v0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc214) {
            ctx->pc = 0x1BC2ACu;
            goto label_1bc2ac;
        }
    }
    ctx->pc = 0x1BC21Cu;
label_1bc21c:
    // 0x1bc21c: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x1bc21cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_1bc220:
    // 0x1bc220: 0xc06f32e  jal         func_1BCCB8
label_1bc224:
    if (ctx->pc == 0x1BC224u) {
        ctx->pc = 0x1BC224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC220u;
        // 0x1bc224: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BC228u;
        goto label_1bc228;
    }
    ctx->pc = 0x1BC220u;
    SET_GPR_U32(ctx, 31, 0x1BC228u);
    ctx->pc = 0x1BC224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC220u;
    // 0x1bc224: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BCCB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BCCB8u, 0x1BC220u, 0x1BC228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC228u;
label_1bc228:
    // 0x1bc228: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1bc228u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1bc22c:
    // 0x1bc22c: 0x1600001f  bnez        $s0, . + 4 + (0x1F << 2)
label_1bc230:
    if (ctx->pc == 0x1BC230u) {
        ctx->pc = 0x1BC230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC22Cu;
        // 0x1bc230: 0x8fa20030  lw          $v0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BC234u;
        goto label_1bc234;
    }
    ctx->pc = 0x1BC22Cu;
    {
        const bool branch_taken_0x1bc22c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BC230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC22Cu;
        // 0x1bc230: 0x8fa20030  lw          $v0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc22c) {
            ctx->pc = 0x1BC2ACu;
            goto label_1bc2ac;
        }
    }
    ctx->pc = 0x1BC234u;
label_1bc234:
    // 0x1bc234: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1bc234u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
label_1bc238:
    // 0x1bc238: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1bc238u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1bc23c:
    // 0x1bc23c: 0x24a5f258  addiu       $a1, $a1, -0xDA8
    ctx->pc = 0x1bc23cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963800));
label_1bc240:
    // 0x1bc240: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x1bc240u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_1bc244:
    // 0x1bc244: 0x240703ff  addiu       $a3, $zero, 0x3FF
    ctx->pc = 0x1bc244u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
label_1bc248:
    // 0x1bc248: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x1bc248u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1bc24c:
    // 0x1bc24c: 0xc1ff91c  jal         func_7FE470
label_1bc250:
    if (ctx->pc == 0x1BC250u) {
        ctx->pc = 0x1BC250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC24Cu;
        // 0x1bc250: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BC254u;
        goto label_1bc254;
    }
    ctx->pc = 0x1BC24Cu;
    SET_GPR_U32(ctx, 31, 0x1BC254u);
    ctx->pc = 0x1BC250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC24Cu;
    // 0x1bc250: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1BC24Cu, 0x1BC254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC254u;
label_1bc254:
    // 0x1bc254: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1bc254u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1bc258:
    // 0x1bc258: 0x16000014  bnez        $s0, . + 4 + (0x14 << 2)
label_1bc25c:
    if (ctx->pc == 0x1BC25Cu) {
        ctx->pc = 0x1BC25Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC258u;
        // 0x1bc25c: 0x8fa20030  lw          $v0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BC260u;
        goto label_1bc260;
    }
    ctx->pc = 0x1BC258u;
    {
        const bool branch_taken_0x1bc258 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BC25Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC258u;
        // 0x1bc25c: 0x8fa20030  lw          $v0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc258) {
            ctx->pc = 0x1BC2ACu;
            goto label_1bc2ac;
        }
    }
    ctx->pc = 0x1BC260u;
label_1bc260:
    // 0x1bc260: 0x97a50040  lhu         $a1, 0x40($sp)
    ctx->pc = 0x1bc260u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
label_1bc264:
    // 0x1bc264: 0xc19b6d2  jal         func_66DB48
label_1bc268:
    if (ctx->pc == 0x1BC268u) {
        ctx->pc = 0x1BC268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC264u;
        // 0x1bc268: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BC26Cu;
        goto label_1bc26c;
    }
    ctx->pc = 0x1BC264u;
    SET_GPR_U32(ctx, 31, 0x1BC26Cu);
    ctx->pc = 0x1BC268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC264u;
    // 0x1bc268: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x1BC264u, 0x1BC26Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC26Cu;
label_1bc26c:
    // 0x1bc26c: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x1bc26cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
label_1bc270:
    // 0x1bc270: 0xa7a20034  sh          $v0, 0x34($sp)
    ctx->pc = 0x1bc270u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 52), (uint16_t)GPR_U32(ctx, 2));
label_1bc274:
    // 0x1bc274: 0x24a571d0  addiu       $a1, $a1, 0x71D0
    ctx->pc = 0x1bc274u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29136));
label_1bc278:
    // 0x1bc278: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bc278u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1bc27c:
    // 0x1bc27c: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x1bc27cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_1bc280:
    // 0x1bc280: 0xc1ff91c  jal         func_7FE470
label_1bc284:
    if (ctx->pc == 0x1BC284u) {
        ctx->pc = 0x1BC284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC280u;
        // 0x1bc284: 0x27a7005c  addiu       $a3, $sp, 0x5C (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BC288u;
        goto label_1bc288;
    }
    ctx->pc = 0x1BC280u;
    SET_GPR_U32(ctx, 31, 0x1BC288u);
    ctx->pc = 0x1BC284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC280u;
    // 0x1bc284: 0x27a7005c  addiu       $a3, $sp, 0x5C (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1BC280u, 0x1BC288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC288u;
label_1bc288:
    // 0x1bc288: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1bc288u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1bc28c:
    // 0x1bc28c: 0x16000007  bnez        $s0, . + 4 + (0x7 << 2)
label_1bc290:
    if (ctx->pc == 0x1BC290u) {
        ctx->pc = 0x1BC290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC28Cu;
        // 0x1bc290: 0x8fa20030  lw          $v0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BC294u;
        goto label_1bc294;
    }
    ctx->pc = 0x1BC28Cu;
    {
        const bool branch_taken_0x1bc28c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BC290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC28Cu;
        // 0x1bc290: 0x8fa20030  lw          $v0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc28c) {
            ctx->pc = 0x1BC2ACu;
            goto label_1bc2ac;
        }
    }
    ctx->pc = 0x1BC294u;
label_1bc294:
    // 0x1bc294: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_1bc298:
    if (ctx->pc == 0x1BC298u) {
        ctx->pc = 0x1BC29Cu;
        goto label_1bc29c;
    }
    ctx->pc = 0x1BC294u;
    {
        const bool branch_taken_0x1bc294 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bc294) {
            ctx->pc = 0x1BC2BCu;
            goto label_1bc2bc;
        }
    }
    ctx->pc = 0x1BC29Cu;
label_1bc29c:
    // 0x1bc29c: 0xc1ff972  jal         func_7FE5C8
label_1bc2a0:
    if (ctx->pc == 0x1BC2A0u) {
        ctx->pc = 0x1BC2A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC29Cu;
        // 0x1bc2a0: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BC2A4u;
        goto label_1bc2a4;
    }
    ctx->pc = 0x1BC29Cu;
    SET_GPR_U32(ctx, 31, 0x1BC2A4u);
    ctx->pc = 0x1BC2A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC29Cu;
    // 0x1bc2a0: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1BC29Cu, 0x1BC2A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC2A4u;
label_1bc2a4:
    // 0x1bc2a4: 0x10000005  b           . + 4 + (0x5 << 2)
label_1bc2a8:
    if (ctx->pc == 0x1BC2A8u) {
        ctx->pc = 0x1BC2A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC2A4u;
        // 0x1bc2a8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BC2ACu;
        goto label_1bc2ac;
    }
    ctx->pc = 0x1BC2A4u;
    {
        const bool branch_taken_0x1bc2a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BC2A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC2A4u;
        // 0x1bc2a8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc2a4) {
            ctx->pc = 0x1BC2BCu;
            goto label_1bc2bc;
        }
    }
    ctx->pc = 0x1BC2ACu;
label_1bc2ac:
    // 0x1bc2ac: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_1bc2b0:
    if (ctx->pc == 0x1BC2B0u) {
        ctx->pc = 0x1BC2B4u;
        goto label_1bc2b4;
    }
    ctx->pc = 0x1BC2ACu;
    {
        const bool branch_taken_0x1bc2ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bc2ac) {
            ctx->pc = 0x1BC2BCu;
            goto label_1bc2bc;
        }
    }
    ctx->pc = 0x1BC2B4u;
label_1bc2b4:
    // 0x1bc2b4: 0xc1ff972  jal         func_7FE5C8
label_1bc2b8:
    if (ctx->pc == 0x1BC2B8u) {
        ctx->pc = 0x1BC2B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC2B4u;
        // 0x1bc2b8: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BC2BCu;
        goto label_1bc2bc;
    }
    ctx->pc = 0x1BC2B4u;
    SET_GPR_U32(ctx, 31, 0x1BC2BCu);
    ctx->pc = 0x1BC2B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC2B4u;
    // 0x1bc2b8: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1BC2B4u, 0x1BC2BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC2BCu;
label_1bc2bc:
    // 0x1bc2bc: 0x16000048  bnez        $s0, . + 4 + (0x48 << 2)
label_1bc2c0:
    if (ctx->pc == 0x1BC2C0u) {
        ctx->pc = 0x1BC2C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC2BCu;
        // 0x1bc2c0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BC2C4u;
        goto label_1bc2c4;
    }
    ctx->pc = 0x1BC2BCu;
    {
        const bool branch_taken_0x1bc2bc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BC2C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC2BCu;
        // 0x1bc2c0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc2bc) {
            ctx->pc = 0x1BC3E0u;
            goto label_1bc3e0;
        }
    }
    ctx->pc = 0x1BC2C4u;
label_1bc2c4:
    // 0x1bc2c4: 0x8fa4005c  lw          $a0, 0x5C($sp)
    ctx->pc = 0x1bc2c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
label_1bc2c8:
    // 0x1bc2c8: 0xc06efbe  jal         func_1BBEF8
label_1bc2cc:
    if (ctx->pc == 0x1BC2CCu) {
        ctx->pc = 0x1BC2CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC2C8u;
        // 0x1bc2cc: 0x8e450000  lw          $a1, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BC2D0u;
        goto label_1bc2d0;
    }
    ctx->pc = 0x1BC2C8u;
    SET_GPR_U32(ctx, 31, 0x1BC2D0u);
    ctx->pc = 0x1BC2CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC2C8u;
    // 0x1bc2cc: 0x8e450000  lw          $a1, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BBEF8u, 0x1BC2C8u, 0x1BC2D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC2D0u;
label_1bc2d0:
    // 0x1bc2d0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1bc2d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1bc2d4:
    // 0x1bc2d4: 0x16000042  bnez        $s0, . + 4 + (0x42 << 2)
label_1bc2d8:
    if (ctx->pc == 0x1BC2D8u) {
        ctx->pc = 0x1BC2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC2D4u;
        // 0x1bc2d8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BC2DCu;
        goto label_1bc2dc;
    }
    ctx->pc = 0x1BC2D4u;
    {
        const bool branch_taken_0x1bc2d4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BC2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC2D4u;
        // 0x1bc2d8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc2d4) {
            ctx->pc = 0x1BC3E0u;
            goto label_1bc3e0;
        }
    }
    ctx->pc = 0x1BC2DCu;
label_1bc2dc:
    // 0x1bc2dc: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x1bc2dcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1bc2e0:
    // 0x1bc2e0: 0x3c055954  lui         $a1, 0x5954
    ctx->pc = 0x1bc2e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22868 << 16));
label_1bc2e4:
    // 0x1bc2e4: 0xa7b10050  sh          $s1, 0x50($sp)
    ctx->pc = 0x1bc2e4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 80), (uint16_t)GPR_U32(ctx, 17));
label_1bc2e8:
    // 0x1bc2e8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bc2e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1bc2ec:
    // 0x1bc2ec: 0x34a54943  ori         $a1, $a1, 0x4943
    ctx->pc = 0x1bc2ecu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18755);
label_1bc2f0:
    // 0x1bc2f0: 0x27a60060  addiu       $a2, $sp, 0x60
    ctx->pc = 0x1bc2f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
label_1bc2f4:
    // 0x1bc2f4: 0xc193f46  jal         func_64FD18
label_1bc2f8:
    if (ctx->pc == 0x1BC2F8u) {
        ctx->pc = 0x1BC2F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC2F4u;
        // 0x1bc2f8: 0x27a70050  addiu       $a3, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BC2FCu;
        goto label_1bc2fc;
    }
    ctx->pc = 0x1BC2F4u;
    SET_GPR_U32(ctx, 31, 0x1BC2FCu);
    ctx->pc = 0x1BC2F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC2F4u;
    // 0x1bc2f8: 0x27a70050  addiu       $a3, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64FD18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64FD18u, 0x1BC2F4u, 0x1BC2FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC2FCu;
label_1bc2fc:
    // 0x1bc2fc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1bc2fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1bc300:
    // 0x1bc300: 0x16000037  bnez        $s0, . + 4 + (0x37 << 2)
label_1bc304:
    if (ctx->pc == 0x1BC304u) {
        ctx->pc = 0x1BC304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC300u;
        // 0x1bc304: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BC308u;
        goto label_1bc308;
    }
    ctx->pc = 0x1BC300u;
    {
        const bool branch_taken_0x1bc300 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BC304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC300u;
        // 0x1bc304: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc300) {
            ctx->pc = 0x1BC3E0u;
            goto label_1bc3e0;
        }
    }
    ctx->pc = 0x1BC308u;
label_1bc308:
    // 0x1bc308: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1bc308u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
label_1bc30c:
    // 0x1bc30c: 0x8fa70060  lw          $a3, 0x60($sp)
    ctx->pc = 0x1bc30cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
label_1bc310:
    // 0x1bc310: 0x24a5f2b8  addiu       $a1, $a1, -0xD48
    ctx->pc = 0x1bc310u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963896));
label_1bc314:
    // 0x1bc314: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bc314u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1bc318:
    // 0x1bc318: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x1bc318u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1bc31c:
    // 0x1bc31c: 0xc1ff91c  jal         func_7FE470
label_1bc320:
    if (ctx->pc == 0x1BC320u) {
        ctx->pc = 0x1BC320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC31Cu;
        // 0x1bc320: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BC324u;
        goto label_1bc324;
    }
    ctx->pc = 0x1BC31Cu;
    SET_GPR_U32(ctx, 31, 0x1BC324u);
    ctx->pc = 0x1BC320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC31Cu;
    // 0x1bc320: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1BC31Cu, 0x1BC324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC324u;
label_1bc324:
    // 0x1bc324: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1bc324u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1bc328:
    // 0x1bc328: 0x1600002d  bnez        $s0, . + 4 + (0x2D << 2)
label_1bc32c:
    if (ctx->pc == 0x1BC32Cu) {
        ctx->pc = 0x1BC32Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC328u;
        // 0x1bc32c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BC330u;
        goto label_1bc330;
    }
    ctx->pc = 0x1BC328u;
    {
        const bool branch_taken_0x1bc328 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BC32Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC328u;
        // 0x1bc32c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc328) {
            ctx->pc = 0x1BC3E0u;
            goto label_1bc3e0;
        }
    }
    ctx->pc = 0x1BC330u;
label_1bc330:
    // 0x1bc330: 0x3c054441  lui         $a1, 0x4441
    ctx->pc = 0x1bc330u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17473 << 16));
label_1bc334:
    // 0x1bc334: 0xa7b10052  sh          $s1, 0x52($sp)
    ctx->pc = 0x1bc334u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 82), (uint16_t)GPR_U32(ctx, 17));
label_1bc338:
    // 0x1bc338: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bc338u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1bc33c:
    // 0x1bc33c: 0x34a55453  ori         $a1, $a1, 0x5453
    ctx->pc = 0x1bc33cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21587);
label_1bc340:
    // 0x1bc340: 0x27a60064  addiu       $a2, $sp, 0x64
    ctx->pc = 0x1bc340u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
label_1bc344:
    // 0x1bc344: 0xc193d26  jal         func_64F498
label_1bc348:
    if (ctx->pc == 0x1BC348u) {
        ctx->pc = 0x1BC348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC344u;
        // 0x1bc348: 0x27a70052  addiu       $a3, $sp, 0x52 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 82));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BC34Cu;
        goto label_1bc34c;
    }
    ctx->pc = 0x1BC344u;
    SET_GPR_U32(ctx, 31, 0x1BC34Cu);
    ctx->pc = 0x1BC348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC344u;
    // 0x1bc348: 0x27a70052  addiu       $a3, $sp, 0x52 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 82));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64F498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64F498u, 0x1BC344u, 0x1BC34Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC34Cu;
label_1bc34c:
    // 0x1bc34c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1bc34cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1bc350:
    // 0x1bc350: 0x16000023  bnez        $s0, . + 4 + (0x23 << 2)
label_1bc354:
    if (ctx->pc == 0x1BC354u) {
        ctx->pc = 0x1BC354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC350u;
        // 0x1bc354: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BC358u;
        goto label_1bc358;
    }
    ctx->pc = 0x1BC350u;
    {
        const bool branch_taken_0x1bc350 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BC354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC350u;
        // 0x1bc354: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc350) {
            ctx->pc = 0x1BC3E0u;
            goto label_1bc3e0;
        }
    }
    ctx->pc = 0x1BC358u;
label_1bc358:
    // 0x1bc358: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1bc358u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
label_1bc35c:
    // 0x1bc35c: 0x3c090012  lui         $t1, 0x12
    ctx->pc = 0x1bc35cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)18 << 16));
label_1bc360:
    // 0x1bc360: 0x8fa70064  lw          $a3, 0x64($sp)
    ctx->pc = 0x1bc360u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
label_1bc364:
    // 0x1bc364: 0x24a5f2f0  addiu       $a1, $a1, -0xD10
    ctx->pc = 0x1bc364u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963952));
label_1bc368:
    // 0x1bc368: 0x8fa80060  lw          $t0, 0x60($sp)
    ctx->pc = 0x1bc368u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
label_1bc36c:
    // 0x1bc36c: 0x2529f338  addiu       $t1, $t1, -0xCC8
    ctx->pc = 0x1bc36cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294964024));
label_1bc370:
    // 0x1bc370: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bc370u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1bc374:
    // 0x1bc374: 0xc1ff91c  jal         func_7FE470
label_1bc378:
    if (ctx->pc == 0x1BC378u) {
        ctx->pc = 0x1BC378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC374u;
        // 0x1bc378: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BC37Cu;
        goto label_1bc37c;
    }
    ctx->pc = 0x1BC374u;
    SET_GPR_U32(ctx, 31, 0x1BC37Cu);
    ctx->pc = 0x1BC378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC374u;
    // 0x1bc378: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1BC374u, 0x1BC37Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC37Cu;
label_1bc37c:
    // 0x1bc37c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1bc37cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1bc380:
    // 0x1bc380: 0x16000017  bnez        $s0, . + 4 + (0x17 << 2)
label_1bc384:
    if (ctx->pc == 0x1BC384u) {
        ctx->pc = 0x1BC384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC380u;
        // 0x1bc384: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BC388u;
        goto label_1bc388;
    }
    ctx->pc = 0x1BC380u;
    {
        const bool branch_taken_0x1bc380 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BC384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC380u;
        // 0x1bc384: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc380) {
            ctx->pc = 0x1BC3E0u;
            goto label_1bc3e0;
        }
    }
    ctx->pc = 0x1BC388u;
label_1bc388:
    // 0x1bc388: 0x8fa80064  lw          $t0, 0x64($sp)
    ctx->pc = 0x1bc388u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
label_1bc38c:
    // 0x1bc38c: 0x24090064  addiu       $t1, $zero, 0x64
    ctx->pc = 0x1bc38cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_1bc390:
    // 0x1bc390: 0x8e470000  lw          $a3, 0x0($s2)
    ctx->pc = 0x1bc390u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_1bc394:
    // 0x1bc394: 0x24020028  addiu       $v0, $zero, 0x28
    ctx->pc = 0x1bc394u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
label_1bc398:
    // 0x1bc398: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x1bc398u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
label_1bc39c:
    // 0x1bc39c: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1bc39cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
label_1bc3a0:
    // 0x1bc3a0: 0xafa80020  sw          $t0, 0x20($sp)
    ctx->pc = 0x1bc3a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 8));
label_1bc3a4:
    // 0x1bc3a4: 0x24a5f348  addiu       $a1, $a1, -0xCB8
    ctx->pc = 0x1bc3a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964040));
label_1bc3a8:
    // 0x1bc3a8: 0xafa90028  sw          $t1, 0x28($sp)
    ctx->pc = 0x1bc3a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 9));
label_1bc3ac:
    // 0x1bc3ac: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x1bc3acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1bc3b0:
    // 0x1bc3b0: 0x8faa0054  lw          $t2, 0x54($sp)
    ctx->pc = 0x1bc3b0u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
label_1bc3b4:
    // 0x1bc3b4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bc3b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1bc3b8:
    // 0x1bc3b8: 0x8fab0058  lw          $t3, 0x58($sp)
    ctx->pc = 0x1bc3b8u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
label_1bc3bc:
    // 0x1bc3bc: 0x24080005  addiu       $t0, $zero, 0x5
    ctx->pc = 0x1bc3bcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_1bc3c0:
    // 0x1bc3c0: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1bc3c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
label_1bc3c4:
    // 0x1bc3c4: 0xe0482d  daddu       $t1, $a3, $zero
    ctx->pc = 0x1bc3c4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_1bc3c8:
    // 0x1bc3c8: 0xafb10010  sw          $s1, 0x10($sp)
    ctx->pc = 0x1bc3c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 17));
label_1bc3cc:
    // 0x1bc3cc: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x1bc3ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
label_1bc3d0:
    // 0x1bc3d0: 0xc1ff91c  jal         func_7FE470
label_1bc3d4:
    if (ctx->pc == 0x1BC3D4u) {
        ctx->pc = 0x1BC3D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC3D0u;
        // 0x1bc3d4: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BC3D8u;
        goto label_1bc3d8;
    }
    ctx->pc = 0x1BC3D0u;
    SET_GPR_U32(ctx, 31, 0x1BC3D8u);
    ctx->pc = 0x1BC3D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC3D0u;
    // 0x1bc3d4: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1BC3D0u, 0x1BC3D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC3D8u;
label_1bc3d8:
    // 0x1bc3d8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1bc3d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1bc3dc:
    // 0x1bc3dc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1bc3dcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1bc3e0:
    // 0x1bc3e0: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x1bc3e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_1bc3e4:
    // 0x1bc3e4: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x1bc3e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_1bc3e8:
    // 0x1bc3e8: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x1bc3e8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_1bc3ec:
    // 0x1bc3ec: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x1bc3ecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_1bc3f0:
    // 0x1bc3f0: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x1bc3f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_1bc3f4:
    // 0x1bc3f4: 0x3e00008  jr          $ra
label_1bc3f8:
    if (ctx->pc == 0x1BC3F8u) {
        ctx->pc = 0x1BC3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC3F4u;
        // 0x1bc3f8: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BC3FCu;
        goto label_1bc3fc;
    }
    ctx->pc = 0x1BC3F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BC3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC3F4u;
        // 0x1bc3f8: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BC3F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BC3FCu;
label_1bc3fc:
    // 0x1bc3fc: 0x0  nop
    ctx->pc = 0x1bc3fcu;
    // NOP
label_1bc400:
    // 0x1bc400: 0x27bd0090  addiu       $sp, $sp, 0x90
    ctx->pc = 0x1bc400u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
label_1bc404:
    // 0x1bc404: 0x0  nop
    ctx->pc = 0x1bc404u;
    // NOP
label_1bc408:
    // 0x1bc408: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1bc408u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_1bc40c:
    // 0x1bc40c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1bc40cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_1bc410:
    // 0x1bc410: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1bc410u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1bc414:
    // 0x1bc414: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
label_1bc418:
    if (ctx->pc == 0x1BC418u) {
        ctx->pc = 0x1BC418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC414u;
        // 0x1bc418: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BC41Cu;
        goto label_1bc41c;
    }
    ctx->pc = 0x1BC414u;
    {
        const bool branch_taken_0x1bc414 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BC418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC414u;
        // 0x1bc418: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc414) {
            ctx->pc = 0x1BC430u;
            goto label_1bc430;
        }
    }
    ctx->pc = 0x1BC41Cu;
label_1bc41c:
    // 0x1bc41c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bc41cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1bc420:
    // 0x1bc420: 0xc0f809  jalr        $a2
label_1bc424:
    if (ctx->pc == 0x1BC424u) {
        ctx->pc = 0x1BC424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC420u;
        // 0x1bc424: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BC428u;
        goto label_1bc428;
    }
    ctx->pc = 0x1BC420u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x1BC428u);
        ctx->pc = 0x1BC424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC420u;
        // 0x1bc424: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BC420u, 0x1BC428u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1BC428u;
label_1bc428:
    // 0x1bc428: 0x10000005  b           . + 4 + (0x5 << 2)
label_1bc42c:
    if (ctx->pc == 0x1BC42Cu) {
        ctx->pc = 0x1BC42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC428u;
        // 0x1bc42c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BC430u;
        goto label_1bc430;
    }
    ctx->pc = 0x1BC428u;
    {
        const bool branch_taken_0x1bc428 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BC42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC428u;
        // 0x1bc42c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc428) {
            ctx->pc = 0x1BC440u;
            goto label_1bc440;
        }
    }
    ctx->pc = 0x1BC430u;
label_1bc430:
    // 0x1bc430: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1bc430u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1bc434:
    // 0x1bc434: 0xc0f809  jalr        $a2
label_1bc438:
    if (ctx->pc == 0x1BC438u) {
        ctx->pc = 0x1BC438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC434u;
        // 0x1bc438: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BC43Cu;
        goto label_1bc43c;
    }
    ctx->pc = 0x1BC434u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x1BC43Cu);
        ctx->pc = 0x1BC438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC434u;
        // 0x1bc438: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BC434u, 0x1BC43Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1BC43Cu;
label_1bc43c:
    // 0x1bc43c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1bc43cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1bc440:
    // 0x1bc440: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1bc440u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1bc444:
    // 0x1bc444: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1bc444u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1bc448:
    // 0x1bc448: 0x3e00008  jr          $ra
label_1bc44c:
    if (ctx->pc == 0x1BC44Cu) {
        ctx->pc = 0x1BC44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC448u;
        // 0x1bc44c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BC450u;
        goto label_fallthrough_0x1bc448;
    }
    ctx->pc = 0x1BC448u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BC44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC448u;
        // 0x1bc44c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BC448u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1bc448:
    ctx->pc = 0x1BC450u;
}
