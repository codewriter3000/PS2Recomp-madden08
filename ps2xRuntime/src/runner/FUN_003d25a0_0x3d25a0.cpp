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

// Function: FUN_003d25a0
// Address: 0x3d25a0 - 0x3d2728
void FUN_003d25a0_0x3d25a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003d25a0_0x3d25a0");
#endif

    switch (ctx->pc) {
        case 0x3d25f0u: goto label_3d25f0;
        case 0x3d2624u: goto label_3d2624;
        default: break;
    }

    ctx->pc = 0x3d25a0u;

    // 0x3d25a0: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x3d25a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x3d25a4: 0x3c030fff  lui         $v1, 0xFFF
    ctx->pc = 0x3d25a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4095 << 16));
    // 0x3d25a8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3d25a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x3d25ac: 0x2442fab0  addiu       $v0, $v0, -0x550
    ctx->pc = 0x3d25acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965936));
    // 0x3d25b0: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x3d25b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x3d25b4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3d25b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x3d25b8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3d25b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x3d25bc: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x3d25bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x3d25c0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3d25c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x3d25c4: 0x3c072000  lui         $a3, 0x2000
    ctx->pc = 0x3d25c4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)8192 << 16));
    // 0x3d25c8: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x3d25c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x3d25cc: 0x478825  or          $s1, $v0, $a3
    ctx->pc = 0x3d25ccu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) | GPR_U64(ctx, 7));
    // 0x3d25d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d25d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3d25d4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3d25d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d25d8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x3d25d8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d25dc: 0x12400004  beqz        $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x3D25DCu;
    {
        const bool branch_taken_0x3d25dc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D25E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D25DCu;
        // 0x3d25e0: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d25dc) {
            ctx->pc = 0x3D25F0u;
            goto label_3d25f0;
        }
    }
    ctx->pc = 0x3D25E4u;
    // 0x3d25e4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3d25e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d25e8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3D25E8u;
    SET_GPR_U32(ctx, 31, 0x3D25F0u);
    ctx->pc = 0x3D25ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D25E8u;
    // 0x3d25ec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3D25E8u, 0x3D25F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D25F0u;
label_3d25f0:
    // 0x3d25f0: 0x3c026f70  lui         $v0, 0x6F70
    ctx->pc = 0x3d25f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28528 << 16));
    // 0x3d25f4: 0x3442656e  ori         $v0, $v0, 0x656E
    ctx->pc = 0x3d25f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25966);
    // 0x3d25f8: 0x16020004  bne         $s0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3D25F8u;
    {
        const bool branch_taken_0x3d25f8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x3D25FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D25F8u;
        // 0x3d25fc: 0x3c026465  lui         $v0, 0x6465 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25701 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d25f8) {
            ctx->pc = 0x3D260Cu;
            goto label_3d260c;
        }
    }
    ctx->pc = 0x3D2600u;
    // 0x3d2600: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x3d2600u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x3d2604: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x3D2604u;
    {
        const bool branch_taken_0x3d2604 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D2608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D2604u;
        // 0x3d2608: 0x8c62de28  lw          $v0, -0x21D8($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294958632)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d2604) {
            ctx->pc = 0x3D270Cu;
            goto label_3d270c;
        }
    }
    ctx->pc = 0x3D260Cu;
label_3d260c:
    // 0x3d260c: 0x34427639  ori         $v0, $v0, 0x7639
    ctx->pc = 0x3d260cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30265);
    // 0x3d2610: 0x56020007  bnel        $s0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3D2610u;
    {
        const bool branch_taken_0x3d2610 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x3d2610) {
            ctx->pc = 0x3D2614u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3D2610u;
            // 0x3d2614: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3D2630u;
            goto label_3d2630;
        }
    }
    ctx->pc = 0x3D2618u;
    // 0x3d2618: 0x3c040010  lui         $a0, 0x10
    ctx->pc = 0x3d2618u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16 << 16));
    // 0x3d261c: 0xc209166  jal         func_824598
    ctx->pc = 0x3D261Cu;
    SET_GPR_U32(ctx, 31, 0x3D2624u);
    ctx->pc = 0x3D2620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D261Cu;
    // 0x3d2620: 0x24840030  addiu       $a0, $a0, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x824598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x824598u, 0x3D261Cu, 0x3D2624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D2624u;
label_3d2624:
    // 0x3d2624: 0x21027  nor         $v0, $zero, $v0
    ctx->pc = 0x3d2624u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
    // 0x3d2628: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x3D2628u;
    {
        const bool branch_taken_0x3d2628 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D262Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D2628u;
        // 0x3d262c: 0x217c2  srl         $v0, $v0, 31 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d2628) {
            ctx->pc = 0x3D270Cu;
            goto label_3d270c;
        }
    }
    ctx->pc = 0x3D2630u;
