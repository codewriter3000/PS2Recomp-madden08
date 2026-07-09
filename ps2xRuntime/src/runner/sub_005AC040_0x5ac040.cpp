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

// Function: sub_005AC040
// Address: 0x5ac040 - 0x5ac0a0
void sub_005AC040_0x5ac040(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005AC040_0x5ac040");
#endif

    switch (ctx->pc) {
        case 0x5ac064u: goto label_5ac064;
        case 0x5ac070u: goto label_5ac070;
        case 0x5ac084u: goto label_5ac084;
        default: break;
    }

    ctx->pc = 0x5ac040u;

    // 0x5ac040: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5ac040u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x5ac044: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x5ac044u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x5ac048: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x5ac048u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x5ac04c: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x5ac04cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5ac050: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x5ac050u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x5ac054: 0x30b200ff  andi        $s2, $a1, 0xFF
    ctx->pc = 0x5ac054u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x5ac058: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5ac058u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5ac05c: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x5AC05Cu;
    SET_GPR_U32(ctx, 31, 0x5AC064u);
    ctx->pc = 0x5AC060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AC05Cu;
    // 0x5ac060: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x5AC05Cu, 0x5AC064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AC064u;
label_5ac064:
    // 0x5ac064: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5ac064u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ac068: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5AC068u;
    SET_GPR_U32(ctx, 31, 0x5AC070u);
    ctx->pc = 0x5AC06Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AC068u;
    // 0x5ac06c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5AC068u, 0x5AC070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AC070u;
label_5ac070:
    // 0x5ac070: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5ac070u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ac074: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5ac074u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ac078: 0x9087156b  lbu         $a3, 0x156B($a0)
    ctx->pc = 0x5ac078u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 5483)));
    // 0x5ac07c: 0xc168758  jal         func_5A1D60
    ctx->pc = 0x5AC07Cu;
    SET_GPR_U32(ctx, 31, 0x5AC084u);
    ctx->pc = 0x5AC080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AC07Cu;
    // 0x5ac080: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A1D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A1D60u, 0x5AC07Cu, 0x5AC084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AC084u;
label_5ac084:
    // 0x5ac084: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x5ac084u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5ac088: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x5ac088u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5ac08c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x5ac08cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5ac090: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5ac090u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5ac094: 0x3e00008  jr          $ra
    ctx->pc = 0x5AC094u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5AC098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AC094u;
        // 0x5ac098: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5AC094u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5AC09Cu;
    // 0x5ac09c: 0x0  nop
    ctx->pc = 0x5ac09cu;
    // NOP
}
