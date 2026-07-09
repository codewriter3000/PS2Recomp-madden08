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

// Function: sub_0044C228
// Address: 0x44c228 - 0x44c508
void sub_0044C228_0x44c228(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0044C228_0x44c228");
#endif

    switch (ctx->pc) {
        case 0x44c228u: goto label_44c228;
        case 0x44c22cu: goto label_44c22c;
        case 0x44c230u: goto label_44c230;
        case 0x44c234u: goto label_44c234;
        case 0x44c238u: goto label_44c238;
        case 0x44c23cu: goto label_44c23c;
        case 0x44c240u: goto label_44c240;
        case 0x44c244u: goto label_44c244;
        case 0x44c248u: goto label_44c248;
        case 0x44c24cu: goto label_44c24c;
        case 0x44c250u: goto label_44c250;
        case 0x44c254u: goto label_44c254;
        case 0x44c258u: goto label_44c258;
        case 0x44c25cu: goto label_44c25c;
        case 0x44c260u: goto label_44c260;
        case 0x44c264u: goto label_44c264;
        case 0x44c268u: goto label_44c268;
        case 0x44c26cu: goto label_44c26c;
        case 0x44c270u: goto label_44c270;
        case 0x44c274u: goto label_44c274;
        case 0x44c278u: goto label_44c278;
        case 0x44c27cu: goto label_44c27c;
        case 0x44c280u: goto label_44c280;
        case 0x44c284u: goto label_44c284;
        case 0x44c288u: goto label_44c288;
        case 0x44c28cu: goto label_44c28c;
        case 0x44c290u: goto label_44c290;
        case 0x44c294u: goto label_44c294;
        case 0x44c298u: goto label_44c298;
        case 0x44c29cu: goto label_44c29c;
        case 0x44c2a0u: goto label_44c2a0;
        case 0x44c2a4u: goto label_44c2a4;
        case 0x44c2a8u: goto label_44c2a8;
        case 0x44c2acu: goto label_44c2ac;
        case 0x44c2b0u: goto label_44c2b0;
        case 0x44c2b4u: goto label_44c2b4;
        case 0x44c2b8u: goto label_44c2b8;
        case 0x44c2bcu: goto label_44c2bc;
        case 0x44c2c0u: goto label_44c2c0;
        case 0x44c2c4u: goto label_44c2c4;
        case 0x44c2c8u: goto label_44c2c8;
        case 0x44c2ccu: goto label_44c2cc;
        case 0x44c2d0u: goto label_44c2d0;
        case 0x44c2d4u: goto label_44c2d4;
        case 0x44c2d8u: goto label_44c2d8;
        case 0x44c2dcu: goto label_44c2dc;
        case 0x44c2e0u: goto label_44c2e0;
        case 0x44c2e4u: goto label_44c2e4;
        case 0x44c2e8u: goto label_44c2e8;
        case 0x44c2ecu: goto label_44c2ec;
        case 0x44c2f0u: goto label_44c2f0;
        case 0x44c2f4u: goto label_44c2f4;
        case 0x44c2f8u: goto label_44c2f8;
        case 0x44c2fcu: goto label_44c2fc;
        case 0x44c300u: goto label_44c300;
        case 0x44c304u: goto label_44c304;
        case 0x44c308u: goto label_44c308;
        case 0x44c30cu: goto label_44c30c;
        case 0x44c310u: goto label_44c310;
        case 0x44c314u: goto label_44c314;
        case 0x44c318u: goto label_44c318;
        case 0x44c31cu: goto label_44c31c;
        case 0x44c320u: goto label_44c320;
        case 0x44c324u: goto label_44c324;
        case 0x44c328u: goto label_44c328;
        case 0x44c32cu: goto label_44c32c;
        case 0x44c330u: goto label_44c330;
        case 0x44c334u: goto label_44c334;
        case 0x44c338u: goto label_44c338;
        case 0x44c33cu: goto label_44c33c;
        case 0x44c340u: goto label_44c340;
        case 0x44c344u: goto label_44c344;
        case 0x44c348u: goto label_44c348;
        case 0x44c34cu: goto label_44c34c;
        case 0x44c350u: goto label_44c350;
        case 0x44c354u: goto label_44c354;
        case 0x44c358u: goto label_44c358;
        case 0x44c35cu: goto label_44c35c;
        case 0x44c360u: goto label_44c360;
        case 0x44c364u: goto label_44c364;
        case 0x44c368u: goto label_44c368;
        case 0x44c36cu: goto label_44c36c;
        case 0x44c370u: goto label_44c370;
        case 0x44c374u: goto label_44c374;
        case 0x44c378u: goto label_44c378;
        case 0x44c37cu: goto label_44c37c;
        case 0x44c380u: goto label_44c380;
        case 0x44c384u: goto label_44c384;
        case 0x44c388u: goto label_44c388;
        case 0x44c38cu: goto label_44c38c;
        case 0x44c390u: goto label_44c390;
        case 0x44c394u: goto label_44c394;
        case 0x44c398u: goto label_44c398;
        case 0x44c39cu: goto label_44c39c;
        case 0x44c3a0u: goto label_44c3a0;
        case 0x44c3a4u: goto label_44c3a4;
        case 0x44c3a8u: goto label_44c3a8;
        case 0x44c3acu: goto label_44c3ac;
        case 0x44c3b0u: goto label_44c3b0;
        case 0x44c3b4u: goto label_44c3b4;
        case 0x44c3b8u: goto label_44c3b8;
        case 0x44c3bcu: goto label_44c3bc;
        case 0x44c3c0u: goto label_44c3c0;
        case 0x44c3c4u: goto label_44c3c4;
        case 0x44c3c8u: goto label_44c3c8;
        case 0x44c3ccu: goto label_44c3cc;
        case 0x44c3d0u: goto label_44c3d0;
        case 0x44c3d4u: goto label_44c3d4;
        case 0x44c3d8u: goto label_44c3d8;
        case 0x44c3dcu: goto label_44c3dc;
        case 0x44c3e0u: goto label_44c3e0;
        case 0x44c3e4u: goto label_44c3e4;
        case 0x44c3e8u: goto label_44c3e8;
        case 0x44c3ecu: goto label_44c3ec;
        case 0x44c3f0u: goto label_44c3f0;
        case 0x44c3f4u: goto label_44c3f4;
        case 0x44c3f8u: goto label_44c3f8;
        case 0x44c3fcu: goto label_44c3fc;
        case 0x44c400u: goto label_44c400;
        case 0x44c404u: goto label_44c404;
        case 0x44c408u: goto label_44c408;
        case 0x44c40cu: goto label_44c40c;
        case 0x44c410u: goto label_44c410;
        case 0x44c414u: goto label_44c414;
        case 0x44c418u: goto label_44c418;
        case 0x44c41cu: goto label_44c41c;
        case 0x44c420u: goto label_44c420;
        case 0x44c424u: goto label_44c424;
        case 0x44c428u: goto label_44c428;
        case 0x44c42cu: goto label_44c42c;
        case 0x44c430u: goto label_44c430;
        case 0x44c434u: goto label_44c434;
        case 0x44c438u: goto label_44c438;
        case 0x44c43cu: goto label_44c43c;
        case 0x44c440u: goto label_44c440;
        case 0x44c444u: goto label_44c444;
        case 0x44c448u: goto label_44c448;
        case 0x44c44cu: goto label_44c44c;
        case 0x44c450u: goto label_44c450;
        case 0x44c454u: goto label_44c454;
        case 0x44c458u: goto label_44c458;
        case 0x44c45cu: goto label_44c45c;
        case 0x44c460u: goto label_44c460;
        case 0x44c464u: goto label_44c464;
        case 0x44c468u: goto label_44c468;
        case 0x44c46cu: goto label_44c46c;
        case 0x44c470u: goto label_44c470;
        case 0x44c474u: goto label_44c474;
        case 0x44c478u: goto label_44c478;
        case 0x44c47cu: goto label_44c47c;
        case 0x44c480u: goto label_44c480;
        case 0x44c484u: goto label_44c484;
        case 0x44c488u: goto label_44c488;
        case 0x44c48cu: goto label_44c48c;
        case 0x44c490u: goto label_44c490;
        case 0x44c494u: goto label_44c494;
        case 0x44c498u: goto label_44c498;
        case 0x44c49cu: goto label_44c49c;
        case 0x44c4a0u: goto label_44c4a0;
        case 0x44c4a4u: goto label_44c4a4;
        case 0x44c4a8u: goto label_44c4a8;
        case 0x44c4acu: goto label_44c4ac;
        case 0x44c4b0u: goto label_44c4b0;
        case 0x44c4b4u: goto label_44c4b4;
        case 0x44c4b8u: goto label_44c4b8;
        case 0x44c4bcu: goto label_44c4bc;
        case 0x44c4c0u: goto label_44c4c0;
        case 0x44c4c4u: goto label_44c4c4;
        case 0x44c4c8u: goto label_44c4c8;
        case 0x44c4ccu: goto label_44c4cc;
        case 0x44c4d0u: goto label_44c4d0;
        case 0x44c4d4u: goto label_44c4d4;
        case 0x44c4d8u: goto label_44c4d8;
        case 0x44c4dcu: goto label_44c4dc;
        case 0x44c4e0u: goto label_44c4e0;
        case 0x44c4e4u: goto label_44c4e4;
        case 0x44c4e8u: goto label_44c4e8;
        case 0x44c4ecu: goto label_44c4ec;
        case 0x44c4f0u: goto label_44c4f0;
        case 0x44c4f4u: goto label_44c4f4;
        case 0x44c4f8u: goto label_44c4f8;
        case 0x44c4fcu: goto label_44c4fc;
        case 0x44c500u: goto label_44c500;
        case 0x44c504u: goto label_44c504;
        default: break;
    }

    ctx->pc = 0x44c228u;

label_44c228:
    // 0x44c228: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x44c228u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_44c22c:
    // 0x44c22c: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x44c22cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
label_44c230:
    // 0x44c230: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x44c230u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_44c234:
    // 0x44c234: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x44c234u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
label_44c238:
    // 0x44c238: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x44c238u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_44c23c:
    // 0x44c23c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x44c23cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_44c240:
    // 0x44c240: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44c240u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_44c244:
    // 0x44c244: 0x2442f8c0  addiu       $v0, $v0, -0x740
    ctx->pc = 0x44c244u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965440));
