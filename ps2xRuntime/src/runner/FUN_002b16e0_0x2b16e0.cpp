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

// Function: FUN_002b16e0
// Address: 0x2b16e0 - 0x2b17e8
void FUN_002b16e0_0x2b16e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002b16e0_0x2b16e0");
#endif

    switch (ctx->pc) {
        case 0x2b1710u: goto label_2b1710;
        case 0x2b1738u: goto label_2b1738;
        case 0x2b1780u: goto label_2b1780;
        case 0x2b179cu: goto label_2b179c;
        case 0x2b17b0u: goto label_2b17b0;
        case 0x2b17ccu: goto label_2b17cc;
        default: break;
    }

    ctx->pc = 0x2b16e0u;

    // 0x2b16e0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x2b16e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x2b16e4: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x2b16e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x2b16e8: 0x3a0182d  daddu       $v1, $sp, $zero
    ctx->pc = 0x2b16e8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b16ec: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x2b16ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x2b16f0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2b16f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b16f4: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x2b16f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x2b16f8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2b16f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b16fc: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x2b16fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x2b1700: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x2b1700u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b1704: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2b1704u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2b1708: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x2b1708u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b170c: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x2b170cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_2b1710:
    // 0x2b1710: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x2b1710u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x2b1714: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x2b1714u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x2b1718: 0x2ca20004  sltiu       $v0, $a1, 0x4
    ctx->pc = 0x2b1718u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x2b171c: 0x0  nop
    ctx->pc = 0x2b171cu;
    // NOP
    // 0x2b1720: 0x0  nop
    ctx->pc = 0x2b1720u;
    // NOP
    // 0x2b1724: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2B1724u;
    {
        const bool branch_taken_0x2b1724 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B1728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B1724u;
        // 0x2b1728: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b1724) {
            ctx->pc = 0x2B1710u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2b1710;
        }
    }
    ctx->pc = 0x2B172Cu;
    // 0x2b172c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2b172cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b1730: 0x200182d  daddu       $v1, $s0, $zero
    ctx->pc = 0x2b1730u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b1734: 0x0  nop
    ctx->pc = 0x2b1734u;
    // NOP
label_2b1738:
    // 0x2b1738: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x2b1738u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x2b173c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x2b173cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x2b1740: 0x2ca20008  sltiu       $v0, $a1, 0x8
    ctx->pc = 0x2b1740u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x2b1744: 0x0  nop
    ctx->pc = 0x2b1744u;
    // NOP
    // 0x2b1748: 0x0  nop
    ctx->pc = 0x2b1748u;
    // NOP
    // 0x2b174c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2B174Cu;
    {
        const bool branch_taken_0x2b174c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B1750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B174Cu;
        // 0x2b1750: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b174c) {
            ctx->pc = 0x2B1738u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2b1738;
        }
    }
    ctx->pc = 0x2B1754u;
    // 0x2b1754: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2b1754u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2b1758: 0x10820005  beq         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2B1758u;
    {
        const bool branch_taken_0x2b1758 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x2B175Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B1758u;
        // 0x2b175c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b1758) {
            ctx->pc = 0x2B1770u;
            goto label_2b1770;
        }
    }
    ctx->pc = 0x2B1760u;
    // 0x2b1760: 0x10820010  beq         $a0, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x2B1760u;
    {
        const bool branch_taken_0x2b1760 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x2B1764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B1760u;
        // 0x2b1764: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b1760) {
            ctx->pc = 0x2B17A4u;
            goto label_2b17a4;
        }
    }
    ctx->pc = 0x2B1768u;
    // 0x2b1768: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x2B1768u;
    {
        const bool branch_taken_0x2b1768 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B176Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B1768u;
        // 0x2b176c: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b1768) {
            ctx->pc = 0x2B17D0u;
            goto label_2b17d0;
        }
    }
    ctx->pc = 0x2B1770u;
label_2b1770:
    // 0x2b1770: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x2b1770u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2b1774: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2b1774u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b1778: 0xc0ac514  jal         func_2B1450
    ctx->pc = 0x2B1778u;
    SET_GPR_U32(ctx, 31, 0x2B1780u);
    ctx->pc = 0x2B177Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B1778u;
    // 0x2b177c: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B1450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B1450u, 0x2B1778u, 0x2B1780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B1780u;
label_2b1780:
    // 0x2b1780: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x2b1780u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x2b1784: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2b1784u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b1788: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x2b1788u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x2b178c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x2b178cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b1790: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2b1790u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2b1794: 0xc1b73e2  jal         func_6DCF88
    ctx->pc = 0x2B1794u;
    SET_GPR_U32(ctx, 31, 0x2B179Cu);
    ctx->pc = 0x2B1798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B1794u;
    // 0x2b1798: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DCF88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DCF88u, 0x2B1794u, 0x2B179Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B179Cu;
label_2b179c:
    // 0x2b179c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x2B179Cu;
    {
        const bool branch_taken_0x2b179c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B17A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B179Cu;
        // 0x2b17a0: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b179c) {
            ctx->pc = 0x2B17D0u;
            goto label_2b17d0;
        }
    }
    ctx->pc = 0x2B17A4u;
label_2b17a4:
    // 0x2b17a4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2b17a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b17a8: 0xc0ac514  jal         func_2B1450
    ctx->pc = 0x2B17A8u;
    SET_GPR_U32(ctx, 31, 0x2B17B0u);
    ctx->pc = 0x2B17ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B17A8u;
    // 0x2b17ac: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B1450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B1450u, 0x2B17A8u, 0x2B17B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B17B0u;
label_2b17b0:
    // 0x2b17b0: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x2b17b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x2b17b4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2b17b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b17b8: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x2b17b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x2b17bc: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x2b17bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b17c0: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x2b17c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2b17c4: 0xc1b73e2  jal         func_6DCF88
    ctx->pc = 0x2B17C4u;
    SET_GPR_U32(ctx, 31, 0x2B17CCu);
    ctx->pc = 0x2B17C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B17C4u;
    // 0x2b17c8: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DCF88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DCF88u, 0x2B17C4u, 0x2B17CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B17CCu;
label_2b17cc:
    // 0x2b17cc: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x2b17ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_2b17d0:
    // 0x2b17d0: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x2b17d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2b17d4: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x2b17d4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2b17d8: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x2b17d8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2b17dc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2b17dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2b17e0: 0x3e00008  jr          $ra
    ctx->pc = 0x2B17E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B17E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B17E0u;
        // 0x2b17e4: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B17E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B17E8u;
}
