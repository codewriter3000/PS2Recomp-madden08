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

// Function: FUN_0032f378
// Address: 0x32f378 - 0x32f3c8
void FUN_0032f378_0x32f378(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0032f378_0x32f378");
#endif

    switch (ctx->pc) {
        case 0x32f39cu: goto label_32f39c;
        case 0x32f3b0u: goto label_32f3b0;
        default: break;
    }

    ctx->pc = 0x32f378u;

    // 0x32f378: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x32f378u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x32f37c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x32f37cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x32f380: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x32f380u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x32f384: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x32f384u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32f388: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x32f388u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x32f38c: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x32F38Cu;
    {
        const bool branch_taken_0x32f38c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x32f38c) {
            ctx->pc = 0x32F390u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32F38Cu;
            // 0x32f390: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32F3BCu;
            goto label_32f3bc;
        }
    }
    ctx->pc = 0x32F394u;
    // 0x32f394: 0xc0cbcc4  jal         func_32F310
    ctx->pc = 0x32F394u;
    SET_GPR_U32(ctx, 31, 0x32F39Cu);
    ctx->pc = 0x32F310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32F310u, 0x32F394u, 0x32F39Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32F39Cu;
label_32f39c:
    // 0x32f39c: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x32f39cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x32f3a0: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x32F3A0u;
    {
        const bool branch_taken_0x32f3a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x32f3a0) {
            ctx->pc = 0x32F3A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32F3A0u;
            // 0x32f3a4: 0xae000010  sw          $zero, 0x10($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32F3B4u;
            goto label_32f3b4;
        }
    }
    ctx->pc = 0x32F3A8u;
    // 0x32f3a8: 0xc1f2046  jal         func_7C8118
    ctx->pc = 0x32F3A8u;
    SET_GPR_U32(ctx, 31, 0x32F3B0u);
    ctx->pc = 0x7C8118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8118u, 0x32F3A8u, 0x32F3B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32F3B0u;
label_32f3b0:
    // 0x32f3b0: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x32f3b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
label_32f3b4:
    // 0x32f3b4: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x32f3b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x32f3b8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x32f3b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_32f3bc:
    // 0x32f3bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x32f3bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x32f3c0: 0x3e00008  jr          $ra
    ctx->pc = 0x32F3C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32F3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32F3C0u;
        // 0x32f3c4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32F3C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32F3C8u;
}
