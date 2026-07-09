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

// Function: sub_0040F4A8
// Address: 0x40f4a8 - 0x40f4e8
void sub_0040F4A8_0x40f4a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0040F4A8_0x40f4a8");
#endif

    switch (ctx->pc) {
        case 0x40f4bcu: goto label_40f4bc;
        case 0x40f4ccu: goto label_40f4cc;
        case 0x40f4d4u: goto label_40f4d4;
        default: break;
    }

    ctx->pc = 0x40f4a8u;

    // 0x40f4a8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x40f4a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x40f4ac: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x40f4acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x40f4b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x40f4b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x40f4b4: 0xc10e15e  jal         func_438578
    ctx->pc = 0x40F4B4u;
    SET_GPR_U32(ctx, 31, 0x40F4BCu);
    ctx->pc = 0x40F4B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40F4B4u;
    // 0x40f4b8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x438578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x438578u, 0x40F4B4u, 0x40F4BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40F4BCu;
label_40f4bc:
    // 0x40f4bc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x40f4bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40f4c0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x40f4c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40f4c4: 0xc184e18  jal         func_613860
    ctx->pc = 0x40F4C4u;
    SET_GPR_U32(ctx, 31, 0x40F4CCu);
    ctx->pc = 0x40F4C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40F4C4u;
    // 0x40f4c8: 0x240500ff  addiu       $a1, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x613860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x613860u, 0x40F4C4u, 0x40F4CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40F4CCu;
label_40f4cc:
    // 0x40f4cc: 0xc19359a  jal         func_64D668
    ctx->pc = 0x40F4CCu;
    SET_GPR_U32(ctx, 31, 0x40F4D4u);
    ctx->pc = 0x40F4D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40F4CCu;
    // 0x40f4d0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64D668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64D668u, 0x40F4CCu, 0x40F4D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40F4D4u;
label_40f4d4:
    // 0x40f4d4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x40f4d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x40f4d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x40f4d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x40f4dc: 0x3e00008  jr          $ra
    ctx->pc = 0x40F4DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x40F4E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40F4DCu;
        // 0x40f4e0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x40F4DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x40F4E4u;
    // 0x40f4e4: 0x0  nop
    ctx->pc = 0x40f4e4u;
    // NOP
}
