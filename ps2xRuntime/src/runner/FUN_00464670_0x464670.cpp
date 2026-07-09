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

// Function: FUN_00464670
// Address: 0x464670 - 0x464758
void FUN_00464670_0x464670(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00464670_0x464670");
#endif

    switch (ctx->pc) {
        case 0x46470cu: goto label_46470c;
        case 0x464718u: goto label_464718;
        case 0x464730u: goto label_464730;
        case 0x464744u: goto label_464744;
        default: break;
    }

    ctx->pc = 0x464670u;

    // 0x464670: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x464670u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x464674: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x464674u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x464678: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x464678u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x46467c: 0x24426898  addiu       $v0, $v0, 0x6898
    ctx->pc = 0x46467cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 26776));
    // 0x464680: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x464680u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x464684: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x464684u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x464688: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x464688u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x46468c: 0x3c040089  lui         $a0, 0x89
    ctx->pc = 0x46468cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
    // 0x464690: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x464690u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x464694: 0x248a6860  addiu       $t2, $a0, 0x6860
    ctx->pc = 0x464694u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 4), 26720));
    // 0x464698: 0x8e030024  lw          $v1, 0x24($s0)
    ctx->pc = 0x464698u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x46469c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x46469cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4646a0: 0x16200017  bnez        $s1, . + 4 + (0x17 << 2)
    ctx->pc = 0x4646A0u;
    {
        const bool branch_taken_0x4646a0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x4646A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4646A0u;
        // 0x4646a4: 0xac6a0000  sw          $t2, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4646a0) {
            ctx->pc = 0x464700u;
            goto label_464700;
        }
    }
    ctx->pc = 0x4646A8u;
    // 0x4646a8: 0xdc856860  ld          $a1, 0x6860($a0)
    ctx->pc = 0x4646a8u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 4), 26720)));
    // 0x4646ac: 0xdd420028  ld          $v0, 0x28($t2)
    ctx->pc = 0x4646acu;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 10), 40)));
    // 0x4646b0: 0xdd430030  ld          $v1, 0x30($t2)
    ctx->pc = 0x4646b0u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 10), 48)));
    // 0x4646b4: 0xdd460008  ld          $a2, 0x8($t2)
    ctx->pc = 0x4646b4u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 10), 8)));
    // 0x4646b8: 0xdd470010  ld          $a3, 0x10($t2)
    ctx->pc = 0x4646b8u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 10), 16)));
    // 0x4646bc: 0xdd480018  ld          $t0, 0x18($t2)
    ctx->pc = 0x4646bcu;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 10), 24)));
    // 0x4646c0: 0xdd490020  ld          $t1, 0x20($t2)
    ctx->pc = 0x4646c0u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 10), 32)));
    // 0x4646c4: 0x8e040024  lw          $a0, 0x24($s0)
    ctx->pc = 0x4646c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x4646c8: 0xffa20028  sd          $v0, 0x28($sp)
    ctx->pc = 0x4646c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 2));
    // 0x4646cc: 0xffa30030  sd          $v1, 0x30($sp)
    ctx->pc = 0x4646ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 3));
    // 0x4646d0: 0xffa50000  sd          $a1, 0x0($sp)
    ctx->pc = 0x4646d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 5));
    // 0x4646d4: 0xffa60008  sd          $a2, 0x8($sp)
    ctx->pc = 0x4646d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 6));
    // 0x4646d8: 0xffa70010  sd          $a3, 0x10($sp)
    ctx->pc = 0x4646d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 7));
    // 0x4646dc: 0xffa80018  sd          $t0, 0x18($sp)
    ctx->pc = 0x4646dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 8));
    // 0x4646e0: 0xffa90020  sd          $t1, 0x20($sp)
    ctx->pc = 0x4646e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 9));
    // 0x4646e4: 0xac9d0000  sw          $sp, 0x0($a0)
    ctx->pc = 0x4646e4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 29));
    // 0x4646e8: 0x95430028  lhu         $v1, 0x28($t2)
    ctx->pc = 0x4646e8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 10), 40)));
    // 0x4646ec: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x4646ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x4646f0: 0x2442ffd8  addiu       $v0, $v0, -0x28
    ctx->pc = 0x4646f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967256));
    // 0x4646f4: 0x2021023  subu        $v0, $s0, $v0
    ctx->pc = 0x4646f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x4646f8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4646f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4646fc: 0xa7a30028  sh          $v1, 0x28($sp)
    ctx->pc = 0x4646fcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 40), (uint16_t)GPR_U32(ctx, 3));
label_464700:
    // 0x464700: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x464700u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x464704: 0xc116ff8  jal         func_45BFE0
    ctx->pc = 0x464704u;
    SET_GPR_U32(ctx, 31, 0x46470Cu);
    ctx->pc = 0x464708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x464704u;
    // 0x464708: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BFE0u, 0x464704u, 0x46470Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46470Cu;
label_46470c:
    // 0x46470c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x46470cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x464710: 0xc115d7a  jal         func_4575E8
    ctx->pc = 0x464710u;
    SET_GPR_U32(ctx, 31, 0x464718u);
    ctx->pc = 0x464714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x464710u;
    // 0x464714: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4575E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4575E8u, 0x464710u, 0x464718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x464718u;
label_464718:
    // 0x464718: 0x32220002  andi        $v0, $s1, 0x2
    ctx->pc = 0x464718u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)2);
    // 0x46471c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x46471Cu;
    {
        const bool branch_taken_0x46471c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x464720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46471Cu;
        // 0x464720: 0x32220001  andi        $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x46471c) {
            ctx->pc = 0x464734u;
            goto label_464734;
        }
    }
    ctx->pc = 0x464724u;
    // 0x464724: 0x8e040024  lw          $a0, 0x24($s0)
    ctx->pc = 0x464724u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x464728: 0xc119158  jal         func_464560
    ctx->pc = 0x464728u;
    SET_GPR_U32(ctx, 31, 0x464730u);
    ctx->pc = 0x46472Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x464728u;
    // 0x46472c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x464560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x464560u, 0x464728u, 0x464730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x464730u;
label_464730:
    // 0x464730: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x464730u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_464734:
    // 0x464734: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x464734u;
    {
        const bool branch_taken_0x464734 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x464734) {
            ctx->pc = 0x464738u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x464734u;
            // 0x464738: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x464748u;
            goto label_464748;
        }
    }
    ctx->pc = 0x46473Cu;
    // 0x46473c: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x46473Cu;
    SET_GPR_U32(ctx, 31, 0x464744u);
    ctx->pc = 0x464740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46473Cu;
    // 0x464740: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x46473Cu, 0x464744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x464744u;
label_464744:
    // 0x464744: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x464744u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_464748:
    // 0x464748: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x464748u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x46474c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x46474cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x464750: 0x3e00008  jr          $ra
    ctx->pc = 0x464750u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x464754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464750u;
        // 0x464754: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x464750u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x464758u;
}
