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

// Function: FUN_003bc310
// Address: 0x3bc310 - 0x3bc424
void FUN_003bc310_0x3bc310(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003bc310_0x3bc310");
#endif

    switch (ctx->pc) {
        case 0x3bc310u: goto label_3bc310;
        case 0x3bc314u: goto label_3bc314;
        case 0x3bc318u: goto label_3bc318;
        case 0x3bc31cu: goto label_3bc31c;
        case 0x3bc320u: goto label_3bc320;
        case 0x3bc324u: goto label_3bc324;
        case 0x3bc328u: goto label_3bc328;
        case 0x3bc32cu: goto label_3bc32c;
        case 0x3bc330u: goto label_3bc330;
        case 0x3bc334u: goto label_3bc334;
        case 0x3bc338u: goto label_3bc338;
        case 0x3bc33cu: goto label_3bc33c;
        case 0x3bc340u: goto label_3bc340;
        case 0x3bc344u: goto label_3bc344;
        case 0x3bc348u: goto label_3bc348;
        case 0x3bc34cu: goto label_3bc34c;
        case 0x3bc350u: goto label_3bc350;
        case 0x3bc354u: goto label_3bc354;
        case 0x3bc358u: goto label_3bc358;
        case 0x3bc35cu: goto label_3bc35c;
        case 0x3bc360u: goto label_3bc360;
        case 0x3bc364u: goto label_3bc364;
        case 0x3bc368u: goto label_3bc368;
        case 0x3bc36cu: goto label_3bc36c;
        case 0x3bc370u: goto label_3bc370;
        case 0x3bc374u: goto label_3bc374;
        case 0x3bc378u: goto label_3bc378;
        case 0x3bc37cu: goto label_3bc37c;
        case 0x3bc380u: goto label_3bc380;
        case 0x3bc384u: goto label_3bc384;
        case 0x3bc388u: goto label_3bc388;
        case 0x3bc38cu: goto label_3bc38c;
        case 0x3bc390u: goto label_3bc390;
        case 0x3bc394u: goto label_3bc394;
        case 0x3bc398u: goto label_3bc398;
        case 0x3bc39cu: goto label_3bc39c;
        case 0x3bc3a0u: goto label_3bc3a0;
        case 0x3bc3a4u: goto label_3bc3a4;
        case 0x3bc3a8u: goto label_3bc3a8;
        case 0x3bc3acu: goto label_3bc3ac;
        case 0x3bc3b0u: goto label_3bc3b0;
        case 0x3bc3b4u: goto label_3bc3b4;
        case 0x3bc3b8u: goto label_3bc3b8;
        case 0x3bc3bcu: goto label_3bc3bc;
        case 0x3bc3c0u: goto label_3bc3c0;
        case 0x3bc3c4u: goto label_3bc3c4;
        case 0x3bc3c8u: goto label_3bc3c8;
        case 0x3bc3ccu: goto label_3bc3cc;
        case 0x3bc3d0u: goto label_3bc3d0;
        case 0x3bc3d4u: goto label_3bc3d4;
        case 0x3bc3d8u: goto label_3bc3d8;
        case 0x3bc3dcu: goto label_3bc3dc;
        case 0x3bc3e0u: goto label_3bc3e0;
        case 0x3bc3e4u: goto label_3bc3e4;
        case 0x3bc3e8u: goto label_3bc3e8;
        case 0x3bc3ecu: goto label_3bc3ec;
        case 0x3bc3f0u: goto label_3bc3f0;
        case 0x3bc3f4u: goto label_3bc3f4;
        case 0x3bc3f8u: goto label_3bc3f8;
        case 0x3bc3fcu: goto label_3bc3fc;
        case 0x3bc400u: goto label_3bc400;
        case 0x3bc404u: goto label_3bc404;
        case 0x3bc408u: goto label_3bc408;
        case 0x3bc40cu: goto label_3bc40c;
        case 0x3bc410u: goto label_3bc410;
        case 0x3bc414u: goto label_3bc414;
        case 0x3bc418u: goto label_3bc418;
        case 0x3bc41cu: goto label_3bc41c;
        case 0x3bc420u: goto label_3bc420;
        default: break;
    }

    ctx->pc = 0x3bc310u;

label_3bc310:
    // 0x3bc310: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3bc310u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3bc314:
    // 0x3bc314: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3bc314u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3bc318:
    // 0x3bc318: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3bc318u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3bc31c:
    // 0x3bc31c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3bc31cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3bc320:
    // 0x3bc320: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3bc320u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3bc324:
    // 0x3bc324: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3bc324u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3bc328:
    // 0x3bc328: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3bc328u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3bc32c:
    // 0x3bc32c: 0x3c04008a  lui         $a0, 0x8A
    ctx->pc = 0x3bc32cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)138 << 16));
