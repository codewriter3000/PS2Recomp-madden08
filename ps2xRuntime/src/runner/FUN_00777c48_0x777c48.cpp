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

// Function: FUN_00777c48
// Address: 0x777c48 - 0x777cb8
void FUN_00777c48_0x777c48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00777c48_0x777c48");
#endif

    switch (ctx->pc) {
        case 0x777c78u: goto label_777c78;
        case 0x777c94u: goto label_777c94;
        default: break;
    }

    ctx->pc = 0x777c48u;

    // 0x777c48: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x777c48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x777c4c: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x777c4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x777c50: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x777c50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x777c54: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x777c54u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x777c58: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x777c58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x777c5c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x777c5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x777c60: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x777c60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x777c64: 0x2471c5b8  addiu       $s1, $v1, -0x3A48
    ctx->pc = 0x777c64u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 4294952376));
    // 0x777c68: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x777c68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x777c6c: 0x2452dbf8  addiu       $s2, $v0, -0x2408
    ctx->pc = 0x777c6cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958072));
    // 0x777c70: 0x2121021  addu        $v0, $s0, $s2
    ctx->pc = 0x777c70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x777c74: 0x0  nop
    ctx->pc = 0x777c74u;
    // NOP
label_777c78:
    // 0x777c78: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x777c78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x777c7c: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x777c7cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x777c80: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x777c80u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x777c84: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x777C84u;
    {
        const bool branch_taken_0x777c84 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x777C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x777C84u;
        // 0x777c88: 0x26310100  addiu       $s1, $s1, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x777c84) {
            ctx->pc = 0x777C94u;
            goto label_777c94;
        }
    }
    ctx->pc = 0x777C8Cu;
    // 0x777c8c: 0xc205000  jal         func_814000
    ctx->pc = 0x777C8Cu;
    SET_GPR_U32(ctx, 31, 0x777C94u);
    ctx->pc = 0x814000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814000u, 0x777C8Cu, 0x777C94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x777C94u;
label_777c94:
    // 0x777c94: 0x2e020021  sltiu       $v0, $s0, 0x21
    ctx->pc = 0x777c94u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)33) ? 1 : 0);
    // 0x777c98: 0x5440fff7  bnel        $v0, $zero, . + 4 + (-0x9 << 2)
    ctx->pc = 0x777C98u;
    {
        const bool branch_taken_0x777c98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x777c98) {
            ctx->pc = 0x777C9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x777C98u;
            // 0x777c9c: 0x2121021  addu        $v0, $s0, $s2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x777C78u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_777c78;
        }
    }
    ctx->pc = 0x777CA0u;
    // 0x777ca0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x777ca0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x777ca4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x777ca4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x777ca8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x777ca8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x777cac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x777cacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x777cb0: 0x3e00008  jr          $ra
    ctx->pc = 0x777CB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x777CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x777CB0u;
        // 0x777cb4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x777CB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x777CB8u;
}
