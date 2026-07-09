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

// Function: sub_00196240
// Address: 0x196240 - 0x1964e8
void sub_00196240_0x196240(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00196240_0x196240");
#endif

    switch (ctx->pc) {
        case 0x196240u: goto label_196240;
        case 0x196244u: goto label_196244;
        case 0x196248u: goto label_196248;
        case 0x19624cu: goto label_19624c;
        case 0x196250u: goto label_196250;
        case 0x196254u: goto label_196254;
        case 0x196258u: goto label_196258;
        case 0x19625cu: goto label_19625c;
        case 0x196260u: goto label_196260;
        case 0x196264u: goto label_196264;
        case 0x196268u: goto label_196268;
        case 0x19626cu: goto label_19626c;
        case 0x196270u: goto label_196270;
        case 0x196274u: goto label_196274;
        case 0x196278u: goto label_196278;
        case 0x19627cu: goto label_19627c;
        case 0x196280u: goto label_196280;
        case 0x196284u: goto label_196284;
        case 0x196288u: goto label_196288;
        case 0x19628cu: goto label_19628c;
        case 0x196290u: goto label_196290;
        case 0x196294u: goto label_196294;
        case 0x196298u: goto label_196298;
        case 0x19629cu: goto label_19629c;
        case 0x1962a0u: goto label_1962a0;
        case 0x1962a4u: goto label_1962a4;
        case 0x1962a8u: goto label_1962a8;
        case 0x1962acu: goto label_1962ac;
        case 0x1962b0u: goto label_1962b0;
        case 0x1962b4u: goto label_1962b4;
        case 0x1962b8u: goto label_1962b8;
        case 0x1962bcu: goto label_1962bc;
        case 0x1962c0u: goto label_1962c0;
        case 0x1962c4u: goto label_1962c4;
        case 0x1962c8u: goto label_1962c8;
        case 0x1962ccu: goto label_1962cc;
        case 0x1962d0u: goto label_1962d0;
        case 0x1962d4u: goto label_1962d4;
        case 0x1962d8u: goto label_1962d8;
        case 0x1962dcu: goto label_1962dc;
        case 0x1962e0u: goto label_1962e0;
        case 0x1962e4u: goto label_1962e4;
        case 0x1962e8u: goto label_1962e8;
        case 0x1962ecu: goto label_1962ec;
        case 0x1962f0u: goto label_1962f0;
        case 0x1962f4u: goto label_1962f4;
        case 0x1962f8u: goto label_1962f8;
        case 0x1962fcu: goto label_1962fc;
        case 0x196300u: goto label_196300;
        case 0x196304u: goto label_196304;
        case 0x196308u: goto label_196308;
        case 0x19630cu: goto label_19630c;
        case 0x196310u: goto label_196310;
        case 0x196314u: goto label_196314;
        case 0x196318u: goto label_196318;
        case 0x19631cu: goto label_19631c;
        case 0x196320u: goto label_196320;
        case 0x196324u: goto label_196324;
        case 0x196328u: goto label_196328;
        case 0x19632cu: goto label_19632c;
        case 0x196330u: goto label_196330;
        case 0x196334u: goto label_196334;
        case 0x196338u: goto label_196338;
        case 0x19633cu: goto label_19633c;
        case 0x196340u: goto label_196340;
        case 0x196344u: goto label_196344;
        case 0x196348u: goto label_196348;
        case 0x19634cu: goto label_19634c;
        case 0x196350u: goto label_196350;
        case 0x196354u: goto label_196354;
        case 0x196358u: goto label_196358;
        case 0x19635cu: goto label_19635c;
        case 0x196360u: goto label_196360;
        case 0x196364u: goto label_196364;
        case 0x196368u: goto label_196368;
        case 0x19636cu: goto label_19636c;
        case 0x196370u: goto label_196370;
        case 0x196374u: goto label_196374;
        case 0x196378u: goto label_196378;
        case 0x19637cu: goto label_19637c;
        case 0x196380u: goto label_196380;
        case 0x196384u: goto label_196384;
        case 0x196388u: goto label_196388;
        case 0x19638cu: goto label_19638c;
        case 0x196390u: goto label_196390;
        case 0x196394u: goto label_196394;
        case 0x196398u: goto label_196398;
        case 0x19639cu: goto label_19639c;
        case 0x1963a0u: goto label_1963a0;
        case 0x1963a4u: goto label_1963a4;
        case 0x1963a8u: goto label_1963a8;
        case 0x1963acu: goto label_1963ac;
        case 0x1963b0u: goto label_1963b0;
        case 0x1963b4u: goto label_1963b4;
        case 0x1963b8u: goto label_1963b8;
        case 0x1963bcu: goto label_1963bc;
        case 0x1963c0u: goto label_1963c0;
        case 0x1963c4u: goto label_1963c4;
        case 0x1963c8u: goto label_1963c8;
        case 0x1963ccu: goto label_1963cc;
        case 0x1963d0u: goto label_1963d0;
        case 0x1963d4u: goto label_1963d4;
        case 0x1963d8u: goto label_1963d8;
        case 0x1963dcu: goto label_1963dc;
        case 0x1963e0u: goto label_1963e0;
        case 0x1963e4u: goto label_1963e4;
        case 0x1963e8u: goto label_1963e8;
        case 0x1963ecu: goto label_1963ec;
        case 0x1963f0u: goto label_1963f0;
        case 0x1963f4u: goto label_1963f4;
        case 0x1963f8u: goto label_1963f8;
        case 0x1963fcu: goto label_1963fc;
        case 0x196400u: goto label_196400;
        case 0x196404u: goto label_196404;
        case 0x196408u: goto label_196408;
        case 0x19640cu: goto label_19640c;
        case 0x196410u: goto label_196410;
        case 0x196414u: goto label_196414;
        case 0x196418u: goto label_196418;
        case 0x19641cu: goto label_19641c;
        case 0x196420u: goto label_196420;
        case 0x196424u: goto label_196424;
        case 0x196428u: goto label_196428;
        case 0x19642cu: goto label_19642c;
        case 0x196430u: goto label_196430;
        case 0x196434u: goto label_196434;
        case 0x196438u: goto label_196438;
        case 0x19643cu: goto label_19643c;
        case 0x196440u: goto label_196440;
        case 0x196444u: goto label_196444;
        case 0x196448u: goto label_196448;
        case 0x19644cu: goto label_19644c;
        case 0x196450u: goto label_196450;
        case 0x196454u: goto label_196454;
        case 0x196458u: goto label_196458;
        case 0x19645cu: goto label_19645c;
        case 0x196460u: goto label_196460;
        case 0x196464u: goto label_196464;
        case 0x196468u: goto label_196468;
        case 0x19646cu: goto label_19646c;
        case 0x196470u: goto label_196470;
        case 0x196474u: goto label_196474;
        case 0x196478u: goto label_196478;
        case 0x19647cu: goto label_19647c;
        case 0x196480u: goto label_196480;
        case 0x196484u: goto label_196484;
        case 0x196488u: goto label_196488;
        case 0x19648cu: goto label_19648c;
        case 0x196490u: goto label_196490;
        case 0x196494u: goto label_196494;
        case 0x196498u: goto label_196498;
        case 0x19649cu: goto label_19649c;
        case 0x1964a0u: goto label_1964a0;
        case 0x1964a4u: goto label_1964a4;
        case 0x1964a8u: goto label_1964a8;
        case 0x1964acu: goto label_1964ac;
        case 0x1964b0u: goto label_1964b0;
        case 0x1964b4u: goto label_1964b4;
        case 0x1964b8u: goto label_1964b8;
        case 0x1964bcu: goto label_1964bc;
        case 0x1964c0u: goto label_1964c0;
        case 0x1964c4u: goto label_1964c4;
        case 0x1964c8u: goto label_1964c8;
        case 0x1964ccu: goto label_1964cc;
        case 0x1964d0u: goto label_1964d0;
        case 0x1964d4u: goto label_1964d4;
        case 0x1964d8u: goto label_1964d8;
        case 0x1964dcu: goto label_1964dc;
        case 0x1964e0u: goto label_1964e0;
        case 0x1964e4u: goto label_1964e4;
        default: break;
    }

    ctx->pc = 0x196240u;

label_196240:
    // 0x196240: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x196240u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
label_196244:
    // 0x196244: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x196244u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_196248:
    // 0x196248: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x196248u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_19624c:
    // 0x19624c: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x19624cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
label_196250:
    // 0x196250: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x196250u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
label_196254:
    // 0x196254: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x196254u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_196258:
    // 0x196258: 0x7fbe0040  sq          $fp, 0x40($sp)
    ctx->pc = 0x196258u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 30));
