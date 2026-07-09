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

// Function: sub_004217F8
// Address: 0x4217f8 - 0x421880
void sub_004217F8_0x4217f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004217F8_0x4217f8");
#endif

    switch (ctx->pc) {
        case 0x421820u: goto label_421820;
        case 0x421830u: goto label_421830;
        case 0x421844u: goto label_421844;
        default: break;
    }

    ctx->pc = 0x4217f8u;

    // 0x4217f8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x4217f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x4217fc: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x4217fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x421800: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x421800u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x421804: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x421804u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x421808: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x421808u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42180c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x42180cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x421810: 0x24513a00  addiu       $s1, $v0, 0x3A00
    ctx->pc = 0x421810u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 14848));
    // 0x421814: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x421814u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x421818: 0x309200ff  andi        $s2, $a0, 0xFF
    ctx->pc = 0x421818u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x42181c: 0x0  nop
    ctx->pc = 0x42181cu;
    // NOP
label_421820:
    // 0x421820: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x421820u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x421824: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x421824u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x421828: 0xc10d40c  jal         func_435030
    ctx->pc = 0x421828u;
    SET_GPR_U32(ctx, 31, 0x421830u);
    ctx->pc = 0x42182Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x421828u;
    // 0x42182c: 0x24a501b0  addiu       $a1, $a1, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x435030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x435030u, 0x421828u, 0x421830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x421830u;
label_421830:
    // 0x421830: 0x12400004  beqz        $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x421830u;
    {
        const bool branch_taken_0x421830 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x421834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x421830u;
        // 0x421834: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x421830) {
            ctx->pc = 0x421844u;
            goto label_421844;
        }
    }
    ctx->pc = 0x421838u;
    // 0x421838: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x421838u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x42183c: 0xc10d41e  jal         func_435078
    ctx->pc = 0x42183Cu;
    SET_GPR_U32(ctx, 31, 0x421844u);
    ctx->pc = 0x421840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42183Cu;
    // 0x421840: 0x24a501b0  addiu       $a1, $a1, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x435078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x435078u, 0x42183Cu, 0x421844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x421844u;
label_421844:
    // 0x421844: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x421844u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x421848: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x421848u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x42184c: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x42184cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x421850: 0x2a040007  slti        $a0, $s0, 0x7
    ctx->pc = 0x421850u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x421854: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x421854u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x421858: 0x34630010  ori         $v1, $v1, 0x10
    ctx->pc = 0x421858u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16);
    // 0x42185c: 0x1480fff0  bnez        $a0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x42185Cu;
    {
        const bool branch_taken_0x42185c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x421860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42185Cu;
        // 0x421860: 0xac43000c  sw          $v1, 0xC($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42185c) {
            ctx->pc = 0x421820u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_421820;
        }
    }
    ctx->pc = 0x421864u;
    // 0x421864: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x421864u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x421868: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x421868u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x42186c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x42186cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x421870: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x421870u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x421874: 0x3e00008  jr          $ra
    ctx->pc = 0x421874u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x421878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x421874u;
        // 0x421878: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x421874u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42187Cu;
    // 0x42187c: 0x0  nop
    ctx->pc = 0x42187cu;
    // NOP
}
