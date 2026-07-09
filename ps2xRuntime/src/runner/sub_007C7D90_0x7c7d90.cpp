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

// Function: sub_007C7D90
// Address: 0x7c7d90 - 0x7c7e10
void sub_007C7D90_0x7c7d90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007C7D90_0x7c7d90");
#endif

    switch (ctx->pc) {
        case 0x7c7dc8u: goto label_7c7dc8;
        default: break;
    }

    ctx->pc = 0x7c7d90u;

    // 0x7c7d90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7c7d90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7c7d94: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7c7d94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7c7d98: 0x8483fff4  lh          $v1, -0xC($a0)
    ctx->pc = 0x7c7d98u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 4294967284)));
    // 0x7c7d9c: 0x2862006c  slti        $v0, $v1, 0x6C
    ctx->pc = 0x7c7d9cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)108) ? 1 : 0);
    // 0x7c7da0: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7C7DA0u;
    {
        const bool branch_taken_0x7c7da0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7C7DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C7DA0u;
        // 0x7c7da4: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c7da0) {
            ctx->pc = 0x7C7DB4u;
            goto label_7c7db4;
        }
    }
    ctx->pc = 0x7C7DA8u;
    // 0x7c7da8: 0x2462fff4  addiu       $v0, $v1, -0xC
    ctx->pc = 0x7c7da8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967284));
    // 0x7c7dac: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7C7DACu;
    {
        const bool branch_taken_0x7c7dac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C7DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C7DACu;
        // 0x7c7db0: 0x821023  subu        $v0, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c7dac) {
            ctx->pc = 0x7C7DB8u;
            goto label_7c7db8;
        }
    }
    ctx->pc = 0x7C7DB4u;
label_7c7db4:
    // 0x7c7db4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7c7db4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7c7db8:
    // 0x7c7db8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7C7DB8u;
    {
        const bool branch_taken_0x7c7db8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C7DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C7DB8u;
        // 0x7c7dbc: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c7db8) {
            ctx->pc = 0x7C7DC8u;
            goto label_7c7dc8;
        }
    }
    ctx->pc = 0x7C7DC0u;
    // 0x7c7dc0: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x7C7DC0u;
    SET_GPR_U32(ctx, 31, 0x7C7DC8u);
    ctx->pc = 0x7C7DC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C7DC0u;
    // 0x7c7dc4: 0x2445003c  addiu       $a1, $v0, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x7C7DC0u, 0x7C7DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C7DC8u;
label_7c7dc8:
    // 0x7c7dc8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7c7dc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7c7dcc: 0x3e00008  jr          $ra
    ctx->pc = 0x7C7DCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C7DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C7DCCu;
        // 0x7c7dd0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C7DCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C7DD4u;
    // 0x7c7dd4: 0x0  nop
    ctx->pc = 0x7c7dd4u;
    // NOP
    // 0x7c7dd8: 0x0  nop
    ctx->pc = 0x7c7dd8u;
    // NOP
    // 0x7c7ddc: 0x0  nop
    ctx->pc = 0x7c7ddcu;
    // NOP
    // 0x7c7de0: 0x27bd0bb0  addiu       $sp, $sp, 0xBB0
    ctx->pc = 0x7c7de0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 2992));
    // 0x7c7de4: 0x0  nop
    ctx->pc = 0x7c7de4u;
    // NOP
    // 0x7c7de8: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x7c7de8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x7c7dec: 0x0  nop
    ctx->pc = 0x7c7decu;
    // NOP
    // 0x7c7df0: 0x0  nop
    ctx->pc = 0x7c7df0u;
    // NOP
    // 0x7c7df4: 0x0  nop
    ctx->pc = 0x7c7df4u;
    // NOP
    // 0x7c7df8: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x7c7df8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x7c7dfc: 0x0  nop
    ctx->pc = 0x7c7dfcu;
    // NOP
    // 0x7c7e00: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x7c7e00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x7c7e04: 0x0  nop
    ctx->pc = 0x7c7e04u;
    // NOP
    // 0x7c7e08: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x7c7e08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x7c7e0c: 0x0  nop
    ctx->pc = 0x7c7e0cu;
    // NOP
}
