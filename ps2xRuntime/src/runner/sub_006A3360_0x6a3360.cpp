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

// Function: sub_006A3360
// Address: 0x6a3360 - 0x6a3510
void sub_006A3360_0x6a3360(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006A3360_0x6a3360");
#endif

    switch (ctx->pc) {
        case 0x6a337cu: goto label_6a337c;
        case 0x6a33d0u: goto label_6a33d0;
        case 0x6a33e8u: goto label_6a33e8;
        case 0x6a3410u: goto label_6a3410;
        case 0x6a3424u: goto label_6a3424;
        case 0x6a343cu: goto label_6a343c;
        case 0x6a3464u: goto label_6a3464;
        case 0x6a3494u: goto label_6a3494;
        case 0x6a34acu: goto label_6a34ac;
        case 0x6a34b4u: goto label_6a34b4;
        case 0x6a34e8u: goto label_6a34e8;
        default: break;
    }

    ctx->pc = 0x6a3360u;

    // 0x6a3360: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6a3360u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6a3364: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6a3364u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6a3368: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6a3368u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6a336c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x6a336cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a3370: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6a3370u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6a3374: 0xc15709a  jal         func_55C268
    ctx->pc = 0x6A3374u;
    SET_GPR_U32(ctx, 31, 0x6A337Cu);
    ctx->pc = 0x6A3378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A3374u;
    // 0x6a3378: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x6A3374u, 0x6A337Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A337Cu;
label_6a337c:
    // 0x6a337c: 0x38420007  xori        $v0, $v0, 0x7
    ctx->pc = 0x6a337cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)7);
    // 0x6a3380: 0x2e23000b  sltiu       $v1, $s1, 0xB
    ctx->pc = 0x6a3380u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x6a3384: 0x1060005b  beqz        $v1, . + 4 + (0x5B << 2)
    ctx->pc = 0x6A3384u;
    {
        const bool branch_taken_0x6a3384 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A3388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A3384u;
        // 0x6a3388: 0x2282b  sltu        $a1, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a3384) {
            ctx->pc = 0x6A34F4u;
            goto label_6a34f4;
        }
    }
    ctx->pc = 0x6A338Cu;
    // 0x6a338c: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x6a338cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x6a3390: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x6a3390u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x6a3394: 0x24420a00  addiu       $v0, $v0, 0xA00
    ctx->pc = 0x6a3394u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2560));
    // 0x6a3398: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6a3398u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6a339c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6a339cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6a33a0: 0x800008  jr          $a0
    ctx->pc = 0x6A33A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6A33A8u: goto label_6a33a8;
            case 0x6A33D8u: goto label_6a33d8;
            case 0x6A342Cu: goto label_6a342c;
            case 0x6A34BCu: goto label_6a34bc;
            case 0x6A34C4u: goto label_6a34c4;
            case 0x6A34F0u: goto label_6a34f0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A33A0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6A33A8u;
label_6a33a8:
    // 0x6a33a8: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x6a33a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x6a33ac: 0x8c63a50c  lw          $v1, -0x5AF4($v1)
    ctx->pc = 0x6a33acu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x6a33b0: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x6A33B0u;
    {
        const bool branch_taken_0x6a33b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A33B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A33B0u;
        // 0x6a33b4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a33b0) {
            ctx->pc = 0x6A33C0u;
            goto label_6a33c0;
        }
    }
    ctx->pc = 0x6A33B8u;
    // 0x6a33b8: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x6a33b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x6a33bc: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x6a33bcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_6a33c0:
    // 0x6a33c0: 0x1040004c  beqz        $v0, . + 4 + (0x4C << 2)
    ctx->pc = 0x6A33C0u;
    {
        const bool branch_taken_0x6a33c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A33C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A33C0u;
        // 0x6a33c4: 0x8f8419b0  lw          $a0, 0x19B0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6576)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a33c0) {
            ctx->pc = 0x6A34F4u;
            goto label_6a34f4;
        }
    }
    ctx->pc = 0x6A33C8u;
    // 0x6a33c8: 0xc114e3e  jal         func_4538F8
    ctx->pc = 0x6A33C8u;
    SET_GPR_U32(ctx, 31, 0x6A33D0u);
    ctx->pc = 0x6A33CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A33C8u;
    // 0x6a33cc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4538F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4538F8u, 0x6A33C8u, 0x6A33D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A33D0u;
