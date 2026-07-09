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

// Function: FUN_00396360
// Address: 0x396360 - 0x3963a8
void FUN_00396360_0x396360(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00396360_0x396360");
#endif

    switch (ctx->pc) {
        case 0x39637cu: goto label_39637c;
        case 0x39638cu: goto label_39638c;
        default: break;
    }

    ctx->pc = 0x396360u;

    // 0x396360: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x396360u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x396364: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x396364u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x396368: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x396368u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39636c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x39636cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x396370: 0x8f852848  lw          $a1, 0x2848($gp)
    ctx->pc = 0x396370u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10312)));
    // 0x396374: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x396374u;
    SET_GPR_U32(ctx, 31, 0x39637Cu);
    ctx->pc = 0x396378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x396374u;
    // 0x396378: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x396374u, 0x39637Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39637Cu;
label_39637c:
    // 0x39637c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x39637Cu;
    {
        const bool branch_taken_0x39637c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x396380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39637Cu;
        // 0x396380: 0x8f85284c  lw          $a1, 0x284C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10316)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39637c) {
            ctx->pc = 0x396394u;
            goto label_396394;
        }
    }
    ctx->pc = 0x396384u;
    // 0x396384: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x396384u;
    SET_GPR_U32(ctx, 31, 0x39638Cu);
    ctx->pc = 0x396388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x396384u;
    // 0x396388: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x396384u, 0x39638Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39638Cu;
label_39638c:
    // 0x39638c: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x39638Cu;
    {
        const bool branch_taken_0x39638c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x396390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39638Cu;
        // 0x396390: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39638c) {
            ctx->pc = 0x396398u;
            goto label_396398;
        }
    }
    ctx->pc = 0x396394u;
label_396394:
    // 0x396394: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x396394u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_396398:
    // 0x396398: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x396398u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x39639c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39639cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3963a0: 0x3e00008  jr          $ra
    ctx->pc = 0x3963A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3963A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3963A0u;
        // 0x3963a4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3963A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3963A8u;
}
