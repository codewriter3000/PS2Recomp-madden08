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

// Function: FUN_00463c28
// Address: 0x463c28 - 0x463c8c
void FUN_00463c28_0x463c28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00463c28_0x463c28");
#endif

    switch (ctx->pc) {
        case 0x463c40u: goto label_463c40;
        case 0x463c48u: goto label_463c48;
        case 0x463c50u: goto label_463c50;
        case 0x463c64u: goto label_463c64;
        case 0x463c70u: goto label_463c70;
        case 0x463c7cu: goto label_463c7c;
        default: break;
    }

    ctx->pc = 0x463c28u;

    // 0x463c28: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x463c28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x463c2c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x463c2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x463c30: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x463c30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x463c34: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x463c34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x463c38: 0xc0fb928  jal         func_3EE4A0
    ctx->pc = 0x463C38u;
    SET_GPR_U32(ctx, 31, 0x463C40u);
    ctx->pc = 0x463C3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463C38u;
    // 0x463c3c: 0x8c840038  lw          $a0, 0x38($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 56)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EE4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EE4A0u, 0x463C38u, 0x463C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463C40u;
label_463c40:
    // 0x463c40: 0xc117a02  jal         func_45E808
    ctx->pc = 0x463C40u;
    SET_GPR_U32(ctx, 31, 0x463C48u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x463C40u, 0x463C48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463C48u;
label_463c48:
    // 0x463c48: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x463C48u;
    SET_GPR_U32(ctx, 31, 0x463C50u);
    ctx->pc = 0x463C4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463C48u;
    // 0x463c4c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x463C48u, 0x463C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463C50u;
label_463c50:
    // 0x463c50: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x463c50u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x463c54: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x463c54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x463c58: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x463c58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x463c5c: 0xc115ce6  jal         func_457398
    ctx->pc = 0x463C5Cu;
    SET_GPR_U32(ctx, 31, 0x463C64u);
    ctx->pc = 0x463C60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463C5Cu;
    // 0x463c60: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x463C5Cu, 0x463C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463C64u;
label_463c64:
    // 0x463c64: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x463c64u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x463c68: 0xc116050  jal         func_458140
    ctx->pc = 0x463C68u;
    SET_GPR_U32(ctx, 31, 0x463C70u);
    ctx->pc = 0x463C6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463C68u;
    // 0x463c6c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458140u, 0x463C68u, 0x463C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463C70u;
label_463c70:
    // 0x463c70: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x463c70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x463c74: 0xc117a4c  jal         func_45E930
    ctx->pc = 0x463C74u;
    SET_GPR_U32(ctx, 31, 0x463C7Cu);
    ctx->pc = 0x463C78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463C74u;
    // 0x463c78: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x463C74u, 0x463C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463C7Cu;
label_463c7c:
    // 0x463c7c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x463c7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x463c80: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x463c80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x463c84: 0x3e00008  jr          $ra
    ctx->pc = 0x463C84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x463C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463C84u;
        // 0x463c88: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x463C84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x463C8Cu;
}