label_19625c:
    // 0x19625c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x19625cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_196260:
    // 0x196260: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x196260u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
label_196264:
    // 0x196264: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x196264u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_196268:
    // 0x196268: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x196268u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
label_19626c:
    // 0x19626c: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x19626cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
label_196270:
    // 0x196270: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x196270u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
label_196274:
    // 0x196274: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x196274u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
label_196278:
    // 0x196278: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x196278u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
label_19627c:
    // 0x19627c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x19627cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_196280:
    // 0x196280: 0xc1eb53a  jal         func_7AD4E8
label_196284:
    if (ctx->pc == 0x196284u) {
        ctx->pc = 0x196284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196280u;
        // 0x196284: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x196288u;
        goto label_196288;
    }
    ctx->pc = 0x196280u;
    SET_GPR_U32(ctx, 31, 0x196288u);
    ctx->pc = 0x196284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x196280u;
    // 0x196284: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x196280u, 0x196288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196288u;
label_196288:
    // 0x196288: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x196288u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_19628c:
    // 0x19628c: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x19628cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_196290:
    // 0x196290: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x196290u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_196294:
    // 0x196294: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x196294u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_196298:
    // 0x196298: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x196298u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
label_19629c:
    // 0x19629c: 0xc1eb53a  jal         func_7AD4E8
