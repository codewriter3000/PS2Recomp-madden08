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

// Function: FUN_003b2320
// Address: 0x3b2320 - 0x3b23d4
void FUN_003b2320_0x3b2320(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b2320_0x3b2320");
#endif

    switch (ctx->pc) {
        case 0x3b2320u: goto label_3b2320;
        case 0x3b2324u: goto label_3b2324;
        case 0x3b2328u: goto label_3b2328;
        case 0x3b232cu: goto label_3b232c;
        case 0x3b2330u: goto label_3b2330;
        case 0x3b2334u: goto label_3b2334;
        case 0x3b2338u: goto label_3b2338;
        case 0x3b233cu: goto label_3b233c;
        case 0x3b2340u: goto label_3b2340;
        case 0x3b2344u: goto label_3b2344;
        case 0x3b2348u: goto label_3b2348;
        case 0x3b234cu: goto label_3b234c;
        case 0x3b2350u: goto label_3b2350;
        case 0x3b2354u: goto label_3b2354;
        case 0x3b2358u: goto label_3b2358;
        case 0x3b235cu: goto label_3b235c;
        case 0x3b2360u: goto label_3b2360;
        case 0x3b2364u: goto label_3b2364;
        case 0x3b2368u: goto label_3b2368;
        case 0x3b236cu: goto label_3b236c;
        case 0x3b2370u: goto label_3b2370;
        case 0x3b2374u: goto label_3b2374;
        case 0x3b2378u: goto label_3b2378;
        case 0x3b237cu: goto label_3b237c;
        case 0x3b2380u: goto label_3b2380;
        case 0x3b2384u: goto label_3b2384;
        case 0x3b2388u: goto label_3b2388;
        case 0x3b238cu: goto label_3b238c;
        case 0x3b2390u: goto label_3b2390;
        case 0x3b2394u: goto label_3b2394;
        case 0x3b2398u: goto label_3b2398;
        case 0x3b239cu: goto label_3b239c;
        case 0x3b23a0u: goto label_3b23a0;
        case 0x3b23a4u: goto label_3b23a4;
        case 0x3b23a8u: goto label_3b23a8;
        case 0x3b23acu: goto label_3b23ac;
        case 0x3b23b0u: goto label_3b23b0;
        case 0x3b23b4u: goto label_3b23b4;
        case 0x3b23b8u: goto label_3b23b8;
        case 0x3b23bcu: goto label_3b23bc;
        case 0x3b23c0u: goto label_3b23c0;
        case 0x3b23c4u: goto label_3b23c4;
        case 0x3b23c8u: goto label_3b23c8;
        case 0x3b23ccu: goto label_3b23cc;
        case 0x3b23d0u: goto label_3b23d0;
        default: break;
    }

    ctx->pc = 0x3b2320u;

label_3b2320:
    // 0x3b2320: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3b2320u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3b2324:
    // 0x3b2324: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3b2324u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3b2328:
    // 0x3b2328: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3b2328u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3b232c:
    // 0x3b232c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3b232cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3b2330:
    // 0x3b2330: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3b2330u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3b2334:
    // 0x3b2334: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3b2334u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3b2338:
    // 0x3b2338: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b2338u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3b233c:
    // 0x3b233c: 0x24421ad8  addiu       $v0, $v0, 0x1AD8
    ctx->pc = 0x3b233cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6872));
label_3b2340:
    // 0x3b2340: 0x24631b00  addiu       $v1, $v1, 0x1B00
    ctx->pc = 0x3b2340u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 6912));
label_3b2344:
    // 0x3b2344: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3b2344u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3b2348:
    // 0x3b2348: 0x8e060020  lw          $a2, 0x20($s0)
    ctx->pc = 0x3b2348u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_3b234c:
    // 0x3b234c: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x3b234cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
label_3b2350:
    // 0x3b2350: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_3b2354:
    if (ctx->pc == 0x3B2354u) {
        ctx->pc = 0x3B2354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2350u;
        // 0x3b2354: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B2358u;
        goto label_3b2358;
    }
    ctx->pc = 0x3B2350u;
    {
        const bool branch_taken_0x3b2350 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B2354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2350u;
        // 0x3b2354: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b2350) {
            ctx->pc = 0x3B236Cu;
            goto label_3b236c;
        }
    }
    ctx->pc = 0x3B2358u;
label_3b2358:
    // 0x3b2358: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x3b2358u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3b235c:
    // 0x3b235c: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3b235cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3b2360:
    // 0x3b2360: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3b2360u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3b2364:
    // 0x3b2364: 0x60f809  jalr        $v1
label_3b2368:
    if (ctx->pc == 0x3B2368u) {
        ctx->pc = 0x3B2368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2364u;
        // 0x3b2368: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B236Cu;
        goto label_3b236c;
    }
    ctx->pc = 0x3B2364u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B236Cu);
        ctx->pc = 0x3B2368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2364u;
        // 0x3b2368: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B2364u, 0x3B236Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B236Cu;
