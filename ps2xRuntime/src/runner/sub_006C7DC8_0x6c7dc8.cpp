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

// Function: sub_006C7DC8
// Address: 0x6c7dc8 - 0x6c7e18
void sub_006C7DC8_0x6c7dc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006C7DC8_0x6c7dc8");
#endif

    switch (ctx->pc) {
        case 0x6c7ddcu: goto label_6c7ddc;
        case 0x6c7de4u: goto label_6c7de4;
        default: break;
    }

    ctx->pc = 0x6c7dc8u;

    // 0x6c7dc8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6c7dc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6c7dcc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6c7dccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6c7dd0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6c7dd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6c7dd4: 0xc1b1426  jal         func_6C5098
    ctx->pc = 0x6C7DD4u;
    SET_GPR_U32(ctx, 31, 0x6C7DDCu);
    ctx->pc = 0x6C5098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C5098u, 0x6C7DD4u, 0x6C7DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C7DDCu;
label_6c7ddc:
    // 0x6c7ddc: 0xc1a0d80  jal         func_683600
    ctx->pc = 0x6C7DDCu;
    SET_GPR_U32(ctx, 31, 0x6C7DE4u);
    ctx->pc = 0x6C7DE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C7DDCu;
    // 0x6c7de0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683600u, 0x6C7DDCu, 0x6C7DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C7DE4u;
label_6c7de4:
    // 0x6c7de4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6c7de4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c7de8: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x6c7de8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x6c7dec: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6C7DECu;
    {
        const bool branch_taken_0x6c7dec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6C7DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C7DECu;
        // 0x6c7df0: 0x240200af  addiu       $v0, $zero, 0xAF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 175));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c7dec) {
            ctx->pc = 0x6C7DFCu;
            goto label_6c7dfc;
        }
    }
    ctx->pc = 0x6C7DF4u;
    // 0x6c7df4: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6C7DF4u;
    {
        const bool branch_taken_0x6c7df4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6C7DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C7DF4u;
        // 0x6c7df8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c7df4) {
            ctx->pc = 0x6C7E04u;
            goto label_6c7e04;
        }
    }
    ctx->pc = 0x6C7DFCu;
label_6c7dfc:
    // 0x6c7dfc: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x6c7dfcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x6c7e00: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x6c7e00u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_6c7e04:
    // 0x6c7e04: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6c7e04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6c7e08: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6c7e08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6c7e0c: 0x3e00008  jr          $ra
    ctx->pc = 0x6C7E0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C7E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C7E0Cu;
        // 0x6c7e10: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C7E0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C7E14u;
    // 0x6c7e14: 0x0  nop
    ctx->pc = 0x6c7e14u;
    // NOP
}
