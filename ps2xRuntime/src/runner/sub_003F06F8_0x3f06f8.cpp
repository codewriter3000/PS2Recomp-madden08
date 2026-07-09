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

// Function: sub_003F06F8
// Address: 0x3f06f8 - 0x3f07d0
void sub_003F06F8_0x3f06f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003F06F8_0x3f06f8");
#endif

    switch (ctx->pc) {
        case 0x3f06f8u: goto label_3f06f8;
        case 0x3f06fcu: goto label_3f06fc;
        case 0x3f0700u: goto label_3f0700;
        case 0x3f0704u: goto label_3f0704;
        case 0x3f0708u: goto label_3f0708;
        case 0x3f070cu: goto label_3f070c;
        case 0x3f0710u: goto label_3f0710;
        case 0x3f0714u: goto label_3f0714;
        case 0x3f0718u: goto label_3f0718;
        case 0x3f071cu: goto label_3f071c;
        case 0x3f0720u: goto label_3f0720;
        case 0x3f0724u: goto label_3f0724;
        case 0x3f0728u: goto label_3f0728;
        case 0x3f072cu: goto label_3f072c;
        case 0x3f0730u: goto label_3f0730;
        case 0x3f0734u: goto label_3f0734;
        case 0x3f0738u: goto label_3f0738;
        case 0x3f073cu: goto label_3f073c;
        case 0x3f0740u: goto label_3f0740;
        case 0x3f0744u: goto label_3f0744;
        case 0x3f0748u: goto label_3f0748;
        case 0x3f074cu: goto label_3f074c;
        case 0x3f0750u: goto label_3f0750;
        case 0x3f0754u: goto label_3f0754;
        case 0x3f0758u: goto label_3f0758;
        case 0x3f075cu: goto label_3f075c;
        case 0x3f0760u: goto label_3f0760;
        case 0x3f0764u: goto label_3f0764;
        case 0x3f0768u: goto label_3f0768;
        case 0x3f076cu: goto label_3f076c;
        case 0x3f0770u: goto label_3f0770;
        case 0x3f0774u: goto label_3f0774;
        case 0x3f0778u: goto label_3f0778;
        case 0x3f077cu: goto label_3f077c;
        case 0x3f0780u: goto label_3f0780;
        case 0x3f0784u: goto label_3f0784;
        case 0x3f0788u: goto label_3f0788;
        case 0x3f078cu: goto label_3f078c;
        case 0x3f0790u: goto label_3f0790;
        case 0x3f0794u: goto label_3f0794;
        case 0x3f0798u: goto label_3f0798;
        case 0x3f079cu: goto label_3f079c;
        case 0x3f07a0u: goto label_3f07a0;
        case 0x3f07a4u: goto label_3f07a4;
        case 0x3f07a8u: goto label_3f07a8;
        case 0x3f07acu: goto label_3f07ac;
        case 0x3f07b0u: goto label_3f07b0;
        case 0x3f07b4u: goto label_3f07b4;
        case 0x3f07b8u: goto label_3f07b8;
        case 0x3f07bcu: goto label_3f07bc;
        case 0x3f07c0u: goto label_3f07c0;
        case 0x3f07c4u: goto label_3f07c4;
        case 0x3f07c8u: goto label_3f07c8;
        case 0x3f07ccu: goto label_3f07cc;
        default: break;
    }

    ctx->pc = 0x3f06f8u;

label_3f06f8:
    // 0x3f06f8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x3f06f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_3f06fc:
    // 0x3f06fc: 0xac800014  sw          $zero, 0x14($a0)
    ctx->pc = 0x3f06fcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 0));
label_3f0700:
    // 0x3f0700: 0xac820004  sw          $v0, 0x4($a0)
    ctx->pc = 0x3f0700u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
label_3f0704:
    // 0x3f0704: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x3f0704u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
label_3f0708:
    // 0x3f0708: 0x3e00008  jr          $ra
label_3f070c:
    if (ctx->pc == 0x3F070Cu) {
        ctx->pc = 0x3F070Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F0708u;
        // 0x3f070c: 0xac800010  sw          $zero, 0x10($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F0710u;
        goto label_3f0710;
    }
    ctx->pc = 0x3F0708u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F070Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F0708u;
        // 0x3f070c: 0xac800010  sw          $zero, 0x10($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F0708u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F0710u;
