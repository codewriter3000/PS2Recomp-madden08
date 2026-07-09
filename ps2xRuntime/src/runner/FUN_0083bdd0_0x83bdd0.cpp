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

// Function: FUN_0083bdd0
// Address: 0x83bdd0 - 0x83bdf4
void FUN_0083bdd0_0x83bdd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0083bdd0_0x83bdd0");
#endif

    switch (ctx->pc) {
        case 0x83bdd0u: goto label_83bdd0;
        case 0x83bdd4u: goto label_83bdd4;
        case 0x83bdd8u: goto label_83bdd8;
        case 0x83bddcu: goto label_83bddc;
        case 0x83bde0u: goto label_83bde0;
        case 0x83bde4u: goto label_83bde4;
        case 0x83bde8u: goto label_83bde8;
        case 0x83bdecu: goto label_83bdec;
        case 0x83bdf0u: goto label_83bdf0;
        default: break;
    }

    ctx->pc = 0x83bdd0u;

label_83bdd0:
    // 0x83bdd0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x83bdd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_83bdd4:
    // 0x83bdd4: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x83bdd4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_83bdd8:
    // 0x83bdd8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x83bdd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_83bddc:
    // 0x83bddc: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x83bddcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_83bde0:
    // 0x83bde0: 0x40f809  jalr        $v0
label_83bde4:
    if (ctx->pc == 0x83BDE4u) {
        ctx->pc = 0x83BDE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83BDE0u;
        // 0x83bde4: 0x8c640010  lw          $a0, 0x10($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83BDE8u;
        goto label_83bde8;
    }
    ctx->pc = 0x83BDE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x83BDE8u);
        ctx->pc = 0x83BDE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83BDE0u;
        // 0x83bde4: 0x8c640010  lw          $a0, 0x10($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83BDE0u, 0x83BDE8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x83BDE8u;
label_83bde8:
    // 0x83bde8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x83bde8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_83bdec:
    // 0x83bdec: 0x3e00008  jr          $ra
label_83bdf0:
    if (ctx->pc == 0x83BDF0u) {
        ctx->pc = 0x83BDF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83BDECu;
        // 0x83bdf0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83BDF4u;
        goto label_fallthrough_0x83bdec;
    }
    ctx->pc = 0x83BDECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83BDF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83BDECu;
        // 0x83bdf0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83BDECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x83bdec:
    ctx->pc = 0x83BDF4u;
}
