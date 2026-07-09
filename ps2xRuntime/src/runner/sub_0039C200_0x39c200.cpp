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

// Function: sub_0039C200
// Address: 0x39c200 - 0x39c4a8
void sub_0039C200_0x39c200(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0039C200_0x39c200");
#endif

    switch (ctx->pc) {
        case 0x39c200u: goto label_39c200;
        case 0x39c204u: goto label_39c204;
        case 0x39c208u: goto label_39c208;
        case 0x39c20cu: goto label_39c20c;
        case 0x39c210u: goto label_39c210;
        case 0x39c214u: goto label_39c214;
        case 0x39c218u: goto label_39c218;
        case 0x39c21cu: goto label_39c21c;
        case 0x39c220u: goto label_39c220;
        case 0x39c224u: goto label_39c224;
        case 0x39c228u: goto label_39c228;
        case 0x39c22cu: goto label_39c22c;
        case 0x39c230u: goto label_39c230;
        case 0x39c234u: goto label_39c234;
        case 0x39c238u: goto label_39c238;
        case 0x39c23cu: goto label_39c23c;
        case 0x39c240u: goto label_39c240;
        case 0x39c244u: goto label_39c244;
        case 0x39c248u: goto label_39c248;
        case 0x39c24cu: goto label_39c24c;
        case 0x39c250u: goto label_39c250;
        case 0x39c254u: goto label_39c254;
        case 0x39c258u: goto label_39c258;
        case 0x39c25cu: goto label_39c25c;
        case 0x39c260u: goto label_39c260;
        case 0x39c264u: goto label_39c264;
        case 0x39c268u: goto label_39c268;
        case 0x39c26cu: goto label_39c26c;
        case 0x39c270u: goto label_39c270;
        case 0x39c274u: goto label_39c274;
        case 0x39c278u: goto label_39c278;
        case 0x39c27cu: goto label_39c27c;
        case 0x39c280u: goto label_39c280;
        case 0x39c284u: goto label_39c284;
        case 0x39c288u: goto label_39c288;
        case 0x39c28cu: goto label_39c28c;
        case 0x39c290u: goto label_39c290;
        case 0x39c294u: goto label_39c294;
        case 0x39c298u: goto label_39c298;
        case 0x39c29cu: goto label_39c29c;
        case 0x39c2a0u: goto label_39c2a0;
        case 0x39c2a4u: goto label_39c2a4;
        case 0x39c2a8u: goto label_39c2a8;
        case 0x39c2acu: goto label_39c2ac;
        case 0x39c2b0u: goto label_39c2b0;
        case 0x39c2b4u: goto label_39c2b4;
        case 0x39c2b8u: goto label_39c2b8;
        case 0x39c2bcu: goto label_39c2bc;
        case 0x39c2c0u: goto label_39c2c0;
        case 0x39c2c4u: goto label_39c2c4;
        case 0x39c2c8u: goto label_39c2c8;
        case 0x39c2ccu: goto label_39c2cc;
        case 0x39c2d0u: goto label_39c2d0;
        case 0x39c2d4u: goto label_39c2d4;
        case 0x39c2d8u: goto label_39c2d8;
        case 0x39c2dcu: goto label_39c2dc;
        case 0x39c2e0u: goto label_39c2e0;
        case 0x39c2e4u: goto label_39c2e4;
        case 0x39c2e8u: goto label_39c2e8;
        case 0x39c2ecu: goto label_39c2ec;
        case 0x39c2f0u: goto label_39c2f0;
        case 0x39c2f4u: goto label_39c2f4;
        case 0x39c2f8u: goto label_39c2f8;
        case 0x39c2fcu: goto label_39c2fc;
        case 0x39c300u: goto label_39c300;
        case 0x39c304u: goto label_39c304;
        case 0x39c308u: goto label_39c308;
        case 0x39c30cu: goto label_39c30c;
        case 0x39c310u: goto label_39c310;
        case 0x39c314u: goto label_39c314;
        case 0x39c318u: goto label_39c318;
        case 0x39c31cu: goto label_39c31c;
        case 0x39c320u: goto label_39c320;
        case 0x39c324u: goto label_39c324;
        case 0x39c328u: goto label_39c328;
        case 0x39c32cu: goto label_39c32c;
        case 0x39c330u: goto label_39c330;
        case 0x39c334u: goto label_39c334;
        case 0x39c338u: goto label_39c338;
        case 0x39c33cu: goto label_39c33c;
        case 0x39c340u: goto label_39c340;
        case 0x39c344u: goto label_39c344;
        case 0x39c348u: goto label_39c348;
        case 0x39c34cu: goto label_39c34c;
        case 0x39c350u: goto label_39c350;
        case 0x39c354u: goto label_39c354;
        case 0x39c358u: goto label_39c358;
        case 0x39c35cu: goto label_39c35c;
        case 0x39c360u: goto label_39c360;
        case 0x39c364u: goto label_39c364;
        case 0x39c368u: goto label_39c368;
        case 0x39c36cu: goto label_39c36c;
        case 0x39c370u: goto label_39c370;
        case 0x39c374u: goto label_39c374;
        case 0x39c378u: goto label_39c378;
        case 0x39c37cu: goto label_39c37c;
        case 0x39c380u: goto label_39c380;
        case 0x39c384u: goto label_39c384;
        case 0x39c388u: goto label_39c388;
        case 0x39c38cu: goto label_39c38c;
        case 0x39c390u: goto label_39c390;
        case 0x39c394u: goto label_39c394;
        case 0x39c398u: goto label_39c398;
        case 0x39c39cu: goto label_39c39c;
        case 0x39c3a0u: goto label_39c3a0;
        case 0x39c3a4u: goto label_39c3a4;
        case 0x39c3a8u: goto label_39c3a8;
        case 0x39c3acu: goto label_39c3ac;
        case 0x39c3b0u: goto label_39c3b0;
        case 0x39c3b4u: goto label_39c3b4;
        case 0x39c3b8u: goto label_39c3b8;
        case 0x39c3bcu: goto label_39c3bc;
        case 0x39c3c0u: goto label_39c3c0;
        case 0x39c3c4u: goto label_39c3c4;
        case 0x39c3c8u: goto label_39c3c8;
        case 0x39c3ccu: goto label_39c3cc;
        case 0x39c3d0u: goto label_39c3d0;
        case 0x39c3d4u: goto label_39c3d4;
        case 0x39c3d8u: goto label_39c3d8;
        case 0x39c3dcu: goto label_39c3dc;
        case 0x39c3e0u: goto label_39c3e0;
        case 0x39c3e4u: goto label_39c3e4;
        case 0x39c3e8u: goto label_39c3e8;
        case 0x39c3ecu: goto label_39c3ec;
        case 0x39c3f0u: goto label_39c3f0;
        case 0x39c3f4u: goto label_39c3f4;
        case 0x39c3f8u: goto label_39c3f8;
        case 0x39c3fcu: goto label_39c3fc;
        case 0x39c400u: goto label_39c400;
        case 0x39c404u: goto label_39c404;
        case 0x39c408u: goto label_39c408;
        case 0x39c40cu: goto label_39c40c;
        case 0x39c410u: goto label_39c410;
        case 0x39c414u: goto label_39c414;
        case 0x39c418u: goto label_39c418;
        case 0x39c41cu: goto label_39c41c;
        case 0x39c420u: goto label_39c420;
        case 0x39c424u: goto label_39c424;
        case 0x39c428u: goto label_39c428;
        case 0x39c42cu: goto label_39c42c;
        case 0x39c430u: goto label_39c430;
        case 0x39c434u: goto label_39c434;
        case 0x39c438u: goto label_39c438;
        case 0x39c43cu: goto label_39c43c;
        case 0x39c440u: goto label_39c440;
        case 0x39c444u: goto label_39c444;
        case 0x39c448u: goto label_39c448;
        case 0x39c44cu: goto label_39c44c;
        case 0x39c450u: goto label_39c450;
        case 0x39c454u: goto label_39c454;
        case 0x39c458u: goto label_39c458;
        case 0x39c45cu: goto label_39c45c;
        case 0x39c460u: goto label_39c460;
        case 0x39c464u: goto label_39c464;
        case 0x39c468u: goto label_39c468;
        case 0x39c46cu: goto label_39c46c;
        case 0x39c470u: goto label_39c470;
        case 0x39c474u: goto label_39c474;
        case 0x39c478u: goto label_39c478;
        case 0x39c47cu: goto label_39c47c;
        case 0x39c480u: goto label_39c480;
        case 0x39c484u: goto label_39c484;
        case 0x39c488u: goto label_39c488;
        case 0x39c48cu: goto label_39c48c;
        case 0x39c490u: goto label_39c490;
        case 0x39c494u: goto label_39c494;
        case 0x39c498u: goto label_39c498;
        case 0x39c49cu: goto label_39c49c;
        case 0x39c4a0u: goto label_39c4a0;
        case 0x39c4a4u: goto label_39c4a4;
        default: break;
    }

    ctx->pc = 0x39c200u;

label_39c200:
    // 0x39c200: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x39c200u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_39c204:
    // 0x39c204: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x39c204u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_39c208:
    // 0x39c208: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x39c208u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_39c20c:
    // 0x39c20c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x39c20cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_39c210:
    // 0x39c210: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x39c210u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_39c214:
    // 0x39c214: 0xc0e3d18  jal         func_38F460
label_39c218:
    if (ctx->pc == 0x39C218u) {
        ctx->pc = 0x39C218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C214u;
        // 0x39c218: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C21Cu;
        goto label_39c21c;
    }
    ctx->pc = 0x39C214u;
    SET_GPR_U32(ctx, 31, 0x39C21Cu);
    ctx->pc = 0x39C218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39C214u;
    // 0x39c218: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F460u, 0x39C214u, 0x39C21Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C21Cu;
label_39c21c:
    // 0x39c21c: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x39c21cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_39c220:
    // 0x39c220: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_39c224:
    if (ctx->pc == 0x39C224u) {
        ctx->pc = 0x39C224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C220u;
        // 0x39c224: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C228u;
        goto label_39c228;
    }
    ctx->pc = 0x39C220u;
    {
        const bool branch_taken_0x39c220 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x39C224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C220u;
        // 0x39c224: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39c220) {
            ctx->pc = 0x39C23Cu;
            goto label_39c23c;
        }
    }
    ctx->pc = 0x39C228u;
