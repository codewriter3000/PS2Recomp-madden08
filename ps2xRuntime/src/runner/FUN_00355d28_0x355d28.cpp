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

// Function: FUN_00355d28
// Address: 0x355d28 - 0x355d88
void FUN_00355d28_0x355d28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00355d28_0x355d28");
#endif

    switch (ctx->pc) {
        case 0x355d60u: goto label_355d60;
        case 0x355d74u: goto label_355d74;
        default: break;
    }

    ctx->pc = 0x355d28u;

    // 0x355d28: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x355d28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x355d2c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x355d2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x355d30: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x355d30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x355d34: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x355d34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x355d38: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x355d38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x355d3c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x355d3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x355d40: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x355d40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x355d44: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x355d44u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x355d48: 0x244290a8  addiu       $v0, $v0, -0x6F58
    ctx->pc = 0x355d48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938792));
    // 0x355d4c: 0x246390d8  addiu       $v1, $v1, -0x6F28
    ctx->pc = 0x355d4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294938840));
    // 0x355d50: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x355d50u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x355d54: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x355d54u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
    // 0x355d58: 0xc119704  jal         func_465C10
    ctx->pc = 0x355D58u;
    SET_GPR_U32(ctx, 31, 0x355D60u);
    ctx->pc = 0x355D5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x355D58u;
    // 0x355d5c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465C10u, 0x355D58u, 0x355D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x355D60u;
label_355d60:
    // 0x355d60: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x355d60u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x355d64: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x355D64u;
    {
        const bool branch_taken_0x355d64 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x355D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355D64u;
        // 0x355d68: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x355d64) {
            ctx->pc = 0x355D78u;
            goto label_355d78;
        }
    }
    ctx->pc = 0x355D6Cu;
    // 0x355d6c: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x355D6Cu;
    SET_GPR_U32(ctx, 31, 0x355D74u);
    ctx->pc = 0x355D70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x355D6Cu;
    // 0x355d70: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x355D6Cu, 0x355D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x355D74u;
label_355d74:
    // 0x355d74: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x355d74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_355d78:
    // 0x355d78: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x355d78u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x355d7c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x355d7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x355d80: 0x3e00008  jr          $ra
    ctx->pc = 0x355D80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x355D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355D80u;
        // 0x355d84: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x355D80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x355D88u;
}