label_1962a0:
    if (ctx->pc == 0x1962A0u) {
        ctx->pc = 0x1962A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19629Cu;
        // 0x1962a0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1962A4u;
        goto label_1962a4;
    }
    ctx->pc = 0x19629Cu;
    SET_GPR_U32(ctx, 31, 0x1962A4u);
    ctx->pc = 0x1962A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19629Cu;
    // 0x1962a0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x19629Cu, 0x1962A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1962A4u;
label_1962a4:
    // 0x1962a4: 0x2403002d  addiu       $v1, $zero, 0x2D
    ctx->pc = 0x1962a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
label_1962a8:
    // 0x1962a8: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x1962a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
label_1962ac:
    // 0x1962ac: 0x24040074  addiu       $a0, $zero, 0x74
    ctx->pc = 0x1962acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
label_1962b0:
    // 0x1962b0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1962b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1962b4:
    // 0x1962b4: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x1962b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
label_1962b8:
    // 0x1962b8: 0xafa30028  sw          $v1, 0x28($sp)
    ctx->pc = 0x1962b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 3));
label_1962bc:
    // 0x1962bc: 0xc1f2012  jal         func_7C8048
label_1962c0:
    if (ctx->pc == 0x1962C0u) {
        ctx->pc = 0x1962C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1962BCu;
        // 0x1962c0: 0xafa30024  sw          $v1, 0x24($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1962C4u;
        goto label_1962c4;
    }
    ctx->pc = 0x1962BCu;
    SET_GPR_U32(ctx, 31, 0x1962C4u);
    ctx->pc = 0x1962C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1962BCu;
    // 0x1962c0: 0xafa30024  sw          $v1, 0x24($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8048u, 0x1962BCu, 0x1962C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1962C4u;
label_1962c4:
    // 0x1962c4: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x1962c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
label_1962c8:
    // 0x1962c8: 0xaf82d6d8  sw          $v0, -0x2928($gp)
    ctx->pc = 0x1962c8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294956760), GPR_U32(ctx, 2));
label_1962cc:
    // 0x1962cc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1962ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1962d0:
    // 0x1962d0: 0xc1fe7b6  jal         func_7F9ED8
label_1962d4:
    if (ctx->pc == 0x1962D4u) {
        ctx->pc = 0x1962D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1962D0u;
        // 0x1962d4: 0x34a54952  ori         $a1, $a1, 0x4952 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18770);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1962D8u;
        goto label_1962d8;
    }
    ctx->pc = 0x1962D0u;
    SET_GPR_U32(ctx, 31, 0x1962D8u);
    ctx->pc = 0x1962D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1962D0u;
    // 0x1962d4: 0x34a54952  ori         $a1, $a1, 0x4952 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18770);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x1962D0u, 0x1962D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1962D8u;
label_1962d8:
    // 0x1962d8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_1962dc:
    if (ctx->pc == 0x1962DCu) {
        ctx->pc = 0x1962DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1962D8u;
        // 0x1962dc: 0x3c05464e  lui         $a1, 0x464E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1962E0u;
        goto label_1962e0;
    }
    ctx->pc = 0x1962D8u;
    {
        const bool branch_taken_0x1962d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1962DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1962D8u;
        // 0x1962dc: 0x3c05464e  lui         $a1, 0x464E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1962d8) {
            ctx->pc = 0x1962F4u;
            goto label_1962f4;
        }
    }
    ctx->pc = 0x1962E0u;
label_1962e0:
    // 0x1962e0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1962e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1962e4:
    // 0x1962e4: 0x34a54952  ori         $a1, $a1, 0x4952
    ctx->pc = 0x1962e4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18770);
label_1962e8:
    // 0x1962e8: 0xc19bb3a  jal         func_66ECE8
label_1962ec:
    if (ctx->pc == 0x1962ECu) {
        ctx->pc = 0x1962ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1962E8u;
        // 0x1962ec: 0x241e0001  addiu       $fp, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1962F0u;
        goto label_1962f0;
    }
    ctx->pc = 0x1962E8u;
    SET_GPR_U32(ctx, 31, 0x1962F0u);
    ctx->pc = 0x1962ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1962E8u;
    // 0x1962ec: 0x241e0001  addiu       $fp, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x1962E8u, 0x1962F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1962F0u;
label_1962f0:
    // 0x1962f0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1962f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1962f4:
    // 0x1962f4: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
label_1962f8:
    if (ctx->pc == 0x1962F8u) {
        ctx->pc = 0x1962F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1962F4u;
        // 0x1962f8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1962FCu;
        goto label_1962fc;
    }
    ctx->pc = 0x1962F4u;
    {
        const bool branch_taken_0x1962f4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1962F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1962F4u;
        // 0x1962f8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1962f4) {
            ctx->pc = 0x196308u;
            goto label_196308;
        }
    }
    ctx->pc = 0x1962FCu;
