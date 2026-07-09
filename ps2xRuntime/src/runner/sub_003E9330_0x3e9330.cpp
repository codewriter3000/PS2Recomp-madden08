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

// Function: sub_003E9330
// Address: 0x3e9330 - 0x3e93e8
void sub_003E9330_0x3e9330(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003E9330_0x3e9330");
#endif

    switch (ctx->pc) {
        case 0x3e9330u: goto label_3e9330;
        case 0x3e9334u: goto label_3e9334;
        case 0x3e9338u: goto label_3e9338;
        case 0x3e933cu: goto label_3e933c;
        case 0x3e9340u: goto label_3e9340;
        case 0x3e9344u: goto label_3e9344;
        case 0x3e9348u: goto label_3e9348;
        case 0x3e934cu: goto label_3e934c;
        case 0x3e9350u: goto label_3e9350;
        case 0x3e9354u: goto label_3e9354;
        case 0x3e9358u: goto label_3e9358;
        case 0x3e935cu: goto label_3e935c;
        case 0x3e9360u: goto label_3e9360;
        case 0x3e9364u: goto label_3e9364;
        case 0x3e9368u: goto label_3e9368;
        case 0x3e936cu: goto label_3e936c;
        case 0x3e9370u: goto label_3e9370;
        case 0x3e9374u: goto label_3e9374;
        case 0x3e9378u: goto label_3e9378;
        case 0x3e937cu: goto label_3e937c;
        case 0x3e9380u: goto label_3e9380;
        case 0x3e9384u: goto label_3e9384;
        case 0x3e9388u: goto label_3e9388;
        case 0x3e938cu: goto label_3e938c;
        case 0x3e9390u: goto label_3e9390;
        case 0x3e9394u: goto label_3e9394;
        case 0x3e9398u: goto label_3e9398;
        case 0x3e939cu: goto label_3e939c;
        case 0x3e93a0u: goto label_3e93a0;
        case 0x3e93a4u: goto label_3e93a4;
        case 0x3e93a8u: goto label_3e93a8;
        case 0x3e93acu: goto label_3e93ac;
        case 0x3e93b0u: goto label_3e93b0;
        case 0x3e93b4u: goto label_3e93b4;
        case 0x3e93b8u: goto label_3e93b8;
        case 0x3e93bcu: goto label_3e93bc;
        case 0x3e93c0u: goto label_3e93c0;
        case 0x3e93c4u: goto label_3e93c4;
        case 0x3e93c8u: goto label_3e93c8;
        case 0x3e93ccu: goto label_3e93cc;
        case 0x3e93d0u: goto label_3e93d0;
        case 0x3e93d4u: goto label_3e93d4;
        case 0x3e93d8u: goto label_3e93d8;
        case 0x3e93dcu: goto label_3e93dc;
        case 0x3e93e0u: goto label_3e93e0;
        case 0x3e93e4u: goto label_3e93e4;
        default: break;
    }

    ctx->pc = 0x3e9330u;

label_3e9330:
    // 0x3e9330: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3e9330u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3e9334:
    // 0x3e9334: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3e9334u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3e9338:
    // 0x3e9338: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3e9338u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3e933c:
    // 0x3e933c: 0x12000025  beqz        $s0, . + 4 + (0x25 << 2)
label_3e9340:
    if (ctx->pc == 0x3E9340u) {
        ctx->pc = 0x3E9340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E933Cu;
        // 0x3e9340: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E9344u;
        goto label_3e9344;
    }
    ctx->pc = 0x3E933Cu;
    {
        const bool branch_taken_0x3e933c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E9340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E933Cu;
        // 0x3e9340: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e933c) {
            ctx->pc = 0x3E93D4u;
            goto label_3e93d4;
        }
    }
    ctx->pc = 0x3E9344u;
label_3e9344:
    // 0x3e9344: 0xc1018e0  jal         func_406380
label_3e9348:
    if (ctx->pc == 0x3E9348u) {
        ctx->pc = 0x3E9348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E9344u;
        // 0x3e9348: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E934Cu;
        goto label_3e934c;
    }
    ctx->pc = 0x3E9344u;
    SET_GPR_U32(ctx, 31, 0x3E934Cu);
    ctx->pc = 0x3E9348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E9344u;
    // 0x3e9348: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x406380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x406380u, 0x3E9344u, 0x3E934Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E934Cu;