label_39c228:
    // 0x39c228: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x39c228u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_39c22c:
    // 0x39c22c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x39c22cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_39c230:
    // 0x39c230: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x39c230u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_39c234:
    // 0x39c234: 0x60f809  jalr        $v1
label_39c238:
    if (ctx->pc == 0x39C238u) {
        ctx->pc = 0x39C238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C234u;
        // 0x39c238: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C23Cu;
        goto label_39c23c;
    }
    ctx->pc = 0x39C234u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x39C23Cu);
        ctx->pc = 0x39C238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C234u;
        // 0x39c238: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39C234u, 0x39C23Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39C23Cu;
label_39c23c:
    // 0x39c23c: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x39c23cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_39c240:
    // 0x39c240: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x39c240u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_39c244:
    // 0x39c244: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39c244u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39c248:
    // 0x39c248: 0x3e00008  jr          $ra
label_39c24c:
    if (ctx->pc == 0x39C24Cu) {
        ctx->pc = 0x39C24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C248u;
        // 0x39c24c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C250u;
        goto label_39c250;
    }
    ctx->pc = 0x39C248u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39C24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C248u;
        // 0x39c24c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39C248u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39C250u;
label_39c250:
    // 0x39c250: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39c250u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39c254:
    // 0x39c254: 0x2482000c  addiu       $v0, $a0, 0xC
    ctx->pc = 0x39c254u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
