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

// Function: FUN_0051a890
// Address: 0x51a890 - 0x51a8c8
void FUN_0051a890_0x51a890(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0051a890_0x51a890");
#endif

    switch (ctx->pc) {
        case 0x51a8a8u: goto label_51a8a8;
        case 0x51a8b4u: goto label_51a8b4;
        default: break;
    }

    ctx->pc = 0x51a890u;

    // 0x51a890: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x51a890u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x51a894: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x51a894u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x51a898: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x51a898u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x51a89c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x51a89cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51a8a0: 0xc1532a8  jal         func_54CAA0
    ctx->pc = 0x51A8A0u;
    SET_GPR_U32(ctx, 31, 0x51A8A8u);
    ctx->pc = 0x51A8A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51A8A0u;
    // 0x51a8a4: 0x96040152  lhu         $a0, 0x152($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 338)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54CAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54CAA0u, 0x51A8A0u, 0x51A8A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51A8A8u;
label_51a8a8:
    // 0x51a8a8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x51a8a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51a8ac: 0xc1469e2  jal         func_51A788
    ctx->pc = 0x51A8ACu;
    SET_GPR_U32(ctx, 31, 0x51A8B4u);
    ctx->pc = 0x51A8B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51A8ACu;
    // 0x51a8b0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51A788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51A788u, 0x51A8ACu, 0x51A8B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51A8B4u;
label_51a8b4:
    // 0x51a8b4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x51a8b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x51a8b8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x51a8b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x51a8bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x51a8bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x51a8c0: 0x3e00008  jr          $ra
    ctx->pc = 0x51A8C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x51A8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51A8C0u;
        // 0x51a8c4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51A8C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51A8C8u;
}