label_3d2630:
    // 0x3d2630: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x3d2630u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3d2634: 0x8c43de28  lw          $v1, -0x21D8($v0)
    ctx->pc = 0x3d2634u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294958632)));
    // 0x3d2638: 0x14640034  bne         $v1, $a0, . + 4 + (0x34 << 2)
    ctx->pc = 0x3D2638u;
    {
        const bool branch_taken_0x3d2638 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x3D263Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D2638u;
        // 0x3d263c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d2638) {
            ctx->pc = 0x3D270Cu;
            goto label_3d270c;
        }
    }
    ctx->pc = 0x3D2640u;
    // 0x3d2640: 0x3c026164  lui         $v0, 0x6164
    ctx->pc = 0x3d2640u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24932 << 16));
    // 0x3d2644: 0x34426472  ori         $v0, $v0, 0x6472
    ctx->pc = 0x3d2644u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25714);
    // 0x3d2648: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3D2648u;
    {
        const bool branch_taken_0x3d2648 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x3D264Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D2648u;
        // 0x3d264c: 0x3c026262  lui         $v0, 0x6262 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25186 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d2648) {
            ctx->pc = 0x3D2658u;
            goto label_3d2658;
        }
    }
    ctx->pc = 0x3D2650u;
    // 0x3d2650: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x3D2650u;
    {
        const bool branch_taken_0x3d2650 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D2654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D2650u;
        // 0x3d2654: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d2650) {
            ctx->pc = 0x3D270Cu;
            goto label_3d270c;
        }
    }
    ctx->pc = 0x3D2658u;
label_3d2658:
    // 0x3d2658: 0x34426e64  ori         $v0, $v0, 0x6E64
    ctx->pc = 0x3d2658u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28260);
    // 0x3d265c: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3D265Cu;
    {
        const bool branch_taken_0x3d265c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x3D2660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D265Cu;
        // 0x3d2660: 0x3c02636f  lui         $v0, 0x636F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25455 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d265c) {
            ctx->pc = 0x3D266Cu;
            goto label_3d266c;
        }
    }
    ctx->pc = 0x3D2664u;
    // 0x3d2664: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x3D2664u;
    {
        const bool branch_taken_0x3d2664 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D2668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D2664u;
        // 0x3d2668: 0x9222009e  lbu         $v0, 0x9E($s1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 158)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d2664) {
            ctx->pc = 0x3D270Cu;
            goto label_3d270c;
        }
    }
    ctx->pc = 0x3D266Cu;
label_3d266c:
    // 0x3d266c: 0x34426e6e  ori         $v0, $v0, 0x6E6E
    ctx->pc = 0x3d266cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28270);
    // 0x3d2670: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3D2670u;
    {
        const bool branch_taken_0x3d2670 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x3D2674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D2670u;
        // 0x3d2674: 0x3c026d61  lui         $v0, 0x6D61 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28001 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d2670) {
            ctx->pc = 0x3D2680u;
            goto label_3d2680;
        }
    }
    ctx->pc = 0x3D2678u;
    // 0x3d2678: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x3D2678u;
    {
        const bool branch_taken_0x3d2678 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D267Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D2678u;
        // 0x3d267c: 0x8e220004  lw          $v0, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d2678) {
            ctx->pc = 0x3D270Cu;
            goto label_3d270c;
        }
    }
    ctx->pc = 0x3D2680u;
label_3d2680:
    // 0x3d2680: 0x34426378  ori         $v0, $v0, 0x6378
    ctx->pc = 0x3d2680u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25464);
    // 0x3d2684: 0x1602000e  bne         $s0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x3D2684u;
    {
        const bool branch_taken_0x3d2684 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x3D2688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D2684u;
        // 0x3d2688: 0x3c026f6e  lui         $v0, 0x6F6E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28526 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d2684) {
            ctx->pc = 0x3D26C0u;
            goto label_3d26c0;
        }
    }
    ctx->pc = 0x3D268Cu;
    // 0x3d268c: 0x2a620006  slti        $v0, $s3, 0x6
    ctx->pc = 0x3d268cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x3d2690: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x3D2690u;
    {
        const bool branch_taken_0x3d2690 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3D2694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D2690u;
        // 0x3d2694: 0x3c026f6e  lui         $v0, 0x6F6E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28526 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d2690) {
            ctx->pc = 0x3D26C0u;
            goto label_3d26c0;
        }
    }
    ctx->pc = 0x3D2698u;
    // 0x3d2698: 0x8a23009b  lwl         $v1, 0x9B($s1)
    ctx->pc = 0x3d2698u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 155); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x3d269c: 0x9a230098  lwr         $v1, 0x98($s1)
    ctx->pc = 0x3d269cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 152); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x3d26a0: 0x8224009c  lb          $a0, 0x9C($s1)
    ctx->pc = 0x3d26a0u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 156)));
    // 0x3d26a4: 0x8225009d  lb          $a1, 0x9D($s1)
    ctx->pc = 0x3d26a4u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 157)));
    // 0x3d26a8: 0xaa430003  swl         $v1, 0x3($s2)
    ctx->pc = 0x3d26a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x3d26ac: 0xba430000  swr         $v1, 0x0($s2)
    ctx->pc = 0x3d26acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x3d26b0: 0xa2440004  sb          $a0, 0x4($s2)
    ctx->pc = 0x3d26b0u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 4), (uint8_t)GPR_U32(ctx, 4));
    // 0x3d26b4: 0xa2450005  sb          $a1, 0x5($s2)
    ctx->pc = 0x3d26b4u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 5), (uint8_t)GPR_U32(ctx, 5));
    // 0x3d26b8: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x3D26B8u;
    {
        const bool branch_taken_0x3d26b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D26BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D26B8u;
        // 0x3d26bc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d26b8) {
            ctx->pc = 0x3D270Cu;
            goto label_3d270c;
        }
    }
    ctx->pc = 0x3D26C0u;
