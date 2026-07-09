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

// Function: FUN_003b26b8
// Address: 0x3b26b8 - 0x3b2700
void FUN_003b26b8_0x3b26b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b26b8_0x3b26b8");
#endif

    switch (ctx->pc) {
        case 0x3b26d4u: goto label_3b26d4;
        case 0x3b26f0u: goto label_3b26f0;
        default: break;
    }

    ctx->pc = 0x3b26b8u;

    // 0x3b26b8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3b26b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3b26bc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3b26bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b26c0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3b26c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3b26c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b26c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3b26c8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3b26c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b26cc: 0xc115d5a  jal         func_457568
    ctx->pc = 0x3B26CCu;
    SET_GPR_U32(ctx, 31, 0x3B26D4u);
    ctx->pc = 0x3B26D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B26CCu;
    // 0x3b26d0: 0x8e040034  lw          $a0, 0x34($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3B26CCu, 0x3B26D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B26D4u;
label_3b26d4:
    // 0x3b26d4: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3b26d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x3b26d8: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3b26d8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3b26dc: 0xae000034  sw          $zero, 0x34($s0)
    ctx->pc = 0x3b26dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 0));
    // 0x3b26e0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3b26e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b26e4: 0x24a57f28  addiu       $a1, $a1, 0x7F28
    ctx->pc = 0x3b26e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32552));
    // 0x3b26e8: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x3B26E8u;
    SET_GPR_U32(ctx, 31, 0x3B26F0u);
    ctx->pc = 0x3B26ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B26E8u;
    // 0x3b26ec: 0x24c61c80  addiu       $a2, $a2, 0x1C80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 7296));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3B26E8u, 0x3B26F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B26F0u;
label_3b26f0:
    // 0x3b26f0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3b26f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3b26f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b26f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b26f8: 0x3e00008  jr          $ra
    ctx->pc = 0x3B26F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B26FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B26F8u;
        // 0x3b26fc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B26F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B2700u;
}
