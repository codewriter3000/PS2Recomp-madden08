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

// Function: FUN_001b6540
// Address: 0x1b6540 - 0x1b6588
void FUN_001b6540_0x1b6540(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001b6540_0x1b6540");
#endif

    switch (ctx->pc) {
        case 0x1b6558u: goto label_1b6558;
        case 0x1b6560u: goto label_1b6560;
        case 0x1b6568u: goto label_1b6568;
        case 0x1b6570u: goto label_1b6570;
        case 0x1b6578u: goto label_1b6578;
        default: break;
    }

    ctx->pc = 0x1b6540u;

    // 0x1b6540: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1b6540u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1b6544: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1b6544u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1b6548: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1b6548u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1b654c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1b654cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6550: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x1B6550u;
    SET_GPR_U32(ctx, 31, 0x1B6558u);
    ctx->pc = 0x1B6554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6550u;
    // 0x1b6554: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x1B6550u, 0x1B6558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6558u;
label_1b6558:
    // 0x1b6558: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x1B6558u;
    SET_GPR_U32(ctx, 31, 0x1B6560u);
    ctx->pc = 0x1B655Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6558u;
    // 0x1b655c: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x1B6558u, 0x1B6560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6560u;
label_1b6560:
    // 0x1b6560: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x1B6560u;
    SET_GPR_U32(ctx, 31, 0x1B6568u);
    ctx->pc = 0x1B6564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6560u;
    // 0x1b6564: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x1B6560u, 0x1B6568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6568u;
label_1b6568:
    // 0x1b6568: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x1B6568u;
    SET_GPR_U32(ctx, 31, 0x1B6570u);
    ctx->pc = 0x1B656Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6568u;
    // 0x1b656c: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x1B6568u, 0x1B6570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6570u;
label_1b6570:
    // 0x1b6570: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x1B6570u;
    SET_GPR_U32(ctx, 31, 0x1B6578u);
    ctx->pc = 0x1B6574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6570u;
    // 0x1b6574: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x1B6570u, 0x1B6578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6578u;
label_1b6578:
    // 0x1b6578: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1b6578u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b657c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1b657cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b6580: 0x3e00008  jr          $ra
    ctx->pc = 0x1B6580u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B6584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6580u;
        // 0x1b6584: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B6580u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B6588u;
}