label_3bc330:
    // 0x3bc330: 0x244225a8  addiu       $v0, $v0, 0x25A8
    ctx->pc = 0x3bc330u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9640));
label_3bc334:
    // 0x3bc334: 0x24632580  addiu       $v1, $v1, 0x2580
    ctx->pc = 0x3bc334u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 9600));
label_3bc338:
    // 0x3bc338: 0x248425d0  addiu       $a0, $a0, 0x25D0
    ctx->pc = 0x3bc338u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9680));
label_3bc33c:
    // 0x3bc33c: 0x8e060020  lw          $a2, 0x20($s0)
    ctx->pc = 0x3bc33cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_3bc340:
    // 0x3bc340: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3bc340u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3bc344:
    // 0x3bc344: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x3bc344u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
label_3bc348:
    // 0x3bc348: 0xae03001c  sw          $v1, 0x1C($s0)
    ctx->pc = 0x3bc348u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 3));
label_3bc34c:
    // 0x3bc34c: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_3bc350:
    if (ctx->pc == 0x3BC350u) {
        ctx->pc = 0x3BC350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC34Cu;
        // 0x3bc350: 0xae040004  sw          $a0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BC354u;
        goto label_3bc354;
    }
    ctx->pc = 0x3BC34Cu;
    {
        const bool branch_taken_0x3bc34c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BC350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC34Cu;
        // 0x3bc350: 0xae040004  sw          $a0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bc34c) {
            ctx->pc = 0x3BC368u;
            goto label_3bc368;
        }
    }
    ctx->pc = 0x3BC354u;
label_3bc354:
    // 0x3bc354: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x3bc354u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3bc358:
    // 0x3bc358: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3bc358u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3bc35c:
    // 0x3bc35c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3bc35cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3bc360:
    // 0x3bc360: 0x60f809  jalr        $v1
label_3bc364:
    if (ctx->pc == 0x3BC364u) {
        ctx->pc = 0x3BC364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC360u;
        // 0x3bc364: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BC368u;
        goto label_3bc368;
    }
    ctx->pc = 0x3BC360u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3BC368u);
        ctx->pc = 0x3BC364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC360u;
        // 0x3bc364: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BC360u, 0x3BC368u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BC368u;
label_3bc368:
    // 0x3bc368: 0x8e050024  lw          $a1, 0x24($s0)
    ctx->pc = 0x3bc368u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_3bc36c:
    // 0x3bc36c: 0x50a00007  beql        $a1, $zero, . + 4 + (0x7 << 2)
label_3bc370:
    if (ctx->pc == 0x3BC370u) {
        ctx->pc = 0x3BC370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC36Cu;
        // 0x3bc370: 0x8e04002c  lw          $a0, 0x2C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BC374u;
        goto label_3bc374;
    }
    ctx->pc = 0x3BC36Cu;
    {
        const bool branch_taken_0x3bc36c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x3bc36c) {
            ctx->pc = 0x3BC370u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3BC36Cu;
            // 0x3bc370: 0x8e04002c  lw          $a0, 0x2C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3BC38Cu;
            goto label_3bc38c;
        }
    }
    ctx->pc = 0x3BC374u;
label_3bc374:
    // 0x3bc374: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x3bc374u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3bc378:
    // 0x3bc378: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3bc378u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3bc37c:
    // 0x3bc37c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3bc37cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3bc380:
    // 0x3bc380: 0x60f809  jalr        $v1
label_3bc384:
    if (ctx->pc == 0x3BC384u) {
        ctx->pc = 0x3BC384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC380u;
        // 0x3bc384: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BC388u;
        goto label_3bc388;
    }
    ctx->pc = 0x3BC380u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3BC388u);
        ctx->pc = 0x3BC384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC380u;
        // 0x3bc384: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BC380u, 0x3BC388u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BC388u;