label_1962fc:
    // 0x1962fc: 0xc1905fc  jal         func_6417F0
label_196300:
    if (ctx->pc == 0x196300u) {
        ctx->pc = 0x196304u;
        goto label_196304;
    }
    ctx->pc = 0x1962FCu;
    SET_GPR_U32(ctx, 31, 0x196304u);
    ctx->pc = 0x6417F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6417F0u, 0x1962FCu, 0x196304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196304u;
label_196304:
    // 0x196304: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x196304u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_196308:
    // 0x196308: 0x3c170011  lui         $s7, 0x11
    ctx->pc = 0x196308u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)17 << 16));
label_19630c:
    // 0x19630c: 0x0  nop
    ctx->pc = 0x19630cu;
    // NOP
label_196310:
    // 0x196310: 0xc194700  jal         func_651C00
label_196314:
    if (ctx->pc == 0x196314u) {
        ctx->pc = 0x196314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196310u;
        // 0x196314: 0x3224ffff  andi        $a0, $s1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x196318u;
        goto label_196318;
    }
    ctx->pc = 0x196310u;
    SET_GPR_U32(ctx, 31, 0x196318u);
    ctx->pc = 0x196314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x196310u;
    // 0x196314: 0x3224ffff  andi        $a0, $s1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x196310u, 0x196318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196318u;
label_196318:
    // 0x196318: 0x1600000d  bnez        $s0, . + 4 + (0xD << 2)
label_19631c:
    if (ctx->pc == 0x19631Cu) {
        ctx->pc = 0x19631Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196318u;
        // 0x19631c: 0x26340001  addiu       $s4, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x196320u;
        goto label_196320;
    }
    ctx->pc = 0x196318u;
    {
        const bool branch_taken_0x196318 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x19631Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196318u;
        // 0x19631c: 0x26340001  addiu       $s4, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x196318) {
            ctx->pc = 0x196350u;
            goto label_196350;
        }
    }
    ctx->pc = 0x196320u;
label_196320:
    // 0x196320: 0x40582d  daddu       $t3, $v0, $zero
    ctx->pc = 0x196320u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_196324:
    // 0x196324: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x196324u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_196328:
    // 0x196328: 0x26e56260  addiu       $a1, $s7, 0x6260
    ctx->pc = 0x196328u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 25184));
label_19632c:
    // 0x19632c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x19632cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_196330:
    // 0x196330: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x196330u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_196334:
    // 0x196334: 0x27a80024  addiu       $t0, $sp, 0x24
    ctx->pc = 0x196334u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
label_196338:
    // 0x196338: 0x27a90028  addiu       $t1, $sp, 0x28
    ctx->pc = 0x196338u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
label_19633c:
    // 0x19633c: 0xc1ff91c  jal         func_7FE470
label_196340:
    if (ctx->pc == 0x196340u) {
        ctx->pc = 0x196340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19633Cu;
        // 0x196340: 0x240a7fff  addiu       $t2, $zero, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
        ctx->in_delay_slot = false;
        ctx->pc = 0x196344u;
        goto label_196344;
    }
    ctx->pc = 0x19633Cu;
    SET_GPR_U32(ctx, 31, 0x196344u);
    ctx->pc = 0x196340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19633Cu;
    // 0x196340: 0x240a7fff  addiu       $t2, $zero, 0x7FFF (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19633Cu, 0x196344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196344u;
label_196344:
    // 0x196344: 0x97b50010  lhu         $s5, 0x10($sp)
    ctx->pc = 0x196344u;
    SET_GPR_U32(ctx, 21, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
label_196348:
    // 0x196348: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x196348u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19634c:
    // 0x19634c: 0x26340001  addiu       $s4, $s1, 0x1
    ctx->pc = 0x19634cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_196350:
    // 0x196350: 0x12a00040  beqz        $s5, . + 4 + (0x40 << 2)
label_196354:
    if (ctx->pc == 0x196354u) {
        ctx->pc = 0x196354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196350u;
        // 0x196354: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x196358u;
        goto label_196358;
    }
    ctx->pc = 0x196350u;
    {
        const bool branch_taken_0x196350 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x196354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196350u;
        // 0x196354: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x196350) {
            ctx->pc = 0x196454u;
            goto label_196454;
        }
    }
    ctx->pc = 0x196358u;
label_196358:
    // 0x196358: 0x3c020014  lui         $v0, 0x14
    ctx->pc = 0x196358u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
label_19635c:
    // 0x19635c: 0x3c160011  lui         $s6, 0x11
    ctx->pc = 0x19635cu;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)17 << 16));
label_196360:
    // 0x196360: 0x2453a0f0  addiu       $s3, $v0, -0x5F10
    ctx->pc = 0x196360u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942960));