label_44c248:
    // 0x44c248: 0x2463f8e8  addiu       $v1, $v1, -0x718
    ctx->pc = 0x44c248u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294965480));
label_44c24c:
    // 0x44c24c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x44c24cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_44c250:
    // 0x44c250: 0x8e040024  lw          $a0, 0x24($s0)
    ctx->pc = 0x44c250u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_44c254:
    // 0x44c254: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x44c254u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_44c258:
    // 0x44c258: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_44c25c:
    if (ctx->pc == 0x44C25Cu) {
        ctx->pc = 0x44C25Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C258u;
        // 0x44c25c: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44C260u;
        goto label_44c260;
    }
    ctx->pc = 0x44C258u;
    {
        const bool branch_taken_0x44c258 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x44C25Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C258u;
        // 0x44c25c: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44c258) {
            ctx->pc = 0x44C26Cu;
            goto label_44c26c;
        }
    }
    ctx->pc = 0x44C260u;
label_44c260:
    // 0x44c260: 0xc1f1cd8  jal         func_7C7360
label_44c264:
    if (ctx->pc == 0x44C264u) {
        ctx->pc = 0x44C268u;
        goto label_44c268;
    }
    ctx->pc = 0x44C260u;
    SET_GPR_U32(ctx, 31, 0x44C268u);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x44C260u, 0x44C268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44C268u;