label_39c258:
    // 0x39c258: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x39c258u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_39c25c:
    // 0x39c25c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x39c25cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_39c260:
    // 0x39c260: 0xaf823970  sw          $v0, 0x3970($gp)
    ctx->pc = 0x39c260u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 14704), GPR_U32(ctx, 2));
label_39c264:
    // 0x39c264: 0xc0e9538  jal         func_3A54E0
label_39c268:
    if (ctx->pc == 0x39C268u) {
        ctx->pc = 0x39C268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C264u;
        // 0x39c268: 0x24a53508  addiu       $a1, $a1, 0x3508 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13576));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C26Cu;
        goto label_39c26c;
    }
    ctx->pc = 0x39C264u;
    SET_GPR_U32(ctx, 31, 0x39C26Cu);
    ctx->pc = 0x39C268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39C264u;
    // 0x39c268: 0x24a53508  addiu       $a1, $a1, 0x3508 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13576));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A54E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A54E0u, 0x39C264u, 0x39C26Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C26Cu;
label_39c26c:
    // 0x39c26c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39c26cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39c270:
    // 0x39c270: 0x3e00008  jr          $ra
label_39c274:
    if (ctx->pc == 0x39C274u) {
        ctx->pc = 0x39C274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C270u;
        // 0x39c274: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C278u;
        goto label_39c278;
    }
    ctx->pc = 0x39C270u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39C274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C270u;
        // 0x39c274: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39C270u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39C278u;
label_39c278:
    // 0x39c278: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x39c278u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_39c27c:
    // 0x39c27c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x39c27cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_39c280:
    // 0x39c280: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x39c280u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_39c284:
    // 0x39c284: 0xc117170  jal         func_45C5C0
