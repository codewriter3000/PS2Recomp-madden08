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

// Function: sub_005AC0A0
// Address: 0x5ac0a0 - 0x5ac110
void sub_005AC0A0_0x5ac0a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005AC0A0_0x5ac0a0");
#endif

    switch (ctx->pc) {
        case 0x5ac0ccu: goto label_5ac0cc;
        case 0x5ac0d8u: goto label_5ac0d8;
        case 0x5ac0f0u: goto label_5ac0f0;
        default: break;
    }

    ctx->pc = 0x5ac0a0u;

    // 0x5ac0a0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x5ac0a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x5ac0a4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x5ac0a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x5ac0a8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x5ac0a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x5ac0ac: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x5ac0acu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5ac0b0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x5ac0b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x5ac0b4: 0x30b200ff  andi        $s2, $a1, 0xFF
    ctx->pc = 0x5ac0b4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x5ac0b8: 0x30d300ff  andi        $s3, $a2, 0xFF
    ctx->pc = 0x5ac0b8u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x5ac0bc: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x5ac0bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x5ac0c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5ac0c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5ac0c4: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x5AC0C4u;
    SET_GPR_U32(ctx, 31, 0x5AC0CCu);
    ctx->pc = 0x5AC0C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AC0C4u;
    // 0x5ac0c8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x5AC0C4u, 0x5AC0CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AC0CCu;
label_5ac0cc:
    // 0x5ac0cc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5ac0ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ac0d0: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5AC0D0u;
    SET_GPR_U32(ctx, 31, 0x5AC0D8u);
    ctx->pc = 0x5AC0D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AC0D0u;
    // 0x5ac0d4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5AC0D0u, 0x5AC0D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AC0D8u;
label_5ac0d8:
    // 0x5ac0d8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5ac0d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ac0dc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5ac0dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ac0e0: 0x9088156b  lbu         $t0, 0x156B($a0)
    ctx->pc = 0x5ac0e0u;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 5483)));
    // 0x5ac0e4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x5ac0e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ac0e8: 0xc168784  jal         func_5A1E10
    ctx->pc = 0x5AC0E8u;
    SET_GPR_U32(ctx, 31, 0x5AC0F0u);
    ctx->pc = 0x5AC0ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AC0E8u;
    // 0x5ac0ec: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A1E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A1E10u, 0x5AC0E8u, 0x5AC0F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AC0F0u;
label_5ac0f0:
    // 0x5ac0f0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x5ac0f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5ac0f4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x5ac0f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5ac0f8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x5ac0f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5ac0fc: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x5ac0fcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5ac100: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5ac100u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5ac104: 0x3e00008  jr          $ra
    ctx->pc = 0x5AC104u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5AC108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AC104u;
        // 0x5ac108: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5AC104u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5AC10Cu;
    // 0x5ac10c: 0x0  nop
    ctx->pc = 0x5ac10cu;
    // NOP
}
