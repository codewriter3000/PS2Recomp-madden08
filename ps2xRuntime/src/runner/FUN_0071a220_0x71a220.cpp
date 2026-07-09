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

// Function: FUN_0071a220
// Address: 0x71a220 - 0x71a3c0
void FUN_0071a220_0x71a220(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0071a220_0x71a220");
#endif

    switch (ctx->pc) {
        case 0x71a220u: goto label_71a220;
        case 0x71a224u: goto label_71a224;
        case 0x71a228u: goto label_71a228;
        case 0x71a22cu: goto label_71a22c;
        case 0x71a230u: goto label_71a230;
        case 0x71a234u: goto label_71a234;
        case 0x71a238u: goto label_71a238;
        case 0x71a23cu: goto label_71a23c;
        case 0x71a240u: goto label_71a240;
        case 0x71a244u: goto label_71a244;
        case 0x71a248u: goto label_71a248;
        case 0x71a24cu: goto label_71a24c;
        case 0x71a250u: goto label_71a250;
        case 0x71a254u: goto label_71a254;
        case 0x71a258u: goto label_71a258;
        case 0x71a25cu: goto label_71a25c;
        case 0x71a260u: goto label_71a260;
        case 0x71a264u: goto label_71a264;
        case 0x71a268u: goto label_71a268;
        case 0x71a26cu: goto label_71a26c;
        case 0x71a270u: goto label_71a270;
        case 0x71a274u: goto label_71a274;
        case 0x71a278u: goto label_71a278;
        case 0x71a27cu: goto label_71a27c;
        case 0x71a280u: goto label_71a280;
        case 0x71a284u: goto label_71a284;
        case 0x71a288u: goto label_71a288;
        case 0x71a28cu: goto label_71a28c;
        case 0x71a290u: goto label_71a290;
        case 0x71a294u: goto label_71a294;
        case 0x71a298u: goto label_71a298;
        case 0x71a29cu: goto label_71a29c;
        case 0x71a2a0u: goto label_71a2a0;
        case 0x71a2a4u: goto label_71a2a4;
        case 0x71a2a8u: goto label_71a2a8;
        case 0x71a2acu: goto label_71a2ac;
        case 0x71a2b0u: goto label_71a2b0;
        case 0x71a2b4u: goto label_71a2b4;
        case 0x71a2b8u: goto label_71a2b8;
        case 0x71a2bcu: goto label_71a2bc;
        case 0x71a2c0u: goto label_71a2c0;
        case 0x71a2c4u: goto label_71a2c4;
        case 0x71a2c8u: goto label_71a2c8;
        case 0x71a2ccu: goto label_71a2cc;
        case 0x71a2d0u: goto label_71a2d0;
        case 0x71a2d4u: goto label_71a2d4;
        case 0x71a2d8u: goto label_71a2d8;
        case 0x71a2dcu: goto label_71a2dc;
        case 0x71a2e0u: goto label_71a2e0;
        case 0x71a2e4u: goto label_71a2e4;
        case 0x71a2e8u: goto label_71a2e8;
        case 0x71a2ecu: goto label_71a2ec;
        case 0x71a2f0u: goto label_71a2f0;
        case 0x71a2f4u: goto label_71a2f4;
        case 0x71a2f8u: goto label_71a2f8;
        case 0x71a2fcu: goto label_71a2fc;
        case 0x71a300u: goto label_71a300;
        case 0x71a304u: goto label_71a304;
        case 0x71a308u: goto label_71a308;
        case 0x71a30cu: goto label_71a30c;
        case 0x71a310u: goto label_71a310;
        case 0x71a314u: goto label_71a314;
        case 0x71a318u: goto label_71a318;
        case 0x71a31cu: goto label_71a31c;
        case 0x71a320u: goto label_71a320;
        case 0x71a324u: goto label_71a324;
        case 0x71a328u: goto label_71a328;
        case 0x71a32cu: goto label_71a32c;
        case 0x71a330u: goto label_71a330;
        case 0x71a334u: goto label_71a334;
        case 0x71a338u: goto label_71a338;
        case 0x71a33cu: goto label_71a33c;
        case 0x71a340u: goto label_71a340;
        case 0x71a344u: goto label_71a344;
        case 0x71a348u: goto label_71a348;
        case 0x71a34cu: goto label_71a34c;
        case 0x71a350u: goto label_71a350;
        case 0x71a354u: goto label_71a354;
        case 0x71a358u: goto label_71a358;
        case 0x71a35cu: goto label_71a35c;
        case 0x71a360u: goto label_71a360;
        case 0x71a364u: goto label_71a364;
        case 0x71a368u: goto label_71a368;
        case 0x71a36cu: goto label_71a36c;
        case 0x71a370u: goto label_71a370;
        case 0x71a374u: goto label_71a374;
        case 0x71a378u: goto label_71a378;
        case 0x71a37cu: goto label_71a37c;
        case 0x71a380u: goto label_71a380;
        case 0x71a384u: goto label_71a384;
        case 0x71a388u: goto label_71a388;
        case 0x71a38cu: goto label_71a38c;
        case 0x71a390u: goto label_71a390;
        case 0x71a394u: goto label_71a394;
        case 0x71a398u: goto label_71a398;
        case 0x71a39cu: goto label_71a39c;
        case 0x71a3a0u: goto label_71a3a0;
        case 0x71a3a4u: goto label_71a3a4;
        case 0x71a3a8u: goto label_71a3a8;
        case 0x71a3acu: goto label_71a3ac;
        case 0x71a3b0u: goto label_71a3b0;
        case 0x71a3b4u: goto label_71a3b4;
        case 0x71a3b8u: goto label_71a3b8;
        case 0x71a3bcu: goto label_71a3bc;
        default: break;
    }

    ctx->pc = 0x71a220u;

label_71a220:
    // 0x71a220: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x71a220u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
label_71a224:
    // 0x71a224: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x71a224u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_71a228:
    // 0x71a228: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x71a228u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
label_71a22c:
    // 0x71a22c: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x71a22cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
label_71a230:
    // 0x71a230: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x71a230u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
label_71a234:
    // 0x71a234: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x71a234u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
label_71a238:
    // 0x71a238: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x71a238u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
label_71a23c:
    // 0x71a23c: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x71a23cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
label_71a240:
    // 0x71a240: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x71a240u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
label_71a244:
    // 0x71a244: 0xc1c6768  jal         func_719DA0
label_71a248:
    if (ctx->pc == 0x71A248u) {
        ctx->pc = 0x71A248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A244u;
        // 0x71a248: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71A24Cu;
        goto label_71a24c;
    }
    ctx->pc = 0x71A244u;
    SET_GPR_U32(ctx, 31, 0x71A24Cu);
    ctx->pc = 0x71A248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71A244u;
    // 0x71a248: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x719DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x719DA0u, 0x71A244u, 0x71A24Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71A24Cu;
label_71a24c:
    // 0x71a24c: 0x27b00040  addiu       $s0, $sp, 0x40
    ctx->pc = 0x71a24cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_71a250:
    // 0x71a250: 0xc1782c2  jal         func_5E0B08
label_71a254:
    if (ctx->pc == 0x71A254u) {
        ctx->pc = 0x71A254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A250u;
        // 0x71a254: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71A258u;
        goto label_71a258;
    }
    ctx->pc = 0x71A250u;
    SET_GPR_U32(ctx, 31, 0x71A258u);
    ctx->pc = 0x71A254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71A250u;
    // 0x71a254: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x71A250u, 0x71A258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71A258u;
label_71a258:
    // 0x71a258: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x71a258u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_71a25c:
    // 0x71a25c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x71a25cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_71a260:
    // 0x71a260: 0xc1ca968  jal         func_72A5A0
label_71a264:
    if (ctx->pc == 0x71A264u) {
        ctx->pc = 0x71A264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A260u;
        // 0x71a264: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71A268u;
        goto label_71a268;
    }
    ctx->pc = 0x71A260u;
    SET_GPR_U32(ctx, 31, 0x71A268u);
    ctx->pc = 0x71A264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71A260u;
    // 0x71a264: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72A5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72A5A0u, 0x71A260u, 0x71A268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71A268u;
label_71a268:
    // 0x71a268: 0xc1caace  jal         func_72AB38
label_71a26c:
    if (ctx->pc == 0x71A26Cu) {
        ctx->pc = 0x71A270u;
        goto label_71a270;
    }
    ctx->pc = 0x71A268u;
    SET_GPR_U32(ctx, 31, 0x71A270u);
    ctx->pc = 0x72AB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72AB38u, 0x71A268u, 0x71A270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71A270u;
label_71a270:
    // 0x71a270: 0xc1cada6  jal         func_72B698
label_71a274:
    if (ctx->pc == 0x71A274u) {
        ctx->pc = 0x71A274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A270u;
        // 0x71a274: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71A278u;
        goto label_71a278;
    }
    ctx->pc = 0x71A270u;
    SET_GPR_U32(ctx, 31, 0x71A278u);
    ctx->pc = 0x71A274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71A270u;
    // 0x71a274: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72B698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72B698u, 0x71A270u, 0x71A278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71A278u;
label_71a278:
    // 0x71a278: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x71a278u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71a27c:
    // 0x71a27c: 0xc1cae8e  jal         func_72BA38
label_71a280:
    if (ctx->pc == 0x71A280u) {
        ctx->pc = 0x71A280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A27Cu;
        // 0x71a280: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71A284u;
        goto label_71a284;
    }
    ctx->pc = 0x71A27Cu;
    SET_GPR_U32(ctx, 31, 0x71A284u);
    ctx->pc = 0x71A280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71A27Cu;
    // 0x71a280: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BA38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BA38u, 0x71A27Cu, 0x71A284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71A284u;
label_71a284:
    // 0x71a284: 0x27a40044  addiu       $a0, $sp, 0x44
    ctx->pc = 0x71a284u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
label_71a288:
    // 0x71a288: 0xc178416  jal         func_5E1058
label_71a28c:
    if (ctx->pc == 0x71A28Cu) {
        ctx->pc = 0x71A28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A288u;
        // 0x71a28c: 0x27a50048  addiu       $a1, $sp, 0x48 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71A290u;
        goto label_71a290;
    }
    ctx->pc = 0x71A288u;
    SET_GPR_U32(ctx, 31, 0x71A290u);
    ctx->pc = 0x71A28Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71A288u;
    // 0x71a28c: 0x27a50048  addiu       $a1, $sp, 0x48 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1058u, 0x71A288u, 0x71A290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71A290u;
label_71a290:
    // 0x71a290: 0x8fa30044  lw          $v1, 0x44($sp)
    ctx->pc = 0x71a290u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_71a294:
    // 0x71a294: 0x8fa40048  lw          $a0, 0x48($sp)
    ctx->pc = 0x71a294u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
label_71a298:
    // 0x71a298: 0x64102b  sltu        $v0, $v1, $a0
    ctx->pc = 0x71a298u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
label_71a29c:
    // 0x71a29c: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
label_71a2a0:
    if (ctx->pc == 0x71A2A0u) {
        ctx->pc = 0x71A2A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A29Cu;
        // 0x71a2a0: 0x27a5004c  addiu       $a1, $sp, 0x4C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71A2A4u;
        goto label_71a2a4;
    }
    ctx->pc = 0x71A29Cu;
    {
        const bool branch_taken_0x71a29c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x71A2A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A29Cu;
        // 0x71a2a0: 0x27a5004c  addiu       $a1, $sp, 0x4C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71a29c) {
            ctx->pc = 0x71A2F4u;
            goto label_71a2f4;
        }
    }
    ctx->pc = 0x71A2A4u;
