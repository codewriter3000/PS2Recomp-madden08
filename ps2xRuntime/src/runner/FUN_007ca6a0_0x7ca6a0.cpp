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

// Function: FUN_007ca6a0
// Address: 0x7ca6a0 - 0x7ca738
void FUN_007ca6a0_0x7ca6a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007ca6a0_0x7ca6a0");
#endif

    switch (ctx->pc) {
        case 0x7ca6d0u: goto label_7ca6d0;
        case 0x7ca6f0u: goto label_7ca6f0;
        case 0x7ca720u: goto label_7ca720;
        default: break;
    }

    ctx->pc = 0x7ca6a0u;

    // 0x7ca6a0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7ca6a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7ca6a4: 0x8f821d44  lw          $v0, 0x1D44($gp)
    ctx->pc = 0x7ca6a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7492)));
    // 0x7ca6a8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7ca6a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x7ca6ac: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7ca6acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7ca6b0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x7ca6b0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ca6b4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7ca6b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7ca6b8: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x7CA6B8u;
    {
        const bool branch_taken_0x7ca6b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CA6BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CA6B8u;
        // 0x7ca6bc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ca6b8) {
            ctx->pc = 0x7CA718u;
            goto label_7ca718;
        }
    }
    ctx->pc = 0x7CA6C0u;
    // 0x7ca6c0: 0x8f821d34  lw          $v0, 0x1D34($gp)
    ctx->pc = 0x7ca6c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7476)));
    // 0x7ca6c4: 0x18400014  blez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x7CA6C4u;
    {
        const bool branch_taken_0x7ca6c4 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x7CA6C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CA6C4u;
        // 0x7ca6c8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ca6c4) {
            ctx->pc = 0x7CA718u;
            goto label_7ca718;
        }
    }
    ctx->pc = 0x7CA6CCu;
    // 0x7ca6cc: 0x0  nop
    ctx->pc = 0x7ca6ccu;
    // NOP
label_7ca6d0:
    // 0x7ca6d0: 0x8f821d44  lw          $v0, 0x1D44($gp)
    ctx->pc = 0x7ca6d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7492)));
    // 0x7ca6d4: 0x1180c0  sll         $s0, $s1, 3
    ctx->pc = 0x7ca6d4u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
    // 0x7ca6d8: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x7ca6d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x7ca6dc: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x7ca6dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x7ca6e0: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7CA6E0u;
    {
        const bool branch_taken_0x7ca6e0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CA6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CA6E0u;
        // 0x7ca6e4: 0x8f821d44  lw          $v0, 0x1D44($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7492)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ca6e0) {
            ctx->pc = 0x7CA700u;
            goto label_7ca700;
        }
    }
    ctx->pc = 0x7CA6E8u;
    // 0x7ca6e8: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7CA6E8u;
    SET_GPR_U32(ctx, 31, 0x7CA6F0u);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7CA6E8u, 0x7CA6F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CA6F0u;
label_7ca6f0:
    // 0x7ca6f0: 0x8f831d44  lw          $v1, 0x1D44($gp)
    ctx->pc = 0x7ca6f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7492)));
    // 0x7ca6f4: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x7ca6f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x7ca6f8: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x7ca6f8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 0));
    // 0x7ca6fc: 0x8f821d44  lw          $v0, 0x1D44($gp)
    ctx->pc = 0x7ca6fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7492)));
label_7ca700:
    // 0x7ca700: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x7ca700u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x7ca704: 0x8f831d34  lw          $v1, 0x1D34($gp)
    ctx->pc = 0x7ca704u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7476)));
    // 0x7ca708: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x7ca708u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x7ca70c: 0x223182a  slt         $v1, $s1, $v1
    ctx->pc = 0x7ca70cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x7ca710: 0x1460ffef  bnez        $v1, . + 4 + (-0x11 << 2)
    ctx->pc = 0x7CA710u;
    {
        const bool branch_taken_0x7ca710 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7CA714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CA710u;
        // 0x7ca714: 0xa4400000  sh          $zero, 0x0($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ca710) {
            ctx->pc = 0x7CA6D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7ca6d0;
        }
    }
    ctx->pc = 0x7CA718u;
label_7ca718:
    // 0x7ca718: 0xc1f22a4  jal         func_7C8A90
    ctx->pc = 0x7CA718u;
    SET_GPR_U32(ctx, 31, 0x7CA720u);
    ctx->pc = 0x7CA71Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CA718u;
    // 0x7ca71c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8A90u, 0x7CA718u, 0x7CA720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CA720u;
label_7ca720:
    // 0x7ca720: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7ca720u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7ca724: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7ca724u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7ca728: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7ca728u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7ca72c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7ca72cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7ca730: 0x3e00008  jr          $ra
    ctx->pc = 0x7CA730u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7CA734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CA730u;
        // 0x7ca734: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CA730u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7CA738u;
}