label_3f0710:
    // 0x3f0710: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3f0710u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3f0714:
    // 0x3f0714: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3f0714u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3f0718:
    // 0x3f0718: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3f0718u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3f071c:
    // 0x3f071c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x3f071cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3f0720:
    // 0x3f0720: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3f0720u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3f0724:
    // 0x3f0724: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3f0724u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3f0728:
    // 0x3f0728: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x3f0728u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3f072c:
    // 0x3f072c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_3f0730:
    if (ctx->pc == 0x3F0730u) {
        ctx->pc = 0x3F0730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F072Cu;
        // 0x3f0730: 0x8e25000c  lw          $a1, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F0734u;
        goto label_3f0734;
    }
    ctx->pc = 0x3F072Cu;
    {
        const bool branch_taken_0x3f072c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F0730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F072Cu;
        // 0x3f0730: 0x8e25000c  lw          $a1, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f072c) {
            ctx->pc = 0x3F0740u;
            goto label_3f0740;
        }
    }
    ctx->pc = 0x3F0734u;
label_3f0734:
    // 0x3f0734: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x3f0734u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3f0738:
    // 0x3f0738: 0x40f809  jalr        $v0
label_3f073c:
    if (ctx->pc == 0x3F073Cu) {
        ctx->pc = 0x3F073Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F0738u;
        // 0x3f073c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F0740u;
        goto label_3f0740;
    }
    ctx->pc = 0x3F0738u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3F0740u);
        ctx->pc = 0x3F073Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F0738u;
        // 0x3f073c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F0738u, 0x3F0740u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3F0740u;
label_3f0740:
    // 0x3f0740: 0x8e25000c  lw          $a1, 0xC($s1)
    ctx->pc = 0x3f0740u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_3f0744:
    // 0x3f0744: 0xc0fc1be  jal         func_3F06F8
label_3f0748:
    if (ctx->pc == 0x3F0748u) {
        ctx->pc = 0x3F0748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F0744u;
        // 0x3f0748: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F074Cu;
        goto label_3f074c;
    }
    ctx->pc = 0x3F0744u;
    SET_GPR_U32(ctx, 31, 0x3F074Cu);
    ctx->pc = 0x3F0748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F0744u;
    // 0x3f0748: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F06F8u;
    goto label_3f06f8;
    ctx->pc = 0x3F074Cu;
label_3f074c:
    // 0x3f074c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3f074cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3f0750:
    // 0x3f0750: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3f0750u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3f0754:
    // 0x3f0754: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3f0754u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3f0758:
    // 0x3f0758: 0x3e00008  jr          $ra
label_3f075c:
    if (ctx->pc == 0x3F075Cu) {
        ctx->pc = 0x3F075Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F0758u;
        // 0x3f075c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F0760u;
        goto label_3f0760;
    }
    ctx->pc = 0x3F0758u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F075Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F0758u;
        // 0x3f075c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F0758u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F0760u;
label_3f0760:
    // 0x3f0760: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3f0760u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3f0764:
    // 0x3f0764: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3f0764u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3f0768:
    // 0x3f0768: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3f0768u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3f076c:
    // 0x3f076c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3f076cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3f0770:
    // 0x3f0770: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3f0770u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3f0774:
    // 0x3f0774: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x3f0774u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_3f0778:
    // 0x3f0778: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_3f077c:
    if (ctx->pc == 0x3F077Cu) {
        ctx->pc = 0x3F077Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F0778u;
        // 0x3f077c: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F0780u;
        goto label_3f0780;
    }
    ctx->pc = 0x3F0778u;
    {
        const bool branch_taken_0x3f0778 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F077Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F0778u;
        // 0x3f077c: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f0778) {
            ctx->pc = 0x3F0788u;
            goto label_3f0788;
        }
    }
    ctx->pc = 0x3F0780u;
label_3f0780:
    // 0x3f0780: 0x10000005  b           . + 4 + (0x5 << 2)
