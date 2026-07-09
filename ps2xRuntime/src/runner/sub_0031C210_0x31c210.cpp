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

// Function: sub_0031C210
// Address: 0x31c210 - 0x31c488
void sub_0031C210_0x31c210(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0031C210_0x31c210");
#endif

    switch (ctx->pc) {
        case 0x31c210u: goto label_31c210;
        case 0x31c214u: goto label_31c214;
        case 0x31c218u: goto label_31c218;
        case 0x31c21cu: goto label_31c21c;
        case 0x31c220u: goto label_31c220;
        case 0x31c224u: goto label_31c224;
        case 0x31c228u: goto label_31c228;
        case 0x31c22cu: goto label_31c22c;
        case 0x31c230u: goto label_31c230;
        case 0x31c234u: goto label_31c234;
        case 0x31c238u: goto label_31c238;
        case 0x31c23cu: goto label_31c23c;
        case 0x31c240u: goto label_31c240;
        case 0x31c244u: goto label_31c244;
        case 0x31c248u: goto label_31c248;
        case 0x31c24cu: goto label_31c24c;
        case 0x31c250u: goto label_31c250;
        case 0x31c254u: goto label_31c254;
        case 0x31c258u: goto label_31c258;
        case 0x31c25cu: goto label_31c25c;
        case 0x31c260u: goto label_31c260;
        case 0x31c264u: goto label_31c264;
        case 0x31c268u: goto label_31c268;
        case 0x31c26cu: goto label_31c26c;
        case 0x31c270u: goto label_31c270;
        case 0x31c274u: goto label_31c274;
        case 0x31c278u: goto label_31c278;
        case 0x31c27cu: goto label_31c27c;
        case 0x31c280u: goto label_31c280;
        case 0x31c284u: goto label_31c284;
        case 0x31c288u: goto label_31c288;
        case 0x31c28cu: goto label_31c28c;
        case 0x31c290u: goto label_31c290;
        case 0x31c294u: goto label_31c294;
        case 0x31c298u: goto label_31c298;
        case 0x31c29cu: goto label_31c29c;
        case 0x31c2a0u: goto label_31c2a0;
        case 0x31c2a4u: goto label_31c2a4;
        case 0x31c2a8u: goto label_31c2a8;
        case 0x31c2acu: goto label_31c2ac;
        case 0x31c2b0u: goto label_31c2b0;
        case 0x31c2b4u: goto label_31c2b4;
        case 0x31c2b8u: goto label_31c2b8;
        case 0x31c2bcu: goto label_31c2bc;
        case 0x31c2c0u: goto label_31c2c0;
        case 0x31c2c4u: goto label_31c2c4;
        case 0x31c2c8u: goto label_31c2c8;
        case 0x31c2ccu: goto label_31c2cc;
        case 0x31c2d0u: goto label_31c2d0;
        case 0x31c2d4u: goto label_31c2d4;
        case 0x31c2d8u: goto label_31c2d8;
        case 0x31c2dcu: goto label_31c2dc;
        case 0x31c2e0u: goto label_31c2e0;
        case 0x31c2e4u: goto label_31c2e4;
        case 0x31c2e8u: goto label_31c2e8;
        case 0x31c2ecu: goto label_31c2ec;
        case 0x31c2f0u: goto label_31c2f0;
        case 0x31c2f4u: goto label_31c2f4;
        case 0x31c2f8u: goto label_31c2f8;
        case 0x31c2fcu: goto label_31c2fc;
        case 0x31c300u: goto label_31c300;
        case 0x31c304u: goto label_31c304;
        case 0x31c308u: goto label_31c308;
        case 0x31c30cu: goto label_31c30c;
        case 0x31c310u: goto label_31c310;
        case 0x31c314u: goto label_31c314;
        case 0x31c318u: goto label_31c318;
        case 0x31c31cu: goto label_31c31c;
        case 0x31c320u: goto label_31c320;
        case 0x31c324u: goto label_31c324;
        case 0x31c328u: goto label_31c328;
        case 0x31c32cu: goto label_31c32c;
        case 0x31c330u: goto label_31c330;
        case 0x31c334u: goto label_31c334;
        case 0x31c338u: goto label_31c338;
        case 0x31c33cu: goto label_31c33c;
        case 0x31c340u: goto label_31c340;
        case 0x31c344u: goto label_31c344;
        case 0x31c348u: goto label_31c348;
        case 0x31c34cu: goto label_31c34c;
        case 0x31c350u: goto label_31c350;
        case 0x31c354u: goto label_31c354;
        case 0x31c358u: goto label_31c358;
        case 0x31c35cu: goto label_31c35c;
        case 0x31c360u: goto label_31c360;
        case 0x31c364u: goto label_31c364;
        case 0x31c368u: goto label_31c368;
        case 0x31c36cu: goto label_31c36c;
        case 0x31c370u: goto label_31c370;
        case 0x31c374u: goto label_31c374;
        case 0x31c378u: goto label_31c378;
        case 0x31c37cu: goto label_31c37c;
        case 0x31c380u: goto label_31c380;
        case 0x31c384u: goto label_31c384;
        case 0x31c388u: goto label_31c388;
        case 0x31c38cu: goto label_31c38c;
        case 0x31c390u: goto label_31c390;
        case 0x31c394u: goto label_31c394;
        case 0x31c398u: goto label_31c398;
        case 0x31c39cu: goto label_31c39c;
        case 0x31c3a0u: goto label_31c3a0;
        case 0x31c3a4u: goto label_31c3a4;
        case 0x31c3a8u: goto label_31c3a8;
        case 0x31c3acu: goto label_31c3ac;
        case 0x31c3b0u: goto label_31c3b0;
        case 0x31c3b4u: goto label_31c3b4;
        case 0x31c3b8u: goto label_31c3b8;
        case 0x31c3bcu: goto label_31c3bc;
        case 0x31c3c0u: goto label_31c3c0;
        case 0x31c3c4u: goto label_31c3c4;
        case 0x31c3c8u: goto label_31c3c8;
        case 0x31c3ccu: goto label_31c3cc;
        case 0x31c3d0u: goto label_31c3d0;
        case 0x31c3d4u: goto label_31c3d4;
        case 0x31c3d8u: goto label_31c3d8;
        case 0x31c3dcu: goto label_31c3dc;
        case 0x31c3e0u: goto label_31c3e0;
        case 0x31c3e4u: goto label_31c3e4;
        case 0x31c3e8u: goto label_31c3e8;
        case 0x31c3ecu: goto label_31c3ec;
        case 0x31c3f0u: goto label_31c3f0;
        case 0x31c3f4u: goto label_31c3f4;
        case 0x31c3f8u: goto label_31c3f8;
        case 0x31c3fcu: goto label_31c3fc;
        case 0x31c400u: goto label_31c400;
        case 0x31c404u: goto label_31c404;
        case 0x31c408u: goto label_31c408;
        case 0x31c40cu: goto label_31c40c;
        case 0x31c410u: goto label_31c410;
        case 0x31c414u: goto label_31c414;
        case 0x31c418u: goto label_31c418;
        case 0x31c41cu: goto label_31c41c;
        case 0x31c420u: goto label_31c420;
        case 0x31c424u: goto label_31c424;
        case 0x31c428u: goto label_31c428;
        case 0x31c42cu: goto label_31c42c;
        case 0x31c430u: goto label_31c430;
        case 0x31c434u: goto label_31c434;
        case 0x31c438u: goto label_31c438;
        case 0x31c43cu: goto label_31c43c;
        case 0x31c440u: goto label_31c440;
        case 0x31c444u: goto label_31c444;
        case 0x31c448u: goto label_31c448;
        case 0x31c44cu: goto label_31c44c;
        case 0x31c450u: goto label_31c450;
        case 0x31c454u: goto label_31c454;
        case 0x31c458u: goto label_31c458;
        case 0x31c45cu: goto label_31c45c;
        case 0x31c460u: goto label_31c460;
        case 0x31c464u: goto label_31c464;
        case 0x31c468u: goto label_31c468;
        case 0x31c46cu: goto label_31c46c;
        case 0x31c470u: goto label_31c470;
        case 0x31c474u: goto label_31c474;
        case 0x31c478u: goto label_31c478;
        case 0x31c47cu: goto label_31c47c;
        case 0x31c480u: goto label_31c480;
        case 0x31c484u: goto label_31c484;
        default: break;
    }

    ctx->pc = 0x31c210u;

label_31c210:
    // 0x31c210: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x31c210u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_31c214:
    // 0x31c214: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x31c214u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_31c218:
    // 0x31c218: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x31c218u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_31c21c:
    // 0x31c21c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x31c21cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_31c220:
    // 0x31c220: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x31c220u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_31c224:
    // 0x31c224: 0xc0c6fba  jal         func_31BEE8
label_31c228:
    if (ctx->pc == 0x31C228u) {
        ctx->pc = 0x31C228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C224u;
        // 0x31c228: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31C22Cu;
        goto label_31c22c;
    }
    ctx->pc = 0x31C224u;
    SET_GPR_U32(ctx, 31, 0x31C22Cu);
    ctx->pc = 0x31C228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31C224u;
    // 0x31c228: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31BEE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31BEE8u, 0x31C224u, 0x31C22Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31C22Cu;
label_31c22c:
    // 0x31c22c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x31c22cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_31c230:
    // 0x31c230: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x31c230u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_31c234:
    // 0x31c234: 0x24637968  addiu       $v1, $v1, 0x7968
    ctx->pc = 0x31c234u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 31080));
