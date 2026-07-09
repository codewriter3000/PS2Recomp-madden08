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

// Function: sub_00311738
// Address: 0x311738 - 0x311808
void sub_00311738_0x311738(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00311738_0x311738");
#endif

    switch (ctx->pc) {
        case 0x311768u: goto label_311768;
        case 0x311784u: goto label_311784;
        case 0x3117b4u: goto label_3117b4;
        case 0x3117e0u: goto label_3117e0;
        default: break;
    }

    ctx->pc = 0x311738u;

    // 0x311738: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x311738u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x31173c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x31173cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x311740: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x311740u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x311744: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x311744u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x311748: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x311748u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x31174c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x31174cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x311750: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x311750u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x311754: 0x94430006  lhu         $v1, 0x6($v0)
    ctx->pc = 0x311754u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x311758: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x311758u;
    {
        const bool branch_taken_0x311758 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x31175Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311758u;
        // 0x31175c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x311758) {
            ctx->pc = 0x31176Cu;
            goto label_31176c;
        }
    }
    ctx->pc = 0x311760u;
    // 0x311760: 0xc0c8230  jal         func_3208C0
    ctx->pc = 0x311760u;
    SET_GPR_U32(ctx, 31, 0x311768u);
    ctx->pc = 0x311764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x311760u;
    // 0x311764: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3208C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3208C0u, 0x311760u, 0x311768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x311768u;
label_311768:
    // 0x311768: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x311768u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_31176c:
    // 0x31176c: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x31176cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x311770: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x311770u;
    {
        const bool branch_taken_0x311770 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x311774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311770u;
        // 0x311774: 0x94520006  lhu         $s2, 0x6($v0) (Delay Slot)
        SET_GPR_U32(ctx, 18, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x311770) {
            ctx->pc = 0x311794u;
            goto label_311794;
        }
    }
    ctx->pc = 0x311778u;
    // 0x311778: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x311778u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31177c: 0xc0c47de  jal         func_311F78
    ctx->pc = 0x31177Cu;
    SET_GPR_U32(ctx, 31, 0x311784u);
    ctx->pc = 0x311780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31177Cu;
    // 0x311780: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311F78u, 0x31177Cu, 0x311784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x311784u;
label_311784:
    // 0x311784: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x311784u;
    {
        const bool branch_taken_0x311784 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x311784) {
            ctx->pc = 0x311788u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x311784u;
            // 0x311788: 0x24020699  addiu       $v0, $zero, 0x699 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1689));
            ctx->in_delay_slot = false;
            ctx->pc = 0x311798u;
            goto label_311798;
        }
    }
    ctx->pc = 0x31178Cu;
    // 0x31178c: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x31178Cu;
    {
        const bool branch_taken_0x31178c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x311790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31178Cu;
        // 0x311790: 0x8c420004  lw          $v0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31178c) {
            ctx->pc = 0x3117ECu;
            goto label_3117ec;
        }
    }
    ctx->pc = 0x311794u;
label_311794:
    // 0x311794: 0x24020699  addiu       $v0, $zero, 0x699
    ctx->pc = 0x311794u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1689));
label_311798:
    // 0x311798: 0x1642000a  bne         $s2, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x311798u;
    {
        const bool branch_taken_0x311798 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x31179Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311798u;
        // 0x31179c: 0x24026bbd  addiu       $v0, $zero, 0x6BBD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 27581));
        ctx->in_delay_slot = false;
        if (branch_taken_0x311798) {
            ctx->pc = 0x3117C4u;
            goto label_3117c4;
        }
    }
    ctx->pc = 0x3117A0u;
    // 0x3117a0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x3117a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3117a4: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3117a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x3117a8: 0x24a5a1f8  addiu       $a1, $a1, -0x5E08
    ctx->pc = 0x3117a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943224));
    // 0x3117ac: 0xc1eba04  jal         func_7AE810
    ctx->pc = 0x3117ACu;
    SET_GPR_U32(ctx, 31, 0x3117B4u);
    ctx->pc = 0x3117B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3117ACu;
    // 0x3117b0: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE810u, 0x3117ACu, 0x3117B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3117B4u;
label_3117b4:
    // 0x3117b4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3117B4u;
    {
        const bool branch_taken_0x3117b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3117B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3117B4u;
        // 0x3117b8: 0x24026bbd  addiu       $v0, $zero, 0x6BBD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 27581));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3117b4) {
            ctx->pc = 0x3117C4u;
            goto label_3117c4;
        }
    }
    ctx->pc = 0x3117BCu;
    // 0x3117bc: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x3117BCu;
    {
        const bool branch_taken_0x3117bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3117C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3117BCu;
        // 0x3117c0: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3117bc) {
            ctx->pc = 0x3117ECu;
            goto label_3117ec;
        }
    }
    ctx->pc = 0x3117C4u;
label_3117c4:
    // 0x3117c4: 0x16420009  bne         $s2, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x3117C4u;
    {
        const bool branch_taken_0x3117c4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x3117C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3117C4u;
        // 0x3117c8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3117c4) {
            ctx->pc = 0x3117ECu;
            goto label_3117ec;
        }
    }
    ctx->pc = 0x3117CCu;
    // 0x3117cc: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x3117ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3117d0: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3117d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x3117d4: 0x24a5a208  addiu       $a1, $a1, -0x5DF8
    ctx->pc = 0x3117d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943240));
    // 0x3117d8: 0xc1eba04  jal         func_7AE810
    ctx->pc = 0x3117D8u;
    SET_GPR_U32(ctx, 31, 0x3117E0u);
    ctx->pc = 0x3117DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3117D8u;
    // 0x3117dc: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE810u, 0x3117D8u, 0x3117E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3117E0u;
label_3117e0:
    // 0x3117e0: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x3117E0u;
    {
        const bool branch_taken_0x3117e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3117E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3117E0u;
        // 0x3117e4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3117e0) {
            ctx->pc = 0x3117ECu;
            goto label_3117ec;
        }
    }
    ctx->pc = 0x3117E8u;
    // 0x3117e8: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x3117e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_3117ec:
    // 0x3117ec: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3117ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3117f0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3117f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3117f4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3117f4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3117f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3117f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3117fc: 0x3e00008  jr          $ra
    ctx->pc = 0x3117FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x311800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3117FCu;
        // 0x311800: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3117FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x311804u;
    // 0x311804: 0x0  nop
    ctx->pc = 0x311804u;
    // NOP
}