label_39c288:
    if (ctx->pc == 0x39C288u) {
        ctx->pc = 0x39C288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C284u;
        // 0x39c288: 0x8f903970  lw          $s0, 0x3970($gp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14704)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C28Cu;
        goto label_39c28c;
    }
    ctx->pc = 0x39C284u;
    SET_GPR_U32(ctx, 31, 0x39C28Cu);
    ctx->pc = 0x39C288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39C284u;
    // 0x39c288: 0x8f903970  lw          $s0, 0x3970($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14704)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x39C284u, 0x39C28Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C28Cu;
label_39c28c:
    // 0x39c28c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x39c28cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39c290:
    // 0x39c290: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x39c290u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_39c294:
    // 0x39c294: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x39c294u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_39c298:
    // 0x39c298: 0xc115ce6  jal         func_457398
label_39c29c:
    if (ctx->pc == 0x39C29Cu) {
        ctx->pc = 0x39C29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C298u;
        // 0x39c29c: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C2A0u;
        goto label_39c2a0;
    }
    ctx->pc = 0x39C298u;
    SET_GPR_U32(ctx, 31, 0x39C2A0u);
    ctx->pc = 0x39C29Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39C298u;
    // 0x39c29c: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x39C298u, 0x39C2A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C2A0u;
label_39c2a0:
    // 0x39c2a0: 0xc0e54ec  jal         func_3953B0
label_39c2a4:
    if (ctx->pc == 0x39C2A4u) {
        ctx->pc = 0x39C2A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C2A0u;
        // 0x39c2a4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C2A8u;
        goto label_39c2a8;
    }
    ctx->pc = 0x39C2A0u;
    SET_GPR_U32(ctx, 31, 0x39C2A8u);
    ctx->pc = 0x39C2A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39C2A0u;
    // 0x39c2a4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3953B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3953B0u, 0x39C2A0u, 0x39C2A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C2A8u;
label_39c2a8:
    // 0x39c2a8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x39c2a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_39c2ac:
    // 0x39c2ac: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x39c2acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39c2b0:
    // 0x39c2b0: 0xc0e3d10  jal         func_38F440
label_39c2b4:
    if (ctx->pc == 0x39C2B4u) {
        ctx->pc = 0x39C2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C2B0u;
        // 0x39c2b4: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C2B8u;
        goto label_39c2b8;
    }
    ctx->pc = 0x39C2B0u;
    SET_GPR_U32(ctx, 31, 0x39C2B8u);
    ctx->pc = 0x39C2B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39C2B0u;
    // 0x39c2b4: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F440u, 0x39C2B0u, 0x39C2B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C2B8u;
label_39c2b8:
    // 0x39c2b8: 0xc0e94f0  jal         func_3A53C0
label_39c2bc:
    if (ctx->pc == 0x39C2BCu) {
        ctx->pc = 0x39C2C0u;
        goto label_39c2c0;
    }
    ctx->pc = 0x39C2B8u;
    SET_GPR_U32(ctx, 31, 0x39C2C0u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39C2B8u, 0x39C2C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C2C0u;
label_39c2c0:
    // 0x39c2c0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x39c2c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_39c2c4:
    // 0x39c2c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39c2c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39c2c8:
    // 0x39c2c8: 0x3e00008  jr          $ra
label_39c2cc:
    if (ctx->pc == 0x39C2CCu) {
        ctx->pc = 0x39C2CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C2C8u;
        // 0x39c2cc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C2D0u;
        goto label_39c2d0;
    }
    ctx->pc = 0x39C2C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39C2CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C2C8u;
        // 0x39c2cc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39C2C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39C2D0u;
label_39c2d0:
    // 0x39c2d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39c2d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39c2d4:
    // 0x39c2d4: 0x8f843970  lw          $a0, 0x3970($gp)
    ctx->pc = 0x39c2d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14704)));
label_39c2d8:
    // 0x39c2d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x39c2d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_39c2dc:
    // 0x39c2dc: 0xc0e7080  jal         func_39C200
label_39c2e0:
    if (ctx->pc == 0x39C2E0u) {
        ctx->pc = 0x39C2E4u;
        goto label_39c2e4;
    }
    ctx->pc = 0x39C2DCu;
    SET_GPR_U32(ctx, 31, 0x39C2E4u);
    ctx->pc = 0x39C200u;
    goto label_39c200;
    ctx->pc = 0x39C2E4u;
label_39c2e4:
    // 0x39c2e4: 0xc0e94f0  jal         func_3A53C0
