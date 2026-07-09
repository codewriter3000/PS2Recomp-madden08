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

// Function: FUN_007bfe70
// Address: 0x7bfe70 - 0x7bfed8
void FUN_007bfe70_0x7bfe70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007bfe70_0x7bfe70");
#endif

    switch (ctx->pc) {
        case 0x7bfe98u: goto label_7bfe98;
        default: break;
    }

    ctx->pc = 0x7bfe70u;

    // 0x7bfe70: 0x3c030095  lui         $v1, 0x95
    ctx->pc = 0x7bfe70u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
    // 0x7bfe74: 0x90627a40  lbu         $v0, 0x7A40($v1)
    ctx->pc = 0x7bfe74u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x957A40u));
    // 0x7bfe78: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x7BFE78u;
    {
        const bool branch_taken_0x7bfe78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BFE7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BFE78u;
        // 0x7bfe7c: 0x308400ff  andi        $a0, $a0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bfe78) {
            ctx->pc = 0x7BFEACu;
            goto label_7bfeac;
        }
    }
    ctx->pc = 0x7BFE80u;
    // 0x7bfe80: 0x24030170  addiu       $v1, $zero, 0x170
    ctx->pc = 0x7bfe80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 368));
    // 0x7bfe84: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7bfe84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x7bfe88: 0x831818  mult        $v1, $a0, $v1
    ctx->pc = 0x7bfe88u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x7bfe8c: 0x24428130  addiu       $v0, $v0, -0x7ED0
    ctx->pc = 0x7bfe8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294934832));
    // 0x7bfe90: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7bfe90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7bfe94: 0xdc620010  ld          $v0, 0x10($v1)
    ctx->pc = 0x7bfe94u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 3), 16)));
label_7bfe98:
    // 0x7bfe98: 0x304201ff  andi        $v0, $v0, 0x1FF
    ctx->pc = 0x7bfe98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)511);
    // 0x7bfe9c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x7bfe9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x7bfea0: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x7bfea0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x7bfea4: 0x3e00008  jr          $ra
    ctx->pc = 0x7BFEA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BFEA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BFEA4u;
        // 0x7bfea8: 0x21140  sll         $v0, $v0, 5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BFEA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BFEACu;
label_7bfeac:
    // 0x7bfeac: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7BFEACu;
    {
        const bool branch_taken_0x7bfeac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BFEB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BFEACu;
        // 0x7bfeb0: 0x3c030095  lui         $v1, 0x95 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bfeac) {
            ctx->pc = 0x7BFEBCu;
            goto label_7bfebc;
        }
    }
    ctx->pc = 0x7BFEB4u;
    // 0x7bfeb4: 0x1000fff8  b           . + 4 + (-0x8 << 2)
    ctx->pc = 0x7BFEB4u;
    {
        const bool branch_taken_0x7bfeb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BFEB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BFEB4u;
        // 0x7bfeb8: 0xdc627c20  ld          $v0, 0x7C20($v1) (Delay Slot)
        SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 3), 31776)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bfeb4) {
            ctx->pc = 0x7BFE98u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7bfe98;
        }
    }
    ctx->pc = 0x7BFEBCu;
label_7bfebc:
    // 0x7bfebc: 0x3c030095  lui         $v1, 0x95
    ctx->pc = 0x7bfebcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
    // 0x7bfec0: 0xdc627ab0  ld          $v0, 0x7AB0($v1)
    ctx->pc = 0x7bfec0u;
    SET_GPR_U64(ctx, 2, FAST_READ64(0x957AB0u));
    // 0x7bfec4: 0x304201ff  andi        $v0, $v0, 0x1FF
    ctx->pc = 0x7bfec4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)511);
    // 0x7bfec8: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x7bfec8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x7bfecc: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x7bfeccu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x7bfed0: 0x3e00008  jr          $ra
    ctx->pc = 0x7BFED0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BFED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BFED0u;
        // 0x7bfed4: 0x21140  sll         $v0, $v0, 5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BFED0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BFED8u;
}