label_196364:
    // 0x196364: 0x2411002d  addiu       $s1, $zero, 0x2D
    ctx->pc = 0x196364u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
label_196368:
    // 0x196368: 0x56000037  bnel        $s0, $zero, . + 4 + (0x37 << 2)
label_19636c:
    if (ctx->pc == 0x19636Cu) {
        ctx->pc = 0x19636Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196368u;
        // 0x19636c: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x196370u;
        goto label_196370;
    }
    ctx->pc = 0x196368u;
    {
        const bool branch_taken_0x196368 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x196368) {
            ctx->pc = 0x19636Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x196368u;
            // 0x19636c: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x196448u;
            goto label_196448;
        }
    }
    ctx->pc = 0x196370u;
label_196370:
    // 0x196370: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x196370u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_196374:
    // 0x196374: 0x26c55d50  addiu       $a1, $s6, 0x5D50
    ctx->pc = 0x196374u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 23888));
label_196378:
    // 0x196378: 0xc1ff91c  jal         func_7FE470
label_19637c:
    if (ctx->pc == 0x19637Cu) {
        ctx->pc = 0x19637Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196378u;
        // 0x19637c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x196380u;
        goto label_196380;
    }
    ctx->pc = 0x196378u;
    SET_GPR_U32(ctx, 31, 0x196380u);
    ctx->pc = 0x19637Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x196378u;
    // 0x19637c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x196378u, 0x196380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196380u;
label_196380:
    // 0x196380: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x196380u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_196384:
    // 0x196384: 0x56000030  bnel        $s0, $zero, . + 4 + (0x30 << 2)
label_196388:
    if (ctx->pc == 0x196388u) {
        ctx->pc = 0x196388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196384u;
        // 0x196388: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19638Cu;
        goto label_19638c;
    }
    ctx->pc = 0x196384u;
    {
        const bool branch_taken_0x196384 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x196384) {
            ctx->pc = 0x196388u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x196384u;
            // 0x196388: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x196448u;
            goto label_196448;
        }
    }
    ctx->pc = 0x19638Cu;
label_19638c:
    // 0x19638c: 0x8fa20024  lw          $v0, 0x24($sp)
    ctx->pc = 0x19638cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_196390:
    // 0x196390: 0x14510004  bne         $v0, $s1, . + 4 + (0x4 << 2)
label_196394:
    if (ctx->pc == 0x196394u) {
        ctx->pc = 0x196394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196390u;
        // 0x196394: 0x8f82d6dc  lw          $v0, -0x2924($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956764)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x196398u;
        goto label_196398;
    }
    ctx->pc = 0x196390u;
    {
        const bool branch_taken_0x196390 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x196394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196390u;
        // 0x196394: 0x8f82d6dc  lw          $v0, -0x2924($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956764)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x196390) {
            ctx->pc = 0x1963A4u;
            goto label_1963a4;
        }
    }
    ctx->pc = 0x196398u;
label_196398:
    // 0x196398: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x196398u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
label_19639c:
    // 0x19639c: 0x10510007  beq         $v0, $s1, . + 4 + (0x7 << 2)
label_1963a0:
    if (ctx->pc == 0x1963A0u) {
        ctx->pc = 0x1963A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19639Cu;
        // 0x1963a0: 0x8f82d6dc  lw          $v0, -0x2924($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956764)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1963A4u;
        goto label_1963a4;
    }
    ctx->pc = 0x19639Cu;
    {
        const bool branch_taken_0x19639c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x1963A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19639Cu;
        // 0x1963a0: 0x8f82d6dc  lw          $v0, -0x2924($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956764)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19639c) {
            ctx->pc = 0x1963BCu;
            goto label_1963bc;
        }
    }
    ctx->pc = 0x1963A4u;
label_1963a4:
    // 0x1963a4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_1963a8:
    if (ctx->pc == 0x1963A8u) {
        ctx->pc = 0x1963A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1963A4u;
        // 0x1963a8: 0x8fa50020  lw          $a1, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1963ACu;
        goto label_1963ac;
    }
    ctx->pc = 0x1963A4u;
    {
        const bool branch_taken_0x1963a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1963A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1963A4u;
        // 0x1963a8: 0x8fa50020  lw          $a1, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1963a4) {
            ctx->pc = 0x1963BCu;
            goto label_1963bc;
        }
    }
    ctx->pc = 0x1963ACu;
label_1963ac:
    // 0x1963ac: 0x40f809  jalr        $v0
label_1963b0:
    if (ctx->pc == 0x1963B0u) {
        ctx->pc = 0x1963B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1963ACu;
        // 0x1963b0: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1963B4u;
        goto label_1963b4;
    }
    ctx->pc = 0x1963ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1963B4u);
        ctx->pc = 0x1963B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1963ACu;
        // 0x1963b0: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1963ACu, 0x1963B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1963B4u;
