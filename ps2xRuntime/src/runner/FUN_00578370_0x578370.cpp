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

// Function: FUN_00578370
// Address: 0x578370 - 0x5783b4
void FUN_00578370_0x578370(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00578370_0x578370");
#endif

    switch (ctx->pc) {
        case 0x57838cu: goto label_57838c;
        case 0x57839cu: goto label_57839c;
        default: break;
    }

    ctx->pc = 0x578370u;

    // 0x578370: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x578370u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x578374: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x578374u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x578378: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x578378u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x57837c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x57837cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x578380: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x578380u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x578384: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x578384u;
    SET_GPR_U32(ctx, 31, 0x57838Cu);
    ctx->pc = 0x578388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x578384u;
    // 0x578388: 0x8c440060  lw          $a0, 0x60($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 96)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x578384u, 0x57838Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57838Cu;
label_57838c:
    // 0x57838c: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x57838cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x578390: 0xac600060  sw          $zero, 0x60($v1)
    ctx->pc = 0x578390u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 96), GPR_U32(ctx, 0));
    // 0x578394: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x578394u;
    SET_GPR_U32(ctx, 31, 0x57839Cu);
    ctx->pc = 0x578398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x578394u;
    // 0x578398: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x578394u, 0x57839Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57839Cu;
label_57839c:
    // 0x57839c: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x57839cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    // 0x5783a0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5783a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5783a4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5783a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5783a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5783a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5783ac: 0x3e00008  jr          $ra
    ctx->pc = 0x5783ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5783B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5783ACu;
        // 0x5783b0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5783ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5783B4u;
}