label_31c238:
    // 0x31c238: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x31c238u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_31c23c:
    // 0x31c23c: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x31c23cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_31c240:
    // 0x31c240: 0x8e24002c  lw          $a0, 0x2C($s1)
    ctx->pc = 0x31c240u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
label_31c244:
    // 0x31c244: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x31c244u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_31c248:
    // 0x31c248: 0xae04002c  sw          $a0, 0x2C($s0)
    ctx->pc = 0x31c248u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 4));
label_31c24c:
    // 0x31c24c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x31c24cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_31c250:
    // 0x31c250: 0x3e00008  jr          $ra
label_31c254:
    if (ctx->pc == 0x31C254u) {
        ctx->pc = 0x31C254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C250u;
        // 0x31c254: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31C258u;
        goto label_31c258;
    }
    ctx->pc = 0x31C250u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31C254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C250u;
        // 0x31c254: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31C250u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31C258u;
label_31c258:
    // 0x31c258: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x31c258u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_31c25c:
    // 0x31c25c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x31c25cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_31c260:
    // 0x31c260: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x31c260u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_31c264:
    // 0x31c264: 0x24427a40  addiu       $v0, $v0, 0x7A40
    ctx->pc = 0x31c264u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 31296));
label_31c268:
    // 0x31c268: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x31c268u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_31c26c:
    // 0x31c26c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x31c26cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_31c270:
    // 0x31c270: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x31c270u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_31c274:
    // 0x31c274: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x31c274u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_31c278:
    // 0x31c278: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x31c278u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_31c27c:
    // 0x31c27c: 0xc0c7030  jal         func_31C0C0
