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

// Function: sub_00376C48
// Address: 0x376c48 - 0x376ca0
void sub_00376C48_0x376c48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00376C48_0x376c48");
#endif

    switch (ctx->pc) {
        case 0x376c74u: goto label_376c74;
        case 0x376c88u: goto label_376c88;
        default: break;
    }

    ctx->pc = 0x376c48u;

    // 0x376c48: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x376c48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x376c4c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x376c4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x376c50: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x376c50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x376c54: 0x2442d050  addiu       $v0, $v0, -0x2FB0
    ctx->pc = 0x376c54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955088));
    // 0x376c58: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x376c58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x376c5c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x376c5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x376c60: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x376c60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x376c64: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x376c64u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x376c68: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x376c68u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x376c6c: 0xc115cda  jal         func_457368
    ctx->pc = 0x376C6Cu;
    SET_GPR_U32(ctx, 31, 0x376C74u);
    ctx->pc = 0x376C70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x376C6Cu;
    // 0x376c70: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x376C6Cu, 0x376C74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x376C74u;
label_376c74:
    // 0x376c74: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x376c74u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x376c78: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x376C78u;
    {
        const bool branch_taken_0x376c78 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x376C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x376C78u;
        // 0x376c7c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x376c78) {
            ctx->pc = 0x376C8Cu;
            goto label_376c8c;
        }
    }
    ctx->pc = 0x376C80u;
    // 0x376c80: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x376C80u;
    SET_GPR_U32(ctx, 31, 0x376C88u);
    ctx->pc = 0x376C84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x376C80u;
    // 0x376c84: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x376C80u, 0x376C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x376C88u;
label_376c88:
    // 0x376c88: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x376c88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_376c8c:
    // 0x376c8c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x376c8cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x376c90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x376c90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x376c94: 0x3e00008  jr          $ra
    ctx->pc = 0x376C94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x376C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x376C94u;
        // 0x376c98: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x376C94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x376C9Cu;
    // 0x376c9c: 0x0  nop
    ctx->pc = 0x376c9cu;
    // NOP
}
