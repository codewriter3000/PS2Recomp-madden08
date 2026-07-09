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

// Function: FUN_0032a6c0
// Address: 0x32a6c0 - 0x32a714
void FUN_0032a6c0_0x32a6c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0032a6c0_0x32a6c0");
#endif

    switch (ctx->pc) {
        case 0x32a6e4u: goto label_32a6e4;
        case 0x32a6f0u: goto label_32a6f0;
        case 0x32a700u: goto label_32a700;
        default: break;
    }

    ctx->pc = 0x32a6c0u;

    // 0x32a6c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x32a6c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x32a6c4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x32a6c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x32a6c8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x32a6c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x32a6cc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x32a6ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x32a6d0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x32a6d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32a6d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x32a6d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x32a6d8: 0x8c432f50  lw          $v1, 0x2F50($v0)
    ctx->pc = 0x32a6d8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x892F50u));
    // 0x32a6dc: 0xc0cba70  jal         func_32E9C0
    ctx->pc = 0x32A6DCu;
    SET_GPR_U32(ctx, 31, 0x32A6E4u);
    ctx->pc = 0x32A6E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32A6DCu;
    // 0x32a6e0: 0x8c640000  lw          $a0, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32E9C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32E9C0u, 0x32A6DCu, 0x32A6E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32A6E4u;
label_32a6e4:
    // 0x32a6e4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x32a6e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32a6e8: 0xc0cafa4  jal         func_32BE90
    ctx->pc = 0x32A6E8u;
    SET_GPR_U32(ctx, 31, 0x32A6F0u);
    ctx->pc = 0x32A6ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32A6E8u;
    // 0x32a6ec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32BE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32BE90u, 0x32A6E8u, 0x32A6F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32A6F0u;
label_32a6f0:
    // 0x32a6f0: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x32A6F0u;
    {
        const bool branch_taken_0x32a6f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x32A6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A6F0u;
        // 0x32a6f4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32a6f0) {
            ctx->pc = 0x32A704u;
            goto label_32a704;
        }
    }
    ctx->pc = 0x32A6F8u;
    // 0x32a6f8: 0xc0cb080  jal         func_32C200
    ctx->pc = 0x32A6F8u;
    SET_GPR_U32(ctx, 31, 0x32A700u);
    ctx->pc = 0x32A6FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32A6F8u;
    // 0x32a6fc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32C200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32C200u, 0x32A6F8u, 0x32A700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32A700u;
label_32a700:
    // 0x32a700: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x32a700u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_32a704:
    // 0x32a704: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x32a704u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x32a708: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x32a708u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x32a70c: 0x3e00008  jr          $ra
    ctx->pc = 0x32A70Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32A710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A70Cu;
        // 0x32a710: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32A70Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32A714u;
}