label_31c280:
    if (ctx->pc == 0x31C280u) {
        ctx->pc = 0x31C280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C27Cu;
        // 0x31c280: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31C284u;
        goto label_31c284;
    }
    ctx->pc = 0x31C27Cu;
    SET_GPR_U32(ctx, 31, 0x31C284u);
    ctx->pc = 0x31C280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31C27Cu;
    // 0x31c280: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C0C0u, 0x31C27Cu, 0x31C284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31C284u;
label_31c284:
    // 0x31c284: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x31c284u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_31c288:
    // 0x31c288: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
label_31c28c:
    if (ctx->pc == 0x31C28Cu) {
        ctx->pc = 0x31C28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C288u;
        // 0x31c28c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31C290u;
        goto label_31c290;
    }
    ctx->pc = 0x31C288u;
    {
        const bool branch_taken_0x31c288 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x31C28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C288u;
        // 0x31c28c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31c288) {
            ctx->pc = 0x31C298u;
            goto label_31c298;
        }
    }
    ctx->pc = 0x31C290u;
label_31c290:
    // 0x31c290: 0xc0b615a  jal         func_2D8568
label_31c294:
    if (ctx->pc == 0x31C294u) {
        ctx->pc = 0x31C294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C290u;
        // 0x31c294: 0x24050030  addiu       $a1, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31C298u;
        goto label_31c298;
    }
    ctx->pc = 0x31C290u;
    SET_GPR_U32(ctx, 31, 0x31C298u);
    ctx->pc = 0x31C294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31C290u;
    // 0x31c294: 0x24050030  addiu       $a1, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x31C290u, 0x31C298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31C298u;
