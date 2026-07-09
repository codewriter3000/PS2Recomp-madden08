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

// Function: sub_005777E8
// Address: 0x5777e8 - 0x577820
void sub_005777E8_0x5777e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005777E8_0x5777e8");
#endif

    switch (ctx->pc) {
        case 0x577810u: goto label_577810;
        default: break;
    }

    ctx->pc = 0x5777e8u;

    // 0x5777e8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5777e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5777ec: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x5777ecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5777f0: 0xafa60000  sw          $a2, 0x0($sp)
    ctx->pc = 0x5777f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 6));
    // 0x5777f4: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x5777f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x5777f8: 0xafa70004  sw          $a3, 0x4($sp)
    ctx->pc = 0x5777f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 7));
    // 0x5777fc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5777fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x577800: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x577800u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x577804: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x577804u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x577808: 0xc1f35b4  jal         func_7CD6D0
    ctx->pc = 0x577808u;
    SET_GPR_U32(ctx, 31, 0x577810u);
    ctx->pc = 0x57780Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x577808u;
    // 0x57780c: 0xafa20008  sw          $v0, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD6D0u, 0x577808u, 0x577810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x577810u;
label_577810:
    // 0x577810: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x577810u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x577814: 0x3e00008  jr          $ra
    ctx->pc = 0x577814u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x577818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x577814u;
        // 0x577818: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x577814u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57781Cu;
    // 0x57781c: 0x0  nop
    ctx->pc = 0x57781cu;
    // NOP
}
