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

// Function: FUN_003fa758
// Address: 0x3fa758 - 0x3fa7b8
void FUN_003fa758_0x3fa758(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003fa758_0x3fa758");
#endif

    switch (ctx->pc) {
        case 0x3fa770u: goto label_3fa770;
        case 0x3fa780u: goto label_3fa780;
        default: break;
    }

    ctx->pc = 0x3fa758u;

    // 0x3fa758: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3fa758u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3fa75c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3fa75cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3fa760: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3fa760u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3fa764: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3fa764u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fa768: 0xc0fe586  jal         func_3F9618
    ctx->pc = 0x3FA768u;
    SET_GPR_U32(ctx, 31, 0x3FA770u);
    ctx->pc = 0x3FA76Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FA768u;
    // 0x3fa76c: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F9618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F9618u, 0x3FA768u, 0x3FA770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FA770u;
label_3fa770:
    // 0x3fa770: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x3fa770u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x3fa774: 0x26050f48  addiu       $a1, $s0, 0xF48
    ctx->pc = 0x3fa774u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 3912));
    // 0x3fa778: 0xc0fe464  jal         func_3F9190
    ctx->pc = 0x3FA778u;
    SET_GPR_U32(ctx, 31, 0x3FA780u);
    ctx->pc = 0x3FA77Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FA778u;
    // 0x3fa77c: 0x24064000  addiu       $a2, $zero, 0x4000 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F9190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F9190u, 0x3FA778u, 0x3FA780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FA780u;
label_3fa780:
    // 0x3fa780: 0x18400004  blez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3FA780u;
    {
        const bool branch_taken_0x3fa780 = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x3fa780) {
            ctx->pc = 0x3FA794u;
            goto label_3fa794;
        }
    }
    ctx->pc = 0x3FA788u;
    // 0x3fa788: 0xae0006e4  sw          $zero, 0x6E4($s0)
    ctx->pc = 0x3fa788u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1764), GPR_U32(ctx, 0));
    // 0x3fa78c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x3FA78Cu;
    {
        const bool branch_taken_0x3fa78c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FA790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FA78Cu;
        // 0x3fa790: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fa78c) {
            ctx->pc = 0x3FA7A4u;
            goto label_3fa7a4;
        }
    }
    ctx->pc = 0x3FA794u;
label_3fa794:
    // 0x3fa794: 0x4410004  bgez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3FA794u;
    {
        const bool branch_taken_0x3fa794 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x3FA798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FA794u;
        // 0x3fa798: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fa794) {
            ctx->pc = 0x3FA7A8u;
            goto label_3fa7a8;
        }
    }
    ctx->pc = 0x3FA79Cu;
    // 0x3fa79c: 0xae0006e4  sw          $zero, 0x6E4($s0)
    ctx->pc = 0x3fa79cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1764), GPR_U32(ctx, 0));
    // 0x3fa7a0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x3fa7a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_3fa7a4:
    // 0x3fa7a4: 0xa2000704  sb          $zero, 0x704($s0)
    ctx->pc = 0x3fa7a4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1796), (uint8_t)GPR_U32(ctx, 0));
label_3fa7a8:
    // 0x3fa7a8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3fa7a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3fa7ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3fa7acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3fa7b0: 0x3e00008  jr          $ra
    ctx->pc = 0x3FA7B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3FA7B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FA7B0u;
        // 0x3fa7b4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3FA7B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3FA7B8u;
}
