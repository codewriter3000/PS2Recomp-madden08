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

// Function: FUN_00245fc0
// Address: 0x245fc0 - 0x246000
void FUN_00245fc0_0x245fc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00245fc0_0x245fc0");
#endif

    switch (ctx->pc) {
        case 0x245fdcu: goto label_245fdc;
        case 0x245ff0u: goto label_245ff0;
        default: break;
    }

    ctx->pc = 0x245fc0u;

    // 0x245fc0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x245fc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x245fc4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x245fc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x245fc8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x245fc8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245fcc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x245fccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x245fd0: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x245fd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245fd4: 0xc091928  jal         func_2464A0
    ctx->pc = 0x245FD4u;
    SET_GPR_U32(ctx, 31, 0x245FDCu);
    ctx->pc = 0x245FD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245FD4u;
    // 0x245fd8: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2464A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2464A0u, 0x245FD4u, 0x245FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245FDCu;
label_245fdc:
    // 0x245fdc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x245fdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245fe0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x245fe0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245fe4: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x245fe4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x245fe8: 0xc078972  jal         func_1E25C8
    ctx->pc = 0x245FE8u;
    SET_GPR_U32(ctx, 31, 0x245FF0u);
    ctx->pc = 0x245FECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245FE8u;
    // 0x245fec: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E25C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E25C8u, 0x245FE8u, 0x245FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245FF0u;
label_245ff0:
    // 0x245ff0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x245ff0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x245ff4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x245ff4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x245ff8: 0x3e00008  jr          $ra
    ctx->pc = 0x245FF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x245FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245FF8u;
        // 0x245ffc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x245FF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x246000u;
}