label_71a2a4:
    // 0x71a2a4: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x71a2a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_71a2a8:
    // 0x71a2a8: 0xc1cb0aa  jal         func_72C2A8
label_71a2ac:
    if (ctx->pc == 0x71A2ACu) {
        ctx->pc = 0x71A2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A2A8u;
        // 0x71a2ac: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71A2B0u;
        goto label_71a2b0;
    }
    ctx->pc = 0x71A2A8u;
    SET_GPR_U32(ctx, 31, 0x71A2B0u);
    ctx->pc = 0x71A2ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71A2A8u;
    // 0x71a2ac: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72C2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72C2A8u, 0x71A2A8u, 0x71A2B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71A2B0u;
label_71a2b0:
    // 0x71a2b0: 0x8fa40048  lw          $a0, 0x48($sp)
    ctx->pc = 0x71a2b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
label_71a2b4:
    // 0x71a2b4: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x71a2b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
label_71a2b8:
    // 0x71a2b8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x71a2b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_71a2bc:
    // 0x71a2bc: 0xc1cb0aa  jal         func_72C2A8
label_71a2c0:
    if (ctx->pc == 0x71A2C0u) {
        ctx->pc = 0x71A2C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A2BCu;
        // 0x71a2c0: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71A2C4u;
        goto label_71a2c4;
    }
    ctx->pc = 0x71A2BCu;
    SET_GPR_U32(ctx, 31, 0x71A2C4u);
    ctx->pc = 0x71A2C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71A2BCu;
    // 0x71a2c0: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72C2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72C2A8u, 0x71A2BCu, 0x71A2C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71A2C4u;
