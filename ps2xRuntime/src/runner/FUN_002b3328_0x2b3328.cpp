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

// Function: FUN_002b3328
// Address: 0x2b3328 - 0x2b3560
void FUN_002b3328_0x2b3328(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002b3328_0x2b3328");
#endif

    switch (ctx->pc) {
        case 0x2b3394u: goto label_2b3394;
        case 0x2b33a0u: goto label_2b33a0;
        case 0x2b33acu: goto label_2b33ac;
        case 0x2b33c8u: goto label_2b33c8;
        case 0x2b3424u: goto label_2b3424;
        case 0x2b344cu: goto label_2b344c;
        case 0x2b345cu: goto label_2b345c;
        case 0x2b3498u: goto label_2b3498;
        case 0x2b34a8u: goto label_2b34a8;
        case 0x2b34d4u: goto label_2b34d4;
        case 0x2b351cu: goto label_2b351c;
        case 0x2b352cu: goto label_2b352c;
        default: break;
    }

    ctx->pc = 0x2b3328u;

    // 0x2b3328: 0x27bdfed0  addiu       $sp, $sp, -0x130
    ctx->pc = 0x2b3328u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966992));
    // 0x2b332c: 0x3c030017  lui         $v1, 0x17
    ctx->pc = 0x2b332cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)23 << 16));
    // 0x2b3330: 0x7fb10110  sq          $s1, 0x110($sp)
    ctx->pc = 0x2b3330u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 17));
    // 0x2b3334: 0x24632980  addiu       $v1, $v1, 0x2980
    ctx->pc = 0x2b3334u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 10624));
    // 0x2b3338: 0x7fbe00a0  sq          $fp, 0xA0($sp)
    ctx->pc = 0x2b3338u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 30));
    // 0x2b333c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2b333cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b3340: 0xe0f02d  daddu       $fp, $a3, $zero
    ctx->pc = 0x2b3340u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b3344: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x2b3344u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x2b3348: 0x1e2100  sll         $a0, $fp, 4
    ctx->pc = 0x2b3348u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 30), 4));
    // 0x2b334c: 0x7fb00120  sq          $s0, 0x120($sp)
    ctx->pc = 0x2b334cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 16));
    // 0x2b3350: 0x7fb20100  sq          $s2, 0x100($sp)
    ctx->pc = 0x2b3350u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 18));
    // 0x2b3354: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2b3354u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2b3358: 0x7fb300f0  sq          $s3, 0xF0($sp)
    ctx->pc = 0x2b3358u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 19));
    // 0x2b335c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2b335cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2b3360: 0x7fb500d0  sq          $s5, 0xD0($sp)
    ctx->pc = 0x2b3360u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 21));
    // 0x2b3364: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x2b3364u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b3368: 0x7fb600c0  sq          $s6, 0xC0($sp)
    ctx->pc = 0x2b3368u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 22));
    // 0x2b336c: 0x120a82d  daddu       $s5, $t1, $zero
    ctx->pc = 0x2b336cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b3370: 0x7fb700b0  sq          $s7, 0xB0($sp)
    ctx->pc = 0x2b3370u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 23));
    // 0x2b3374: 0x140b02d  daddu       $s6, $t2, $zero
    ctx->pc = 0x2b3374u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b3378: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x2b3378u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x2b337c: 0xc0b82d  daddu       $s7, $a2, $zero
    ctx->pc = 0x2b337cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b3380: 0x7fb400e0  sq          $s4, 0xE0($sp)
    ctx->pc = 0x2b3380u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 20));
    // 0x2b3384: 0xafa8007c  sw          $t0, 0x7C($sp)
    ctx->pc = 0x2b3384u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 124), GPR_U32(ctx, 8));
    // 0x2b3388: 0xafa00074  sw          $zero, 0x74($sp)
    ctx->pc = 0x2b3388u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 0));
    // 0x2b338c: 0xc0aca08  jal         func_2B2820
    ctx->pc = 0x2B338Cu;
    SET_GPR_U32(ctx, 31, 0x2B3394u);
    ctx->pc = 0x2B3390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B338Cu;
    // 0x2b3390: 0x8c540000  lw          $s4, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B2820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B2820u, 0x2B338Cu, 0x2B3394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B3394u;
label_2b3394:
    // 0x2b3394: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2b3394u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b3398: 0xc0ac9b8  jal         func_2B26E0
    ctx->pc = 0x2B3398u;
    SET_GPR_U32(ctx, 31, 0x2B33A0u);
    ctx->pc = 0x2B339Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B3398u;
    // 0x2b339c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B26E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B26E0u, 0x2B3398u, 0x2B33A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B33A0u;