label_3bc388:
    // 0x3bc388: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x3bc388u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_3bc38c:
    // 0x3bc38c: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3bc390:
    if (ctx->pc == 0x3BC390u) {
        ctx->pc = 0x3BC390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC38Cu;
        // 0x3bc390: 0x8e040028  lw          $a0, 0x28($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BC394u;
        goto label_3bc394;
    }
    ctx->pc = 0x3BC38Cu;
    {
        const bool branch_taken_0x3bc38c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3bc38c) {
            ctx->pc = 0x3BC390u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3BC38Cu;
            // 0x3bc390: 0x8e040028  lw          $a0, 0x28($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3BC3A0u;
            goto label_3bc3a0;
        }
    }
    ctx->pc = 0x3BC394u;
label_3bc394:
    // 0x3bc394: 0xc115d3c  jal         func_4574F0
label_3bc398:
    if (ctx->pc == 0x3BC398u) {
        ctx->pc = 0x3BC39Cu;
        goto label_3bc39c;
    }
    ctx->pc = 0x3BC394u;
    SET_GPR_U32(ctx, 31, 0x3BC39Cu);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3BC394u, 0x3BC39Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BC39Cu;
label_3bc39c:
    // 0x3bc39c: 0x8e040028  lw          $a0, 0x28($s0)
    ctx->pc = 0x3bc39cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_3bc3a0:
    // 0x3bc3a0: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3bc3a4:
    if (ctx->pc == 0x3BC3A4u) {
        ctx->pc = 0x3BC3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC3A0u;
        // 0x3bc3a4: 0x8e040024  lw          $a0, 0x24($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BC3A8u;
        goto label_3bc3a8;
    }
    ctx->pc = 0x3BC3A0u;
    {
        const bool branch_taken_0x3bc3a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3bc3a0) {
            ctx->pc = 0x3BC3A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3BC3A0u;
            // 0x3bc3a4: 0x8e040024  lw          $a0, 0x24($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3BC3B4u;
            goto label_3bc3b4;
        }
    }
    ctx->pc = 0x3BC3A8u;
label_3bc3a8:
    // 0x3bc3a8: 0xc115d3c  jal         func_4574F0
label_3bc3ac:
    if (ctx->pc == 0x3BC3ACu) {
        ctx->pc = 0x3BC3B0u;
        goto label_3bc3b0;
    }
    ctx->pc = 0x3BC3A8u;
    SET_GPR_U32(ctx, 31, 0x3BC3B0u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3BC3A8u, 0x3BC3B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BC3B0u;
label_3bc3b0:
    // 0x3bc3b0: 0x8e040024  lw          $a0, 0x24($s0)
    ctx->pc = 0x3bc3b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_3bc3b4:
    // 0x3bc3b4: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3bc3b8:
    if (ctx->pc == 0x3BC3B8u) {
        ctx->pc = 0x3BC3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC3B4u;
        // 0x3bc3b8: 0x8e040020  lw          $a0, 0x20($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BC3BCu;
        goto label_3bc3bc;
    }
    ctx->pc = 0x3BC3B4u;
    {
        const bool branch_taken_0x3bc3b4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3bc3b4) {
            ctx->pc = 0x3BC3B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3BC3B4u;
            // 0x3bc3b8: 0x8e040020  lw          $a0, 0x20($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3BC3C8u;
            goto label_3bc3c8;
        }
    }
    ctx->pc = 0x3BC3BCu;
label_3bc3bc:
    // 0x3bc3bc: 0xc115d3c  jal         func_4574F0
label_3bc3c0:
    if (ctx->pc == 0x3BC3C0u) {
        ctx->pc = 0x3BC3C4u;
        goto label_3bc3c4;
    }
    ctx->pc = 0x3BC3BCu;
    SET_GPR_U32(ctx, 31, 0x3BC3C4u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3BC3BCu, 0x3BC3C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BC3C4u;
label_3bc3c4:
    // 0x3bc3c4: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x3bc3c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_3bc3c8:
    // 0x3bc3c8: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_3bc3cc:
    if (ctx->pc == 0x3BC3CCu) {
        ctx->pc = 0x3BC3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC3C8u;
        // 0x3bc3cc: 0x3c02008a  lui         $v0, 0x8A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BC3D0u;
        goto label_3bc3d0;
    }
    ctx->pc = 0x3BC3C8u;
    {
        const bool branch_taken_0x3bc3c8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BC3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC3C8u;
        // 0x3bc3cc: 0x3c02008a  lui         $v0, 0x8A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bc3c8) {
            ctx->pc = 0x3BC3DCu;
            goto label_3bc3dc;
        }
    }
    ctx->pc = 0x3BC3D0u;