label_71a2c4:
    // 0x71a2c4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x71a2c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_71a2c8:
    // 0x71a2c8: 0xc1c8bf4  jal         func_722FD0
label_71a2cc:
    if (ctx->pc == 0x71A2CCu) {
        ctx->pc = 0x71A2CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A2C8u;
        // 0x71a2cc: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71A2D0u;
        goto label_71a2d0;
    }
    ctx->pc = 0x71A2C8u;
    SET_GPR_U32(ctx, 31, 0x71A2D0u);
    ctx->pc = 0x71A2CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71A2C8u;
    // 0x71a2cc: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722FD0u, 0x71A2C8u, 0x71A2D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71A2D0u;
label_71a2d0:
    // 0x71a2d0: 0xc1c8b36  jal         func_722CD8
label_71a2d4:
    if (ctx->pc == 0x71A2D4u) {
        ctx->pc = 0x71A2D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A2D0u;
        // 0x71a2d4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71A2D8u;
        goto label_71a2d8;
    }
    ctx->pc = 0x71A2D0u;
    SET_GPR_U32(ctx, 31, 0x71A2D8u);
    ctx->pc = 0x71A2D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71A2D0u;
    // 0x71a2d4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722CD8u, 0x71A2D0u, 0x71A2D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71A2D8u;
