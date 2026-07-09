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

// Function: sub_001F0A40
// Address: 0x1f0a40 - 0x1f0ab0
void sub_001F0A40_0x1f0a40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F0A40_0x1f0a40");
#endif

    switch (ctx->pc) {
        case 0x1f0a68u: goto label_1f0a68;
        case 0x1f0a94u: goto label_1f0a94;
        default: break;
    }

    ctx->pc = 0x1f0a40u;

    // 0x1f0a40: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1f0a40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1f0a44: 0x312900ff  andi        $t1, $t1, 0xFF
    ctx->pc = 0x1f0a44u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)255);
    // 0x1f0a48: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x1f0a48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x1f0a4c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1f0a4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1f0a50: 0x140802d  daddu       $s0, $t2, $zero
    ctx->pc = 0x1f0a50u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0a54: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x1f0a54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x1f0a58: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1f0a58u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0a5c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1f0a5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1f0a60: 0xc07cc1c  jal         func_1F3070
    ctx->pc = 0x1F0A60u;
    SET_GPR_U32(ctx, 31, 0x1F0A68u);
    ctx->pc = 0x1F0A64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0A60u;
    // 0x1f0a64: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F3070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3070u, 0x1F0A60u, 0x1F0A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0A68u;
label_1f0a68:
    // 0x1f0a68: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x1F0A68u;
    {
        const bool branch_taken_0x1f0a68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f0a68) {
            ctx->pc = 0x1F0A6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F0A68u;
            // 0x1f0a6c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F0A98u;
            goto label_1f0a98;
        }
    }
    ctx->pc = 0x1F0A70u;
    // 0x1f0a70: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1f0a70u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1f0a74: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x1f0a74u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1f0a78: 0x24a5f6a8  addiu       $a1, $a1, -0x958
    ctx->pc = 0x1f0a78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964904));
    // 0x1f0a7c: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x1f0a7cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0a80: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x1f0a80u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0a84: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f0a84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0a88: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1f0a88u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0a8c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F0A8Cu;
    SET_GPR_U32(ctx, 31, 0x1F0A94u);
    ctx->pc = 0x1F0A90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0A8Cu;
    // 0x1f0a90: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F0A8Cu, 0x1F0A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0A94u;
label_1f0a94:
    // 0x1f0a94: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x1f0a94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1f0a98:
    // 0x1f0a98: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1f0a98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f0a9c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x1f0a9cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f0aa0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1f0aa0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f0aa4: 0x3e00008  jr          $ra
    ctx->pc = 0x1F0AA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F0AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0AA4u;
        // 0x1f0aa8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F0AA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F0AACu;
    // 0x1f0aac: 0x0  nop
    ctx->pc = 0x1f0aacu;
    // NOP
}
