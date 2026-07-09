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

// Function: FUN_002d41b8
// Address: 0x2d41b8 - 0x2d4200
void FUN_002d41b8_0x2d41b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002d41b8_0x2d41b8");
#endif

    switch (ctx->pc) {
        case 0x2d41ccu: goto label_2d41cc;
        case 0x2d41d4u: goto label_2d41d4;
        case 0x2d41dcu: goto label_2d41dc;
        case 0x2d41e4u: goto label_2d41e4;
        case 0x2d41ecu: goto label_2d41ec;
        case 0x2d41f4u: goto label_2d41f4;
        default: break;
    }

    ctx->pc = 0x2d41b8u;

    // 0x2d41b8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2d41b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2d41bc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2d41bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d41c0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2d41c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2d41c4: 0xc1f29ce  jal         func_7CA738
    ctx->pc = 0x2D41C4u;
    SET_GPR_U32(ctx, 31, 0x2D41CCu);
    ctx->pc = 0x2D41C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D41C4u;
    // 0x2d41c8: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA738u, 0x2D41C4u, 0x2D41CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D41CCu;
label_2d41cc:
    // 0x2d41cc: 0xc1f2976  jal         func_7CA5D8
    ctx->pc = 0x2D41CCu;
    SET_GPR_U32(ctx, 31, 0x2D41D4u);
    ctx->pc = 0x2D41D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D41CCu;
    // 0x2d41d0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA5D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA5D8u, 0x2D41CCu, 0x2D41D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D41D4u;
label_2d41d4:
    // 0x2d41d4: 0xc1f299c  jal         func_7CA670
    ctx->pc = 0x2D41D4u;
    SET_GPR_U32(ctx, 31, 0x2D41DCu);
    ctx->pc = 0x2D41D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D41D4u;
    // 0x2d41d8: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA670u, 0x2D41D4u, 0x2D41DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D41DCu;
label_2d41dc:
    // 0x2d41dc: 0xc1f2960  jal         func_7CA580
    ctx->pc = 0x2D41DCu;
    SET_GPR_U32(ctx, 31, 0x2D41E4u);
    ctx->pc = 0x2D41E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D41DCu;
    // 0x2d41e0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA580u, 0x2D41DCu, 0x2D41E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D41E4u;
label_2d41e4:
    // 0x2d41e4: 0xc1f2c42  jal         func_7CB108
    ctx->pc = 0x2D41E4u;
    SET_GPR_U32(ctx, 31, 0x2D41ECu);
    ctx->pc = 0x7CB108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CB108u, 0x2D41E4u, 0x2D41ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D41ECu;
label_2d41ec:
    // 0x2d41ec: 0xc1f2992  jal         func_7CA648
    ctx->pc = 0x2D41ECu;
    SET_GPR_U32(ctx, 31, 0x2D41F4u);
    ctx->pc = 0x2D41F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D41ECu;
    // 0x2d41f0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA648u, 0x2D41ECu, 0x2D41F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D41F4u;
label_2d41f4:
    // 0x2d41f4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2d41f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2d41f8: 0x3e00008  jr          $ra
    ctx->pc = 0x2D41F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D41FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D41F8u;
        // 0x2d41fc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D41F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D4200u;
}
