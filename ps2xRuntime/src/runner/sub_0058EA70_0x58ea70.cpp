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

// Function: sub_0058EA70
// Address: 0x58ea70 - 0x58eaa8
void sub_0058EA70_0x58ea70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0058EA70_0x58ea70");
#endif

    switch (ctx->pc) {
        case 0x58ea98u: goto label_58ea98;
        default: break;
    }

    ctx->pc = 0x58ea70u;

    // 0x58ea70: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x58ea70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x58ea74: 0x30a200ff  andi        $v0, $a1, 0xFF
    ctx->pc = 0x58ea74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x58ea78: 0xafa60000  sw          $a2, 0x0($sp)
    ctx->pc = 0x58ea78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 6));
    // 0x58ea7c: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x58ea7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x58ea80: 0xafa70004  sw          $a3, 0x4($sp)
    ctx->pc = 0x58ea80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 7));
    // 0x58ea84: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x58ea84u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58ea88: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x58ea88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x58ea8c: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x58ea8cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58ea90: 0xc1f35b4  jal         func_7CD6D0
    ctx->pc = 0x58EA90u;
    SET_GPR_U32(ctx, 31, 0x58EA98u);
    ctx->pc = 0x58EA94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58EA90u;
    // 0x58ea94: 0xa3a20008  sb          $v0, 0x8($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 8), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD6D0u, 0x58EA90u, 0x58EA98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58EA98u;
label_58ea98:
    // 0x58ea98: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x58ea98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x58ea9c: 0x3e00008  jr          $ra
    ctx->pc = 0x58EA9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58EAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58EA9Cu;
        // 0x58eaa0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58EA9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58EAA4u;
    // 0x58eaa4: 0x0  nop
    ctx->pc = 0x58eaa4u;
    // NOP
}