label_3e934c:
    // 0x3e934c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x3e934cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3e9350:
    // 0x3e9350: 0x8e020070  lw          $v0, 0x70($s0)
    ctx->pc = 0x3e9350u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 112)));
label_3e9354:
    // 0x3e9354: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
label_3e9358:
    if (ctx->pc == 0x3E9358u) {
        ctx->pc = 0x3E9358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E9354u;
        // 0x3e9358: 0xae030058  sw          $v1, 0x58($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E935Cu;
        goto label_3e935c;
    }
    ctx->pc = 0x3E9354u;
    {
        const bool branch_taken_0x3e9354 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E9358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E9354u;
        // 0x3e9358: 0xae030058  sw          $v1, 0x58($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e9354) {
            ctx->pc = 0x3E93A4u;
            goto label_3e93a4;
        }
    }
    ctx->pc = 0x3E935Cu;
label_3e935c:
    // 0x3e935c: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x3e935cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_3e9360:
    // 0x3e9360: 0x50400011  beql        $v0, $zero, . + 4 + (0x11 << 2)
label_3e9364:
    if (ctx->pc == 0x3E9364u) {
        ctx->pc = 0x3E9364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E9360u;
        // 0x3e9364: 0x8e0500cc  lw          $a1, 0xCC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 204)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E9368u;
        goto label_3e9368;
    }
    ctx->pc = 0x3E9360u;
    {
        const bool branch_taken_0x3e9360 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3e9360) {
            ctx->pc = 0x3E9364u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E9360u;
            // 0x3e9364: 0x8e0500cc  lw          $a1, 0xCC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 204)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E93A8u;
            goto label_3e93a8;
        }
    }
    ctx->pc = 0x3E9368u;
label_3e9368:
    // 0x3e9368: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3e9368u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3e936c:
    // 0x3e936c: 0xc0fa7a4  jal         func_3E9E90
label_3e9370:
    if (ctx->pc == 0x3E9370u) {
        ctx->pc = 0x3E9370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E936Cu;
        // 0x3e9370: 0x26050074  addiu       $a1, $s0, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 116));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E9374u;
        goto label_3e9374;
    }
    ctx->pc = 0x3E936Cu;
    SET_GPR_U32(ctx, 31, 0x3E9374u);
    ctx->pc = 0x3E9370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E936Cu;
    // 0x3e9370: 0x26050074  addiu       $a1, $s0, 0x74 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 116));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9E90u, 0x3E936Cu, 0x3E9374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E9374u;
label_3e9374:
    // 0x3e9374: 0xa2000074  sb          $zero, 0x74($s0)
    ctx->pc = 0x3e9374u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 116), (uint8_t)GPR_U32(ctx, 0));
label_3e9378:
    // 0x3e9378: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_3e937c:
    if (ctx->pc == 0x3E937Cu) {
        ctx->pc = 0x3E937Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E9378u;
        // 0x3e937c: 0xae000070  sw          $zero, 0x70($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 112), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E9380u;
        goto label_3e9380;
    }
    ctx->pc = 0x3E9378u;
    {
        const bool branch_taken_0x3e9378 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E937Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E9378u;
        // 0x3e937c: 0xae000070  sw          $zero, 0x70($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 112), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e9378) {
            ctx->pc = 0x3E93A4u;
            goto label_3e93a4;
        }
    }
    ctx->pc = 0x3E9380u;
label_3e9380:
    // 0x3e9380: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x3e9380u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_3e9384:
    // 0x3e9384: 0x3c066769  lui         $a2, 0x6769
    ctx->pc = 0x3e9384u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)26473 << 16));
label_3e9388:
    // 0x3e9388: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x3e9388u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3e938c:
    // 0x3e938c: 0x34c66e76  ori         $a2, $a2, 0x6E76
    ctx->pc = 0x3e938cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)28278);
label_3e9390:
    // 0x3e9390: 0x3c070400  lui         $a3, 0x400
    ctx->pc = 0x3e9390u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)1024 << 16));
label_3e9394:
    // 0x3e9394: 0xc0fa324  jal         func_3E8C90
label_3e9398:
    if (ctx->pc == 0x3E9398u) {
        ctx->pc = 0x3E9398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E9394u;
        // 0x3e9398: 0x200402d  daddu       $t0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E939Cu;
        goto label_3e939c;
    }
    ctx->pc = 0x3E9394u;
    SET_GPR_U32(ctx, 31, 0x3E939Cu);
    ctx->pc = 0x3E9398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E9394u;
    // 0x3e9398: 0x200402d  daddu       $t0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E8C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E8C90u, 0x3E9394u, 0x3E939Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E939Cu;