label_2b33a0:
    // 0x2b33a0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2b33a0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b33a4: 0xc0ac9c6  jal         func_2B2718
    ctx->pc = 0x2B33A4u;
    SET_GPR_U32(ctx, 31, 0x2B33ACu);
    ctx->pc = 0x2B33A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B33A4u;
    // 0x2b33a8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B2718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B2718u, 0x2B33A4u, 0x2B33ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B33ACu;
label_2b33ac:
    // 0x2b33ac: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b33acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b33b0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x2b33b0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b33b4: 0x24a52058  addiu       $a1, $a1, 0x2058
    ctx->pc = 0x2b33b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8280));
    // 0x2b33b8: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2b33b8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b33bc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b33bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b33c0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B33C0u;
    SET_GPR_U32(ctx, 31, 0x2B33C8u);
    ctx->pc = 0x2B33C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B33C0u;
    // 0x2b33c4: 0x27a60070  addiu       $a2, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B33C0u, 0x2B33C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B33C8u;
label_2b33c8:
    // 0x2b33c8: 0x16200009  bnez        $s1, . + 4 + (0x9 << 2)
    ctx->pc = 0x2B33C8u;
    {
        const bool branch_taken_0x2b33c8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B33CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B33C8u;
        // 0x2b33cc: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b33c8) {
            ctx->pc = 0x2B33F0u;
            goto label_2b33f0;
        }
    }
    ctx->pc = 0x2B33D0u;
    // 0x2b33d0: 0x3c105053  lui         $s0, 0x5053
    ctx->pc = 0x2b33d0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)20563 << 16));
    // 0x2b33d4: 0x3c114449  lui         $s1, 0x4449
    ctx->pc = 0x2b33d4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)17481 << 16));
    // 0x2b33d8: 0x2402007f  addiu       $v0, $zero, 0x7F
    ctx->pc = 0x2b33d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x2b33dc: 0x3610574f  ori         $s0, $s0, 0x574F
    ctx->pc = 0x2b33dcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)22351);
    // 0x2b33e0: 0x36314753  ori         $s1, $s1, 0x4753
    ctx->pc = 0x2b33e0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)18259);
    // 0x2b33e4: 0x240982d  daddu       $s3, $s2, $zero
    ctx->pc = 0x2b33e4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b33e8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2B33E8u;
    {
        const bool branch_taken_0x2b33e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B33ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B33E8u;
        // 0x2b33ec: 0xafa20080  sw          $v0, 0x80($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b33e8) {
            ctx->pc = 0x2B3404u;
            goto label_2b3404;
        }
    }
    ctx->pc = 0x2B33F0u;
label_2b33f0:
    // 0x2b33f0: 0x3c105043  lui         $s0, 0x5043
    ctx->pc = 0x2b33f0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)20547 << 16));
    // 0x2b33f4: 0x3c114449  lui         $s1, 0x4449
    ctx->pc = 0x2b33f4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)17481 << 16));
    // 0x2b33f8: 0xafa20080  sw          $v0, 0x80($sp)
    ctx->pc = 0x2b33f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 2));
    // 0x2b33fc: 0x3610574f  ori         $s0, $s0, 0x574F
    ctx->pc = 0x2b33fcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)22351);
    // 0x2b3400: 0x36315943  ori         $s1, $s1, 0x5943
    ctx->pc = 0x2b3400u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)22851);
label_2b3404:
    // 0x2b3404: 0x16e00017  bnez        $s7, . + 4 + (0x17 << 2)
    ctx->pc = 0x2B3404u;
    {
        const bool branch_taken_0x2b3404 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B3408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B3404u;
        // 0x2b3408: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b3404) {
            ctx->pc = 0x2B3464u;
            goto label_2b3464;
        }
    }
    ctx->pc = 0x2B340Cu;
    // 0x2b340c: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b340cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b3410: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x2b3410u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x2b3414: 0x27a60074  addiu       $a2, $sp, 0x74
    ctx->pc = 0x2b3414u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
    // 0x2b3418: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x2b3418u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b341c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B341Cu;
    SET_GPR_U32(ctx, 31, 0x2B3424u);
    ctx->pc = 0x2B3420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B341Cu;
    // 0x2b3420: 0x24a52138  addiu       $a1, $a1, 0x2138 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8504));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B341Cu, 0x2B3424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B3424u;