label_44c268:
    // 0x44c268: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x44c268u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
label_44c26c:
    // 0x44c26c: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x44c26cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
label_44c270:
    // 0x44c270: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x44c270u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
label_44c274:
    // 0x44c274: 0x2442f930  addiu       $v0, $v0, -0x6D0
    ctx->pc = 0x44c274u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965552));
label_44c278:
    // 0x44c278: 0x2463f958  addiu       $v1, $v1, -0x6A8
    ctx->pc = 0x44c278u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294965592));
label_44c27c:
    // 0x44c27c: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x44c27cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_44c280:
    // 0x44c280: 0x32240001  andi        $a0, $s1, 0x1
    ctx->pc = 0x44c280u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_44c284:
    // 0x44c284: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_44c288:
    if (ctx->pc == 0x44C288u) {
        ctx->pc = 0x44C288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C284u;
        // 0x44c288: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44C28Cu;
        goto label_44c28c;
    }
    ctx->pc = 0x44C284u;
    {
        const bool branch_taken_0x44c284 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x44C288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C284u;
        // 0x44c288: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44c284) {
            ctx->pc = 0x44C294u;
            goto label_44c294;
        }
    }
    ctx->pc = 0x44C28Cu;
label_44c28c:
    // 0x44c28c: 0xc1f203e  jal         func_7C80F8
label_44c290:
    if (ctx->pc == 0x44C290u) {
        ctx->pc = 0x44C290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C28Cu;
        // 0x44c290: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44C294u;
        goto label_44c294;
    }
    ctx->pc = 0x44C28Cu;
    SET_GPR_U32(ctx, 31, 0x44C294u);
    ctx->pc = 0x44C290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44C28Cu;
    // 0x44c290: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x44C28Cu, 0x44C294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44C294u;
label_44c294:
    // 0x44c294: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x44c294u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_44c298:
    // 0x44c298: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x44c298u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_44c29c:
    // 0x44c29c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44c29cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_44c2a0:
    // 0x44c2a0: 0x3e00008  jr          $ra
label_44c2a4:
    if (ctx->pc == 0x44C2A4u) {
        ctx->pc = 0x44C2A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C2A0u;
        // 0x44c2a4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44C2A8u;
        goto label_44c2a8;
    }
    ctx->pc = 0x44C2A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44C2A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C2A0u;
        // 0x44c2a4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44C2A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44C2A8u;
label_44c2a8:
    // 0x44c2a8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x44c2a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_44c2ac:
    // 0x44c2ac: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x44c2acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_44c2b0:
    // 0x44c2b0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x44c2b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_44c2b4:
    // 0x44c2b4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x44c2b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_44c2b8:
    // 0x44c2b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44c2b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_44c2bc:
    // 0x44c2bc: 0xc19be62  jal         func_66F988
label_44c2c0:
    if (ctx->pc == 0x44C2C0u) {
        ctx->pc = 0x44C2C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C2BCu;
        // 0x44c2c0: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44C2C4u;
        goto label_44c2c4;
    }
    ctx->pc = 0x44C2BCu;
    SET_GPR_U32(ctx, 31, 0x44C2C4u);
    ctx->pc = 0x44C2C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44C2BCu;
    // 0x44c2c0: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F988u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F988u, 0x44C2BCu, 0x44C2C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44C2C4u;