label_39c2e8:
    if (ctx->pc == 0x39C2E8u) {
        ctx->pc = 0x39C2ECu;
        goto label_39c2ec;
    }
    ctx->pc = 0x39C2E4u;
    SET_GPR_U32(ctx, 31, 0x39C2ECu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39C2E4u, 0x39C2ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C2ECu;
label_39c2ec:
    // 0x39c2ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39c2ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39c2f0:
    // 0x39c2f0: 0x3e00008  jr          $ra
label_39c2f4:
    if (ctx->pc == 0x39C2F4u) {
        ctx->pc = 0x39C2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C2F0u;
        // 0x39c2f4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C2F8u;
        goto label_39c2f8;
    }
    ctx->pc = 0x39C2F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39C2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C2F0u;
        // 0x39c2f4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39C2F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39C2F8u;
label_39c2f8:
    // 0x39c2f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39c2f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39c2fc:
    // 0x39c2fc: 0x8f823970  lw          $v0, 0x3970($gp)
    ctx->pc = 0x39c2fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14704)));
label_39c300:
    // 0x39c300: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x39c300u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_39c304:
    // 0x39c304: 0xc0e555c  jal         func_395570
label_39c308:
    if (ctx->pc == 0x39C308u) {
        ctx->pc = 0x39C308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C304u;
        // 0x39c308: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C30Cu;
        goto label_39c30c;
    }
    ctx->pc = 0x39C304u;
    SET_GPR_U32(ctx, 31, 0x39C30Cu);
    ctx->pc = 0x39C308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39C304u;
    // 0x39c308: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x395570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x395570u, 0x39C304u, 0x39C30Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C30Cu;
label_39c30c:
    // 0x39c30c: 0xc0e94f0  jal         func_3A53C0
label_39c310:
    if (ctx->pc == 0x39C310u) {
        ctx->pc = 0x39C314u;
        goto label_39c314;
    }
    ctx->pc = 0x39C30Cu;
    SET_GPR_U32(ctx, 31, 0x39C314u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39C30Cu, 0x39C314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C314u;
label_39c314:
    // 0x39c314: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39c314u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39c318:
    // 0x39c318: 0x3e00008  jr          $ra
label_39c31c:
    if (ctx->pc == 0x39C31Cu) {
        ctx->pc = 0x39C31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C318u;
        // 0x39c31c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C320u;
        goto label_39c320;
    }
    ctx->pc = 0x39C318u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39C31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C318u;
        // 0x39c31c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39C318u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39C320u;
label_39c320:
    // 0x39c320: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x39c320u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_39c324:
    // 0x39c324: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x39c324u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_39c328:
    // 0x39c328: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x39c328u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_39c32c:
    // 0x39c32c: 0xc0e94b8  jal         func_3A52E0
label_39c330:
    if (ctx->pc == 0x39C330u) {
        ctx->pc = 0x39C330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C32Cu;
        // 0x39c330: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C334u;
        goto label_39c334;
    }
    ctx->pc = 0x39C32Cu;
    SET_GPR_U32(ctx, 31, 0x39C334u);
    ctx->pc = 0x39C330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39C32Cu;
    // 0x39c330: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39C32Cu, 0x39C334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C334u;
label_39c334:
    // 0x39c334: 0xc1171a0  jal         func_45C680
label_39c338:
    if (ctx->pc == 0x39C338u) {
        ctx->pc = 0x39C338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C334u;
        // 0x39c338: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C33Cu;
        goto label_39c33c;
    }
    ctx->pc = 0x39C334u;
    SET_GPR_U32(ctx, 31, 0x39C33Cu);
    ctx->pc = 0x39C338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39C334u;
    // 0x39c338: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C680u, 0x39C334u, 0x39C33Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C33Cu;
label_39c33c:
    // 0x39c33c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x39c33cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_39c340:
    // 0x39c340: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x39c340u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_39c344:
    // 0x39c344: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x39c344u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_39c348:
    // 0x39c348: 0x8c66004c  lw          $a2, 0x4C($v1)
    ctx->pc = 0x39c348u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_39c34c:
    // 0x39c34c: 0xc0f809  jalr        $a2
label_39c350:
    if (ctx->pc == 0x39C350u) {
        ctx->pc = 0x39C350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C34Cu;
        // 0x39c350: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C354u;
        goto label_39c354;
    }
    ctx->pc = 0x39C34Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x39C354u);
        ctx->pc = 0x39C350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C34Cu;
        // 0x39c350: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39C34Cu, 0x39C354u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39C354u;
label_39c354:
    // 0x39c354: 0xc0e94f0  jal         func_3A53C0
