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

// Function: sub_005C1DB8
// Address: 0x5c1db8 - 0x5c1e30
void sub_005C1DB8_0x5c1db8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005C1DB8_0x5c1db8");
#endif

    switch (ctx->pc) {
        case 0x5c1dd8u: goto label_5c1dd8;
        case 0x5c1de0u: goto label_5c1de0;
        case 0x5c1de8u: goto label_5c1de8;
        case 0x5c1df0u: goto label_5c1df0;
        default: break;
    }

    ctx->pc = 0x5c1db8u;

    // 0x5c1db8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5c1db8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x5c1dbc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x5c1dbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x5c1dc0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x5c1dc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x5c1dc4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x5c1dc4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c1dc8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x5c1dc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x5c1dcc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5c1dccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5c1dd0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x5c1dd0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c1dd4: 0x0  nop
    ctx->pc = 0x5c1dd4u;
    // NOP
label_5c1dd8:
    // 0x5c1dd8: 0x26320001  addiu       $s2, $s1, 0x1
    ctx->pc = 0x5c1dd8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x5c1ddc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5c1ddcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_5c1de0:
    // 0x5c1de0: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5C1DE0u;
    SET_GPR_U32(ctx, 31, 0x5C1DE8u);
    ctx->pc = 0x5C1DE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C1DE0u;
    // 0x5c1de4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5C1DE0u, 0x5C1DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C1DE8u;
label_5c1de8:
    // 0x5c1de8: 0xc17073c  jal         func_5C1CF0
    ctx->pc = 0x5C1DE8u;
    SET_GPR_U32(ctx, 31, 0x5C1DF0u);
    ctx->pc = 0x5C1DECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C1DE8u;
    // 0x5c1dec: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C1CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C1CF0u, 0x5C1DE8u, 0x5C1DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C1DF0u;
label_5c1df0:
    // 0x5c1df0: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x5c1df0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x5c1df4: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x5c1df4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x5c1df8: 0x2e03000b  sltiu       $v1, $s0, 0xB
    ctx->pc = 0x5c1df8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x5c1dfc: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x5C1DFCu;
    {
        const bool branch_taken_0x5c1dfc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5C1E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C1DFCu;
        // 0x5c1e00: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c1dfc) {
            ctx->pc = 0x5C1DE0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5c1de0;
        }
    }
    ctx->pc = 0x5C1E04u;
    // 0x5c1e04: 0x325100ff  andi        $s1, $s2, 0xFF
    ctx->pc = 0x5c1e04u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x5c1e08: 0x2e220002  sltiu       $v0, $s1, 0x2
    ctx->pc = 0x5c1e08u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x5c1e0c: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x5C1E0Cu;
    {
        const bool branch_taken_0x5c1e0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5C1E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C1E0Cu;
        // 0x5c1e10: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c1e0c) {
            ctx->pc = 0x5C1DD8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5c1dd8;
        }
    }
    ctx->pc = 0x5C1E14u;
    // 0x5c1e14: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x5c1e14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5c1e18: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x5c1e18u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5c1e1c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x5c1e1cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5c1e20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5c1e20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5c1e24: 0x3e00008  jr          $ra
    ctx->pc = 0x5C1E24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C1E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C1E24u;
        // 0x5c1e28: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C1E24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C1E2Cu;
    // 0x5c1e2c: 0x0  nop
    ctx->pc = 0x5c1e2cu;
    // NOP
}