label_3b236c:
    // 0x3b236c: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x3b236cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_3b2370:
    // 0x3b2370: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3b2374:
    if (ctx->pc == 0x3B2374u) {
        ctx->pc = 0x3B2374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2370u;
        // 0x3b2374: 0x8e04001c  lw          $a0, 0x1C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B2378u;
        goto label_3b2378;
    }
    ctx->pc = 0x3B2370u;
    {
        const bool branch_taken_0x3b2370 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3b2370) {
            ctx->pc = 0x3B2374u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3B2370u;
            // 0x3b2374: 0x8e04001c  lw          $a0, 0x1C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3B2384u;
            goto label_3b2384;
        }
    }
    ctx->pc = 0x3B2378u;
label_3b2378:
    // 0x3b2378: 0xc115d3c  jal         func_4574F0
label_3b237c:
    if (ctx->pc == 0x3B237Cu) {
        ctx->pc = 0x3B2380u;
        goto label_3b2380;
    }
    ctx->pc = 0x3B2378u;
    SET_GPR_U32(ctx, 31, 0x3B2380u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3B2378u, 0x3B2380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B2380u;
label_3b2380:
    // 0x3b2380: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x3b2380u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_3b2384:
    // 0x3b2384: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_3b2388:
    if (ctx->pc == 0x3B2388u) {
        ctx->pc = 0x3B2388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2384u;
        // 0x3b2388: 0x3c02008a  lui         $v0, 0x8A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B238Cu;
        goto label_3b238c;
    }
    ctx->pc = 0x3B2384u;
    {
        const bool branch_taken_0x3b2384 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B2388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2384u;
        // 0x3b2388: 0x3c02008a  lui         $v0, 0x8A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b2384) {
            ctx->pc = 0x3B2398u;
            goto label_3b2398;
        }
    }
    ctx->pc = 0x3B238Cu;
label_3b238c:
    // 0x3b238c: 0xc115d3c  jal         func_4574F0
label_3b2390:
    if (ctx->pc == 0x3B2390u) {
        ctx->pc = 0x3B2390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B238Cu;
        // 0x3b2390: 0x24840010  addiu       $a0, $a0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B2394u;
        goto label_3b2394;
    }
    ctx->pc = 0x3B238Cu;
    SET_GPR_U32(ctx, 31, 0x3B2394u);
    ctx->pc = 0x3B2390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B238Cu;
    // 0x3b2390: 0x24840010  addiu       $a0, $a0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3B238Cu, 0x3B2394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B2394u;
label_3b2394:
    // 0x3b2394: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3b2394u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3b2398:
    // 0x3b2398: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3b2398u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3b239c:
    // 0x3b239c: 0x24421b18  addiu       $v0, $v0, 0x1B18
    ctx->pc = 0x3b239cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6936));
label_3b23a0:
    // 0x3b23a0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3b23a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b23a4:
    // 0x3b23a4: 0xc0e3ccc  jal         func_38F330
label_3b23a8:
    if (ctx->pc == 0x3B23A8u) {
        ctx->pc = 0x3B23A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B23A4u;
        // 0x3b23a8: 0xae020018  sw          $v0, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B23ACu;
        goto label_3b23ac;
    }
    ctx->pc = 0x3B23A4u;
    SET_GPR_U32(ctx, 31, 0x3B23ACu);
    ctx->pc = 0x3B23A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B23A4u;
    // 0x3b23a8: 0xae020018  sw          $v0, 0x18($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F330u, 0x3B23A4u, 0x3B23ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B23ACu;
label_3b23ac:
    // 0x3b23ac: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x3b23acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_3b23b0:
    // 0x3b23b0: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_3b23b4:
    if (ctx->pc == 0x3B23B4u) {
        ctx->pc = 0x3B23B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B23B0u;
        // 0x3b23b4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B23B8u;
        goto label_3b23b8;
    }
    ctx->pc = 0x3B23B0u;
    {
        const bool branch_taken_0x3b23b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3b23b0) {
            ctx->pc = 0x3B23B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3B23B0u;
            // 0x3b23b4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3B23C4u;
            goto label_3b23c4;
        }
    }
    ctx->pc = 0x3B23B8u;
label_3b23b8:
    // 0x3b23b8: 0xc115cfa  jal         func_4573E8
label_3b23bc:
    if (ctx->pc == 0x3B23BCu) {
        ctx->pc = 0x3B23BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B23B8u;
        // 0x3b23bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B23C0u;
        goto label_3b23c0;
    }
    ctx->pc = 0x3B23B8u;
    SET_GPR_U32(ctx, 31, 0x3B23C0u);
    ctx->pc = 0x3B23BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B23B8u;
    // 0x3b23bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3B23B8u, 0x3B23C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B23C0u;
label_3b23c0:
    // 0x3b23c0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3b23c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3b23c4:
    // 0x3b23c4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3b23c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3b23c8:
    // 0x3b23c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b23c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b23cc:
    // 0x3b23cc: 0x3e00008  jr          $ra
label_3b23d0:
    if (ctx->pc == 0x3B23D0u) {
        ctx->pc = 0x3B23D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B23CCu;
        // 0x3b23d0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B23D4u;
        goto label_fallthrough_0x3b23cc;
    }
    ctx->pc = 0x3B23CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B23D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B23CCu;
        // 0x3b23d0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B23CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3b23cc:
    ctx->pc = 0x3B23D4u;
}