label_44c2c4:
    // 0x44c2c4: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x44c2c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_44c2c8:
    // 0x44c2c8: 0x8e220024  lw          $v0, 0x24($s1)
    ctx->pc = 0x44c2c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_44c2cc:
    // 0x44c2cc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x44c2ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_44c2d0:
    // 0x44c2d0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x44c2d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_44c2d4:
    // 0x44c2d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44c2d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_44c2d8:
    // 0x44c2d8: 0x3e00008  jr          $ra
label_44c2dc:
    if (ctx->pc == 0x44C2DCu) {
        ctx->pc = 0x44C2DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C2D8u;
        // 0x44c2dc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44C2E0u;
        goto label_44c2e0;
    }
    ctx->pc = 0x44C2D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44C2DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C2D8u;
        // 0x44c2dc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44C2D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44C2E0u;
label_44c2e0:
    // 0x44c2e0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x44c2e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_44c2e4:
    // 0x44c2e4: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x44c2e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_44c2e8:
    // 0x44c2e8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x44c2e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_44c2ec:
    // 0x44c2ec: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x44c2ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_44c2f0:
    // 0x44c2f0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x44c2f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_44c2f4:
    // 0x44c2f4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x44c2f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_44c2f8:
    // 0x44c2f8: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x44c2f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_44c2fc:
    // 0x44c2fc: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x44c2fcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_44c300:
    // 0x44c300: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x44c300u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_44c304:
    // 0x44c304: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x44c304u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_44c308:
    // 0x44c308: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44c308u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_44c30c:
    // 0x44c30c: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x44c30cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_44c310:
    // 0x44c310: 0xae300008  sw          $s0, 0x8($s1)
    ctx->pc = 0x44c310u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 16));
label_44c314:
    // 0x44c314: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x44c314u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_44c318:
    // 0x44c318: 0x2624000c  addiu       $a0, $s1, 0xC
    ctx->pc = 0x44c318u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
label_44c31c:
    // 0x44c31c: 0xc1eba28  jal         func_7AE8A0
label_44c320:
    if (ctx->pc == 0x44C320u) {
        ctx->pc = 0x44C320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C31Cu;
        // 0x44c320: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44C324u;
        goto label_44c324;
    }
    ctx->pc = 0x44C31Cu;
    SET_GPR_U32(ctx, 31, 0x44C324u);
    ctx->pc = 0x44C320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44C31Cu;
    // 0x44c320: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x44C31Cu, 0x44C324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44C324u;
label_44c324:
    // 0x44c324: 0x26310014  addiu       $s1, $s1, 0x14
    ctx->pc = 0x44c324u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
label_44c328:
    // 0x44c328: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x44c328u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_44c32c:
    // 0x44c32c: 0xc1eb96c  jal         func_7AE5B0
label_44c330:
    if (ctx->pc == 0x44C330u) {
        ctx->pc = 0x44C330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C32Cu;
        // 0x44c330: 0x2405002f  addiu       $a1, $zero, 0x2F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44C334u;
        goto label_44c334;
    }
    ctx->pc = 0x44C32Cu;
    SET_GPR_U32(ctx, 31, 0x44C334u);
    ctx->pc = 0x44C330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44C32Cu;
    // 0x44c330: 0x2405002f  addiu       $a1, $zero, 0x2F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE5B0u, 0x44C32Cu, 0x44C334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44C334u;
label_44c334:
    // 0x44c334: 0x24450001  addiu       $a1, $v0, 0x1
    ctx->pc = 0x44c334u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_44c338:
    // 0x44c338: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x44c338u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_44c33c:
    // 0x44c33c: 0xc1eba28  jal         func_7AE8A0
label_44c340:
    if (ctx->pc == 0x44C340u) {
        ctx->pc = 0x44C340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C33Cu;
        // 0x44c340: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44C344u;
        goto label_44c344;
    }
    ctx->pc = 0x44C33Cu;
    SET_GPR_U32(ctx, 31, 0x44C344u);
    ctx->pc = 0x44C340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44C33Cu;
    // 0x44c340: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x44C33Cu, 0x44C344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44C344u;
label_44c344:
    // 0x44c344: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x44c344u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_44c348:
    // 0x44c348: 0xc1eb95a  jal         func_7AE568
label_44c34c:
    if (ctx->pc == 0x44C34Cu) {
        ctx->pc = 0x44C34Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C348u;
        // 0x44c34c: 0x2405002e  addiu       $a1, $zero, 0x2E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44C350u;
        goto label_44c350;
    }
    ctx->pc = 0x44C348u;
    SET_GPR_U32(ctx, 31, 0x44C350u);
    ctx->pc = 0x44C34Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44C348u;
    // 0x44c34c: 0x2405002e  addiu       $a1, $zero, 0x2E (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE568u, 0x44C348u, 0x44C350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44C350u;
label_44c350:
    // 0x44c350: 0xc19be62  jal         func_66F988