label_3f0784:
    if (ctx->pc == 0x3F0784u) {
        ctx->pc = 0x3F0784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F0780u;
        // 0x3f0784: 0xa2000018  sb          $zero, 0x18($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F0788u;
        goto label_3f0788;
    }
    ctx->pc = 0x3F0780u;
    {
        const bool branch_taken_0x3f0780 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F0784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F0780u;
        // 0x3f0784: 0xa2000018  sb          $zero, 0x18($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f0780) {
            ctx->pc = 0x3F0798u;
            goto label_3f0798;
        }
    }
    ctx->pc = 0x3F0788u;
label_3f0788:
    // 0x3f0788: 0x8e260010  lw          $a2, 0x10($s1)
    ctx->pc = 0x3f0788u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_3f078c:
    // 0x3f078c: 0x26040018  addiu       $a0, $s0, 0x18
    ctx->pc = 0x3f078cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
label_3f0790:
    // 0x3f0790: 0xc0f71e6  jal         func_3DC798
label_3f0794:
    if (ctx->pc == 0x3F0794u) {
        ctx->pc = 0x3F0794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F0790u;
        // 0x3f0794: 0x240503e9  addiu       $a1, $zero, 0x3E9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1001));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F0798u;
        goto label_3f0798;
    }
    ctx->pc = 0x3F0790u;
    SET_GPR_U32(ctx, 31, 0x3F0798u);
    ctx->pc = 0x3F0794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F0790u;
    // 0x3f0794: 0x240503e9  addiu       $a1, $zero, 0x3E9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1001));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DC798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DC798u, 0x3F0790u, 0x3F0798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F0798u;
label_3f0798:
    // 0x3f0798: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x3f0798u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3f079c:
    // 0x3f079c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_3f07a0:
    if (ctx->pc == 0x3F07A0u) {
        ctx->pc = 0x3F07A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F079Cu;
        // 0x3f07a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F07A4u;
        goto label_3f07a4;
    }
    ctx->pc = 0x3F079Cu;
    {
        const bool branch_taken_0x3f079c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F07A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F079Cu;
        // 0x3f07a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f079c) {
            ctx->pc = 0x3F07B0u;
            goto label_3f07b0;
        }
    }
    ctx->pc = 0x3F07A4u;
label_3f07a4:
    // 0x3f07a4: 0x8e25000c  lw          $a1, 0xC($s1)
    ctx->pc = 0x3f07a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_3f07a8:
    // 0x3f07a8: 0x40f809  jalr        $v0
label_3f07ac:
    if (ctx->pc == 0x3F07ACu) {
        ctx->pc = 0x3F07ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F07A8u;
        // 0x3f07ac: 0x8e060010  lw          $a2, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F07B0u;
        goto label_3f07b0;
    }
    ctx->pc = 0x3F07A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3F07B0u);
        ctx->pc = 0x3F07ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F07A8u;
        // 0x3f07ac: 0x8e060010  lw          $a2, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F07A8u, 0x3F07B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3F07B0u;
label_3f07b0:
    // 0x3f07b0: 0x8e25000c  lw          $a1, 0xC($s1)
    ctx->pc = 0x3f07b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_3f07b4:
    // 0x3f07b4: 0xc0fc1be  jal         func_3F06F8
label_3f07b8:
    if (ctx->pc == 0x3F07B8u) {
        ctx->pc = 0x3F07B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F07B4u;
        // 0x3f07b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F07BCu;
        goto label_3f07bc;
    }
    ctx->pc = 0x3F07B4u;
    SET_GPR_U32(ctx, 31, 0x3F07BCu);
    ctx->pc = 0x3F07B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F07B4u;
    // 0x3f07b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F06F8u;
    goto label_3f06f8;
    ctx->pc = 0x3F07BCu;
label_3f07bc:
    // 0x3f07bc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3f07bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3f07c0:
    // 0x3f07c0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3f07c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3f07c4:
    // 0x3f07c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3f07c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3f07c8:
    // 0x3f07c8: 0x3e00008  jr          $ra
label_3f07cc:
    if (ctx->pc == 0x3F07CCu) {
        ctx->pc = 0x3F07CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F07C8u;
        // 0x3f07cc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F07D0u;
        goto label_fallthrough_0x3f07c8;
    }
    ctx->pc = 0x3F07C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F07CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F07C8u;
        // 0x3f07cc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F07C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3f07c8:
    ctx->pc = 0x3F07D0u;
}