label_39c358:
    if (ctx->pc == 0x39C358u) {
        ctx->pc = 0x39C35Cu;
        goto label_39c35c;
    }
    ctx->pc = 0x39C354u;
    SET_GPR_U32(ctx, 31, 0x39C35Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39C354u, 0x39C35Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C35Cu;
label_39c35c:
    // 0x39c35c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x39c35cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_39c360:
    // 0x39c360: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39c360u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39c364:
    // 0x39c364: 0x3e00008  jr          $ra
label_39c368:
    if (ctx->pc == 0x39C368u) {
        ctx->pc = 0x39C368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C364u;
        // 0x39c368: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C36Cu;
        goto label_39c36c;
    }
    ctx->pc = 0x39C364u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39C368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C364u;
        // 0x39c368: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39C364u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39C36Cu;
label_39c36c:
    // 0x39c36c: 0x0  nop
    ctx->pc = 0x39c36cu;
    // NOP
label_39c370:
    // 0x39c370: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39c370u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39c374:
    // 0x39c374: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x39c374u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_39c378:
    // 0x39c378: 0xc1171a0  jal         func_45C680
label_39c37c:
    if (ctx->pc == 0x39C37Cu) {
        ctx->pc = 0x39C380u;
        goto label_39c380;
    }
    ctx->pc = 0x39C378u;
    SET_GPR_U32(ctx, 31, 0x39C380u);
    ctx->pc = 0x45C680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C680u, 0x39C378u, 0x39C380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C380u;
label_39c380:
    // 0x39c380: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x39c380u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_39c384:
    // 0x39c384: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x39c384u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_39c388:
    // 0x39c388: 0x8c650054  lw          $a1, 0x54($v1)
    ctx->pc = 0x39c388u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_39c38c:
    // 0x39c38c: 0xa0f809  jalr        $a1
label_39c390:
    if (ctx->pc == 0x39C390u) {
        ctx->pc = 0x39C390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C38Cu;
        // 0x39c390: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C394u;
        goto label_39c394;
    }
    ctx->pc = 0x39C38Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x39C394u);
        ctx->pc = 0x39C390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C38Cu;
        // 0x39c390: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39C38Cu, 0x39C394u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39C394u;
label_39c394:
    // 0x39c394: 0xc0e9506  jal         func_3A5418
label_39c398:
    if (ctx->pc == 0x39C398u) {
        ctx->pc = 0x39C398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C394u;
        // 0x39c398: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C39Cu;
        goto label_39c39c;
    }
    ctx->pc = 0x39C394u;
    SET_GPR_U32(ctx, 31, 0x39C39Cu);
    ctx->pc = 0x39C398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39C394u;
    // 0x39c398: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x39C394u, 0x39C39Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C39Cu;
label_39c39c:
    // 0x39c39c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39c39cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39c3a0:
    // 0x39c3a0: 0x3e00008  jr          $ra
label_39c3a4:
    if (ctx->pc == 0x39C3A4u) {
        ctx->pc = 0x39C3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C3A0u;
        // 0x39c3a4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C3A8u;
        goto label_39c3a8;
    }
    ctx->pc = 0x39C3A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39C3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C3A0u;
        // 0x39c3a4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39C3A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39C3A8u;
label_39c3a8:
    // 0x39c3a8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x39c3a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_39c3ac:
    // 0x39c3ac: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x39c3acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_39c3b0:
    // 0x39c3b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x39c3b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_39c3b4:
    // 0x39c3b4: 0xc0e94b8  jal         func_3A52E0
label_39c3b8:
    if (ctx->pc == 0x39C3B8u) {
        ctx->pc = 0x39C3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C3B4u;
        // 0x39c3b8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C3BCu;
        goto label_39c3bc;
    }
    ctx->pc = 0x39C3B4u;
    SET_GPR_U32(ctx, 31, 0x39C3BCu);
    ctx->pc = 0x39C3B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39C3B4u;
    // 0x39c3b8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39C3B4u, 0x39C3BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C3BCu;
label_39c3bc:
    // 0x39c3bc: 0xc1171a0  jal         func_45C680
label_39c3c0:
    if (ctx->pc == 0x39C3C0u) {
        ctx->pc = 0x39C3C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C3BCu;
        // 0x39c3c0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C3C4u;
        goto label_39c3c4;
    }
    ctx->pc = 0x39C3BCu;
    SET_GPR_U32(ctx, 31, 0x39C3C4u);
    ctx->pc = 0x39C3C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39C3BCu;
    // 0x39c3c0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C680u, 0x39C3BCu, 0x39C3C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C3C4u;
label_39c3c4:
    // 0x39c3c4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x39c3c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_39c3c8:
    // 0x39c3c8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x39c3c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_39c3cc:
    // 0x39c3cc: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x39c3ccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_39c3d0:
    // 0x39c3d0: 0x8c66005c  lw          $a2, 0x5C($v1)
    ctx->pc = 0x39c3d0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_39c3d4:
    // 0x39c3d4: 0xc0f809  jalr        $a2
