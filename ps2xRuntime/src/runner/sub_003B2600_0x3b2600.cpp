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

// Function: sub_003B2600
// Address: 0x3b2600 - 0x3b2748
void sub_003B2600_0x3b2600(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003B2600_0x3b2600");
#endif

    switch (ctx->pc) {
        case 0x3b2630u: goto label_3b2630;
        case 0x3b2640u: goto label_3b2640;
        case 0x3b2678u: goto label_3b2678;
        case 0x3b2688u: goto label_3b2688;
        case 0x3b26a4u: goto label_3b26a4;
        case 0x3b26d4u: goto label_3b26d4;
        case 0x3b26f0u: goto label_3b26f0;
        case 0x3b271cu: goto label_3b271c;
        case 0x3b2738u: goto label_3b2738;
        default: break;
    }

    ctx->pc = 0x3b2600u;

    // 0x3b2600: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3b2600u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3b2604: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3b2604u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3b2608: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3b2608u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3b260c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3b260cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b2610: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b2610u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3b2614: 0x8e22002c  lw          $v0, 0x2C($s1)
    ctx->pc = 0x3b2614u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x3b2618: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x3B2618u;
    {
        const bool branch_taken_0x3b2618 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3B261Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2618u;
        // 0x3b261c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b2618) {
            ctx->pc = 0x3B2648u;
            goto label_3b2648;
        }
    }
    ctx->pc = 0x3B2620u;
    // 0x3b2620: 0x8f8243a0  lw          $v0, 0x43A0($gp)
    ctx->pc = 0x3b2620u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17312)));
    // 0x3b2624: 0x26260018  addiu       $a2, $s1, 0x18
    ctx->pc = 0x3b2624u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
    // 0x3b2628: 0xc0ec0de  jal         func_3B0378
    ctx->pc = 0x3B2628u;
    SET_GPR_U32(ctx, 31, 0x3B2630u);
    ctx->pc = 0x3B262Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B2628u;
    // 0x3b262c: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B0378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B0378u, 0x3B2628u, 0x3B2630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B2630u;
label_3b2630:
    // 0x3b2630: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3b2630u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b2634: 0x8e24002c  lw          $a0, 0x2C($s1)
    ctx->pc = 0x3b2634u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x3b2638: 0xc115d5a  jal         func_457568
    ctx->pc = 0x3B2638u;
    SET_GPR_U32(ctx, 31, 0x3B2640u);
    ctx->pc = 0x3B263Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B2638u;
    // 0x3b263c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3B2638u, 0x3B2640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B2640u;
label_3b2640:
    // 0x3b2640: 0xae30002c  sw          $s0, 0x2C($s1)
    ctx->pc = 0x3b2640u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 16));
    // 0x3b2644: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3b2644u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3b2648:
    // 0x3b2648: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3b2648u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3b264c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b264cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b2650: 0x3e00008  jr          $ra
    ctx->pc = 0x3B2650u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B2654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2650u;
        // 0x3b2654: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B2650u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B2658u;
    // 0x3b2658: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3b2658u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3b265c: 0x8f8243a0  lw          $v0, 0x43A0($gp)
    ctx->pc = 0x3b265cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17312)));
    // 0x3b2660: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3b2660u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3b2664: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3b2664u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3b2668: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3b2668u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b266c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b266cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3b2670: 0xc0ec162  jal         func_3B0588
    ctx->pc = 0x3B2670u;
    SET_GPR_U32(ctx, 31, 0x3B2678u);
    ctx->pc = 0x3B2674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B2670u;
    // 0x3b2674: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B0588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B0588u, 0x3B2670u, 0x3B2678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B2678u;
label_3b2678:
    // 0x3b2678: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3b2678u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b267c: 0x8e040028  lw          $a0, 0x28($s0)
    ctx->pc = 0x3b267cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x3b2680: 0xc115d5a  jal         func_457568
    ctx->pc = 0x3B2680u;
    SET_GPR_U32(ctx, 31, 0x3B2688u);
    ctx->pc = 0x3B2684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B2680u;
    // 0x3b2684: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3B2680u, 0x3B2688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B2688u;