label_3bc3d0:
    // 0x3bc3d0: 0xc115d3c  jal         func_4574F0
label_3bc3d4:
    if (ctx->pc == 0x3BC3D4u) {
        ctx->pc = 0x3BC3D8u;
        goto label_3bc3d8;
    }
    ctx->pc = 0x3BC3D0u;
    SET_GPR_U32(ctx, 31, 0x3BC3D8u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3BC3D0u, 0x3BC3D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BC3D8u;
label_3bc3d8:
    // 0x3bc3d8: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3bc3d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3bc3dc:
    // 0x3bc3dc: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3bc3dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3bc3e0:
    // 0x3bc3e0: 0x244225e8  addiu       $v0, $v0, 0x25E8
    ctx->pc = 0x3bc3e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9704));
label_3bc3e4:
    // 0x3bc3e4: 0x24631780  addiu       $v1, $v1, 0x1780
    ctx->pc = 0x3bc3e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 6016));
label_3bc3e8:
    // 0x3bc3e8: 0xae02001c  sw          $v0, 0x1C($s0)
    ctx->pc = 0x3bc3e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
label_3bc3ec:
    // 0x3bc3ec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3bc3ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3bc3f0:
    // 0x3bc3f0: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x3bc3f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_3bc3f4:
    // 0x3bc3f4: 0xc0e3ccc  jal         func_38F330
label_3bc3f8:
    if (ctx->pc == 0x3BC3F8u) {
        ctx->pc = 0x3BC3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC3F4u;
        // 0x3bc3f8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BC3FCu;
        goto label_3bc3fc;
    }
    ctx->pc = 0x3BC3F4u;
    SET_GPR_U32(ctx, 31, 0x3BC3FCu);
    ctx->pc = 0x3BC3F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BC3F4u;
    // 0x3bc3f8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F330u, 0x3BC3F4u, 0x3BC3FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BC3FCu;
label_3bc3fc:
    // 0x3bc3fc: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x3bc3fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_3bc400:
    // 0x3bc400: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_3bc404:
    if (ctx->pc == 0x3BC404u) {
        ctx->pc = 0x3BC404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC400u;
        // 0x3bc404: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BC408u;
        goto label_3bc408;
    }
    ctx->pc = 0x3BC400u;
    {
        const bool branch_taken_0x3bc400 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3bc400) {
            ctx->pc = 0x3BC404u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3BC400u;
            // 0x3bc404: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3BC414u;
            goto label_3bc414;
        }
    }
    ctx->pc = 0x3BC408u;
label_3bc408:
    // 0x3bc408: 0xc115cfa  jal         func_4573E8
label_3bc40c:
    if (ctx->pc == 0x3BC40Cu) {
        ctx->pc = 0x3BC40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC408u;
        // 0x3bc40c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BC410u;
        goto label_3bc410;
    }
    ctx->pc = 0x3BC408u;
    SET_GPR_U32(ctx, 31, 0x3BC410u);
    ctx->pc = 0x3BC40Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BC408u;
    // 0x3bc40c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3BC408u, 0x3BC410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BC410u;
label_3bc410:
    // 0x3bc410: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3bc410u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3bc414:
    // 0x3bc414: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3bc414u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3bc418:
    // 0x3bc418: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bc418u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3bc41c:
    // 0x3bc41c: 0x3e00008  jr          $ra
label_3bc420:
    if (ctx->pc == 0x3BC420u) {
        ctx->pc = 0x3BC420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC41Cu;
        // 0x3bc420: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BC424u;
        goto label_fallthrough_0x3bc41c;
    }
    ctx->pc = 0x3BC41Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BC420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC41Cu;
        // 0x3bc420: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BC41Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3bc41c:
    ctx->pc = 0x3BC424u;
}
