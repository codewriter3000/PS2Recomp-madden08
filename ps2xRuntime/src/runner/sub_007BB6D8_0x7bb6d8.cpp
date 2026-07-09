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

// Function: sub_007BB6D8
// Address: 0x7bb6d8 - 0x7bb798
void sub_007BB6D8_0x7bb6d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007BB6D8_0x7bb6d8");
#endif

    switch (ctx->pc) {
        case 0x7bb708u: goto label_7bb708;
        case 0x7bb720u: goto label_7bb720;
        case 0x7bb748u: goto label_7bb748;
        case 0x7bb750u: goto label_7bb750;
        case 0x7bb764u: goto label_7bb764;
        default: break;
    }

    ctx->pc = 0x7bb6d8u;

    // 0x7bb6d8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7bb6d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x7bb6dc: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x7bb6dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x7bb6e0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x7bb6e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x7bb6e4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7bb6e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bb6e8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x7bb6e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x7bb6ec: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x7bb6ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x7bb6f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7bb6f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7bb6f4: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x7bb6f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x7bb6f8: 0x1840000d  blez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x7BB6F8u;
    {
        const bool branch_taken_0x7bb6f8 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x7BB6FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BB6F8u;
        // 0x7bb6fc: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bb6f8) {
            ctx->pc = 0x7BB730u;
            goto label_7bb730;
        }
    }
    ctx->pc = 0x7BB700u;
    // 0x7bb700: 0x26300068  addiu       $s0, $s1, 0x68
    ctx->pc = 0x7bb700u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 104));
    // 0x7bb704: 0x8e05fff8  lw          $a1, -0x8($s0)
    ctx->pc = 0x7bb704u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294967288)));
label_7bb708:
    // 0x7bb708: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7bb708u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bb70c: 0x8e06fffc  lw          $a2, -0x4($s0)
    ctx->pc = 0x7bb70cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294967292)));
    // 0x7bb710: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x7bb710u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x7bb714: 0x8e070000  lw          $a3, 0x0($s0)
    ctx->pc = 0x7bb714u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7bb718: 0xc1eee52  jal         func_7BB948
    ctx->pc = 0x7BB718u;
    SET_GPR_U32(ctx, 31, 0x7BB720u);
    ctx->pc = 0x7BB71Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BB718u;
    // 0x7bb71c: 0x2610000c  addiu       $s0, $s0, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BB948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BB948u, 0x7BB718u, 0x7BB720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BB720u;
label_7bb720:
    // 0x7bb720: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x7bb720u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x7bb724: 0x243182a  slt         $v1, $s2, $v1
    ctx->pc = 0x7bb724u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x7bb728: 0x5460fff7  bnel        $v1, $zero, . + 4 + (-0x9 << 2)
    ctx->pc = 0x7BB728u;
    {
        const bool branch_taken_0x7bb728 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x7bb728) {
            ctx->pc = 0x7BB72Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7BB728u;
            // 0x7bb72c: 0x8e05fff8  lw          $a1, -0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294967288)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7BB708u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7bb708;
        }
    }
    ctx->pc = 0x7BB730u;
label_7bb730:
    // 0x7bb730: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x7bb730u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x7bb734: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x7bb734u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bb738: 0x1840000f  blez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x7BB738u;
    {
        const bool branch_taken_0x7bb738 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x7BB73Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BB738u;
        // 0x7bb73c: 0xae20000c  sw          $zero, 0xC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bb738) {
            ctx->pc = 0x7BB778u;
            goto label_7bb778;
        }
    }
    ctx->pc = 0x7BB740u;
    // 0x7bb740: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x7bb740u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7bb744: 0x26300010  addiu       $s0, $s1, 0x10
    ctx->pc = 0x7bb744u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
label_7bb748:
    // 0x7bb748: 0xc1eef30  jal         func_7BBCC0
    ctx->pc = 0x7BB748u;
    SET_GPR_U32(ctx, 31, 0x7BB750u);
    ctx->pc = 0x7BB74Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BB748u;
    // 0x7bb74c: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBCC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBCC0u, 0x7BB748u, 0x7BB750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BB750u;
label_7bb750:
    // 0x7bb750: 0x54530005  bnel        $v0, $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x7BB750u;
    {
        const bool branch_taken_0x7bb750 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        if (branch_taken_0x7bb750) {
            ctx->pc = 0x7BB754u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7BB750u;
            // 0x7bb754: 0x8e220008  lw          $v0, 0x8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7BB768u;
            goto label_7bb768;
        }
    }
    ctx->pc = 0x7BB758u;
    // 0x7bb758: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x7bb758u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7bb75c: 0xc1eef48  jal         func_7BBD20
    ctx->pc = 0x7BB75Cu;
    SET_GPR_U32(ctx, 31, 0x7BB764u);
    ctx->pc = 0x7BB760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BB75Cu;
    // 0x7bb760: 0x92250002  lbu         $a1, 0x2($s1) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBD20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBD20u, 0x7BB75Cu, 0x7BB764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BB764u;
label_7bb764:
    // 0x7bb764: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x7bb764u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_7bb768:
    // 0x7bb768: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x7bb768u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x7bb76c: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x7bb76cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x7bb770: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x7BB770u;
    {
        const bool branch_taken_0x7bb770 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7BB774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BB770u;
        // 0x7bb774: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bb770) {
            ctx->pc = 0x7BB748u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7bb748;
        }
    }
    ctx->pc = 0x7BB778u;
label_7bb778:
    // 0x7bb778: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x7bb778u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7bb77c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x7bb77cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7bb780: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x7bb780u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7bb784: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x7bb784u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7bb788: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7bb788u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7bb78c: 0x3e00008  jr          $ra
    ctx->pc = 0x7BB78Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BB790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BB78Cu;
        // 0x7bb790: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BB78Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BB794u;
    // 0x7bb794: 0x0  nop
    ctx->pc = 0x7bb794u;
    // NOP
}