label_31c298:
    // 0x31c298: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x31c298u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_31c29c:
    // 0x31c29c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x31c29cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_31c2a0:
    // 0x31c2a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x31c2a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_31c2a4:
    // 0x31c2a4: 0x3e00008  jr          $ra
label_31c2a8:
    if (ctx->pc == 0x31C2A8u) {
        ctx->pc = 0x31C2A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C2A4u;
        // 0x31c2a8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31C2ACu;
        goto label_31c2ac;
    }
    ctx->pc = 0x31C2A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31C2A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C2A4u;
        // 0x31c2a8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31C2A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31C2ACu;
label_31c2ac:
    // 0x31c2ac: 0x0  nop
    ctx->pc = 0x31c2acu;
    // NOP
label_31c2b0:
    // 0x31c2b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x31c2b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_31c2b4:
    // 0x31c2b4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x31c2b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_31c2b8:
    // 0x31c2b8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x31c2b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_31c2bc:
    // 0x31c2bc: 0x24427968  addiu       $v0, $v0, 0x7968
    ctx->pc = 0x31c2bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 31080));
label_31c2c0:
    // 0x31c2c0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x31c2c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_31c2c4:
    // 0x31c2c4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x31c2c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_31c2c8:
    // 0x31c2c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x31c2c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_31c2cc:
    // 0x31c2cc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x31c2ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_31c2d0:
    // 0x31c2d0: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x31c2d0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_31c2d4:
    // 0x31c2d4: 0xc0c7030  jal         func_31C0C0
label_31c2d8:
    if (ctx->pc == 0x31C2D8u) {
        ctx->pc = 0x31C2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C2D4u;
        // 0x31c2d8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31C2DCu;
        goto label_31c2dc;
    }
    ctx->pc = 0x31C2D4u;
    SET_GPR_U32(ctx, 31, 0x31C2DCu);
    ctx->pc = 0x31C2D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31C2D4u;
    // 0x31c2d8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C0C0u, 0x31C2D4u, 0x31C2DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31C2DCu;
label_31c2dc:
    // 0x31c2dc: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x31c2dcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_31c2e0:
    // 0x31c2e0: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
label_31c2e4:
    if (ctx->pc == 0x31C2E4u) {
        ctx->pc = 0x31C2E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C2E0u;
        // 0x31c2e4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31C2E8u;
        goto label_31c2e8;
    }
    ctx->pc = 0x31C2E0u;
    {
        const bool branch_taken_0x31c2e0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x31C2E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C2E0u;
        // 0x31c2e4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31c2e0) {
            ctx->pc = 0x31C2F0u;
            goto label_31c2f0;
        }
    }
    ctx->pc = 0x31C2E8u;
label_31c2e8:
    // 0x31c2e8: 0xc0b615a  jal         func_2D8568
label_31c2ec:
    if (ctx->pc == 0x31C2ECu) {
        ctx->pc = 0x31C2ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C2E8u;
        // 0x31c2ec: 0x24050030  addiu       $a1, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31C2F0u;
        goto label_31c2f0;
    }
    ctx->pc = 0x31C2E8u;
    SET_GPR_U32(ctx, 31, 0x31C2F0u);
    ctx->pc = 0x31C2ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31C2E8u;
    // 0x31c2ec: 0x24050030  addiu       $a1, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x31C2E8u, 0x31C2F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31C2F0u;
label_31c2f0:
    // 0x31c2f0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x31c2f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_31c2f4:
    // 0x31c2f4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x31c2f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_31c2f8:
    // 0x31c2f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x31c2f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_31c2fc:
    // 0x31c2fc: 0x3e00008  jr          $ra
