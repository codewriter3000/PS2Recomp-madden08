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

// Function: FUN_00424a78
// Address: 0x424a78 - 0x424ac8
void FUN_00424a78_0x424a78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00424a78_0x424a78");
#endif

    switch (ctx->pc) {
        case 0x424a90u: goto label_424a90;
        case 0x424a98u: goto label_424a98;
        case 0x424aa8u: goto label_424aa8;
        case 0x424ab4u: goto label_424ab4;
        default: break;
    }

    ctx->pc = 0x424a78u;

    // 0x424a78: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x424a78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x424a7c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x424a7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x424a80: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x424a80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x424a84: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x424a84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x424a88: 0xc1059c6  jal         func_416718
    ctx->pc = 0x424A88u;
    SET_GPR_U32(ctx, 31, 0x424A90u);
    ctx->pc = 0x416718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416718u, 0x424A88u, 0x424A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x424A90u;
label_424a90:
    // 0x424a90: 0xc1059ca  jal         func_416728
    ctx->pc = 0x424A90u;
    SET_GPR_U32(ctx, 31, 0x424A98u);
    ctx->pc = 0x424A94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x424A90u;
    // 0x424a94: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x424A90u, 0x424A98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x424A98u;
label_424a98:
    // 0x424a98: 0x24500001  addiu       $s0, $v0, 0x1
    ctx->pc = 0x424a98u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x424a9c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x424a9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x424aa0: 0xc10e6c8  jal         func_439B20
    ctx->pc = 0x424AA0u;
    SET_GPR_U32(ctx, 31, 0x424AA8u);
    ctx->pc = 0x424AA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x424AA0u;
    // 0x424aa4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x439B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x439B20u, 0x424AA0u, 0x424AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x424AA8u;
label_424aa8:
    // 0x424aa8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x424aa8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x424aac: 0xc1058c8  jal         func_416320
    ctx->pc = 0x424AACu;
    SET_GPR_U32(ctx, 31, 0x424AB4u);
    ctx->pc = 0x424AB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x424AACu;
    // 0x424ab0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416320u, 0x424AACu, 0x424AB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x424AB4u;
label_424ab4:
    // 0x424ab4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x424ab4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x424ab8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x424ab8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x424abc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x424abcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x424ac0: 0x3e00008  jr          $ra
    ctx->pc = 0x424AC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x424AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x424AC0u;
        // 0x424ac4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x424AC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x424AC8u;
}
