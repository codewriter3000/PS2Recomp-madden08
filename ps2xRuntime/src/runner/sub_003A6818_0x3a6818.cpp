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

// Function: sub_003A6818
// Address: 0x3a6818 - 0x3a6920
void sub_003A6818_0x3a6818(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003A6818_0x3a6818");
#endif

    switch (ctx->pc) {
        case 0x3a684cu: goto label_3a684c;
        case 0x3a6868u: goto label_3a6868;
        case 0x3a6898u: goto label_3a6898;
        case 0x3a68d8u: goto label_3a68d8;
        case 0x3a68e4u: goto label_3a68e4;
        case 0x3a68f8u: goto label_3a68f8;
        default: break;
    }

    ctx->pc = 0x3a6818u;

    // 0x3a6818: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3a6818u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3a681c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3a681cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3a6820: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3a6820u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3a6824: 0x2442f760  addiu       $v0, $v0, -0x8A0
    ctx->pc = 0x3a6824u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965088));
    // 0x3a6828: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3a6828u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3a682c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3a682cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a6830: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a6830u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3a6834: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x3a6834u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x3a6838: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3a6838u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x3a683c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3A683Cu;
    {
        const bool branch_taken_0x3a683c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A6840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A683Cu;
        // 0x3a6840: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a683c) {
            ctx->pc = 0x3A684Cu;
            goto label_3a684c;
        }
    }
    ctx->pc = 0x3A6844u;
    // 0x3a6844: 0xc0e6be2  jal         func_39AF88
    ctx->pc = 0x3A6844u;
    SET_GPR_U32(ctx, 31, 0x3A684Cu);
    ctx->pc = 0x39AF88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x39AF88u, 0x3A6844u, 0x3A684Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A684Cu;
label_3a684c:
    // 0x3a684c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3a684cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3a6850: 0x32230001  andi        $v1, $s1, 0x1
    ctx->pc = 0x3a6850u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x3a6854: 0x2442f310  addiu       $v0, $v0, -0xCF0
    ctx->pc = 0x3a6854u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963984));
    // 0x3a6858: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3A6858u;
    {
        const bool branch_taken_0x3a6858 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A685Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A6858u;
        // 0x3a685c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a6858) {
            ctx->pc = 0x3A6868u;
            goto label_3a6868;
        }
    }
    ctx->pc = 0x3A6860u;
    // 0x3a6860: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x3A6860u;
    SET_GPR_U32(ctx, 31, 0x3A6868u);
    ctx->pc = 0x3A6864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A6860u;
    // 0x3a6864: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x3A6860u, 0x3A6868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A6868u;
label_3a6868:
    // 0x3a6868: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3a6868u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3a686c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3a686cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3a6870: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a6870u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a6874: 0x3e00008  jr          $ra
    ctx->pc = 0x3A6874u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A6878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A6874u;
        // 0x3a6878: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A6874u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A687Cu;
    // 0x3a687c: 0x0  nop
    ctx->pc = 0x3a687cu;
    // NOP
    // 0x3a6880: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a6880u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3a6884: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a6884u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3a6888: 0x8ca40014  lw          $a0, 0x14($a1)
    ctx->pc = 0x3a6888u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x3a688c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x3a688cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a6890: 0xc0e60b8  jal         func_3982E0
    ctx->pc = 0x3A6890u;
    SET_GPR_U32(ctx, 31, 0x3A6898u);
    ctx->pc = 0x3A6894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A6890u;
    // 0x3a6894: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3982E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3982E0u, 0x3A6890u, 0x3A6898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A6898u;
label_3a6898:
    // 0x3a6898: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a6898u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a689c: 0x3e00008  jr          $ra
    ctx->pc = 0x3A689Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A68A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A689Cu;
        // 0x3a68a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A689Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A68A4u;
    // 0x3a68a4: 0x0  nop
    ctx->pc = 0x3a68a4u;
    // NOP
    // 0x3a68a8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3a68a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3a68ac: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3a68acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3a68b0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3a68b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3a68b4: 0x2442f780  addiu       $v0, $v0, -0x880
    ctx->pc = 0x3a68b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965120));
    // 0x3a68b8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3a68b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3a68bc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3a68bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a68c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a68c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3a68c4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3a68c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a68c8: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3a68c8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x3a68cc: 0x2624000c  addiu       $a0, $s1, 0xC
    ctx->pc = 0x3a68ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x3a68d0: 0xc0e9aa2  jal         func_3A6A88
    ctx->pc = 0x3A68D0u;
    SET_GPR_U32(ctx, 31, 0x3A68D8u);
    ctx->pc = 0x3A68D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A68D0u;
    // 0x3a68d4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A6A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A6A88u, 0x3A68D0u, 0x3A68D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A68D8u;
label_3a68d8:
    // 0x3a68d8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3a68d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a68dc: 0xc0e94a2  jal         func_3A5288
    ctx->pc = 0x3A68DCu;
    SET_GPR_U32(ctx, 31, 0x3A68E4u);
    ctx->pc = 0x3A68E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A68DCu;
    // 0x3a68e0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5288u, 0x3A68DCu, 0x3A68E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A68E4u;
label_3a68e4:
    // 0x3a68e4: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3a68e4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x3a68e8: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3A68E8u;
    {
        const bool branch_taken_0x3a68e8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A68ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A68E8u;
        // 0x3a68ec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a68e8) {
            ctx->pc = 0x3A68F8u;
            goto label_3a68f8;
        }
    }
    ctx->pc = 0x3A68F0u;
    // 0x3a68f0: 0xc0b615a  jal         func_2D8568
    ctx->pc = 0x3A68F0u;
    SET_GPR_U32(ctx, 31, 0x3A68F8u);
    ctx->pc = 0x3A68F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A68F0u;
    // 0x3a68f4: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x3A68F0u, 0x3A68F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A68F8u;
label_3a68f8:
    // 0x3a68f8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3a68f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3a68fc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3a68fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3a6900: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a6900u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a6904: 0x3e00008  jr          $ra
    ctx->pc = 0x3A6904u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A6908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A6904u;
        // 0x3a6908: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A6904u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A690Cu;
    // 0x3a690c: 0x0  nop
    ctx->pc = 0x3a690cu;
    // NOP
    // 0x3a6910: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x3a6910u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
    // 0x3a6914: 0x3e00008  jr          $ra
    ctx->pc = 0x3A6914u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A6918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A6914u;
        // 0x3a6918: 0x24422e30  addiu       $v0, $v0, 0x2E30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11824));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A6914u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A691Cu;
    // 0x3a691c: 0x0  nop
    ctx->pc = 0x3a691cu;
    // NOP
}
