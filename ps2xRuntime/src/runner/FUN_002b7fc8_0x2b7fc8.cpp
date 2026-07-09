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

// Function: FUN_002b7fc8
// Address: 0x2b7fc8 - 0x2b8000
void FUN_002b7fc8_0x2b7fc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002b7fc8_0x2b7fc8");
#endif

    switch (ctx->pc) {
        case 0x2b7fd8u: goto label_2b7fd8;
        case 0x2b7ff0u: goto label_2b7ff0;
        default: break;
    }

    ctx->pc = 0x2b7fc8u;

    // 0x2b7fc8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2b7fc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2b7fcc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2b7fccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2b7fd0: 0xc0aded4  jal         func_2B7B50
    ctx->pc = 0x2B7FD0u;
    SET_GPR_U32(ctx, 31, 0x2B7FD8u);
    ctx->pc = 0x2B7FD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B7FD0u;
    // 0x2b7fd4: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B7B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B7B50u, 0x2B7FD0u, 0x2B7FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B7FD8u;
label_2b7fd8:
    // 0x2b7fd8: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b7fd8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b7fdc: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x2b7fdcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b7fe0: 0x24a534b8  addiu       $a1, $a1, 0x34B8
    ctx->pc = 0x2b7fe0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13496));
    // 0x2b7fe4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b7fe4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b7fe8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B7FE8u;
    SET_GPR_U32(ctx, 31, 0x2B7FF0u);
    ctx->pc = 0x2B7FECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B7FE8u;
    // 0x2b7fec: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B7FE8u, 0x2B7FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B7FF0u;
label_2b7ff0:
    // 0x2b7ff0: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2b7ff0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b7ff4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2b7ff4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b7ff8: 0x3e00008  jr          $ra
    ctx->pc = 0x2B7FF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B7FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B7FF8u;
        // 0x2b7ffc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B7FF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B8000u;
}
