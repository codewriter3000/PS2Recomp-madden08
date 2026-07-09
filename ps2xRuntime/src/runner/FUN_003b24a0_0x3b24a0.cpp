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

// Function: FUN_003b24a0
// Address: 0x3b24a0 - 0x3b24f8
void FUN_003b24a0_0x3b24a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b24a0_0x3b24a0");
#endif

    switch (ctx->pc) {
        case 0x3b24bcu: goto label_3b24bc;
        case 0x3b24ccu: goto label_3b24cc;
        case 0x3b24e8u: goto label_3b24e8;
        default: break;
    }

    ctx->pc = 0x3b24a0u;

    // 0x3b24a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3b24a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3b24a4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3b24a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b24a8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3b24a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3b24ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b24acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3b24b0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3b24b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b24b4: 0xc115d5a  jal         func_457568
    ctx->pc = 0x3B24B4u;
    SET_GPR_U32(ctx, 31, 0x3B24BCu);
    ctx->pc = 0x3B24B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B24B4u;
    // 0x3b24b8: 0x8e040028  lw          $a0, 0x28($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3B24B4u, 0x3B24BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B24BCu;
label_3b24bc:
    // 0x3b24bc: 0x8e040030  lw          $a0, 0x30($s0)
    ctx->pc = 0x3b24bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x3b24c0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3b24c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b24c4: 0xc115d5a  jal         func_457568
    ctx->pc = 0x3B24C4u;
    SET_GPR_U32(ctx, 31, 0x3B24CCu);
    ctx->pc = 0x3B24C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B24C4u;
    // 0x3b24c8: 0xae000028  sw          $zero, 0x28($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3B24C4u, 0x3B24CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B24CCu;
label_3b24cc:
    // 0x3b24cc: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3b24ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x3b24d0: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3b24d0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3b24d4: 0xae000030  sw          $zero, 0x30($s0)
    ctx->pc = 0x3b24d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 0));
    // 0x3b24d8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3b24d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b24dc: 0x24a57ee0  addiu       $a1, $a1, 0x7EE0
    ctx->pc = 0x3b24dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32480));
    // 0x3b24e0: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x3B24E0u;
    SET_GPR_U32(ctx, 31, 0x3B24E8u);
    ctx->pc = 0x3B24E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B24E0u;
    // 0x3b24e4: 0x24c61c80  addiu       $a2, $a2, 0x1C80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 7296));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3B24E0u, 0x3B24E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B24E8u;
label_3b24e8:
    // 0x3b24e8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3b24e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3b24ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b24ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b24f0: 0x3e00008  jr          $ra
    ctx->pc = 0x3B24F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B24F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B24F0u;
        // 0x3b24f4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B24F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B24F8u;
}