label_31c300:
    if (ctx->pc == 0x31C300u) {
        ctx->pc = 0x31C300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C2FCu;
        // 0x31c300: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31C304u;
        goto label_31c304;
    }
    ctx->pc = 0x31C2FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31C300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C2FCu;
        // 0x31c300: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31C2FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31C304u;
label_31c304:
    // 0x31c304: 0x0  nop
    ctx->pc = 0x31c304u;
    // NOP
label_31c308:
    // 0x31c308: 0x3e00008  jr          $ra
label_31c30c:
    if (ctx->pc == 0x31C30Cu) {
        ctx->pc = 0x31C310u;
        goto label_31c310;
    }
    ctx->pc = 0x31C308u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31C308u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31C310u;
label_31c310:
    // 0x31c310: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x31c310u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_31c314:
    // 0x31c314: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x31c314u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_31c318:
    // 0x31c318: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x31c318u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_31c31c:
    // 0x31c31c: 0xc0c6978  jal         func_31A5E0
label_31c320:
    if (ctx->pc == 0x31C320u) {
        ctx->pc = 0x31C320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C31Cu;
        // 0x31c320: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31C324u;
        goto label_31c324;
    }
    ctx->pc = 0x31C31Cu;
    SET_GPR_U32(ctx, 31, 0x31C324u);
    ctx->pc = 0x31C320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31C31Cu;
    // 0x31c320: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31A5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31A5E0u, 0x31C31Cu, 0x31C324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31C324u;
label_31c324:
    // 0x31c324: 0x8e030024  lw          $v1, 0x24($s0)
    ctx->pc = 0x31c324u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_31c328:
    // 0x31c328: 0x5060000f  beql        $v1, $zero, . + 4 + (0xF << 2)
label_31c32c:
    if (ctx->pc == 0x31C32Cu) {
        ctx->pc = 0x31C32Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C328u;
        // 0x31c32c: 0x8e03001c  lw          $v1, 0x1C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31C330u;
        goto label_31c330;
    }
    ctx->pc = 0x31C328u;
    {
        const bool branch_taken_0x31c328 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x31c328) {
            ctx->pc = 0x31C32Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31C328u;
            // 0x31c32c: 0x8e03001c  lw          $v1, 0x1C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31C368u;
            goto label_31c368;
        }
    }
    ctx->pc = 0x31C330u;
label_31c330:
    // 0x31c330: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x31c330u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_31c334:
    // 0x31c334: 0x41383  sra         $v0, $a0, 14
    ctx->pc = 0x31c334u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 4), 14));
label_31c338:
    // 0x31c338: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x31c338u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_31c33c:
    // 0x31c33c: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
label_31c340:
    if (ctx->pc == 0x31C340u) {
        ctx->pc = 0x31C340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C33Cu;
        // 0x31c340: 0x8e03001c  lw          $v1, 0x1C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31C344u;
        goto label_31c344;
    }
    ctx->pc = 0x31C33Cu;
    {
        const bool branch_taken_0x31c33c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x31c33c) {
            ctx->pc = 0x31C340u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31C33Cu;
            // 0x31c340: 0x8e03001c  lw          $v1, 0x1C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31C368u;
            goto label_31c368;
        }
    }
    ctx->pc = 0x31C344u;
label_31c344:
    // 0x31c344: 0x34824000  ori         $v0, $a0, 0x4000
    ctx->pc = 0x31c344u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16384);
label_31c348:
    // 0x31c348: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x31c348u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_31c34c:
    // 0x31c34c: 0x8e050024  lw          $a1, 0x24($s0)
    ctx->pc = 0x31c34cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_31c350:
    // 0x31c350: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x31c350u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_31c354:
    // 0x31c354: 0x84440070  lh          $a0, 0x70($v0)
    ctx->pc = 0x31c354u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 112)));
label_31c358:
    // 0x31c358: 0x8c430074  lw          $v1, 0x74($v0)
    ctx->pc = 0x31c358u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 116)));
label_31c35c:
    // 0x31c35c: 0x60f809  jalr        $v1