label_44c354:
    if (ctx->pc == 0x44C354u) {
        ctx->pc = 0x44C354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C350u;
        // 0x44c354: 0xa0400000  sb          $zero, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44C358u;
        goto label_44c358;
    }
    ctx->pc = 0x44C350u;
    SET_GPR_U32(ctx, 31, 0x44C358u);
    ctx->pc = 0x44C354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44C350u;
    // 0x44c354: 0xa0400000  sb          $zero, 0x0($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F988u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F988u, 0x44C350u, 0x44C358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44C358u;
label_44c358:
    // 0x44c358: 0x56020021  bnel        $s0, $v0, . + 4 + (0x21 << 2)
label_44c35c:
    if (ctx->pc == 0x44C35Cu) {
        ctx->pc = 0x44C35Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C358u;
        // 0x44c35c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44C360u;
        goto label_44c360;
    }
    ctx->pc = 0x44C358u;
    {
        const bool branch_taken_0x44c358 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x44c358) {
            ctx->pc = 0x44C35Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x44C358u;
            // 0x44c35c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x44C3E0u;
            goto label_44c3e0;
        }
    }
    ctx->pc = 0x44C360u;
label_44c360:
    // 0x44c360: 0xc19be62  jal         func_66F988
label_44c364:
    if (ctx->pc == 0x44C364u) {
        ctx->pc = 0x44C368u;
        goto label_44c368;
    }
    ctx->pc = 0x44C360u;
    SET_GPR_U32(ctx, 31, 0x44C368u);
    ctx->pc = 0x66F988u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F988u, 0x44C360u, 0x44C368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44C368u;
label_44c368:
    // 0x44c368: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x44c368u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44c36c:
    // 0x44c36c: 0xc19bed4  jal         func_66FB50
label_44c370:
    if (ctx->pc == 0x44C370u) {
        ctx->pc = 0x44C370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C36Cu;
        // 0x44c370: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44C374u;
        goto label_44c374;
    }
    ctx->pc = 0x44C36Cu;
    SET_GPR_U32(ctx, 31, 0x44C374u);
    ctx->pc = 0x44C370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44C36Cu;
    // 0x44c370: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66FB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66FB50u, 0x44C36Cu, 0x44C374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44C374u;
label_44c374:
    // 0x44c374: 0xc064930  jal         func_1924C0
label_44c378:
    if (ctx->pc == 0x44C378u) {
        ctx->pc = 0x44C37Cu;
        goto label_44c37c;
    }
    ctx->pc = 0x44C374u;
    SET_GPR_U32(ctx, 31, 0x44C37Cu);
    ctx->pc = 0x1924C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1924C0u, 0x44C374u, 0x44C37Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44C37Cu;
label_44c37c:
    // 0x44c37c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x44c37cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_44c380:
    // 0x44c380: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x44c380u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_44c384:
    // 0x44c384: 0x80a20000  lb          $v0, 0x0($a1)
    ctx->pc = 0x44c384u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
label_44c388:
    // 0x44c388: 0x5443000e  bnel        $v0, $v1, . + 4 + (0xE << 2)
label_44c38c:
    if (ctx->pc == 0x44C38Cu) {
        ctx->pc = 0x44C38Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C388u;
        // 0x44c38c: 0x90a20000  lbu         $v0, 0x0($a1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44C390u;
        goto label_44c390;
    }
    ctx->pc = 0x44C388u;
    {
        const bool branch_taken_0x44c388 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x44c388) {
            ctx->pc = 0x44C38Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x44C388u;
            // 0x44c38c: 0x90a20000  lbu         $v0, 0x0($a1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x44C3C4u;
            goto label_44c3c4;
        }
    }
    ctx->pc = 0x44C390u;
label_44c390:
    // 0x44c390: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x44c390u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_44c394:
    // 0x44c394: 0x0  nop
    ctx->pc = 0x44c394u;
    // NOP
label_44c398:
    // 0x44c398: 0x80a20000  lb          $v0, 0x0($a1)
    ctx->pc = 0x44c398u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
label_44c39c:
    // 0x44c39c: 0x0  nop
    ctx->pc = 0x44c39cu;
    // NOP
label_44c3a0:
    // 0x44c3a0: 0x0  nop
    ctx->pc = 0x44c3a0u;
    // NOP
label_44c3a4:
    // 0x44c3a4: 0x0  nop
    ctx->pc = 0x44c3a4u;
    // NOP
label_44c3a8:
    // 0x44c3a8: 0x0  nop
    ctx->pc = 0x44c3a8u;
    // NOP
label_44c3ac:
    // 0x44c3ac: 0x5043fffa  beql        $v0, $v1, . + 4 + (-0x6 << 2)
label_44c3b0:
    if (ctx->pc == 0x44C3B0u) {
        ctx->pc = 0x44C3B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C3ACu;
        // 0x44c3b0: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44C3B4u;
        goto label_44c3b4;
    }
    ctx->pc = 0x44C3ACu;
    {
        const bool branch_taken_0x44c3ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x44c3ac) {
            ctx->pc = 0x44C3B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x44C3ACu;
            // 0x44c3b0: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x44C398u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_44c398;
        }
    }
    ctx->pc = 0x44C3B4u;
