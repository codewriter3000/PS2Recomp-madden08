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

// Function: FUN_005547f8
// Address: 0x5547f8 - 0x554840
void FUN_005547f8_0x5547f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005547f8_0x5547f8");
#endif

    switch (ctx->pc) {
        case 0x554810u: goto label_554810;
        case 0x554820u: goto label_554820;
        case 0x554830u: goto label_554830;
        default: break;
    }

    ctx->pc = 0x5547f8u;

    // 0x5547f8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5547f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5547fc: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x5547fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x554800: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x554800u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x554804: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x554804u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x554808: 0xc15502a  jal         func_5540A8
    ctx->pc = 0x554808u;
    SET_GPR_U32(ctx, 31, 0x554810u);
    ctx->pc = 0x55480Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x554808u;
    // 0x55480c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5540A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5540A8u, 0x554808u, 0x554810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x554810u;
label_554810:
    // 0x554810: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x554810u;
    {
        const bool branch_taken_0x554810 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x554810) {
            ctx->pc = 0x554814u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x554810u;
            // 0x554814: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x554834u;
            goto label_554834;
        }
    }
    ctx->pc = 0x554818u;
    // 0x554818: 0xc154fc0  jal         func_553F00
    ctx->pc = 0x554818u;
    SET_GPR_U32(ctx, 31, 0x554820u);
    ctx->pc = 0x55481Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x554818u;
    // 0x55481c: 0x24040038  addiu       $a0, $zero, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x553F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x553F00u, 0x554818u, 0x554820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x554820u;
label_554820:
    // 0x554820: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x554820u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x554824: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x554824u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x554828: 0xc155126  jal         func_554498
    ctx->pc = 0x554828u;
    SET_GPR_U32(ctx, 31, 0x554830u);
    ctx->pc = 0x55482Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x554828u;
    // 0x55482c: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x554498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x554498u, 0x554828u, 0x554830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x554830u;
label_554830:
    // 0x554830: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x554830u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_554834:
    // 0x554834: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x554834u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x554838: 0x3e00008  jr          $ra
    ctx->pc = 0x554838u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x55483Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x554838u;
        // 0x55483c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x554838u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x554840u;
}