label_1963b4:
    // 0x1963b4: 0xc19b5a0  jal         func_66D680
label_1963b8:
    if (ctx->pc == 0x1963B8u) {
        ctx->pc = 0x1963BCu;
        goto label_1963bc;
    }
    ctx->pc = 0x1963B4u;
    SET_GPR_U32(ctx, 31, 0x1963BCu);
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x1963B4u, 0x1963BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1963BCu;
label_1963bc:
    // 0x1963bc: 0x56000022  bnel        $s0, $zero, . + 4 + (0x22 << 2)
label_1963c0:
    if (ctx->pc == 0x1963C0u) {
        ctx->pc = 0x1963C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1963BCu;
        // 0x1963c0: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1963C4u;
        goto label_1963c4;
    }
    ctx->pc = 0x1963BCu;
    {
        const bool branch_taken_0x1963bc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1963bc) {
            ctx->pc = 0x1963C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1963BCu;
            // 0x1963c0: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x196448u;
            goto label_196448;
        }
    }
    ctx->pc = 0x1963C4u;
label_1963c4:
    // 0x1963c4: 0x8fa20024  lw          $v0, 0x24($sp)
    ctx->pc = 0x1963c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_1963c8:
    // 0x1963c8: 0x14510003  bne         $v0, $s1, . + 4 + (0x3 << 2)
label_1963cc:
    if (ctx->pc == 0x1963CCu) {
        ctx->pc = 0x1963CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1963C8u;
        // 0x1963cc: 0x8fa20028  lw          $v0, 0x28($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1963D0u;
        goto label_1963d0;
    }
    ctx->pc = 0x1963C8u;
    {
        const bool branch_taken_0x1963c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x1963CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1963C8u;
        // 0x1963cc: 0x8fa20028  lw          $v0, 0x28($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1963c8) {
            ctx->pc = 0x1963D8u;
            goto label_1963d8;
        }
    }
    ctx->pc = 0x1963D0u;
label_1963d0:
    // 0x1963d0: 0x10510004  beq         $v0, $s1, . + 4 + (0x4 << 2)
label_1963d4:
    if (ctx->pc == 0x1963D4u) {
        ctx->pc = 0x1963D8u;
        goto label_1963d8;
    }
    ctx->pc = 0x1963D0u;
    {
        const bool branch_taken_0x1963d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        if (branch_taken_0x1963d0) {
            ctx->pc = 0x1963E4u;
            goto label_1963e4;
        }
    }
    ctx->pc = 0x1963D8u;
label_1963d8:
    // 0x1963d8: 0xc064a18  jal         func_192860
label_1963dc:
    if (ctx->pc == 0x1963DCu) {
        ctx->pc = 0x1963DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1963D8u;
        // 0x1963dc: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1963E0u;
        goto label_1963e0;
    }
    ctx->pc = 0x1963D8u;
    SET_GPR_U32(ctx, 31, 0x1963E0u);
    ctx->pc = 0x1963DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1963D8u;
    // 0x1963dc: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192860u, 0x1963D8u, 0x1963E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1963E0u;
label_1963e0:
    // 0x1963e0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1963e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1963e4:
    // 0x1963e4: 0x56000018  bnel        $s0, $zero, . + 4 + (0x18 << 2)
label_1963e8:
    if (ctx->pc == 0x1963E8u) {
        ctx->pc = 0x1963E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1963E4u;
        // 0x1963e8: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1963ECu;
        goto label_1963ec;
    }
    ctx->pc = 0x1963E4u;
    {
        const bool branch_taken_0x1963e4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1963e4) {
            ctx->pc = 0x1963E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1963E4u;
            // 0x1963e8: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x196448u;
            goto label_196448;
        }
    }
    ctx->pc = 0x1963ECu;
label_1963ec:
    // 0x1963ec: 0x8fa20024  lw          $v0, 0x24($sp)
    ctx->pc = 0x1963ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_1963f0:
    // 0x1963f0: 0x10510008  beq         $v0, $s1, . + 4 + (0x8 << 2)
label_1963f4:
    if (ctx->pc == 0x1963F4u) {
        ctx->pc = 0x1963F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1963F0u;
        // 0x1963f4: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1963F8u;
        goto label_1963f8;
    }
    ctx->pc = 0x1963F0u;
    {
        const bool branch_taken_0x1963f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x1963F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1963F0u;
        // 0x1963f4: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1963f0) {
            ctx->pc = 0x196414u;
            goto label_196414;
        }
    }
    ctx->pc = 0x1963F8u;
label_1963f8:
    // 0x1963f8: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x1963f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
label_1963fc:
    // 0x1963fc: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1963fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_196400:
    // 0x196400: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_196404:
    if (ctx->pc == 0x196404u) {
        ctx->pc = 0x196408u;
        goto label_196408;
    }
    ctx->pc = 0x196400u;
    {
        const bool branch_taken_0x196400 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x196400) {
            ctx->pc = 0x196414u;
            goto label_196414;
        }
    }
    ctx->pc = 0x196408u;
