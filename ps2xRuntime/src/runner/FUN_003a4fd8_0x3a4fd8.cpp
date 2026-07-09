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

// Function: FUN_003a4fd8
// Address: 0x3a4fd8 - 0x3a5018
void FUN_003a4fd8_0x3a4fd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a4fd8_0x3a4fd8");
#endif

    switch (ctx->pc) {
        case 0x3a4ff4u: goto label_3a4ff4;
        case 0x3a4ffcu: goto label_3a4ffc;
        case 0x3a500cu: goto label_3a500c;
        default: break;
    }

    ctx->pc = 0x3a4fd8u;

    // 0x3a4fd8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a4fd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3a4fdc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a4fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a4fe0: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3A4FE0u;
    {
        const bool branch_taken_0x3a4fe0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A4FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4FE0u;
        // 0x3a4fe4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a4fe0) {
            ctx->pc = 0x3A5004u;
            goto label_3a5004;
        }
    }
    ctx->pc = 0x3A4FE8u;
    // 0x3a4fe8: 0x8f8241e8  lw          $v0, 0x41E8($gp)
    ctx->pc = 0x3a4fe8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16872)));
    // 0x3a4fec: 0xc0e5468  jal         func_3951A0
    ctx->pc = 0x3A4FECu;
    SET_GPR_U32(ctx, 31, 0x3A4FF4u);
    ctx->pc = 0x3A4FF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A4FECu;
    // 0x3a4ff0: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3951A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3951A0u, 0x3A4FECu, 0x3A4FF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4FF4u;
label_3a4ff4:
    // 0x3a4ff4: 0xc0ead94  jal         func_3AB650
    ctx->pc = 0x3A4FF4u;
    SET_GPR_U32(ctx, 31, 0x3A4FFCu);
    ctx->pc = 0x3A4FF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A4FF4u;
    // 0x3a4ff8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3AB650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3AB650u, 0x3A4FF4u, 0x3A4FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4FFCu;
label_3a4ffc:
    // 0x3a4ffc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3A4FFCu;
    {
        const bool branch_taken_0x3a4ffc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A5000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4FFCu;
        // 0x3a5000: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a4ffc) {
            ctx->pc = 0x3A5010u;
            goto label_3a5010;
        }
    }
    ctx->pc = 0x3A5004u;
label_3a5004:
    // 0x3a5004: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A5004u;
    SET_GPR_U32(ctx, 31, 0x3A500Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A5004u, 0x3A500Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A500Cu;
label_3a500c:
    // 0x3a500c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a500cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a5010:
    // 0x3a5010: 0x3e00008  jr          $ra
    ctx->pc = 0x3A5010u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A5014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5010u;
        // 0x3a5014: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A5010u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A5018u;
}