label_6a33d0:
    // 0x6a33d0: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x6A33D0u;
    {
        const bool branch_taken_0x6a33d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A33D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A33D0u;
        // 0x6a33d4: 0x305000ff  andi        $s0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a33d0) {
            ctx->pc = 0x6A34F4u;
            goto label_6a34f4;
        }
    }
    ctx->pc = 0x6A33D8u;
label_6a33d8:
    // 0x6a33d8: 0x10a00046  beqz        $a1, . + 4 + (0x46 << 2)
    ctx->pc = 0x6A33D8u;
    {
        const bool branch_taken_0x6a33d8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A33DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A33D8u;
        // 0x6a33dc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a33d8) {
            ctx->pc = 0x6A34F4u;
            goto label_6a34f4;
        }
    }
    ctx->pc = 0x6A33E0u;
    // 0x6a33e0: 0xc1a8cd6  jal         func_6A3358
    ctx->pc = 0x6A33E0u;
    SET_GPR_U32(ctx, 31, 0x6A33E8u);
    ctx->pc = 0x6A3358u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A3358u, 0x6A33E0u, 0x6A33E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A33E8u;
label_6a33e8:
    // 0x6a33e8: 0x10400042  beqz        $v0, . + 4 + (0x42 << 2)
    ctx->pc = 0x6A33E8u;
    {
        const bool branch_taken_0x6a33e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A33ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A33E8u;
        // 0x6a33ec: 0x8f83cd9c  lw          $v1, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a33e8) {
            ctx->pc = 0x6A34F4u;
            goto label_6a34f4;
        }
    }
    ctx->pc = 0x6A33F0u;
    // 0x6a33f0: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x6A33F0u;
    {
        const bool branch_taken_0x6a33f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A33F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A33F0u;
        // 0x6a33f4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a33f0) {
            ctx->pc = 0x6A3400u;
            goto label_6a3400;
        }
    }
    ctx->pc = 0x6A33F8u;
    // 0x6a33f8: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x6a33f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x6a33fc: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x6a33fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_6a3400:
    // 0x6a3400: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6A3400u;
    {
        const bool branch_taken_0x6a3400 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6a3400) {
            ctx->pc = 0x6A341Cu;
            goto label_6a341c;
        }
    }
    ctx->pc = 0x6A3408u;
    // 0x6a3408: 0xc1d16fa  jal         func_745BE8
    ctx->pc = 0x6A3408u;
    SET_GPR_U32(ctx, 31, 0x6A3410u);
    ctx->pc = 0x6A340Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A3408u;
    // 0x6a340c: 0x8f8419bc  lw          $a0, 0x19BC($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6588)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x745BE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x745BE8u, 0x6A3408u, 0x6A3410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A3410u;
label_6a3410:
    // 0x6a3410: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x6a3410u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6a3414: 0x14430037  bne         $v0, $v1, . + 4 + (0x37 << 2)
    ctx->pc = 0x6A3414u;
    {
        const bool branch_taken_0x6a3414 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x6A3418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A3414u;
        // 0x6a3418: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a3414) {
            ctx->pc = 0x6A34F4u;
            goto label_6a34f4;
        }
    }
    ctx->pc = 0x6A341Cu;
label_6a341c:
    // 0x6a341c: 0xc1a8b04  jal         func_6A2C10
    ctx->pc = 0x6A341Cu;
    SET_GPR_U32(ctx, 31, 0x6A3424u);
    ctx->pc = 0x6A2C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A2C10u, 0x6A341Cu, 0x6A3424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A3424u;
label_6a3424:
    // 0x6a3424: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x6A3424u;
    {
        const bool branch_taken_0x6a3424 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A3428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A3424u;
        // 0x6a3428: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a3424) {
            ctx->pc = 0x6A34F4u;
            goto label_6a34f4;
        }
    }
    ctx->pc = 0x6A342Cu;