label_3d26c0:
    // 0x3d26c0: 0x34426c6e  ori         $v0, $v0, 0x6C6E
    ctx->pc = 0x3d26c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)27758);
    // 0x3d26c4: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3D26C4u;
    {
        const bool branch_taken_0x3d26c4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x3D26C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D26C4u;
        // 0x3d26c8: 0x3c02706c  lui         $v0, 0x706C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28780 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d26c4) {
            ctx->pc = 0x3D26D4u;
            goto label_3d26d4;
        }
    }
    ctx->pc = 0x3D26CCu;
    // 0x3d26cc: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x3D26CCu;
    {
        const bool branch_taken_0x3d26cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D26D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D26CCu;
        // 0x3d26d0: 0x8e220008  lw          $v0, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d26cc) {
            ctx->pc = 0x3D270Cu;
            goto label_3d270c;
        }
    }
    ctx->pc = 0x3D26D4u;
label_3d26d4:
    // 0x3d26d4: 0x34427567  ori         $v0, $v0, 0x7567
    ctx->pc = 0x3d26d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30055);
    // 0x3d26d8: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3D26D8u;
    {
        const bool branch_taken_0x3d26d8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x3D26DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D26D8u;
        // 0x3d26dc: 0x3c027374  lui         $v0, 0x7374 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29556 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d26d8) {
            ctx->pc = 0x3D26E8u;
            goto label_3d26e8;
        }
    }
    ctx->pc = 0x3D26E0u;
    // 0x3d26e0: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x3D26E0u;
    {
        const bool branch_taken_0x3d26e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D26E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D26E0u;
        // 0x3d26e4: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d26e0) {
            ctx->pc = 0x3D270Cu;
            goto label_3d270c;
        }
    }
    ctx->pc = 0x3D26E8u;
label_3d26e8:
    // 0x3d26e8: 0x34426f70  ori         $v0, $v0, 0x6F70
    ctx->pc = 0x3d26e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28528);
    // 0x3d26ec: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3D26ECu;
    {
        const bool branch_taken_0x3d26ec = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x3D26F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D26ECu;
        // 0x3d26f0: 0x3c027479  lui         $v0, 0x7479 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29817 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d26ec) {
            ctx->pc = 0x3D26FCu;
            goto label_3d26fc;
        }
    }
    ctx->pc = 0x3D26F4u;
    // 0x3d26f4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x3D26F4u;
    {
        const bool branch_taken_0x3d26f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D26F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D26F4u;
        // 0x3d26f8: 0x8e220010  lw          $v0, 0x10($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d26f4) {
            ctx->pc = 0x3D270Cu;
            goto label_3d270c;
        }
    }
    ctx->pc = 0x3D26FCu;
label_3d26fc:
    // 0x3d26fc: 0x34427065  ori         $v0, $v0, 0x7065
    ctx->pc = 0x3d26fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28773);
    // 0x3d2700: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x3D2700u;
    {
        const bool branch_taken_0x3d2700 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x3D2704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D2700u;
        // 0x3d2704: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d2700) {
            ctx->pc = 0x3D270Cu;
            goto label_3d270c;
        }
    }
    ctx->pc = 0x3D2708u;
    // 0x3d2708: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x3d2708u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_3d270c:
    // 0x3d270c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3d270cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3d2710: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3d2710u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3d2714: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3d2714u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3d2718: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x3d2718u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3d271c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d271cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3d2720: 0x3e00008  jr          $ra
    ctx->pc = 0x3D2720u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D2724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D2720u;
        // 0x3d2724: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D2720u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D2728u;
}