label_3e939c:
    // 0x3e939c: 0xc0f9ab2  jal         func_3E6AC8
label_3e93a0:
    if (ctx->pc == 0x3E93A0u) {
        ctx->pc = 0x3E93A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E939Cu;
        // 0x3e93a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E93A4u;
        goto label_3e93a4;
    }
    ctx->pc = 0x3E939Cu;
    SET_GPR_U32(ctx, 31, 0x3E93A4u);
    ctx->pc = 0x3E93A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E939Cu;
    // 0x3e93a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E6AC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E6AC8u, 0x3E939Cu, 0x3E93A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E93A4u;
label_3e93a4:
    // 0x3e93a4: 0x8e0500cc  lw          $a1, 0xCC($s0)
    ctx->pc = 0x3e93a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 204)));
label_3e93a8:
    // 0x3e93a8: 0x50a0000b  beql        $a1, $zero, . + 4 + (0xB << 2)
label_3e93ac:
    if (ctx->pc == 0x3E93ACu) {
        ctx->pc = 0x3E93ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E93A8u;
        // 0x3e93ac: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E93B0u;
        goto label_3e93b0;
    }
    ctx->pc = 0x3E93A8u;
    {
        const bool branch_taken_0x3e93a8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x3e93a8) {
            ctx->pc = 0x3E93ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E93A8u;
            // 0x3e93ac: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E93D8u;
            goto label_3e93d8;
        }
    }
    ctx->pc = 0x3E93B0u;
label_3e93b0:
    // 0x3e93b0: 0x8e020034  lw          $v0, 0x34($s0)
    ctx->pc = 0x3e93b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
label_3e93b4:
    // 0x3e93b4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_3e93b8:
    if (ctx->pc == 0x3E93B8u) {
        ctx->pc = 0x3E93B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E93B4u;
        // 0x3e93b8: 0xae000018  sw          $zero, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E93BCu;
        goto label_3e93bc;
    }
    ctx->pc = 0x3E93B4u;
    {
        const bool branch_taken_0x3e93b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E93B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E93B4u;
        // 0x3e93b8: 0xae000018  sw          $zero, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e93b4) {
            ctx->pc = 0x3E93D0u;
            goto label_3e93d0;
        }
    }
    ctx->pc = 0x3E93BCu;
label_3e93bc:
    // 0x3e93bc: 0x8e0600d0  lw          $a2, 0xD0($s0)
    ctx->pc = 0x3e93bcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 208)));
label_3e93c0:
    // 0x3e93c0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3e93c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3e93c4:
    // 0x3e93c4: 0x40f809  jalr        $v0
label_3e93c8:
    if (ctx->pc == 0x3E93C8u) {
        ctx->pc = 0x3E93C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E93C4u;
        // 0x3e93c8: 0x8e070030  lw          $a3, 0x30($s0) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E93CCu;
        goto label_3e93cc;
    }
    ctx->pc = 0x3E93C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3E93CCu);
        ctx->pc = 0x3E93C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E93C4u;
        // 0x3e93c8: 0x8e070030  lw          $a3, 0x30($s0) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E93C4u, 0x3E93CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3E93CCu;
label_3e93cc:
    // 0x3e93cc: 0xae000034  sw          $zero, 0x34($s0)
    ctx->pc = 0x3e93ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 0));
label_3e93d0:
    // 0x3e93d0: 0xae0000cc  sw          $zero, 0xCC($s0)
    ctx->pc = 0x3e93d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 204), GPR_U32(ctx, 0));
label_3e93d4:
    // 0x3e93d4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3e93d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3e93d8:
    // 0x3e93d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3e93d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3e93dc:
    // 0x3e93dc: 0x3e00008  jr          $ra
label_3e93e0:
    if (ctx->pc == 0x3E93E0u) {
        ctx->pc = 0x3E93E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E93DCu;
        // 0x3e93e0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E93E4u;
        goto label_3e93e4;
    }
    ctx->pc = 0x3E93DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E93E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E93DCu;
        // 0x3e93e0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E93DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E93E4u;
label_3e93e4:
    // 0x3e93e4: 0x0  nop
    ctx->pc = 0x3e93e4u;
    // NOP
}
