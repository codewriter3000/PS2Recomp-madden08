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

// Function: FUN_002a8040
// Address: 0x2a8040 - 0x2a8080
void FUN_002a8040_0x2a8040(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002a8040_0x2a8040");
#endif

    switch (ctx->pc) {
        case 0x2a8050u: goto label_2a8050;
        case 0x2a8068u: goto label_2a8068;
        case 0x2a8070u: goto label_2a8070;
        default: break;
    }

    ctx->pc = 0x2a8040u;

    // 0x2a8040: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2a8040u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2a8044: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2a8044u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2a8048: 0xc194700  jal         func_651C00
    ctx->pc = 0x2A8048u;
    SET_GPR_U32(ctx, 31, 0x2A8050u);
    ctx->pc = 0x2A804Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A8048u;
    // 0x2a804c: 0x3084ffff  andi        $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x2A8048u, 0x2A8050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A8050u;
label_2a8050:
    // 0x2a8050: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a8050u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a8054: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x2a8054u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a8058: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2a8058u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a805c: 0x24a5e4f0  addiu       $a1, $a1, -0x1B10
    ctx->pc = 0x2a805cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960368));
    // 0x2a8060: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2A8060u;
    SET_GPR_U32(ctx, 31, 0x2A8068u);
    ctx->pc = 0x2A8064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A8060u;
    // 0x2a8064: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2A8060u, 0x2A8068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A8068u;
label_2a8068:
    // 0x2a8068: 0xc1c484a  jal         func_712128
    ctx->pc = 0x2A8068u;
    SET_GPR_U32(ctx, 31, 0x2A8070u);
    ctx->pc = 0x2A806Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A8068u;
    // 0x2a806c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712128u, 0x2A8068u, 0x2A8070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A8070u;
label_2a8070:
    // 0x2a8070: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x2a8070u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2a8074: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2a8074u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2a8078: 0x3e00008  jr          $ra
    ctx->pc = 0x2A8078u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A807Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A8078u;
        // 0x2a807c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A8078u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A8080u;
}