label_39c3d8:
    if (ctx->pc == 0x39C3D8u) {
        ctx->pc = 0x39C3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C3D4u;
        // 0x39c3d8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C3DCu;
        goto label_39c3dc;
    }
    ctx->pc = 0x39C3D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x39C3DCu);
        ctx->pc = 0x39C3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C3D4u;
        // 0x39c3d8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39C3D4u, 0x39C3DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39C3DCu;
label_39c3dc:
    // 0x39c3dc: 0xc0e9516  jal         func_3A5458
label_39c3e0:
    if (ctx->pc == 0x39C3E0u) {
        ctx->pc = 0x39C3E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C3DCu;
        // 0x39c3e0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C3E4u;
        goto label_39c3e4;
    }
    ctx->pc = 0x39C3DCu;
    SET_GPR_U32(ctx, 31, 0x39C3E4u);
    ctx->pc = 0x39C3E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39C3DCu;
    // 0x39c3e0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5458u, 0x39C3DCu, 0x39C3E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C3E4u;
label_39c3e4:
    // 0x39c3e4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x39c3e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_39c3e8:
    // 0x39c3e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39c3e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39c3ec:
    // 0x39c3ec: 0x3e00008  jr          $ra
label_39c3f0:
    if (ctx->pc == 0x39C3F0u) {
        ctx->pc = 0x39C3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C3ECu;
        // 0x39c3f0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C3F4u;
        goto label_39c3f4;
    }
    ctx->pc = 0x39C3ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39C3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C3ECu;
        // 0x39c3f0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39C3ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39C3F4u;
label_39c3f4:
    // 0x39c3f4: 0x0  nop
    ctx->pc = 0x39c3f4u;
    // NOP
label_39c3f8:
    // 0x39c3f8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x39c3f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_39c3fc:
    // 0x39c3fc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x39c3fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_39c400:
    // 0x39c400: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x39c400u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_39c404:
    // 0x39c404: 0xc0e94b8  jal         func_3A52E0
label_39c408:
    if (ctx->pc == 0x39C408u) {
        ctx->pc = 0x39C408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C404u;
        // 0x39c408: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C40Cu;
        goto label_39c40c;
    }
    ctx->pc = 0x39C404u;
    SET_GPR_U32(ctx, 31, 0x39C40Cu);
    ctx->pc = 0x39C408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39C404u;
    // 0x39c408: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39C404u, 0x39C40Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C40Cu;
label_39c40c:
    // 0x39c40c: 0xc1171c4  jal         func_45C710
label_39c410:
    if (ctx->pc == 0x39C410u) {
        ctx->pc = 0x39C410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C40Cu;
        // 0x39c410: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C414u;
        goto label_39c414;
    }
    ctx->pc = 0x39C40Cu;
    SET_GPR_U32(ctx, 31, 0x39C414u);
    ctx->pc = 0x39C410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39C40Cu;
    // 0x39c410: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C710u, 0x39C40Cu, 0x39C414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C414u;
label_39c414:
    // 0x39c414: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x39c414u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_39c418:
    // 0x39c418: 0x84640088  lh          $a0, 0x88($v1)
    ctx->pc = 0x39c418u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 136)));
label_39c41c:
    // 0x39c41c: 0x8c65008c  lw          $a1, 0x8C($v1)
    ctx->pc = 0x39c41cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 140)));
label_39c420:
    // 0x39c420: 0xa0f809  jalr        $a1
label_39c424:
    if (ctx->pc == 0x39C424u) {
        ctx->pc = 0x39C424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C420u;
        // 0x39c424: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C428u;
        goto label_39c428;
    }
    ctx->pc = 0x39C420u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x39C428u);
        ctx->pc = 0x39C424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C420u;
        // 0x39c424: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39C420u, 0x39C428u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39C428u;
label_39c428:
    // 0x39c428: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_39c42c:
    if (ctx->pc == 0x39C42Cu) {
        ctx->pc = 0x39C42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C428u;
        // 0x39c42c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C430u;
        goto label_39c430;
    }
    ctx->pc = 0x39C428u;
    {
        const bool branch_taken_0x39c428 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39C42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C428u;
        // 0x39c42c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39c428) {
            ctx->pc = 0x39C43Cu;
            goto label_39c43c;
        }
    }
    ctx->pc = 0x39C430u;
label_39c430:
    // 0x39c430: 0x40f809  jalr        $v0
label_39c434:
    if (ctx->pc == 0x39C434u) {
        ctx->pc = 0x39C434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C430u;
        // 0x39c434: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C438u;
        goto label_39c438;
    }
    ctx->pc = 0x39C430u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x39C438u);
        ctx->pc = 0x39C434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C430u;
        // 0x39c434: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39C430u, 0x39C438u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39C438u;