label_71a2d8:
    // 0x71a2d8: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x71a2d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_71a2dc:
    // 0x71a2dc: 0xc1c8bf4  jal         func_722FD0
label_71a2e0:
    if (ctx->pc == 0x71A2E0u) {
        ctx->pc = 0x71A2E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A2DCu;
        // 0x71a2e0: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71A2E4u;
        goto label_71a2e4;
    }
    ctx->pc = 0x71A2DCu;
    SET_GPR_U32(ctx, 31, 0x71A2E4u);
    ctx->pc = 0x71A2E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71A2DCu;
    // 0x71a2e0: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722FD0u, 0x71A2DCu, 0x71A2E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71A2E4u;
label_71a2e4:
    // 0x71a2e4: 0xc1c8b36  jal         func_722CD8
label_71a2e8:
    if (ctx->pc == 0x71A2E8u) {
        ctx->pc = 0x71A2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A2E4u;
        // 0x71a2e8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71A2ECu;
        goto label_71a2ec;
    }
    ctx->pc = 0x71A2E4u;
    SET_GPR_U32(ctx, 31, 0x71A2ECu);
    ctx->pc = 0x71A2E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71A2E4u;
    // 0x71a2e8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722CD8u, 0x71A2E4u, 0x71A2ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71A2ECu;
label_71a2ec:
    // 0x71a2ec: 0x10000013  b           . + 4 + (0x13 << 2)
label_71a2f0:
    if (ctx->pc == 0x71A2F0u) {
        ctx->pc = 0x71A2F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A2ECu;
        // 0x71a2f0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71A2F4u;
        goto label_71a2f4;
    }
    ctx->pc = 0x71A2ECu;
    {
        const bool branch_taken_0x71a2ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71A2F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A2ECu;
        // 0x71a2f0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71a2ec) {
            ctx->pc = 0x71A33Cu;
            goto label_71a33c;
        }
    }
    ctx->pc = 0x71A2F4u;