label_44c3b4:
    // 0x44c3b4: 0x10000003  b           . + 4 + (0x3 << 2)
label_44c3b8:
    if (ctx->pc == 0x44C3B8u) {
        ctx->pc = 0x44C3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C3B4u;
        // 0x44c3b8: 0x90a20000  lbu         $v0, 0x0($a1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44C3BCu;
        goto label_44c3bc;
    }
    ctx->pc = 0x44C3B4u;
    {
        const bool branch_taken_0x44c3b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x44C3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C3B4u;
        // 0x44c3b8: 0x90a20000  lbu         $v0, 0x0($a1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44c3b4) {
            ctx->pc = 0x44C3C4u;
            goto label_44c3c4;
        }
    }
    ctx->pc = 0x44C3BCu;
label_44c3bc:
    // 0x44c3bc: 0x0  nop
    ctx->pc = 0x44c3bcu;
    // NOP
label_44c3c0:
    // 0x44c3c0: 0x90a20000  lbu         $v0, 0x0($a1)
    ctx->pc = 0x44c3c0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
label_44c3c4:
    // 0x44c3c4: 0x2442ffd0  addiu       $v0, $v0, -0x30
    ctx->pc = 0x44c3c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967248));
label_44c3c8:
    // 0x44c3c8: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x44c3c8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
label_44c3cc:
    // 0x44c3cc: 0x0  nop
    ctx->pc = 0x44c3ccu;
    // NOP
label_44c3d0:
    // 0x44c3d0: 0x0  nop
    ctx->pc = 0x44c3d0u;
    // NOP
label_44c3d4:
    // 0x44c3d4: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
label_44c3d8:
    if (ctx->pc == 0x44C3D8u) {
        ctx->pc = 0x44C3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C3D4u;
        // 0x44c3d8: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44C3DCu;
        goto label_44c3dc;
    }
    ctx->pc = 0x44C3D4u;
    {
        const bool branch_taken_0x44c3d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x44c3d4) {
            ctx->pc = 0x44C3D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x44C3D4u;
            // 0x44c3d8: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x44C3C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_44c3c0;
        }
    }
    ctx->pc = 0x44C3DCu;
label_44c3dc:
    // 0x44c3dc: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x44c3dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_44c3e0:
    // 0x44c3e0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x44c3e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_44c3e4:
    // 0x44c3e4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x44c3e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_44c3e8:
    // 0x44c3e8: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x44c3e8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_44c3ec:
    // 0x44c3ec: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x44c3ecu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_44c3f0:
    // 0x44c3f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44c3f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_44c3f4:
    // 0x44c3f4: 0x3e00008  jr          $ra
label_44c3f8:
    if (ctx->pc == 0x44C3F8u) {
        ctx->pc = 0x44C3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C3F4u;
        // 0x44c3f8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44C3FCu;
        goto label_44c3fc;
    }
    ctx->pc = 0x44C3F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44C3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C3F4u;
        // 0x44c3f8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44C3F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44C3FCu;
label_44c3fc:
    // 0x44c3fc: 0x0  nop
    ctx->pc = 0x44c3fcu;
    // NOP
label_44c400:
    // 0x44c400: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x44c400u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_44c404:
    // 0x44c404: 0x80c30000  lb          $v1, 0x0($a2)
    ctx->pc = 0x44c404u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
label_44c408:
    // 0x44c408: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44c408u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_44c40c:
    // 0x44c40c: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x44c40cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_44c410:
    // 0x44c410: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
label_44c414:
    if (ctx->pc == 0x44C414u) {
        ctx->pc = 0x44C414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C410u;
        // 0x44c414: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44C418u;
        goto label_44c418;
    }
    ctx->pc = 0x44C410u;
    {
        const bool branch_taken_0x44c410 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x44C414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C410u;
        // 0x44c414: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44c410) {
            ctx->pc = 0x44C43Cu;
            goto label_44c43c;
        }
    }
    ctx->pc = 0x44C418u;
label_44c418:
    // 0x44c418: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x44c418u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_44c41c:
    // 0x44c41c: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x44c41cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_44c420:
    // 0x44c420: 0x80c20000  lb          $v0, 0x0($a2)
    ctx->pc = 0x44c420u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
label_44c424:
    // 0x44c424: 0x0  nop
    ctx->pc = 0x44c424u;
    // NOP
label_44c428:
    // 0x44c428: 0x0  nop
    ctx->pc = 0x44c428u;
    // NOP
label_44c42c:
    // 0x44c42c: 0x0  nop
    ctx->pc = 0x44c42cu;
    // NOP
label_44c430:
    // 0x44c430: 0x0  nop
    ctx->pc = 0x44c430u;
    // NOP
label_44c434:
    // 0x44c434: 0x5043fffa  beql        $v0, $v1, . + 4 + (-0x6 << 2)