label_39c438:
    // 0x39c438: 0x2202b  sltu        $a0, $zero, $v0
    ctx->pc = 0x39c438u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_39c43c:
    // 0x39c43c: 0xc0e9516  jal         func_3A5458
label_39c440:
    if (ctx->pc == 0x39C440u) {
        ctx->pc = 0x39C444u;
        goto label_39c444;
    }
    ctx->pc = 0x39C43Cu;
    SET_GPR_U32(ctx, 31, 0x39C444u);
    ctx->pc = 0x3A5458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5458u, 0x39C43Cu, 0x39C444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C444u;
label_39c444:
    // 0x39c444: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x39c444u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_39c448:
    // 0x39c448: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39c448u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39c44c:
    // 0x39c44c: 0x3e00008  jr          $ra
label_39c450:
    if (ctx->pc == 0x39C450u) {
        ctx->pc = 0x39C450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C44Cu;
        // 0x39c450: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C454u;
        goto label_39c454;
    }
    ctx->pc = 0x39C44Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39C450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C44Cu;
        // 0x39c450: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39C44Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39C454u;
label_39c454:
    // 0x39c454: 0x0  nop
    ctx->pc = 0x39c454u;
    // NOP
label_39c458:
    // 0x39c458: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39c458u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39c45c:
    // 0x39c45c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x39c45cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_39c460:
    // 0x39c460: 0xc0e94c2  jal         func_3A5308
label_39c464:
    if (ctx->pc == 0x39C464u) {
        ctx->pc = 0x39C464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C460u;
        // 0x39c464: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C468u;
        goto label_39c468;
    }
    ctx->pc = 0x39C460u;
    SET_GPR_U32(ctx, 31, 0x39C468u);
    ctx->pc = 0x39C464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39C460u;
    // 0x39c464: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5308u, 0x39C460u, 0x39C468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C468u;
label_39c468:
    // 0x39c468: 0xc0e94f0  jal         func_3A53C0
label_39c46c:
    if (ctx->pc == 0x39C46Cu) {
        ctx->pc = 0x39C470u;
        goto label_39c470;
    }
    ctx->pc = 0x39C468u;
    SET_GPR_U32(ctx, 31, 0x39C470u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39C468u, 0x39C470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C470u;
label_39c470:
    // 0x39c470: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39c470u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39c474:
    // 0x39c474: 0x3e00008  jr          $ra
label_39c478:
    if (ctx->pc == 0x39C478u) {
        ctx->pc = 0x39C478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C474u;
        // 0x39c478: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C47Cu;
        goto label_39c47c;
    }
    ctx->pc = 0x39C474u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39C478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C474u;
        // 0x39c478: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39C474u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39C47Cu;
label_39c47c:
    // 0x39c47c: 0x0  nop
    ctx->pc = 0x39c47cu;
    // NOP
label_39c480:
    // 0x39c480: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39c480u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39c484:
    // 0x39c484: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x39c484u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_39c488:
    // 0x39c488: 0xc0e94c2  jal         func_3A5308
label_39c48c:
    if (ctx->pc == 0x39C48Cu) {
        ctx->pc = 0x39C48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C488u;
        // 0x39c48c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C490u;
        goto label_39c490;
    }
    ctx->pc = 0x39C488u;
    SET_GPR_U32(ctx, 31, 0x39C490u);
    ctx->pc = 0x39C48Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39C488u;
    // 0x39c48c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5308u, 0x39C488u, 0x39C490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C490u;
label_39c490:
    // 0x39c490: 0xc0e94f0  jal         func_3A53C0
label_39c494:
    if (ctx->pc == 0x39C494u) {
        ctx->pc = 0x39C498u;
        goto label_39c498;
    }
    ctx->pc = 0x39C490u;
    SET_GPR_U32(ctx, 31, 0x39C498u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39C490u, 0x39C498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C498u;
label_39c498:
    // 0x39c498: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39c498u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39c49c:
    // 0x39c49c: 0x3e00008  jr          $ra
label_39c4a0:
    if (ctx->pc == 0x39C4A0u) {
        ctx->pc = 0x39C4A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C49Cu;
        // 0x39c4a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C4A4u;
        goto label_39c4a4;
    }
    ctx->pc = 0x39C49Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39C4A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C49Cu;
        // 0x39c4a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39C49Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39C4A4u;
label_39c4a4:
    // 0x39c4a4: 0x0  nop
    ctx->pc = 0x39c4a4u;
    // NOP
}
