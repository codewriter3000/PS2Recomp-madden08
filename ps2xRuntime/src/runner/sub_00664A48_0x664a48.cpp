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

// Function: sub_00664A48
// Address: 0x664a48 - 0x664a98
void sub_00664A48_0x664a48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00664A48_0x664a48");
#endif

    switch (ctx->pc) {
        case 0x664a70u: goto label_664a70;
        default: break;
    }

    ctx->pc = 0x664a48u;

    // 0x664a48: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x664a48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x664a4c: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x664a4cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x664a50: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x664a50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x664a54: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x664a54u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x664a58: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x664a58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x664a5c: 0x24a50fa0  addiu       $a1, $a1, 0xFA0
    ctx->pc = 0x664a5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4000));
    // 0x664a60: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x664a60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x664a64: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x664a64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x664a68: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x664A68u;
    SET_GPR_U32(ctx, 31, 0x664A70u);
    ctx->pc = 0x664A6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x664A68u;
    // 0x664a6c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x664A68u, 0x664A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x664A70u;
label_664a70:
    // 0x664a70: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x664A70u;
    {
        const bool branch_taken_0x664a70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x664A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x664A70u;
        // 0x664a74: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x664a70) {
            ctx->pc = 0x664A84u;
            goto label_664a84;
        }
    }
    ctx->pc = 0x664A78u;
    // 0x664a78: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x664a78u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x664a7c: 0x2802b  sltu        $s0, $zero, $v0
    ctx->pc = 0x664a7cu;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x664a80: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x664a80u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_664a84:
    // 0x664a84: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x664a84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x664a88: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x664a88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x664a8c: 0x3e00008  jr          $ra
    ctx->pc = 0x664A8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x664A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x664A8Cu;
        // 0x664a90: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x664A8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x664A94u;
    // 0x664a94: 0x0  nop
    ctx->pc = 0x664a94u;
    // NOP
}
