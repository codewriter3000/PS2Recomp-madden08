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

// Function: sub_00191A20
// Address: 0x191a20 - 0x191a60
void sub_00191A20_0x191a20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00191A20_0x191a20");
#endif

    switch (ctx->pc) {
        case 0x191a38u: goto label_191a38;
        case 0x191a50u: goto label_191a50;
        default: break;
    }

    ctx->pc = 0x191a20u;

    // 0x191a20: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x191a20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x191a24: 0x2404004a  addiu       $a0, $zero, 0x4A
    ctx->pc = 0x191a24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    // 0x191a28: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x191a28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x191a2c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x191a2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x191a30: 0xc0643e8  jal         func_190FA0
    ctx->pc = 0x191A30u;
    SET_GPR_U32(ctx, 31, 0x191A38u);
    ctx->pc = 0x191A34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191A30u;
    // 0x191a34: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x190FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x190FA0u, 0x191A30u, 0x191A38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191A38u;
label_191a38:
    // 0x191a38: 0x8f84d6c8  lw          $a0, -0x2938($gp)
    ctx->pc = 0x191a38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956744)));
    // 0x191a3c: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x191a3cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x191a40: 0x24a54eb8  addiu       $a1, $a1, 0x4EB8
    ctx->pc = 0x191a40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20152));
    // 0x191a44: 0x24060101  addiu       $a2, $zero, 0x101
    ctx->pc = 0x191a44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 257));
    // 0x191a48: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x191A48u;
    SET_GPR_U32(ctx, 31, 0x191A50u);
    ctx->pc = 0x191A4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191A48u;
    // 0x191a4c: 0x24840010  addiu       $a0, $a0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x191A48u, 0x191A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191A50u;
label_191a50:
    // 0x191a50: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x191a50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x191a54: 0x3e00008  jr          $ra
    ctx->pc = 0x191A54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x191A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191A54u;
        // 0x191a58: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x191A54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x191A5Cu;
    // 0x191a5c: 0x0  nop
    ctx->pc = 0x191a5cu;
    // NOP
}
