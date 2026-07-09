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

// Function: FUN_005495c0
// Address: 0x5495c0 - 0x549608
void FUN_005495c0_0x5495c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005495c0_0x5495c0");
#endif

    switch (ctx->pc) {
        case 0x5495d8u: goto label_5495d8;
        case 0x5495e8u: goto label_5495e8;
        case 0x5495f8u: goto label_5495f8;
        default: break;
    }

    ctx->pc = 0x5495c0u;

    // 0x5495c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5495c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5495c4: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x5495c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x5495c8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5495c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5495cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5495ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5495d0: 0xc1c2648  jal         func_709920
    ctx->pc = 0x5495D0u;
    SET_GPR_U32(ctx, 31, 0x5495D8u);
    ctx->pc = 0x5495D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5495D0u;
    // 0x5495d4: 0x248484e0  addiu       $a0, $a0, -0x7B20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935776));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709920u, 0x5495D0u, 0x5495D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5495D8u;
label_5495d8:
    // 0x5495d8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5495d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5495dc: 0x24050019  addiu       $a1, $zero, 0x19
    ctx->pc = 0x5495dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x5495e0: 0xc1f62a6  jal         func_7D8A98
    ctx->pc = 0x5495E0u;
    SET_GPR_U32(ctx, 31, 0x5495E8u);
    ctx->pc = 0x5495E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5495E0u;
    // 0x5495e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8A98u, 0x5495E0u, 0x5495E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5495E8u;
label_5495e8:
    // 0x5495e8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5495E8u;
    {
        const bool branch_taken_0x5495e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5495ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5495E8u;
        // 0x5495ec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5495e8) {
            ctx->pc = 0x5495F8u;
            goto label_5495f8;
        }
    }
    ctx->pc = 0x5495F0u;
    // 0x5495f0: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x5495F0u;
    SET_GPR_U32(ctx, 31, 0x5495F8u);
    ctx->pc = 0x5495F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5495F0u;
    // 0x5495f4: 0x24050019  addiu       $a1, $zero, 0x19 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x5495F0u, 0x5495F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5495F8u;
label_5495f8:
    // 0x5495f8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5495f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5495fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5495fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x549600: 0x3e00008  jr          $ra
    ctx->pc = 0x549600u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x549604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x549600u;
        // 0x549604: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x549600u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x549608u;
}
