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

// Function: FUN_006b7590
// Address: 0x6b7590 - 0x6b75d8
void FUN_006b7590_0x6b7590(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006b7590_0x6b7590");
#endif

    switch (ctx->pc) {
        case 0x6b75acu: goto label_6b75ac;
        case 0x6b75c4u: goto label_6b75c4;
        default: break;
    }

    ctx->pc = 0x6b7590u;

    // 0x6b7590: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6b7590u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6b7594: 0x8f82b908  lw          $v0, -0x46F8($gp)
    ctx->pc = 0x6b7594u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949128)));
    // 0x6b7598: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6b7598u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6b759c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6b759cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6b75a0: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x6b75a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6b75a4: 0xc1bcc78  jal         func_6F31E0
    ctx->pc = 0x6B75A4u;
    SET_GPR_U32(ctx, 31, 0x6B75ACu);
    ctx->pc = 0x6B75A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B75A4u;
    // 0x6b75a8: 0x8c440018  lw          $a0, 0x18($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F31E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F31E0u, 0x6B75A4u, 0x6B75ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B75ACu;
label_6b75ac:
    // 0x6b75ac: 0x8f85b908  lw          $a1, -0x46F8($gp)
    ctx->pc = 0x6b75acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949128)));
    // 0x6b75b0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x6b75b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6b75b4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6b75b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b75b8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6b75b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6b75bc: 0xc1adec6  jal         func_6B7B18
    ctx->pc = 0x6B75BCu;
    SET_GPR_U32(ctx, 31, 0x6B75C4u);
    ctx->pc = 0x6B75C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B75BCu;
    // 0x6b75c0: 0xaca30010  sw          $v1, 0x10($a1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B7B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B7B18u, 0x6B75BCu, 0x6B75C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B75C4u;
label_6b75c4:
    // 0x6b75c4: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x6b75c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x6b75c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6b75c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6b75cc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6b75ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6b75d0: 0x3e00008  jr          $ra
    ctx->pc = 0x6B75D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6B75D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B75D0u;
        // 0x6b75d4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B75D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B75D8u;
}