label_2b3424:
    // 0x2b3424: 0x24020024  addiu       $v0, $zero, 0x24
    ctx->pc = 0x2b3424u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x2b3428: 0x8fa40074  lw          $a0, 0x74($sp)
    ctx->pc = 0x2b3428u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
    // 0x2b342c: 0xa3a20040  sb          $v0, 0x40($sp)
    ctx->pc = 0x2b342cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 64), (uint8_t)GPR_U32(ctx, 2));
    // 0x2b3430: 0x27b00040  addiu       $s0, $sp, 0x40
    ctx->pc = 0x2b3430u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x2b3434: 0x8fa2007c  lw          $v0, 0x7C($sp)
    ctx->pc = 0x2b3434u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
    // 0x2b3438: 0x27a50041  addiu       $a1, $sp, 0x41
    ctx->pc = 0x2b3438u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 65));
    // 0x2b343c: 0x440018  mult        $zero, $v0, $a0
    ctx->pc = 0x2b343cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x2b3440: 0x2012  mflo        $a0
    ctx->pc = 0x2b3440u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x2b3444: 0xc1b74b4  jal         func_6DD2D0
    ctx->pc = 0x2B3444u;
    SET_GPR_U32(ctx, 31, 0x2B344Cu);
    ctx->pc = 0x2B3448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B3444u;
    // 0x2b3448: 0x24060013  addiu       $a2, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DD2D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DD2D0u, 0x2B3444u, 0x2B344Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B344Cu;
label_2b344c:
    // 0x2b344c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2b344cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b3450: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2b3450u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b3454: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2B3454u;
    SET_GPR_U32(ctx, 31, 0x2B345Cu);
    ctx->pc = 0x2B3458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B3454u;
    // 0x2b3458: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2B3454u, 0x2B345Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B345Cu;
label_2b345c:
    // 0x2b345c: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x2B345Cu;
    {
        const bool branch_taken_0x2b345c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B3460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B345Cu;
        // 0x2b3460: 0x7bb00120  lq          $s0, 0x120($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b345c) {
            ctx->pc = 0x2B3530u;
            goto label_2b3530;
        }
    }
    ctx->pc = 0x2B3464u;
label_2b3464:
    // 0x2b3464: 0x16e20012  bne         $s7, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x2B3464u;
    {
        const bool branch_taken_0x2b3464 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 2));
        ctx->pc = 0x2B3468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B3464u;
        // 0x2b3468: 0x3c020017  lui         $v0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b3464) {
            ctx->pc = 0x2B34B0u;
            goto label_2b34b0;
        }
    }
    ctx->pc = 0x2B346Cu;
    // 0x2b346c: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2b346cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2b3470: 0x1e1880  sll         $v1, $fp, 2
    ctx->pc = 0x2b3470u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 30), 2));
    // 0x2b3474: 0x244229e0  addiu       $v0, $v0, 0x29E0
    ctx->pc = 0x2b3474u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10720));
    // 0x2b3478: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b3478u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b347c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2b347cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2b3480: 0x24a52170  addiu       $a1, $a1, 0x2170
    ctx->pc = 0x2b3480u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8560));
    // 0x2b3484: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x2b3484u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2b3488: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x2b3488u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x2b348c: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x2b348cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b3490: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B3490u;
    SET_GPR_U32(ctx, 31, 0x2B3498u);
    ctx->pc = 0x2B3494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B3490u;
    // 0x2b3494: 0x27a70078  addiu       $a3, $sp, 0x78 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B3490u, 0x2B3498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B3498u;
label_2b3498:
    // 0x2b3498: 0x8fa40078  lw          $a0, 0x78($sp)
    ctx->pc = 0x2b3498u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x2b349c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x2b349cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b34a0: 0xc1b74b4  jal         func_6DD2D0
    ctx->pc = 0x2B34A0u;
    SET_GPR_U32(ctx, 31, 0x2B34A8u);
    ctx->pc = 0x2B34A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B34A0u;
    // 0x2b34a4: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DD2D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DD2D0u, 0x2B34A0u, 0x2B34A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B34A8u;
label_2b34a8:
    // 0x2b34a8: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x2B34A8u;
    {
        const bool branch_taken_0x2b34a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B34ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B34A8u;
        // 0x2b34ac: 0x7bb00120  lq          $s0, 0x120($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b34a8) {
            ctx->pc = 0x2B3530u;
            goto label_2b3530;
        }
    }
    ctx->pc = 0x2B34B0u;
