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

// Function: sub_004253F8
// Address: 0x4253f8 - 0x425480
void sub_004253F8_0x4253f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004253F8_0x4253f8");
#endif

    switch (ctx->pc) {
        case 0x425420u: goto label_425420;
        case 0x425430u: goto label_425430;
        case 0x425444u: goto label_425444;
        default: break;
    }

    ctx->pc = 0x4253f8u;

    // 0x4253f8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x4253f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x4253fc: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x4253fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x425400: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x425400u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x425404: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x425404u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x425408: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x425408u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42540c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x42540cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x425410: 0x24513a68  addiu       $s1, $v0, 0x3A68
    ctx->pc = 0x425410u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 14952));
    // 0x425414: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x425414u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x425418: 0x309200ff  andi        $s2, $a0, 0xFF
    ctx->pc = 0x425418u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x42541c: 0x0  nop
    ctx->pc = 0x42541cu;
    // NOP
label_425420:
    // 0x425420: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x425420u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x425424: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x425424u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x425428: 0xc10d40c  jal         func_435030
    ctx->pc = 0x425428u;
    SET_GPR_U32(ctx, 31, 0x425430u);
    ctx->pc = 0x42542Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x425428u;
    // 0x42542c: 0x24a501b0  addiu       $a1, $a1, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x435030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x435030u, 0x425428u, 0x425430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x425430u;
label_425430:
    // 0x425430: 0x12400004  beqz        $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x425430u;
    {
        const bool branch_taken_0x425430 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x425434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x425430u;
        // 0x425434: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x425430) {
            ctx->pc = 0x425444u;
            goto label_425444;
        }
    }
    ctx->pc = 0x425438u;
    // 0x425438: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x425438u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x42543c: 0xc10d41e  jal         func_435078
    ctx->pc = 0x42543Cu;
    SET_GPR_U32(ctx, 31, 0x425444u);
    ctx->pc = 0x425440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42543Cu;
    // 0x425440: 0x24a501b0  addiu       $a1, $a1, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x435078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x435078u, 0x42543Cu, 0x425444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x425444u;
label_425444:
    // 0x425444: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x425444u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x425448: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x425448u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x42544c: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x42544cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x425450: 0x2a040007  slti        $a0, $s0, 0x7
    ctx->pc = 0x425450u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x425454: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x425454u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x425458: 0x34630010  ori         $v1, $v1, 0x10
    ctx->pc = 0x425458u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16);
    // 0x42545c: 0x1480fff0  bnez        $a0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x42545Cu;
    {
        const bool branch_taken_0x42545c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x425460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42545Cu;
        // 0x425460: 0xac43000c  sw          $v1, 0xC($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42545c) {
            ctx->pc = 0x425420u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_425420;
        }
    }
    ctx->pc = 0x425464u;
    // 0x425464: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x425464u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x425468: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x425468u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x42546c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x42546cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x425470: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x425470u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x425474: 0x3e00008  jr          $ra
    ctx->pc = 0x425474u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x425478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x425474u;
        // 0x425478: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x425474u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42547Cu;
    // 0x42547c: 0x0  nop
    ctx->pc = 0x42547cu;
    // NOP
}