label_6a342c:
    // 0x6a342c: 0x10a00031  beqz        $a1, . + 4 + (0x31 << 2)
    ctx->pc = 0x6A342Cu;
    {
        const bool branch_taken_0x6a342c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A3430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A342Cu;
        // 0x6a3430: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a342c) {
            ctx->pc = 0x6A34F4u;
            goto label_6a34f4;
        }
    }
    ctx->pc = 0x6A3434u;
    // 0x6a3434: 0xc1a8cd6  jal         func_6A3358
    ctx->pc = 0x6A3434u;
    SET_GPR_U32(ctx, 31, 0x6A343Cu);
    ctx->pc = 0x6A3358u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A3358u, 0x6A3434u, 0x6A343Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A343Cu;
label_6a343c:
    // 0x6a343c: 0x1040002d  beqz        $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x6A343Cu;
    {
        const bool branch_taken_0x6a343c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A3440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A343Cu;
        // 0x6a3440: 0x8f83cd9c  lw          $v1, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a343c) {
            ctx->pc = 0x6A34F4u;
            goto label_6a34f4;
        }
    }
    ctx->pc = 0x6A3444u;
    // 0x6a3444: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x6A3444u;
    {
        const bool branch_taken_0x6a3444 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A3448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A3444u;
        // 0x6a3448: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a3444) {
            ctx->pc = 0x6A3454u;
            goto label_6a3454;
        }
    }
    ctx->pc = 0x6A344Cu;
    // 0x6a344c: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x6a344cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x6a3450: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x6a3450u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_6a3454:
    // 0x6a3454: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x6A3454u;
    {
        const bool branch_taken_0x6a3454 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6a3454) {
            ctx->pc = 0x6A348Cu;
            goto label_6a348c;
        }
    }
    ctx->pc = 0x6A345Cu;
    // 0x6a345c: 0xc1d16e6  jal         func_745B98
    ctx->pc = 0x6A345Cu;
    SET_GPR_U32(ctx, 31, 0x6A3464u);
    ctx->pc = 0x6A3460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A345Cu;
    // 0x6a3460: 0x8f8419bc  lw          $a0, 0x19BC($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6588)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x745B98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x745B98u, 0x6A345Cu, 0x6A3464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A3464u;
label_6a3464:
    // 0x6a3464: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x6a3464u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6a3468: 0x14430022  bne         $v0, $v1, . + 4 + (0x22 << 2)
    ctx->pc = 0x6A3468u;
    {
        const bool branch_taken_0x6a3468 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x6A346Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A3468u;
        // 0x6a346c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a3468) {
            ctx->pc = 0x6A34F4u;
            goto label_6a34f4;
        }
    }
    ctx->pc = 0x6A3470u;
    // 0x6a3470: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6a3470u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6a3474: 0x8c42eba8  lw          $v0, -0x1458($v0)
    ctx->pc = 0x6a3474u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90EBA8u));
    // 0x6a3478: 0x8c430028  lw          $v1, 0x28($v0)
    ctx->pc = 0x6a3478u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x6a347c: 0x14600009  bnez        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x6A347Cu;
    {
        const bool branch_taken_0x6a347c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x6A3480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A347Cu;
        // 0x6a3480: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a347c) {
            ctx->pc = 0x6A34A4u;
            goto label_6a34a4;
        }
    }
    ctx->pc = 0x6A3484u;
    // 0x6a3484: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x6A3484u;
    {
        const bool branch_taken_0x6a3484 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A3488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A3484u;
        // 0x6a3488: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a3484) {
            ctx->pc = 0x6A34A4u;
            goto label_6a34a4;
        }
    }
    ctx->pc = 0x6A348Cu;
label_6a348c:
    // 0x6a348c: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x6A348Cu;
    SET_GPR_U32(ctx, 31, 0x6A3494u);
    ctx->pc = 0x6A3490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A348Cu;
    // 0x6a3490: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x6A348Cu, 0x6A3494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A3494u;