label_196408:
    // 0x196408: 0x40f809  jalr        $v0
label_19640c:
    if (ctx->pc == 0x19640Cu) {
        ctx->pc = 0x19640Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196408u;
        // 0x19640c: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x196410u;
        goto label_196410;
    }
    ctx->pc = 0x196408u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x196410u);
        ctx->pc = 0x19640Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196408u;
        // 0x19640c: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x196408u, 0x196410u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x196410u;
label_196410:
    // 0x196410: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x196410u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_196414:
    // 0x196414: 0x5600000c  bnel        $s0, $zero, . + 4 + (0xC << 2)
label_196418:
    if (ctx->pc == 0x196418u) {
        ctx->pc = 0x196418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196414u;
        // 0x196418: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19641Cu;
        goto label_19641c;
    }
    ctx->pc = 0x196414u;
    {
        const bool branch_taken_0x196414 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x196414) {
            ctx->pc = 0x196418u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x196414u;
            // 0x196418: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x196448u;
            goto label_196448;
        }
    }
    ctx->pc = 0x19641Cu;
label_19641c:
    // 0x19641c: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x19641cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
label_196420:
    // 0x196420: 0x10510008  beq         $v0, $s1, . + 4 + (0x8 << 2)
label_196424:
    if (ctx->pc == 0x196424u) {
        ctx->pc = 0x196424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196420u;
        // 0x196424: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x196428u;
        goto label_196428;
    }
    ctx->pc = 0x196420u;
    {
        const bool branch_taken_0x196420 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x196424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196420u;
        // 0x196424: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x196420) {
            ctx->pc = 0x196444u;
            goto label_196444;
        }
    }
    ctx->pc = 0x196428u;
label_196428:
    // 0x196428: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x196428u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
label_19642c:
    // 0x19642c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x19642cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_196430:
    // 0x196430: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_196434:
    if (ctx->pc == 0x196434u) {
        ctx->pc = 0x196434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196430u;
        // 0x196434: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x196438u;
        goto label_196438;
    }
    ctx->pc = 0x196430u;
    {
        const bool branch_taken_0x196430 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x196430) {
            ctx->pc = 0x196434u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x196430u;
            // 0x196434: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x196448u;
            goto label_196448;
        }
    }
    ctx->pc = 0x196438u;
label_196438:
    // 0x196438: 0x40f809  jalr        $v0
label_19643c:
    if (ctx->pc == 0x19643Cu) {
        ctx->pc = 0x19643Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196438u;
        // 0x19643c: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x196440u;
        goto label_196440;
    }
    ctx->pc = 0x196438u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x196440u);
        ctx->pc = 0x19643Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196438u;
        // 0x19643c: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x196438u, 0x196440u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x196440u;
label_196440:
    // 0x196440: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x196440u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_196444:
    // 0x196444: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x196444u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_196448:
    // 0x196448: 0x255102b  sltu        $v0, $s2, $s5
    ctx->pc = 0x196448u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
label_19644c:
    // 0x19644c: 0x1440ffc6  bnez        $v0, . + 4 + (-0x3A << 2)
label_196450:
    if (ctx->pc == 0x196450u) {
        ctx->pc = 0x196454u;
        goto label_196454;
    }
    ctx->pc = 0x19644Cu;
    {
        const bool branch_taken_0x19644c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19644c) {
            ctx->pc = 0x196368u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_196368;
        }
    }
    ctx->pc = 0x196454u;
label_196454:
    // 0x196454: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x196454u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_196458:
    // 0x196458: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_19645c:
    if (ctx->pc == 0x19645Cu) {
        ctx->pc = 0x19645Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196458u;
        // 0x19645c: 0x280882d  daddu       $s1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x196460u;
        goto label_196460;
    }
    ctx->pc = 0x196458u;
    {
        const bool branch_taken_0x196458 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19645Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196458u;
        // 0x19645c: 0x280882d  daddu       $s1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x196458) {
            ctx->pc = 0x19646Cu;
            goto label_19646c;
        }
    }
    ctx->pc = 0x196460u;
label_196460:
    // 0x196460: 0xc1ff972  jal         func_7FE5C8
label_196464:
    if (ctx->pc == 0x196464u) {
        ctx->pc = 0x196464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196460u;
        // 0x196464: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x196468u;
        goto label_196468;
    }
    ctx->pc = 0x196460u;
    SET_GPR_U32(ctx, 31, 0x196468u);
    ctx->pc = 0x196464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x196460u;
    // 0x196464: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x196460u, 0x196468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196468u;
label_196468:
    // 0x196468: 0x280882d  daddu       $s1, $s4, $zero
    ctx->pc = 0x196468u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_19646c:
    // 0x19646c: 0x2e220020  sltiu       $v0, $s1, 0x20
    ctx->pc = 0x19646cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
