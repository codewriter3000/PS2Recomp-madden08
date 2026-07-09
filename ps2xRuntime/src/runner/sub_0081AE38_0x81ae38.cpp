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

// Function: sub_0081AE38
// Address: 0x81ae38 - 0x81aeb0
void sub_0081AE38_0x81ae38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0081AE38_0x81ae38");
#endif

    switch (ctx->pc) {
        case 0x81ae60u: goto label_81ae60;
        default: break;
    }

    ctx->pc = 0x81ae38u;

    // 0x81ae38: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x81ae38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x81ae3c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x81ae3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81ae40: 0x2442e4b8  addiu       $v0, $v0, -0x1B48
    ctx->pc = 0x81ae40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960312));
    // 0x81ae44: 0x8c430090  lw          $v1, 0x90($v0)
    ctx->pc = 0x81ae44u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x95E548u));
    // 0x81ae48: 0x18600016  blez        $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x81AE48u;
    {
        const bool branch_taken_0x81ae48 = (GPR_S32(ctx, 3) <= 0);
        ctx->pc = 0x81AE4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81AE48u;
        // 0x81ae4c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81ae48) {
            ctx->pc = 0x81AEA4u;
            goto label_81aea4;
        }
    }
    ctx->pc = 0x81AE50u;
    // 0x81ae50: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x81ae50u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81ae54: 0x60382d  daddu       $a3, $v1, $zero
    ctx->pc = 0x81ae54u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81ae58: 0x250a0010  addiu       $t2, $t0, 0x10
    ctx->pc = 0x81ae58u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 8), 16));
    // 0x81ae5c: 0x2409008c  addiu       $t1, $zero, 0x8C
    ctx->pc = 0x81ae5cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 140));
label_81ae60:
    // 0x81ae60: 0xa7102a  slt         $v0, $a1, $a3
    ctx->pc = 0x81ae60u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x81ae64: 0x2280a  movz        $a1, $zero, $v0
    ctx->pc = 0x81ae64u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 0));
    // 0x81ae68: 0xaa1821  addu        $v1, $a1, $t2
    ctx->pc = 0x81ae68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 10)));
    // 0x81ae6c: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x81ae6cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x81ae70: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x81AE70u;
    {
        const bool branch_taken_0x81ae70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x81AE74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81AE70u;
        // 0x81ae74: 0xa91018  mult        $v0, $a1, $t1 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 9); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x81ae70) {
            ctx->pc = 0x81AE94u;
            goto label_81ae94;
        }
    }
    ctx->pc = 0x81AE78u;
    // 0x81ae78: 0x8d0300a8  lw          $v1, 0xA8($t0)
    ctx->pc = 0x81ae78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 168)));
    // 0x81ae7c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x81ae7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x81ae80: 0x90440088  lbu         $a0, 0x88($v0)
    ctx->pc = 0x81ae80u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 136)));
    // 0x81ae84: 0x14800004  bnez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x81AE84u;
    {
        const bool branch_taken_0x81ae84 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x81AE88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81AE84u;
        // 0x81ae88: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81ae84) {
            ctx->pc = 0x81AE98u;
            goto label_81ae98;
        }
    }
    ctx->pc = 0x81AE8Cu;
    // 0x81ae8c: 0x3e00008  jr          $ra
    ctx->pc = 0x81AE8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x81AE90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81AE8Cu;
        // 0x81ae90: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x81AE8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x81AE94u;
label_81ae94:
    // 0x81ae94: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x81ae94u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_81ae98:
    // 0x81ae98: 0xc7102a  slt         $v0, $a2, $a3
    ctx->pc = 0x81ae98u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x81ae9c: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x81AE9Cu;
    {
        const bool branch_taken_0x81ae9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x81AEA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81AE9Cu;
        // 0x81aea0: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81ae9c) {
            ctx->pc = 0x81AE60u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_81ae60;
        }
    }
    ctx->pc = 0x81AEA4u;
label_81aea4:
    // 0x81aea4: 0x3e00008  jr          $ra
    ctx->pc = 0x81AEA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x81AEA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81AEA4u;
        // 0x81aea8: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x81AEA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x81AEACu;
    // 0x81aeac: 0x0  nop
    ctx->pc = 0x81aeacu;
    // NOP
}