label_44c438:
    if (ctx->pc == 0x44C438u) {
        ctx->pc = 0x44C438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C434u;
        // 0x44c438: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44C43Cu;
        goto label_44c43c;
    }
    ctx->pc = 0x44C434u;
    {
        const bool branch_taken_0x44c434 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x44c434) {
            ctx->pc = 0x44C438u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x44C434u;
            // 0x44c438: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x44C420u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_44c420;
        }
    }
    ctx->pc = 0x44C43Cu;
label_44c43c:
    // 0x44c43c: 0x90c50000  lbu         $a1, 0x0($a2)
    ctx->pc = 0x44c43cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
label_44c440:
    // 0x44c440: 0x24a2ffd0  addiu       $v0, $a1, -0x30
    ctx->pc = 0x44c440u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967248));
label_44c444:
    // 0x44c444: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x44c444u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
label_44c448:
    // 0x44c448: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_44c44c:
    if (ctx->pc == 0x44C44Cu) {
        ctx->pc = 0x44C44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C448u;
        // 0x44c44c: 0x2407000a  addiu       $a3, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44C450u;
        goto label_44c450;
    }
    ctx->pc = 0x44C448u;
    {
        const bool branch_taken_0x44c448 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x44C44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C448u;
        // 0x44c44c: 0x2407000a  addiu       $a3, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44c448) {
            ctx->pc = 0x44C478u;
            goto label_44c478;
        }
    }
    ctx->pc = 0x44C450u;
label_44c450:
    // 0x44c450: 0x872018  mult        $a0, $a0, $a3
    ctx->pc = 0x44c450u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_44c454:
    // 0x44c454: 0x51e00  sll         $v1, $a1, 24
    ctx->pc = 0x44c454u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
label_44c458:
    // 0x44c458: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x44c458u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_44c45c:
    // 0x44c45c: 0x31e03  sra         $v1, $v1, 24
    ctx->pc = 0x44c45cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 24));
label_44c460:
    // 0x44c460: 0x90c50000  lbu         $a1, 0x0($a2)
    ctx->pc = 0x44c460u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
label_44c464:
    // 0x44c464: 0x2484ffd0  addiu       $a0, $a0, -0x30
    ctx->pc = 0x44c464u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967248));
label_44c468:
    // 0x44c468: 0x24a2ffd0  addiu       $v0, $a1, -0x30
    ctx->pc = 0x44c468u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967248));
label_44c46c:
    // 0x44c46c: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x44c46cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
label_44c470:
    // 0x44c470: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
label_44c474:
    if (ctx->pc == 0x44C474u) {
        ctx->pc = 0x44C474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C470u;
        // 0x44c474: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44C478u;
        goto label_44c478;
    }
    ctx->pc = 0x44C470u;
    {
        const bool branch_taken_0x44c470 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x44C474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C470u;
        // 0x44c474: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44c470) {
            ctx->pc = 0x44C450u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_44c450;
        }
    }
    ctx->pc = 0x44C478u;
label_44c478:
    // 0x44c478: 0xc064970  jal         func_1925C0
label_44c47c:
    if (ctx->pc == 0x44C47Cu) {
        ctx->pc = 0x44C480u;
        goto label_44c480;
    }
    ctx->pc = 0x44C478u;
    SET_GPR_U32(ctx, 31, 0x44C480u);
    ctx->pc = 0x1925C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1925C0u, 0x44C478u, 0x44C480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44C480u;
label_44c480:
    // 0x44c480: 0xc064966  jal         func_192598
label_44c484:
    if (ctx->pc == 0x44C484u) {
        ctx->pc = 0x44C488u;
        goto label_44c488;
    }
    ctx->pc = 0x44C480u;
    SET_GPR_U32(ctx, 31, 0x44C488u);
    ctx->pc = 0x192598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192598u, 0x44C480u, 0x44C488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44C488u;
label_44c488:
    // 0x44c488: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44c488u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_44c48c:
    // 0x44c48c: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x44c48cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_44c490:
    // 0x44c490: 0x3e00008  jr          $ra
label_44c494:
    if (ctx->pc == 0x44C494u) {
        ctx->pc = 0x44C494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C490u;
        // 0x44c494: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44C498u;
        goto label_44c498;
    }
    ctx->pc = 0x44C490u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44C494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C490u;
        // 0x44c494: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44C490u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44C498u;
label_44c498:
    // 0x44c498: 0x3e00008  jr          $ra
label_44c49c:
    if (ctx->pc == 0x44C49Cu) {
        ctx->pc = 0x44C49Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C498u;
        // 0x44c49c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44C4A0u;
        goto label_44c4a0;
    }
    ctx->pc = 0x44C498u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44C49Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C498u;
        // 0x44c49c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44C498u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44C4A0u;
label_44c4a0:
    // 0x44c4a0: 0x278213c8  addiu       $v0, $gp, 0x13C8
    ctx->pc = 0x44c4a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 5064));
label_44c4a4:
    // 0x44c4a4: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x44c4a4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_44c4a8:
    // 0x44c4a8: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x44c4a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_44c4ac:
    // 0x44c4ac: 0x3e00008  jr          $ra
