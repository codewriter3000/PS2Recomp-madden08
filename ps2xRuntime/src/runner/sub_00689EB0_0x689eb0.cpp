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

// Function: sub_00689EB0
// Address: 0x689eb0 - 0x689ef8
void sub_00689EB0_0x689eb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00689EB0_0x689eb0");
#endif

    switch (ctx->pc) {
        case 0x689ec0u: goto label_689ec0;
        case 0x689edcu: goto label_689edc;
        default: break;
    }

    ctx->pc = 0x689eb0u;

    // 0x689eb0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x689eb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x689eb4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x689eb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x689eb8: 0xc1ba420  jal         func_6E9080
    ctx->pc = 0x689EB8u;
    SET_GPR_U32(ctx, 31, 0x689EC0u);
    ctx->pc = 0x6E9080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9080u, 0x689EB8u, 0x689EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x689EC0u;
label_689ec0:
    // 0x689ec0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x689ec0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x689ec4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x689ec4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x689ec8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x689ec8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x689ecc: 0x10820005  beq         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x689ECCu;
    {
        const bool branch_taken_0x689ecc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x689ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x689ECCu;
        // 0x689ed0: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x689ecc) {
            ctx->pc = 0x689EE4u;
            goto label_689ee4;
        }
    }
    ctx->pc = 0x689ED4u;
    // 0x689ed4: 0xc151478  jal         func_5451E0
    ctx->pc = 0x689ED4u;
    SET_GPR_U32(ctx, 31, 0x689EDCu);
    ctx->pc = 0x5451E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451E0u, 0x689ED4u, 0x689EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x689EDCu;
label_689edc:
    // 0x689edc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x689EDCu;
    {
        const bool branch_taken_0x689edc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x689EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x689EDCu;
        // 0x689ee0: 0xa382ae31  sb          $v0, -0x51CF($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294946353), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x689edc) {
            ctx->pc = 0x689EE8u;
            goto label_689ee8;
        }
    }
    ctx->pc = 0x689EE4u;
label_689ee4:
    // 0x689ee4: 0xa382ae31  sb          $v0, -0x51CF($gp)
    ctx->pc = 0x689ee4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294946353), (uint8_t)GPR_U32(ctx, 2));
label_689ee8:
    // 0x689ee8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x689ee8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x689eec: 0x3e00008  jr          $ra
    ctx->pc = 0x689EECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x689EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x689EECu;
        // 0x689ef0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x689EECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x689EF4u;
    // 0x689ef4: 0x0  nop
    ctx->pc = 0x689ef4u;
    // NOP
}
