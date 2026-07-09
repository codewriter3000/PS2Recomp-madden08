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

// Function: FUN_00405da8
// Address: 0x405da8 - 0x405e08
void FUN_00405da8_0x405da8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00405da8_0x405da8");
#endif

    switch (ctx->pc) {
        case 0x405dd8u: goto label_405dd8;
        case 0x405decu: goto label_405dec;
        default: break;
    }

    ctx->pc = 0x405da8u;

    // 0x405da8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x405da8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x405dac: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x405dacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x405db0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x405db0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x405db4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x405db4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x405db8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x405db8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x405dbc: 0x8e040958  lw          $a0, 0x958($s0)
    ctx->pc = 0x405dbcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2392)));
    // 0x405dc0: 0x1080000b  beqz        $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x405DC0u;
    {
        const bool branch_taken_0x405dc0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x405DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x405DC0u;
        // 0x405dc4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x405dc0) {
            ctx->pc = 0x405DF0u;
            goto label_405df0;
        }
    }
    ctx->pc = 0x405DC8u;
    // 0x405dc8: 0x10a0000a  beqz        $a1, . + 4 + (0xA << 2)
    ctx->pc = 0x405DC8u;
    {
        const bool branch_taken_0x405dc8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x405DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x405DC8u;
        // 0x405dcc: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x405dc8) {
            ctx->pc = 0x405DF4u;
            goto label_405df4;
        }
    }
    ctx->pc = 0x405DD0u;
    // 0x405dd0: 0xc0f6c66  jal         func_3DB198
    ctx->pc = 0x405DD0u;
    SET_GPR_U32(ctx, 31, 0x405DD8u);
    ctx->pc = 0x3DB198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DB198u, 0x405DD0u, 0x405DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x405DD8u;
label_405dd8:
    // 0x405dd8: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x405DD8u;
    {
        const bool branch_taken_0x405dd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x405dd8) {
            ctx->pc = 0x405DDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x405DD8u;
            // 0x405ddc: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x405DF4u;
            goto label_405df4;
        }
    }
    ctx->pc = 0x405DE0u;
    // 0x405de0: 0x8e04095c  lw          $a0, 0x95C($s0)
    ctx->pc = 0x405de0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2396)));
    // 0x405de4: 0xc0f6a98  jal         func_3DAA60
    ctx->pc = 0x405DE4u;
    SET_GPR_U32(ctx, 31, 0x405DECu);
    ctx->pc = 0x405DE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x405DE4u;
    // 0x405de8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DAA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DAA60u, 0x405DE4u, 0x405DECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x405DECu;
label_405dec:
    // 0x405dec: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x405decu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_405df0:
    // 0x405df0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x405df0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_405df4:
    // 0x405df4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x405df4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x405df8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x405df8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x405dfc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x405dfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x405e00: 0x3e00008  jr          $ra
    ctx->pc = 0x405E00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x405E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x405E00u;
        // 0x405e04: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x405E00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x405E08u;
}