label_31c360:
    if (ctx->pc == 0x31C360u) {
        ctx->pc = 0x31C360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C35Cu;
        // 0x31c360: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31C364u;
        goto label_31c364;
    }
    ctx->pc = 0x31C35Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x31C364u);
        ctx->pc = 0x31C360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C35Cu;
        // 0x31c360: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31C35Cu, 0x31C364u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31C364u;
label_31c364:
    // 0x31c364: 0x8e03001c  lw          $v1, 0x1C($s0)
    ctx->pc = 0x31c364u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_31c368:
    // 0x31c368: 0x5060000f  beql        $v1, $zero, . + 4 + (0xF << 2)
label_31c36c:
    if (ctx->pc == 0x31C36Cu) {
        ctx->pc = 0x31C36Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C368u;
        // 0x31c36c: 0x8e030020  lw          $v1, 0x20($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31C370u;
        goto label_31c370;
    }
    ctx->pc = 0x31C368u;
    {
        const bool branch_taken_0x31c368 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x31c368) {
            ctx->pc = 0x31C36Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31C368u;
            // 0x31c36c: 0x8e030020  lw          $v1, 0x20($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31C3A8u;
            goto label_31c3a8;
        }
    }
    ctx->pc = 0x31C370u;
label_31c370:
    // 0x31c370: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x31c370u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_31c374:
    // 0x31c374: 0x41383  sra         $v0, $a0, 14
    ctx->pc = 0x31c374u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 4), 14));
label_31c378:
    // 0x31c378: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x31c378u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_31c37c:
    // 0x31c37c: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
label_31c380:
    if (ctx->pc == 0x31C380u) {
        ctx->pc = 0x31C380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C37Cu;
        // 0x31c380: 0x8e030020  lw          $v1, 0x20($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31C384u;
        goto label_31c384;
    }
    ctx->pc = 0x31C37Cu;
    {
        const bool branch_taken_0x31c37c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x31c37c) {
            ctx->pc = 0x31C380u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31C37Cu;
            // 0x31c380: 0x8e030020  lw          $v1, 0x20($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31C3A8u;
            goto label_31c3a8;
        }
    }
    ctx->pc = 0x31C384u;
label_31c384:
    // 0x31c384: 0x34824000  ori         $v0, $a0, 0x4000
    ctx->pc = 0x31c384u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16384);
label_31c388:
    // 0x31c388: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x31c388u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_31c38c:
    // 0x31c38c: 0x8e05001c  lw          $a1, 0x1C($s0)
    ctx->pc = 0x31c38cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_31c390:
    // 0x31c390: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x31c390u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_31c394:
    // 0x31c394: 0x84440070  lh          $a0, 0x70($v0)
    ctx->pc = 0x31c394u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 112)));
label_31c398:
    // 0x31c398: 0x8c430074  lw          $v1, 0x74($v0)
    ctx->pc = 0x31c398u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 116)));
label_31c39c:
    // 0x31c39c: 0x60f809  jalr        $v1
label_31c3a0:
    if (ctx->pc == 0x31C3A0u) {
        ctx->pc = 0x31C3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C39Cu;
        // 0x31c3a0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31C3A4u;
        goto label_31c3a4;
    }
    ctx->pc = 0x31C39Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x31C3A4u);
        ctx->pc = 0x31C3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C39Cu;
        // 0x31c3a0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31C39Cu, 0x31C3A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31C3A4u;
label_31c3a4:
    // 0x31c3a4: 0x8e030020  lw          $v1, 0x20($s0)
    ctx->pc = 0x31c3a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_31c3a8:
    // 0x31c3a8: 0x5060000f  beql        $v1, $zero, . + 4 + (0xF << 2)
label_31c3ac:
    if (ctx->pc == 0x31C3ACu) {
        ctx->pc = 0x31C3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C3A8u;
        // 0x31c3ac: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31C3B0u;
        goto label_31c3b0;
    }
    ctx->pc = 0x31C3A8u;
    {
        const bool branch_taken_0x31c3a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x31c3a8) {
            ctx->pc = 0x31C3ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31C3A8u;
            // 0x31c3ac: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31C3E8u;
            goto label_31c3e8;
        }
    }
    ctx->pc = 0x31C3B0u;
