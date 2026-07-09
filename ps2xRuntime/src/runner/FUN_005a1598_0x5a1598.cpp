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

// Function: FUN_005a1598
// Address: 0x5a1598 - 0x5a15d8
void FUN_005a1598_0x5a1598(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005a1598_0x5a1598");
#endif

    switch (ctx->pc) {
        case 0x5a15b0u: goto label_5a15b0;
        case 0x5a15bcu: goto label_5a15bc;
        case 0x5a15c8u: goto label_5a15c8;
        default: break;
    }

    ctx->pc = 0x5a1598u;

    // 0x5a1598: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5a1598u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5a159c: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x5a159cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
    // 0x5a15a0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5a15a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5a15a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5a15a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5a15a8: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5A15A8u;
    SET_GPR_U32(ctx, 31, 0x5A15B0u);
    ctx->pc = 0x5A15ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A15A8u;
    // 0x5a15ac: 0xac44dc1c  sw          $a0, -0x23E4($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294958108), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5A15A8u, 0x5A15B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A15B0u;
label_5a15b0:
    // 0x5a15b0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5a15b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a15b4: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5A15B4u;
    SET_GPR_U32(ctx, 31, 0x5A15BCu);
    ctx->pc = 0x5A15B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A15B4u;
    // 0x5a15b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5A15B4u, 0x5A15BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A15BCu;
label_5a15bc:
    // 0x5a15bc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5a15bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a15c0: 0xc16830a  jal         func_5A0C28
    ctx->pc = 0x5A15C0u;
    SET_GPR_U32(ctx, 31, 0x5A15C8u);
    ctx->pc = 0x5A15C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A15C0u;
    // 0x5a15c4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0C28u, 0x5A15C0u, 0x5A15C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A15C8u;
label_5a15c8:
    // 0x5a15c8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5a15c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5a15cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5a15ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5a15d0: 0x3e00008  jr          $ra
    ctx->pc = 0x5A15D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5A15D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A15D0u;
        // 0x5a15d4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A15D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5A15D8u;
}
