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

// Function: sub_0074EFB8
// Address: 0x74efb8 - 0x74efd8
void sub_0074EFB8_0x74efb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0074EFB8_0x74efb8");
#endif

    ctx->pc = 0x74efb8u;

    // 0x74efb8: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x74efb8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x74efbc: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x74efbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x74efc0: 0x64182b  sltu        $v1, $v1, $a0
    ctx->pc = 0x74efc0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x74efc4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x74efc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x74efc8: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x74efc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x74efcc: 0x3e00008  jr          $ra
    ctx->pc = 0x74EFCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x74EFD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74EFCCu;
        // 0x74efd0: 0x83100b  movn        $v0, $a0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x74EFCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x74EFD4u;
    // 0x74efd4: 0x0  nop
    ctx->pc = 0x74efd4u;
    // NOP
}
