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

// Function: sub_004A1DC8
// Address: 0x4a1dc8 - 0x4a1e38
void sub_004A1DC8_0x4a1dc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004A1DC8_0x4a1dc8");
#endif

    switch (ctx->pc) {
        case 0x4a1df0u: goto label_4a1df0;
        case 0x4a1dfcu: goto label_4a1dfc;
        case 0x4a1e10u: goto label_4a1e10;
        default: break;
    }

    ctx->pc = 0x4a1dc8u;

    // 0x4a1dc8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x4a1dc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x4a1dcc: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x4a1dccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x4a1dd0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x4a1dd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x4a1dd4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x4a1dd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x4a1dd8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x4a1dd8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a1ddc: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x4a1ddcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x4a1de0: 0x24519fc8  addiu       $s1, $v0, -0x6038
    ctx->pc = 0x4a1de0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942664));
    // 0x4a1de4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4a1de4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4a1de8: 0x309200ff  andi        $s2, $a0, 0xFF
    ctx->pc = 0x4a1de8u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x4a1dec: 0x8225000c  lb          $a1, 0xC($s1)
    ctx->pc = 0x4a1decu;
    SET_GPR_S32(ctx, 5, (int8_t)FAST_READ8(0x859FD4u));
label_4a1df0:
    // 0x4a1df0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4a1df0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a1df4: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x4A1DF4u;
    SET_GPR_U32(ctx, 31, 0x4A1DFCu);
    ctx->pc = 0x4A1DF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A1DF4u;
    // 0x4a1df8: 0x26310010  addiu       $s1, $s1, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x4A1DF4u, 0x4A1DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A1DFCu;
label_4a1dfc:
    // 0x4a1dfc: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x4a1dfcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x4a1e00: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4a1e00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a1e04: 0x22e03  sra         $a1, $v0, 24
    ctx->pc = 0x4a1e04u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 2), 24));
    // 0x4a1e08: 0xc1287ae  jal         func_4A1EB8
    ctx->pc = 0x4A1E08u;
    SET_GPR_U32(ctx, 31, 0x4A1E10u);
    ctx->pc = 0x4A1E0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A1E08u;
    // 0x4a1e0c: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A1EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A1EB8u, 0x4A1E08u, 0x4A1E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A1E10u;
label_4a1e10:
    // 0x4a1e10: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x4a1e10u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x4a1e14: 0x5a00fff6  blezl       $s0, . + 4 + (-0xA << 2)
    ctx->pc = 0x4A1E14u;
    {
        const bool branch_taken_0x4a1e14 = (GPR_S32(ctx, 16) <= 0);
        if (branch_taken_0x4a1e14) {
            ctx->pc = 0x4A1E18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4A1E14u;
            // 0x4a1e18: 0x8225000c  lb          $a1, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4A1DF0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4a1df0;
        }
    }
    ctx->pc = 0x4A1E1Cu;
    // 0x4a1e1c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x4a1e1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4a1e20: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x4a1e20u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4a1e24: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x4a1e24u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4a1e28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4a1e28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4a1e2c: 0x3e00008  jr          $ra
    ctx->pc = 0x4A1E2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A1E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A1E2Cu;
        // 0x4a1e30: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A1E2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A1E34u;
    // 0x4a1e34: 0x0  nop
    ctx->pc = 0x4a1e34u;
    // NOP
}