label_2b34b0:
    // 0x2b34b0: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x2b34b0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b34b4: 0x245221a0  addiu       $s2, $v0, 0x21A0
    ctx->pc = 0x2b34b4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 8608));
    // 0x2b34b8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b34b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b34bc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2b34bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b34c0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2b34c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b34c4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2b34c4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b34c8: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x2b34c8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b34cc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B34CCu;
    SET_GPR_U32(ctx, 31, 0x2B34D4u);
    ctx->pc = 0x2B34D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B34CCu;
    // 0x2b34d0: 0x280502d  daddu       $t2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B34CCu, 0x2B34D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B34D4u;
label_2b34d4:
    // 0x2b34d4: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2B34D4u;
    {
        const bool branch_taken_0x2b34d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B34D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B34D4u;
        // 0x2b34d8: 0x8fa90080  lw          $t1, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b34d4) {
            ctx->pc = 0x2B3500u;
            goto label_2b3500;
        }
    }
    ctx->pc = 0x2B34DCu;
    // 0x2b34dc: 0x3c025053  lui         $v0, 0x5053
    ctx->pc = 0x2b34dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20563 << 16));
    // 0x2b34e0: 0x3442574f  ori         $v0, $v0, 0x574F
    ctx->pc = 0x2b34e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)22351);
    // 0x2b34e4: 0x1602000e  bne         $s0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x2B34E4u;
    {
        const bool branch_taken_0x2b34e4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x2B34E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B34E4u;
        // 0x2b34e8: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b34e4) {
            ctx->pc = 0x2B3520u;
            goto label_2b3520;
        }
    }
    ctx->pc = 0x2B34ECu;
    // 0x2b34ec: 0x8fa30070  lw          $v1, 0x70($sp)
    ctx->pc = 0x2b34ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2b34f0: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x2b34f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2b34f4: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x2B34F4u;
    {
        const bool branch_taken_0x2b34f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2B34F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B34F4u;
        // 0x2b34f8: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b34f4) {
            ctx->pc = 0x2B3524u;
            goto label_2b3524;
        }
    }
    ctx->pc = 0x2B34FCu;
    // 0x2b34fc: 0x8fa90080  lw          $t1, 0x80($sp)
    ctx->pc = 0x2b34fcu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
label_2b3500:
    // 0x2b3500: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2b3500u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b3504: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2b3504u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b3508: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x2b3508u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b350c: 0x280502d  daddu       $t2, $s4, $zero
    ctx->pc = 0x2b350cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b3510: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b3510u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b3514: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B3514u;
    SET_GPR_U32(ctx, 31, 0x2B351Cu);
    ctx->pc = 0x2B3518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B3514u;
    // 0x2b3518: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B3514u, 0x2B351Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B351Cu;
label_2b351c:
    // 0x2b351c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2b351cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_2b3520:
    // 0x2b3520: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x2b3520u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_2b3524:
    // 0x2b3524: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2B3524u;
    SET_GPR_U32(ctx, 31, 0x2B352Cu);
    ctx->pc = 0x2B3528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B3524u;
    // 0x2b3528: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2B3524u, 0x2B352Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B352Cu;
label_2b352c:
    // 0x2b352c: 0x7bb00120  lq          $s0, 0x120($sp)
    ctx->pc = 0x2b352cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 288)));
label_2b3530:
    // 0x2b3530: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x2b3530u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2b3534: 0x7bb10110  lq          $s1, 0x110($sp)
    ctx->pc = 0x2b3534u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x2b3538: 0x7bb20100  lq          $s2, 0x100($sp)
    ctx->pc = 0x2b3538u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x2b353c: 0x7bb300f0  lq          $s3, 0xF0($sp)
    ctx->pc = 0x2b353cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x2b3540: 0x7bb400e0  lq          $s4, 0xE0($sp)
    ctx->pc = 0x2b3540u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x2b3544: 0x7bb500d0  lq          $s5, 0xD0($sp)
    ctx->pc = 0x2b3544u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x2b3548: 0x7bb600c0  lq          $s6, 0xC0($sp)
    ctx->pc = 0x2b3548u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x2b354c: 0x7bb700b0  lq          $s7, 0xB0($sp)
    ctx->pc = 0x2b354cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x2b3550: 0x7bbe00a0  lq          $fp, 0xA0($sp)
    ctx->pc = 0x2b3550u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x2b3554: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x2b3554u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2b3558: 0x3e00008  jr          $ra
    ctx->pc = 0x2B3558u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B355Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B3558u;
        // 0x2b355c: 0x27bd0130  addiu       $sp, $sp, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B3558u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B3560u;
}