label_71a2f4:
    // 0x71a2f4: 0xc1cb0aa  jal         func_72C2A8
label_71a2f8:
    if (ctx->pc == 0x71A2F8u) {
        ctx->pc = 0x71A2F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A2F4u;
        // 0x71a2f8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71A2FCu;
        goto label_71a2fc;
    }
    ctx->pc = 0x71A2F4u;
    SET_GPR_U32(ctx, 31, 0x71A2FCu);
    ctx->pc = 0x71A2F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71A2F4u;
    // 0x71a2f8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72C2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72C2A8u, 0x71A2F4u, 0x71A2FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71A2FCu;
label_71a2fc:
    // 0x71a2fc: 0x8fa40044  lw          $a0, 0x44($sp)
    ctx->pc = 0x71a2fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_71a300:
    // 0x71a300: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x71a300u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
label_71a304:
    // 0x71a304: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x71a304u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_71a308:
    // 0x71a308: 0xc1cb0aa  jal         func_72C2A8
label_71a30c:
    if (ctx->pc == 0x71A30Cu) {
        ctx->pc = 0x71A30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A308u;
        // 0x71a30c: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71A310u;
        goto label_71a310;
    }
    ctx->pc = 0x71A308u;
    SET_GPR_U32(ctx, 31, 0x71A310u);
    ctx->pc = 0x71A30Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71A308u;
    // 0x71a30c: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72C2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72C2A8u, 0x71A308u, 0x71A310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71A310u;
label_71a310:
    // 0x71a310: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x71a310u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_71a314:
    // 0x71a314: 0xc1c8bf4  jal         func_722FD0
label_71a318:
    if (ctx->pc == 0x71A318u) {
        ctx->pc = 0x71A318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A314u;
        // 0x71a318: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71A31Cu;
        goto label_71a31c;
    }
    ctx->pc = 0x71A314u;
    SET_GPR_U32(ctx, 31, 0x71A31Cu);
    ctx->pc = 0x71A318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71A314u;
    // 0x71a318: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722FD0u, 0x71A314u, 0x71A31Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71A31Cu;
label_71a31c:
    // 0x71a31c: 0xc1c8b36  jal         func_722CD8
label_71a320:
    if (ctx->pc == 0x71A320u) {
        ctx->pc = 0x71A320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A31Cu;
        // 0x71a320: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71A324u;
        goto label_71a324;
    }
    ctx->pc = 0x71A31Cu;
    SET_GPR_U32(ctx, 31, 0x71A324u);
    ctx->pc = 0x71A320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71A31Cu;
    // 0x71a320: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722CD8u, 0x71A31Cu, 0x71A324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71A324u;
label_71a324:
    // 0x71a324: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x71a324u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_71a328:
    // 0x71a328: 0xc1c8bf4  jal         func_722FD0
label_71a32c:
    if (ctx->pc == 0x71A32Cu) {
        ctx->pc = 0x71A32Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A328u;
        // 0x71a32c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71A330u;
        goto label_71a330;
    }
    ctx->pc = 0x71A328u;
    SET_GPR_U32(ctx, 31, 0x71A330u);
    ctx->pc = 0x71A32Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71A328u;
    // 0x71a32c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722FD0u, 0x71A328u, 0x71A330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71A330u;
label_71a330:
    // 0x71a330: 0xc1c8b36  jal         func_722CD8
label_71a334:
    if (ctx->pc == 0x71A334u) {
        ctx->pc = 0x71A334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A330u;
        // 0x71a334: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71A338u;
        goto label_71a338;
    }
    ctx->pc = 0x71A330u;
    SET_GPR_U32(ctx, 31, 0x71A338u);
    ctx->pc = 0x71A334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71A330u;
    // 0x71a334: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722CD8u, 0x71A330u, 0x71A338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71A338u;
label_71a338:
    // 0x71a338: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x71a338u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_71a33c:
    // 0x71a33c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x71a33cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71a340:
    // 0x71a340: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x71a340u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_71a344:
    // 0x71a344: 0xc1e84ae  jal         func_7A12B8
