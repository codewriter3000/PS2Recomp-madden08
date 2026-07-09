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

// Function: sub_007B9B68
// Address: 0x7b9b68 - 0x7b9bd8
void sub_007B9B68_0x7b9b68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007B9B68_0x7b9b68");
#endif

    switch (ctx->pc) {
        case 0x7b9ba4u: goto label_7b9ba4;
        case 0x7b9bb4u: goto label_7b9bb4;
        default: break;
    }

    ctx->pc = 0x7b9b68u;

    // 0x7b9b68: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7b9b68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7b9b6c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x7b9b6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x7b9b70: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7b9b70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x7b9b74: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7b9b74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7b9b78: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x7b9b78u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b9b7c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7b9b7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7b9b80: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7b9b80u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b9b84: 0x8c43c928  lw          $v1, -0x36D8($v0)
    ctx->pc = 0x7b9b84u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x88C928u));
    // 0x7b9b88: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x7b9b88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b9b8c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7b9b8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7b9b90: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x7b9b90u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b9b94: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x7B9B94u;
    {
        const bool branch_taken_0x7b9b94 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B9B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B9B94u;
        // 0x7b9b98: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b9b94) {
            ctx->pc = 0x7B9BBCu;
            goto label_7b9bbc;
        }
    }
    ctx->pc = 0x7B9B9Cu;
    // 0x7b9b9c: 0xc1eec7a  jal         func_7BB1E8
    ctx->pc = 0x7B9B9Cu;
    SET_GPR_U32(ctx, 31, 0x7B9BA4u);
    ctx->pc = 0x7B9BA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B9B9Cu;
    // 0x7b9ba0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BB1E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BB1E8u, 0x7B9B9Cu, 0x7B9BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B9BA4u;
label_7b9ba4:
    // 0x7b9ba4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7b9ba4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b9ba8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x7b9ba8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b9bac: 0xc1eec54  jal         func_7BB150
    ctx->pc = 0x7B9BACu;
    SET_GPR_U32(ctx, 31, 0x7B9BB4u);
    ctx->pc = 0x7B9BB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B9BACu;
    // 0x7b9bb0: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BB150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BB150u, 0x7B9BACu, 0x7B9BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B9BB4u;
label_7b9bb4:
    // 0x7b9bb4: 0x28430000  slti        $v1, $v0, 0x0
    ctx->pc = 0x7b9bb4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x7b9bb8: 0x223100a  movz        $v0, $s1, $v1
    ctx->pc = 0x7b9bb8u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 17));
label_7b9bbc:
    // 0x7b9bbc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7b9bbcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7b9bc0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7b9bc0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7b9bc4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7b9bc4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7b9bc8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b9bc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7b9bcc: 0x3e00008  jr          $ra
    ctx->pc = 0x7B9BCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B9BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B9BCCu;
        // 0x7b9bd0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B9BCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B9BD4u;
    // 0x7b9bd4: 0x0  nop
    ctx->pc = 0x7b9bd4u;
    // NOP
}