label_44c4b0:
    if (ctx->pc == 0x44C4B0u) {
        ctx->pc = 0x44C4B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C4ACu;
        // 0x44c4b0: 0x8ca20000  lw          $v0, 0x0($a1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44C4B4u;
        goto label_44c4b4;
    }
    ctx->pc = 0x44C4ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44C4B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C4ACu;
        // 0x44c4b0: 0x8ca20000  lw          $v0, 0x0($a1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44C4ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44C4B4u;
label_44c4b4:
    // 0x44c4b4: 0x0  nop
    ctx->pc = 0x44c4b4u;
    // NOP
label_44c4b8:
    // 0x44c4b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x44c4b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_44c4bc:
    // 0x44c4bc: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
label_44c4c0:
    if (ctx->pc == 0x44C4C0u) {
        ctx->pc = 0x44C4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C4BCu;
        // 0x44c4c0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44C4C4u;
        goto label_44c4c4;
    }
    ctx->pc = 0x44C4BCu;
    {
        const bool branch_taken_0x44c4bc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x44C4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C4BCu;
        // 0x44c4c0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44c4bc) {
            ctx->pc = 0x44C4D8u;
            goto label_44c4d8;
        }
    }
    ctx->pc = 0x44C4C4u;
label_44c4c4:
    // 0x44c4c4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x44c4c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_44c4c8:
    // 0x44c4c8: 0x10a20007  beq         $a1, $v0, . + 4 + (0x7 << 2)
label_44c4cc:
    if (ctx->pc == 0x44C4CCu) {
        ctx->pc = 0x44C4CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C4C8u;
        // 0x44c4cc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44C4D0u;
        goto label_44c4d0;
    }
    ctx->pc = 0x44C4C8u;
    {
        const bool branch_taken_0x44c4c8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x44C4CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C4C8u;
        // 0x44c4cc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44c4c8) {
            ctx->pc = 0x44C4E8u;
            goto label_44c4e8;
        }
    }
    ctx->pc = 0x44C4D0u;
label_44c4d0:
    // 0x44c4d0: 0x1000000b  b           . + 4 + (0xB << 2)
label_44c4d4:
    if (ctx->pc == 0x44C4D4u) {
        ctx->pc = 0x44C4D8u;
        goto label_44c4d8;
    }
    ctx->pc = 0x44C4D0u;
    {
        const bool branch_taken_0x44c4d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x44c4d0) {
            ctx->pc = 0x44C500u;
            goto label_44c500;
        }
    }
    ctx->pc = 0x44C4D8u;
label_44c4d8:
    // 0x44c4d8: 0xc113014  jal         func_44C050
label_44c4dc:
    if (ctx->pc == 0x44C4DCu) {
        ctx->pc = 0x44C4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C4D8u;
        // 0x44c4dc: 0xac860028  sw          $a2, 0x28($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 40), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44C4E0u;
        goto label_44c4e0;
    }
    ctx->pc = 0x44C4D8u;
    SET_GPR_U32(ctx, 31, 0x44C4E0u);
    ctx->pc = 0x44C4DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44C4D8u;
    // 0x44c4dc: 0xac860028  sw          $a2, 0x28($a0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 4), 40), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x44C050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x44C050u, 0x44C4D8u, 0x44C4E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44C4E0u;
label_44c4e0:
    // 0x44c4e0: 0x10000007  b           . + 4 + (0x7 << 2)
label_44c4e4:
    if (ctx->pc == 0x44C4E4u) {
        ctx->pc = 0x44C4E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C4E0u;
        // 0x44c4e4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44C4E8u;
        goto label_44c4e8;
    }
    ctx->pc = 0x44C4E0u;
    {
        const bool branch_taken_0x44c4e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x44C4E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C4E0u;
        // 0x44c4e4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44c4e0) {
            ctx->pc = 0x44C500u;
            goto label_44c500;
        }
    }
    ctx->pc = 0x44C4E8u;
label_44c4e8:
    // 0x44c4e8: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x44c4e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_44c4ec:
    // 0x44c4ec: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x44c4ecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_44c4f0:
    // 0x44c4f0: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x44c4f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_44c4f4:
    // 0x44c4f4: 0x60f809  jalr        $v1
label_44c4f8:
    if (ctx->pc == 0x44C4F8u) {
        ctx->pc = 0x44C4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C4F4u;
        // 0x44c4f8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44C4FCu;
        goto label_44c4fc;
    }
    ctx->pc = 0x44C4F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x44C4FCu);
        ctx->pc = 0x44C4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C4F4u;
        // 0x44c4f8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44C4F4u, 0x44C4FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44C4FCu;
label_44c4fc:
    // 0x44c4fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44c4fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_44c500:
    // 0x44c500: 0x3e00008  jr          $ra
label_44c504:
    if (ctx->pc == 0x44C504u) {
        ctx->pc = 0x44C504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C500u;
        // 0x44c504: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44C508u;
        goto label_fallthrough_0x44c500;
    }
    ctx->pc = 0x44C500u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44C504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C500u;
        // 0x44c504: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44C500u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x44c500:
    ctx->pc = 0x44C508u;
}