label_6a3494:
    // 0x6a3494: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x6a3494u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x6a3498: 0x14430002  bne         $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x6A3498u;
    {
        const bool branch_taken_0x6a3498 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x6A349Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A3498u;
        // 0x6a349c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a3498) {
            ctx->pc = 0x6A34A4u;
            goto label_6a34a4;
        }
    }
    ctx->pc = 0x6A34A0u;
    // 0x6a34a0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6a34a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6a34a4:
    // 0x6a34a4: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x6A34A4u;
    SET_GPR_U32(ctx, 31, 0x6A34ACu);
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x6A34A4u, 0x6A34ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A34ACu;
label_6a34ac:
    // 0x6a34ac: 0xc1a8a74  jal         func_6A29D0
    ctx->pc = 0x6A34ACu;
    SET_GPR_U32(ctx, 31, 0x6A34B4u);
    ctx->pc = 0x6A34B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A34ACu;
    // 0x6a34b0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A29D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A29D0u, 0x6A34ACu, 0x6A34B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A34B4u;
label_6a34b4:
    // 0x6a34b4: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x6A34B4u;
    {
        const bool branch_taken_0x6a34b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A34B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A34B4u;
        // 0x6a34b8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a34b4) {
            ctx->pc = 0x6A34F4u;
            goto label_6a34f4;
        }
    }
    ctx->pc = 0x6A34BCu;
label_6a34bc:
    // 0x6a34bc: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x6A34BCu;
    {
        const bool branch_taken_0x6a34bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A34C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A34BCu;
        // 0x6a34c0: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a34bc) {
            ctx->pc = 0x6A34F4u;
            goto label_6a34f4;
        }
    }
    ctx->pc = 0x6A34C4u;
label_6a34c4:
    // 0x6a34c4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6a34c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6a34c8: 0x8c42eba8  lw          $v0, -0x1458($v0)
    ctx->pc = 0x6a34c8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90EBA8u));
    // 0x6a34cc: 0x8c43001c  lw          $v1, 0x1C($v0)
    ctx->pc = 0x6a34ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x6a34d0: 0x50600009  beql        $v1, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x6A34D0u;
    {
        const bool branch_taken_0x6a34d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x6a34d0) {
            ctx->pc = 0x6A34D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6A34D0u;
            // 0x6a34d4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6A34F8u;
            goto label_6a34f8;
        }
    }
    ctx->pc = 0x6A34D8u;
    // 0x6a34d8: 0x10a0ffd2  beqz        $a1, . + 4 + (-0x2E << 2)
    ctx->pc = 0x6A34D8u;
    {
        const bool branch_taken_0x6a34d8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A34DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A34D8u;
        // 0x6a34dc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a34d8) {
            ctx->pc = 0x6A3424u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6a3424;
        }
    }
    ctx->pc = 0x6A34E0u;
    // 0x6a34e0: 0xc1a8bd2  jal         func_6A2F48
    ctx->pc = 0x6A34E0u;
    SET_GPR_U32(ctx, 31, 0x6A34E8u);
    ctx->pc = 0x6A2F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A2F48u, 0x6A34E0u, 0x6A34E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A34E8u;
label_6a34e8:
    // 0x6a34e8: 0x1000ffce  b           . + 4 + (-0x32 << 2)
    ctx->pc = 0x6A34E8u;
    {
        const bool branch_taken_0x6a34e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A34ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A34E8u;
        // 0x6a34ec: 0x2102b  sltu        $v0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a34e8) {
            ctx->pc = 0x6A3424u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6a3424;
        }
    }
    ctx->pc = 0x6A34F0u;
label_6a34f0:
    // 0x6a34f0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x6a34f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_6a34f4:
    // 0x6a34f4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x6a34f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_6a34f8:
    // 0x6a34f8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6a34f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6a34fc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6a34fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6a3500: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6a3500u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6a3504: 0x3e00008  jr          $ra
    ctx->pc = 0x6A3504u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A3508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A3504u;
        // 0x6a3508: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A3504u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A350Cu;
    // 0x6a350c: 0x0  nop
    ctx->pc = 0x6a350cu;
    // NOP
}
