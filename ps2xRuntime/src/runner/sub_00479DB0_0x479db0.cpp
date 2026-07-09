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

// Function: sub_00479DB0
// Address: 0x479db0 - 0x479e08
void sub_00479DB0_0x479db0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00479DB0_0x479db0");
#endif

    switch (ctx->pc) {
        case 0x479df0u: goto label_479df0;
        default: break;
    }

    ctx->pc = 0x479db0u;

    // 0x479db0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x479db0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x479db4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x479db4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x479db8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x479db8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x479dbc: 0x8c8505e8  lw          $a1, 0x5E8($a0)
    ctx->pc = 0x479dbcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 1512)));
    // 0x479dc0: 0x28a20009  slti        $v0, $a1, 0x9
    ctx->pc = 0x479dc0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x479dc4: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x479DC4u;
    {
        const bool branch_taken_0x479dc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x479DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x479DC4u;
        // 0x479dc8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x479dc4) {
            ctx->pc = 0x479DF0u;
            goto label_479df0;
        }
    }
    ctx->pc = 0x479DCCu;
    // 0x479dcc: 0x240200a8  addiu       $v0, $zero, 0xA8
    ctx->pc = 0x479dccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 168));
    // 0x479dd0: 0x24a30001  addiu       $v1, $a1, 0x1
    ctx->pc = 0x479dd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x479dd4: 0xa23018  mult        $a2, $a1, $v0
    ctx->pc = 0x479dd4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x479dd8: 0xac8305e8  sw          $v1, 0x5E8($a0)
    ctx->pc = 0x479dd8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 1512), GPR_U32(ctx, 3));
    // 0x479ddc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x479ddcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x479de0: 0xc48021  addu        $s0, $a2, $a0
    ctx->pc = 0x479de0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x479de4: 0x240600a8  addiu       $a2, $zero, 0xA8
    ctx->pc = 0x479de4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 168));
    // 0x479de8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x479DE8u;
    SET_GPR_U32(ctx, 31, 0x479DF0u);
    ctx->pc = 0x479DECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x479DE8u;
    // 0x479dec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x479DE8u, 0x479DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x479DF0u;
label_479df0:
    // 0x479df0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x479df0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x479df4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x479df4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x479df8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x479df8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x479dfc: 0x3e00008  jr          $ra
    ctx->pc = 0x479DFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x479E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x479DFCu;
        // 0x479e00: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x479DFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x479E04u;
    // 0x479e04: 0x0  nop
    ctx->pc = 0x479e04u;
    // NOP
}
