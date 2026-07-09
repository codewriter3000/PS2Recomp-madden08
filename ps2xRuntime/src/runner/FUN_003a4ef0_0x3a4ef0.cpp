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

// Function: FUN_003a4ef0
// Address: 0x3a4ef0 - 0x3a4f30
void FUN_003a4ef0_0x3a4ef0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a4ef0_0x3a4ef0");
#endif

    switch (ctx->pc) {
        case 0x3a4f0cu: goto label_3a4f0c;
        case 0x3a4f14u: goto label_3a4f14;
        case 0x3a4f24u: goto label_3a4f24;
        default: break;
    }

    ctx->pc = 0x3a4ef0u;

    // 0x3a4ef0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a4ef0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3a4ef4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a4ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a4ef8: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3A4EF8u;
    {
        const bool branch_taken_0x3a4ef8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A4EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4EF8u;
        // 0x3a4efc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a4ef8) {
            ctx->pc = 0x3A4F1Cu;
            goto label_3a4f1c;
        }
    }
    ctx->pc = 0x3A4F00u;
    // 0x3a4f00: 0x8f8241e8  lw          $v0, 0x41E8($gp)
    ctx->pc = 0x3a4f00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16872)));
    // 0x3a4f04: 0xc0e543c  jal         func_3950F0
    ctx->pc = 0x3A4F04u;
    SET_GPR_U32(ctx, 31, 0x3A4F0Cu);
    ctx->pc = 0x3A4F08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A4F04u;
    // 0x3a4f08: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3950F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3950F0u, 0x3A4F04u, 0x3A4F0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4F0Cu;
label_3a4f0c:
    // 0x3a4f0c: 0xc0e9506  jal         func_3A5418
    ctx->pc = 0x3A4F0Cu;
    SET_GPR_U32(ctx, 31, 0x3A4F14u);
    ctx->pc = 0x3A4F10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A4F0Cu;
    // 0x3a4f10: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x3A4F0Cu, 0x3A4F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4F14u;
label_3a4f14:
    // 0x3a4f14: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3A4F14u;
    {
        const bool branch_taken_0x3a4f14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A4F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4F14u;
        // 0x3a4f18: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a4f14) {
            ctx->pc = 0x3A4F28u;
            goto label_3a4f28;
        }
    }
    ctx->pc = 0x3A4F1Cu;
label_3a4f1c:
    // 0x3a4f1c: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A4F1Cu;
    SET_GPR_U32(ctx, 31, 0x3A4F24u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A4F1Cu, 0x3A4F24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4F24u;
label_3a4f24:
    // 0x3a4f24: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a4f24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a4f28:
    // 0x3a4f28: 0x3e00008  jr          $ra
    ctx->pc = 0x3A4F28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A4F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4F28u;
        // 0x3a4f2c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A4F28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A4F30u;
}