label_31c3b0:
    // 0x31c3b0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x31c3b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_31c3b4:
    // 0x31c3b4: 0x41383  sra         $v0, $a0, 14
    ctx->pc = 0x31c3b4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 4), 14));
label_31c3b8:
    // 0x31c3b8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x31c3b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_31c3bc:
    // 0x31c3bc: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
label_31c3c0:
    if (ctx->pc == 0x31C3C0u) {
        ctx->pc = 0x31C3C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C3BCu;
        // 0x31c3c0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31C3C4u;
        goto label_31c3c4;
    }
    ctx->pc = 0x31C3BCu;
    {
        const bool branch_taken_0x31c3bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x31c3bc) {
            ctx->pc = 0x31C3C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31C3BCu;
            // 0x31c3c0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31C3E8u;
            goto label_31c3e8;
        }
    }
    ctx->pc = 0x31C3C4u;
label_31c3c4:
    // 0x31c3c4: 0x34824000  ori         $v0, $a0, 0x4000
    ctx->pc = 0x31c3c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16384);
label_31c3c8:
    // 0x31c3c8: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x31c3c8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_31c3cc:
    // 0x31c3cc: 0x8e050020  lw          $a1, 0x20($s0)
    ctx->pc = 0x31c3ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_31c3d0:
    // 0x31c3d0: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x31c3d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_31c3d4:
    // 0x31c3d4: 0x84440070  lh          $a0, 0x70($v0)
    ctx->pc = 0x31c3d4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 112)));
label_31c3d8:
    // 0x31c3d8: 0x8c430074  lw          $v1, 0x74($v0)
    ctx->pc = 0x31c3d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 116)));
label_31c3dc:
    // 0x31c3dc: 0x60f809  jalr        $v1
label_31c3e0:
    if (ctx->pc == 0x31C3E0u) {
        ctx->pc = 0x31C3E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C3DCu;
        // 0x31c3e0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31C3E4u;
        goto label_31c3e4;
    }
    ctx->pc = 0x31C3DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x31C3E4u);
        ctx->pc = 0x31C3E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C3DCu;
        // 0x31c3e0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31C3DCu, 0x31C3E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31C3E4u;
label_31c3e4:
    // 0x31c3e4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x31c3e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_31c3e8:
    // 0x31c3e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x31c3e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_31c3ec:
    // 0x31c3ec: 0x3e00008  jr          $ra
label_31c3f0:
    if (ctx->pc == 0x31C3F0u) {
        ctx->pc = 0x31C3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C3ECu;
        // 0x31c3f0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31C3F4u;
        goto label_31c3f4;
    }
    ctx->pc = 0x31C3ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31C3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C3ECu;
        // 0x31c3f0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31C3ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31C3F4u;
label_31c3f4:
    // 0x31c3f4: 0x0  nop
    ctx->pc = 0x31c3f4u;
    // NOP
label_31c3f8:
    // 0x31c3f8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x31c3f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_31c3fc:
    // 0x31c3fc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x31c3fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_31c400:
    // 0x31c400: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x31c400u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_31c404:
    // 0x31c404: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x31c404u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_31c408:
    // 0x31c408: 0x8e050024  lw          $a1, 0x24($s0)
    ctx->pc = 0x31c408u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_31c40c:
    // 0x31c40c: 0x50a00007  beql        $a1, $zero, . + 4 + (0x7 << 2)
label_31c410:
    if (ctx->pc == 0x31C410u) {
        ctx->pc = 0x31C410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C40Cu;
        // 0x31c410: 0xae000024  sw          $zero, 0x24($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31C414u;
        goto label_31c414;
    }
    ctx->pc = 0x31C40Cu;
    {
        const bool branch_taken_0x31c40c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x31c40c) {
            ctx->pc = 0x31C410u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31C40Cu;
            // 0x31c410: 0xae000024  sw          $zero, 0x24($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31C42Cu;
            goto label_31c42c;
        }
    }
    ctx->pc = 0x31C414u;