label_196470:
    // 0x196470: 0x1440ffa7  bnez        $v0, . + 4 + (-0x59 << 2)
label_196474:
    if (ctx->pc == 0x196474u) {
        ctx->pc = 0x196478u;
        goto label_196478;
    }
    ctx->pc = 0x196470u;
    {
        const bool branch_taken_0x196470 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x196470) {
            ctx->pc = 0x196310u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_196310;
        }
    }
    ctx->pc = 0x196478u;
label_196478:
    // 0x196478: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
label_19647c:
    if (ctx->pc == 0x19647Cu) {
        ctx->pc = 0x196480u;
        goto label_196480;
    }
    ctx->pc = 0x196478u;
    {
        const bool branch_taken_0x196478 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x196478) {
            ctx->pc = 0x19648Cu;
            goto label_19648c;
        }
    }
    ctx->pc = 0x196480u;
label_196480:
    // 0x196480: 0xc190688  jal         func_641A20
label_196484:
    if (ctx->pc == 0x196484u) {
        ctx->pc = 0x196488u;
        goto label_196488;
    }
    ctx->pc = 0x196480u;
    SET_GPR_U32(ctx, 31, 0x196488u);
    ctx->pc = 0x641A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x641A20u, 0x196480u, 0x196488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196488u;
label_196488:
    // 0x196488: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x196488u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19648c:
    // 0x19648c: 0x13c00005  beqz        $fp, . + 4 + (0x5 << 2)
label_196490:
    if (ctx->pc == 0x196490u) {
        ctx->pc = 0x196490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19648Cu;
        // 0x196490: 0x3c05464e  lui         $a1, 0x464E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x196494u;
        goto label_196494;
    }
    ctx->pc = 0x19648Cu;
    {
        const bool branch_taken_0x19648c = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x196490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19648Cu;
        // 0x196490: 0x3c05464e  lui         $a1, 0x464E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19648c) {
            ctx->pc = 0x1964A4u;
            goto label_1964a4;
        }
    }
    ctx->pc = 0x196494u;
label_196494:
    // 0x196494: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x196494u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_196498:
    // 0x196498: 0xc19bb72  jal         func_66EDC8
label_19649c:
    if (ctx->pc == 0x19649Cu) {
        ctx->pc = 0x19649Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196498u;
        // 0x19649c: 0x34a54952  ori         $a1, $a1, 0x4952 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18770);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1964A0u;
        goto label_1964a0;
    }
    ctx->pc = 0x196498u;
    SET_GPR_U32(ctx, 31, 0x1964A0u);
    ctx->pc = 0x19649Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x196498u;
    // 0x19649c: 0x34a54952  ori         $a1, $a1, 0x4952 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18770);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x196498u, 0x1964A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1964A0u;
label_1964a0:
    // 0x1964a0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1964a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1964a4:
    // 0x1964a4: 0xc1f203e  jal         func_7C80F8
label_1964a8:
    if (ctx->pc == 0x1964A8u) {
        ctx->pc = 0x1964A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1964A4u;
        // 0x1964a8: 0x8f84d6d8  lw          $a0, -0x2928($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1964ACu;
        goto label_1964ac;
    }
    ctx->pc = 0x1964A4u;
    SET_GPR_U32(ctx, 31, 0x1964ACu);
    ctx->pc = 0x1964A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1964A4u;
    // 0x1964a8: 0x8f84d6d8  lw          $a0, -0x2928($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x1964A4u, 0x1964ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1964ACu;
label_1964ac:
    // 0x1964ac: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1964acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1964b0:
    // 0x1964b0: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x1964b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_1964b4:
    // 0x1964b4: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x1964b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_1964b8:
    // 0x1964b8: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x1964b8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_1964bc:
    // 0x1964bc: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x1964bcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_1964c0:
    // 0x1964c0: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x1964c0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_1964c4:
    // 0x1964c4: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x1964c4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_1964c8:
    // 0x1964c8: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1964c8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_1964cc:
    // 0x1964cc: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x1964ccu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_1964d0:
    // 0x1964d0: 0x7bbe0040  lq          $fp, 0x40($sp)
    ctx->pc = 0x1964d0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_1964d4:
    // 0x1964d4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1964d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_1964d8:
    // 0x1964d8: 0xaf80d6d8  sw          $zero, -0x2928($gp)
    ctx->pc = 0x1964d8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294956760), GPR_U32(ctx, 0));
label_1964dc:
    // 0x1964dc: 0x3e00008  jr          $ra
label_1964e0:
    if (ctx->pc == 0x1964E0u) {
        ctx->pc = 0x1964E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1964DCu;
        // 0x1964e0: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1964E4u;
        goto label_1964e4;
    }
    ctx->pc = 0x1964DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1964E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1964DCu;
        // 0x1964e0: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1964DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1964E4u;
label_1964e4:
    // 0x1964e4: 0x0  nop
    ctx->pc = 0x1964e4u;
    // NOP
}
