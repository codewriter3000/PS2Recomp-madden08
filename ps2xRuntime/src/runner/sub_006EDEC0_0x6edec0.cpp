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

// Function: sub_006EDEC0
// Address: 0x6edec0 - 0x6edef8
void sub_006EDEC0_0x6edec0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006EDEC0_0x6edec0");
#endif

    switch (ctx->pc) {
        case 0x6edee8u: goto label_6edee8;
        default: break;
    }

    ctx->pc = 0x6edec0u;

    // 0x6edec0: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x6edec0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6edec4: 0xc0482d  daddu       $t1, $a2, $zero
    ctx->pc = 0x6edec4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6edec8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6edec8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6edecc: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x6edeccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6eded0: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6eded0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6eded4: 0x8f86c6b4  lw          $a2, -0x394C($gp)
    ctx->pc = 0x6eded4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952628)));
    // 0x6eded8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6eded8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6ededc: 0x24a5f948  addiu       $a1, $a1, -0x6B8
    ctx->pc = 0x6ededcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965576));
    // 0x6edee0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6EDEE0u;
    SET_GPR_U32(ctx, 31, 0x6EDEE8u);
    ctx->pc = 0x6EDEE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EDEE0u;
    // 0x6edee4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6EDEE0u, 0x6EDEE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EDEE8u;
label_6edee8:
    // 0x6edee8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6edee8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6edeec: 0x3e00008  jr          $ra
    ctx->pc = 0x6EDEECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6EDEF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EDEECu;
        // 0x6edef0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6EDEECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6EDEF4u;
    // 0x6edef4: 0x0  nop
    ctx->pc = 0x6edef4u;
    // NOP
}
