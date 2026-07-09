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

// Function: FUN_0067c538
// Address: 0x67c538 - 0x67c610
void FUN_0067c538_0x67c538(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0067c538_0x67c538");
#endif

    switch (ctx->pc) {
        case 0x67c578u: goto label_67c578;
        case 0x67c590u: goto label_67c590;
        case 0x67c5d0u: goto label_67c5d0;
        default: break;
    }

    ctx->pc = 0x67c538u;

    // 0x67c538: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x67c538u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x67c53c: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x67c53cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x67c540: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x67c540u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x67c544: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x67c544u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67c548: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x67c548u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x67c54c: 0x24a59040  addiu       $a1, $a1, -0x6FC0
    ctx->pc = 0x67c54cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938688));
    // 0x67c550: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x67c550u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x67c554: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x67c554u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67c558: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x67c558u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x67c55c: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x67c55cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x67c560: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x67c560u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x67c564: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x67c564u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67c568: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x67c568u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x67c56c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x67c56cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67c570: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x67C570u;
    SET_GPR_U32(ctx, 31, 0x67C578u);
    ctx->pc = 0x67C574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67C570u;
    // 0x67c574: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x67C570u, 0x67C578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67C578u;
label_67c578:
    // 0x67c578: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x67c578u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67c57c: 0x5480001d  bnel        $a0, $zero, . + 4 + (0x1D << 2)
    ctx->pc = 0x67C57Cu;
    {
        const bool branch_taken_0x67c57c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x67c57c) {
            ctx->pc = 0x67C580u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x67C57Cu;
            // 0x67c580: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x67C5F4u;
            goto label_67c5f4;
        }
    }
    ctx->pc = 0x67C584u;
    // 0x67c584: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x67c584u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x67c588: 0x24120011  addiu       $s2, $zero, 0x11
    ctx->pc = 0x67c588u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x67c58c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x67c58cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_67c590:
    // 0x67c590: 0x2131804  sllv        $v1, $s3, $s0
    ctx->pc = 0x67c590u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), GPR_U32(ctx, 16) & 0x1F));
    // 0x67c594: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x67c594u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x67c598: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x67C598u;
    {
        const bool branch_taken_0x67c598 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x67c598) {
            ctx->pc = 0x67C5BCu;
            goto label_67c5bc;
        }
    }
    ctx->pc = 0x67C5A0u;
    // 0x67c5a0: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x67C5A0u;
    {
        const bool branch_taken_0x67c5a0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x67C5A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67C5A0u;
        // 0x67c5a4: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67c5a0) {
            ctx->pc = 0x67C5B8u;
            goto label_67c5b8;
        }
    }
    ctx->pc = 0x67C5A8u;
    // 0x67c5a8: 0x52120004  beql        $s0, $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x67C5A8u;
    {
        const bool branch_taken_0x67c5a8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 18));
        if (branch_taken_0x67c5a8) {
            ctx->pc = 0x67C5ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x67C5A8u;
            // 0x67c5ac: 0x2882a  slt         $s1, $zero, $v0 (Delay Slot)
            SET_GPR_U64(ctx, 17, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x67C5BCu;
            goto label_67c5bc;
        }
    }
    ctx->pc = 0x67C5B0u;
    // 0x67c5b0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x67C5B0u;
    {
        const bool branch_taken_0x67c5b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x67c5b0) {
            ctx->pc = 0x67C5BCu;
            goto label_67c5bc;
        }
    }
    ctx->pc = 0x67C5B8u;
label_67c5b8:
    // 0x67c5b8: 0x28fc2  srl         $s1, $v0, 31
    ctx->pc = 0x67c5b8u;
    SET_GPR_S32(ctx, 17, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
label_67c5bc:
    // 0x67c5bc: 0x52200007  beql        $s1, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x67C5BCu;
    {
        const bool branch_taken_0x67c5bc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x67c5bc) {
            ctx->pc = 0x67C5C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x67C5BCu;
            // 0x67c5c0: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x67C5DCu;
            goto label_67c5dc;
        }
    }
    ctx->pc = 0x67C5C4u;
    // 0x67c5c4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x67c5c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67c5c8: 0xc19f1dc  jal         func_67C770
    ctx->pc = 0x67C5C8u;
    SET_GPR_U32(ctx, 31, 0x67C5D0u);
    ctx->pc = 0x67C5CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67C5C8u;
    // 0x67c5cc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67C770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67C770u, 0x67C5C8u, 0x67C5D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67C5D0u;
label_67c5d0:
    // 0x67c5d0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x67c5d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67c5d4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x67c5d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67c5d8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x67c5d8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_67c5dc:
    // 0x67c5dc: 0x2e020016  sltiu       $v0, $s0, 0x16
    ctx->pc = 0x67c5dcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)22) ? 1 : 0);
    // 0x67c5e0: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x67C5E0u;
    {
        const bool branch_taken_0x67c5e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x67c5e0) {
            ctx->pc = 0x67C5E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x67C5E0u;
            // 0x67c5e4: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x67C5F4u;
            goto label_67c5f4;
        }
    }
    ctx->pc = 0x67C5E8u;
    // 0x67c5e8: 0x1080ffe9  beqz        $a0, . + 4 + (-0x17 << 2)
    ctx->pc = 0x67C5E8u;
    {
        const bool branch_taken_0x67c5e8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x67C5ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67C5E8u;
        // 0x67c5ec: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67c5e8) {
            ctx->pc = 0x67C590u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_67c590;
        }
    }
    ctx->pc = 0x67C5F0u;
    // 0x67c5f0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x67c5f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_67c5f4:
    // 0x67c5f4: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x67c5f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67c5f8: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x67c5f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x67c5fc: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x67c5fcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x67c600: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x67c600u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x67c604: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x67c604u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x67c608: 0x3e00008  jr          $ra
    ctx->pc = 0x67C608u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67C60Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67C608u;
        // 0x67c60c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67C608u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67C610u;
}