label_31c414:
    // 0x31c414: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x31c414u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_31c418:
    // 0x31c418: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x31c418u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_31c41c:
    // 0x31c41c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x31c41cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_31c420:
    // 0x31c420: 0x60f809  jalr        $v1
label_31c424:
    if (ctx->pc == 0x31C424u) {
        ctx->pc = 0x31C424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C420u;
        // 0x31c424: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31C428u;
        goto label_31c428;
    }
    ctx->pc = 0x31C420u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x31C428u);
        ctx->pc = 0x31C424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C420u;
        // 0x31c424: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31C420u, 0x31C428u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31C428u;
label_31c428:
    // 0x31c428: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x31c428u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
label_31c42c:
    // 0x31c42c: 0x8e05001c  lw          $a1, 0x1C($s0)
    ctx->pc = 0x31c42cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_31c430:
    // 0x31c430: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x31c430u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_31c434:
    // 0x31c434: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x31c434u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_31c438:
    // 0x31c438: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x31c438u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_31c43c:
    // 0x31c43c: 0x60f809  jalr        $v1
label_31c440:
    if (ctx->pc == 0x31C440u) {
        ctx->pc = 0x31C440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C43Cu;
        // 0x31c440: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31C444u;
        goto label_31c444;
    }
    ctx->pc = 0x31C43Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x31C444u);
        ctx->pc = 0x31C440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C43Cu;
        // 0x31c440: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31C43Cu, 0x31C444u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31C444u;
label_31c444:
    // 0x31c444: 0x8e050020  lw          $a1, 0x20($s0)
    ctx->pc = 0x31c444u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_31c448:
    // 0x31c448: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x31c448u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
label_31c44c:
    // 0x31c44c: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x31c44cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_31c450:
    // 0x31c450: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x31c450u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_31c454:
    // 0x31c454: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x31c454u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_31c458:
    // 0x31c458: 0x60f809  jalr        $v1
label_31c45c:
    if (ctx->pc == 0x31C45Cu) {
        ctx->pc = 0x31C45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C458u;
        // 0x31c45c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31C460u;
        goto label_31c460;
    }
    ctx->pc = 0x31C458u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x31C460u);
        ctx->pc = 0x31C45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C458u;
        // 0x31c45c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31C458u, 0x31C460u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31C460u;
label_31c460:
    // 0x31c460: 0xc0bf750  jal         func_2FDD40
label_31c464:
    if (ctx->pc == 0x31C464u) {
        ctx->pc = 0x31C464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C460u;
        // 0x31c464: 0x8e040020  lw          $a0, 0x20($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31C468u;
        goto label_31c468;
    }
    ctx->pc = 0x31C460u;
    SET_GPR_U32(ctx, 31, 0x31C468u);
    ctx->pc = 0x31C464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31C460u;
    // 0x31c464: 0x8e040020  lw          $a0, 0x20($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FDD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FDD40u, 0x31C460u, 0x31C468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31C468u;
label_31c468:
    // 0x31c468: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x31c468u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
label_31c46c:
    // 0x31c46c: 0xc0c6980  jal         func_31A600
label_31c470:
    if (ctx->pc == 0x31C470u) {
        ctx->pc = 0x31C470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C46Cu;
        // 0x31c470: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31C474u;
        goto label_31c474;
    }
    ctx->pc = 0x31C46Cu;
    SET_GPR_U32(ctx, 31, 0x31C474u);
    ctx->pc = 0x31C470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31C46Cu;
    // 0x31c470: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31A600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31A600u, 0x31C46Cu, 0x31C474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31C474u;
label_31c474:
    // 0x31c474: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x31c474u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_31c478:
    // 0x31c478: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x31c478u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_31c47c:
    // 0x31c47c: 0x3e00008  jr          $ra
label_31c480:
    if (ctx->pc == 0x31C480u) {
        ctx->pc = 0x31C480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C47Cu;
        // 0x31c480: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31C484u;
        goto label_31c484;
    }
    ctx->pc = 0x31C47Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31C480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C47Cu;
        // 0x31c480: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31C47Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31C484u;
label_31c484:
    // 0x31c484: 0x0  nop
    ctx->pc = 0x31c484u;
    // NOP
}
