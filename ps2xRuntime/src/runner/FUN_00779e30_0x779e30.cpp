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

// Function: FUN_00779e30
// Address: 0x779e30 - 0x779e60
void FUN_00779e30_0x779e30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00779e30_0x779e30");
#endif

    switch (ctx->pc) {
        case 0x779e48u: goto label_779e48;
        case 0x779e50u: goto label_779e50;
        default: break;
    }

    ctx->pc = 0x779e30u;

    // 0x779e30: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x779e30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x779e34: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x779e34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x779e38: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x779e38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x779e3c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x779e3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x779e40: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x779E40u;
    SET_GPR_U32(ctx, 31, 0x779E48u);
    ctx->pc = 0x779E44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x779E40u;
    // 0x779e44: 0x8e040768  lw          $a0, 0x768($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1896)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x779E40u, 0x779E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x779E48u;
label_779e48:
    // 0x779e48: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x779E48u;
    SET_GPR_U32(ctx, 31, 0x779E50u);
    ctx->pc = 0x779E4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x779E48u;
    // 0x779e4c: 0x8e04076c  lw          $a0, 0x76C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1900)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x779E48u, 0x779E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x779E50u;
label_779e50:
    // 0x779e50: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x779e50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x779e54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x779e54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x779e58: 0x3e00008  jr          $ra
    ctx->pc = 0x779E58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x779E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x779E58u;
        // 0x779e5c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x779E58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x779E60u;
}
