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

// Function: FUN_00582c68
// Address: 0x582c68 - 0x582cc0
void FUN_00582c68_0x582c68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00582c68_0x582c68");
#endif

    switch (ctx->pc) {
        case 0x582c94u: goto label_582c94;
        case 0x582cb0u: goto label_582cb0;
        default: break;
    }

    ctx->pc = 0x582c68u;

    // 0x582c68: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x582c68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x582c6c: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x582c6cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x582c70: 0x8c636b4c  lw          $v1, 0x6B4C($v1)
    ctx->pc = 0x582c70u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x906B4Cu));
    // 0x582c74: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x582c74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x582c78: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x582c78u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x582c7c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x582c7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x582c80: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x582c80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x582c84: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x582c84u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x582c88: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x582c88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x582c8c: 0xc162404  jal         func_589010
    ctx->pc = 0x582C8Cu;
    SET_GPR_U32(ctx, 31, 0x582C94u);
    ctx->pc = 0x582C90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x582C8Cu;
    // 0x582c90: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x589010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x589010u, 0x582C8Cu, 0x582C94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x582C94u;
label_582c94:
    // 0x582c94: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x582c94u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x582c98: 0x26040704  addiu       $a0, $s0, 0x704
    ctx->pc = 0x582c98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1796));
    // 0x582c9c: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x582c9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x582ca0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x582ca0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x582ca4: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x582ca4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x582ca8: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x582CA8u;
    SET_GPR_U32(ctx, 31, 0x582CB0u);
    ctx->pc = 0x582CACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x582CA8u;
    // 0x582cac: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x582CA8u, 0x582CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x582CB0u;
label_582cb0:
    // 0x582cb0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x582cb0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x582cb4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x582cb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x582cb8: 0x3e00008  jr          $ra
    ctx->pc = 0x582CB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x582CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x582CB8u;
        // 0x582cbc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x582CB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x582CC0u;
}
