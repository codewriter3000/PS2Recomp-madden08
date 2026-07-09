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

// Function: FUN_0023e560
// Address: 0x23e560 - 0x23e588
void FUN_0023e560_0x23e560(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0023e560_0x23e560");
#endif

    switch (ctx->pc) {
        case 0x23e578u: goto label_23e578;
        default: break;
    }

    ctx->pc = 0x23e560u;

    // 0x23e560: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x23e560u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x23e564: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x23e564u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x23e568: 0x8c4449e8  lw          $a0, 0x49E8($v0)
    ctx->pc = 0x23e568u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x8849E8u));
    // 0x23e56c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x23e56cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x23e570: 0xc1fe9b0  jal         func_7FA6C0
    ctx->pc = 0x23E570u;
    SET_GPR_U32(ctx, 31, 0x23E578u);
    ctx->pc = 0x23E574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23E570u;
    // 0x23e574: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA6C0u, 0x23E570u, 0x23E578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E578u;
label_23e578:
    // 0x23e578: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x23e578u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23e57c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x23e57cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23e580: 0x3e00008  jr          $ra
    ctx->pc = 0x23E580u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23E584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E580u;
        // 0x23e584: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23E580u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23E588u;
}