label_71a348:
    if (ctx->pc == 0x71A348u) {
        ctx->pc = 0x71A348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A344u;
        // 0x71a348: 0x24064041  addiu       $a2, $zero, 0x4041 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16449));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71A34Cu;
        goto label_71a34c;
    }
    ctx->pc = 0x71A344u;
    SET_GPR_U32(ctx, 31, 0x71A34Cu);
    ctx->pc = 0x71A348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71A344u;
    // 0x71a348: 0x24064041  addiu       $a2, $zero, 0x4041 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16449));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x71A344u, 0x71A34Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71A34Cu;
label_71a34c:
    // 0x71a34c: 0x8fa50050  lw          $a1, 0x50($sp)
    ctx->pc = 0x71a34cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_71a350:
    // 0x71a350: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x71a350u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_71a354:
    // 0x71a354: 0x220182d  daddu       $v1, $s1, $zero
    ctx->pc = 0x71a354u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_71a358:
    // 0x71a358: 0x8fa70040  lw          $a3, 0x40($sp)
    ctx->pc = 0x71a358u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_71a35c:
    // 0x71a35c: 0xafa50000  sw          $a1, 0x0($sp)
    ctx->pc = 0x71a35cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
label_71a360:
    // 0x71a360: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x71a360u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_71a364:
    // 0x71a364: 0x8fab004c  lw          $t3, 0x4C($sp)
    ctx->pc = 0x71a364u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
label_71a368:
    // 0x71a368: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x71a368u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_71a36c:
    // 0x71a36c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x71a36cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_71a370:
    // 0x71a370: 0x8c42c570  lw          $v0, -0x3A90($v0)
    ctx->pc = 0x71a370u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294952304)));
label_71a374:
    // 0x71a374: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x71a374u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_71a378:
    // 0x71a378: 0x240502d  daddu       $t2, $s2, $zero
    ctx->pc = 0x71a378u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_71a37c:
    // 0x71a37c: 0xafb00030  sw          $s0, 0x30($sp)
    ctx->pc = 0x71a37cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 16));
label_71a380:
    // 0x71a380: 0xafb00010  sw          $s0, 0x10($sp)
    ctx->pc = 0x71a380u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 16));
label_71a384:
    // 0x71a384: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x71a384u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_71a388:
    // 0x71a388: 0xafb00020  sw          $s0, 0x20($sp)
    ctx->pc = 0x71a388u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 16));
label_71a38c:
    // 0x71a38c: 0xafa30028  sw          $v1, 0x28($sp)
    ctx->pc = 0x71a38cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 3));
label_71a390:
    // 0x71a390: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x71a390u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
label_71a394:
    // 0x71a394: 0x40f809  jalr        $v0
label_71a398:
    if (ctx->pc == 0x71A398u) {
        ctx->pc = 0x71A398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A394u;
        // 0x71a398: 0xafa30018  sw          $v1, 0x18($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71A39Cu;
        goto label_71a39c;
    }
    ctx->pc = 0x71A394u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x71A39Cu);
        ctx->pc = 0x71A398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A394u;
        // 0x71a398: 0xafa30018  sw          $v1, 0x18($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x71A394u, 0x71A39Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x71A39Cu;
label_71a39c:
    // 0x71a39c: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x71a39cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_71a3a0:
    // 0x71a3a0: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x71a3a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_71a3a4:
    // 0x71a3a4: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x71a3a4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_71a3a8:
    // 0x71a3a8: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x71a3a8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_71a3ac:
    // 0x71a3ac: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x71a3acu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_71a3b0:
    // 0x71a3b0: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x71a3b0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_71a3b4:
    // 0x71a3b4: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x71a3b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_71a3b8:
    // 0x71a3b8: 0x3e00008  jr          $ra
label_71a3bc:
    if (ctx->pc == 0x71A3BCu) {
        ctx->pc = 0x71A3BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A3B8u;
        // 0x71a3bc: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71A3C0u;
        goto label_fallthrough_0x71a3b8;
    }
    ctx->pc = 0x71A3B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x71A3BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A3B8u;
        // 0x71a3bc: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x71A3B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x71a3b8:
    ctx->pc = 0x71A3C0u;
}