label_3b2688:
    // 0x3b2688: 0xae110028  sw          $s1, 0x28($s0)
    ctx->pc = 0x3b2688u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 17));
    // 0x3b268c: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3b268cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x3b2690: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3b2690u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3b2694: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3b2694u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b2698: 0x24a57f10  addiu       $a1, $a1, 0x7F10
    ctx->pc = 0x3b2698u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32528));
    // 0x3b269c: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x3B269Cu;
    SET_GPR_U32(ctx, 31, 0x3B26A4u);
    ctx->pc = 0x3B26A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B269Cu;
    // 0x3b26a0: 0x24c61c80  addiu       $a2, $a2, 0x1C80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 7296));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3B269Cu, 0x3B26A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B26A4u;
label_3b26a4:
    // 0x3b26a4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3b26a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3b26a8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3b26a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3b26ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b26acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b26b0: 0x3e00008  jr          $ra
    ctx->pc = 0x3B26B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B26B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B26B0u;
        // 0x3b26b4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B26B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B26B8u;
    // 0x3b26b8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3b26b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3b26bc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3b26bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b26c0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3b26c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3b26c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b26c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3b26c8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3b26c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b26cc: 0xc115d5a  jal         func_457568
    ctx->pc = 0x3B26CCu;
    SET_GPR_U32(ctx, 31, 0x3B26D4u);
    ctx->pc = 0x3B26D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B26CCu;
    // 0x3b26d0: 0x8e040034  lw          $a0, 0x34($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3B26CCu, 0x3B26D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B26D4u;
label_3b26d4:
    // 0x3b26d4: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3b26d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x3b26d8: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3b26d8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3b26dc: 0xae000034  sw          $zero, 0x34($s0)
    ctx->pc = 0x3b26dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 0));
    // 0x3b26e0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3b26e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b26e4: 0x24a57f28  addiu       $a1, $a1, 0x7F28
    ctx->pc = 0x3b26e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32552));
    // 0x3b26e8: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x3B26E8u;
    SET_GPR_U32(ctx, 31, 0x3B26F0u);
    ctx->pc = 0x3B26ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B26E8u;
    // 0x3b26ec: 0x24c61c80  addiu       $a2, $a2, 0x1C80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 7296));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3B26E8u, 0x3B26F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B26F0u;
label_3b26f0:
    // 0x3b26f0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3b26f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3b26f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b26f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b26f8: 0x3e00008  jr          $ra
    ctx->pc = 0x3B26F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B26FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B26F8u;
        // 0x3b26fc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B26F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B2700u;
    // 0x3b2700: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3b2700u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3b2704: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3b2704u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b2708: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3b2708u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3b270c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b270cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3b2710: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3b2710u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b2714: 0xc115d5a  jal         func_457568
    ctx->pc = 0x3B2714u;
    SET_GPR_U32(ctx, 31, 0x3B271Cu);
    ctx->pc = 0x3B2718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B2714u;
    // 0x3b2718: 0x8e040034  lw          $a0, 0x34($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3B2714u, 0x3B271Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B271Cu;
label_3b271c:
    // 0x3b271c: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3b271cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x3b2720: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3b2720u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3b2724: 0xae000034  sw          $zero, 0x34($s0)
    ctx->pc = 0x3b2724u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 0));
    // 0x3b2728: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3b2728u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b272c: 0x24a57f40  addiu       $a1, $a1, 0x7F40
    ctx->pc = 0x3b272cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32576));
    // 0x3b2730: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x3B2730u;
    SET_GPR_U32(ctx, 31, 0x3B2738u);
    ctx->pc = 0x3B2734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B2730u;
    // 0x3b2734: 0x24c61c80  addiu       $a2, $a2, 0x1C80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 7296));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3B2730u, 0x3B2738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B2738u;
label_3b2738:
    // 0x3b2738: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3b2738u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3b273c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b273cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b2740: 0x3e00008  jr          $ra
    ctx->pc = 0x3B2740u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B2744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2740u;
        // 0x3b2744: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B2740u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B2748u;
}
