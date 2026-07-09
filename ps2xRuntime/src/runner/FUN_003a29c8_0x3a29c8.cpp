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

// Function: FUN_003a29c8
// Address: 0x3a29c8 - 0x3a2a08
void FUN_003a29c8_0x3a29c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a29c8_0x3a29c8");
#endif

    switch (ctx->pc) {
        case 0x3a29e4u: goto label_3a29e4;
        case 0x3a29ecu: goto label_3a29ec;
        case 0x3a29fcu: goto label_3a29fc;
        default: break;
    }

    ctx->pc = 0x3a29c8u;

    // 0x3a29c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a29c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3a29cc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a29ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a29d0: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3A29D0u;
    {
        const bool branch_taken_0x3a29d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A29D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A29D0u;
        // 0x3a29d4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a29d0) {
            ctx->pc = 0x3A29F4u;
            goto label_3a29f4;
        }
    }
    ctx->pc = 0x3A29D8u;
    // 0x3a29d8: 0x8f823f90  lw          $v0, 0x3F90($gp)
    ctx->pc = 0x3a29d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16272)));
    // 0x3a29dc: 0xc0e45f2  jal         func_3917C8
    ctx->pc = 0x3A29DCu;
    SET_GPR_U32(ctx, 31, 0x3A29E4u);
    ctx->pc = 0x3A29E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A29DCu;
    // 0x3a29e0: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3917C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3917C8u, 0x3A29DCu, 0x3A29E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A29E4u;
label_3a29e4:
    // 0x3a29e4: 0xc0e9516  jal         func_3A5458
    ctx->pc = 0x3A29E4u;
    SET_GPR_U32(ctx, 31, 0x3A29ECu);
    ctx->pc = 0x3A29E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A29E4u;
    // 0x3a29e8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5458u, 0x3A29E4u, 0x3A29ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A29ECu;
label_3a29ec:
    // 0x3a29ec: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3A29ECu;
    {
        const bool branch_taken_0x3a29ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A29F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A29ECu;
        // 0x3a29f0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a29ec) {
            ctx->pc = 0x3A2A00u;
            goto label_3a2a00;
        }
    }
    ctx->pc = 0x3A29F4u;
label_3a29f4:
    // 0x3a29f4: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A29F4u;
    SET_GPR_U32(ctx, 31, 0x3A29FCu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A29F4u, 0x3A29FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A29FCu;
label_3a29fc:
    // 0x3a29fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a29fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a2a00:
    // 0x3a2a00: 0x3e00008  jr          $ra
    ctx->pc = 0x3A2A00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A2A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2A00u;
        // 0x3a2a04: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A2A00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A2A08u;
}
