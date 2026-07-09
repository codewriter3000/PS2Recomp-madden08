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

// Function: FUN_005545c0
// Address: 0x5545c0 - 0x554608
void FUN_005545c0_0x5545c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005545c0_0x5545c0");
#endif

    switch (ctx->pc) {
        case 0x5545d8u: goto label_5545d8;
        case 0x5545e8u: goto label_5545e8;
        case 0x5545f8u: goto label_5545f8;
        default: break;
    }

    ctx->pc = 0x5545c0u;

    // 0x5545c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5545c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5545c4: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x5545c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x5545c8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5545c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5545cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5545ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5545d0: 0xc15502a  jal         func_5540A8
    ctx->pc = 0x5545D0u;
    SET_GPR_U32(ctx, 31, 0x5545D8u);
    ctx->pc = 0x5545D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5545D0u;
    // 0x5545d4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5540A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5540A8u, 0x5545D0u, 0x5545D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5545D8u;
label_5545d8:
    // 0x5545d8: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x5545D8u;
    {
        const bool branch_taken_0x5545d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5545d8) {
            ctx->pc = 0x5545DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5545D8u;
            // 0x5545dc: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5545FCu;
            goto label_5545fc;
        }
    }
    ctx->pc = 0x5545E0u;
    // 0x5545e0: 0xc154fc0  jal         func_553F00
    ctx->pc = 0x5545E0u;
    SET_GPR_U32(ctx, 31, 0x5545E8u);
    ctx->pc = 0x5545E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5545E0u;
    // 0x5545e4: 0x2404001e  addiu       $a0, $zero, 0x1E (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x553F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x553F00u, 0x5545E0u, 0x5545E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5545E8u;
label_5545e8:
    // 0x5545e8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5545e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5545ec: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x5545ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5545f0: 0xc155126  jal         func_554498
    ctx->pc = 0x5545F0u;
    SET_GPR_U32(ctx, 31, 0x5545F8u);
    ctx->pc = 0x5545F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5545F0u;
    // 0x5545f4: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x554498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x554498u, 0x5545F0u, 0x5545F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5545F8u;
label_5545f8:
    // 0x5545f8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5545f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_5545fc:
    // 0x5545fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5545fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x554600: 0x3e00008  jr          $ra
    ctx->pc = 0x554600u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x554604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x554600u;
        // 0x554604: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x554600u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x554608u;
}
