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

// Function: FUN_003c0d18
// Address: 0x3c0d18 - 0x3c0d6c
void FUN_003c0d18_0x3c0d18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c0d18_0x3c0d18");
#endif

    switch (ctx->pc) {
        case 0x3c0d44u: goto label_3c0d44;
        case 0x3c0d58u: goto label_3c0d58;
        default: break;
    }

    ctx->pc = 0x3c0d18u;

    // 0x3c0d18: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3c0d18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3c0d1c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3c0d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3c0d20: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3c0d20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3c0d24: 0x244226d8  addiu       $v0, $v0, 0x26D8
    ctx->pc = 0x3c0d24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9944));
    // 0x3c0d28: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3c0d28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3c0d2c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3c0d2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c0d30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c0d30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3c0d34: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3c0d34u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c0d38: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3c0d38u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x3c0d3c: 0xc115cda  jal         func_457368
    ctx->pc = 0x3C0D3Cu;
    SET_GPR_U32(ctx, 31, 0x3C0D44u);
    ctx->pc = 0x3C0D40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C0D3Cu;
    // 0x3c0d40: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x3C0D3Cu, 0x3C0D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C0D44u;
label_3c0d44:
    // 0x3c0d44: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3c0d44u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x3c0d48: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3C0D48u;
    {
        const bool branch_taken_0x3c0d48 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C0D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0D48u;
        // 0x3c0d4c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c0d48) {
            ctx->pc = 0x3C0D5Cu;
            goto label_3c0d5c;
        }
    }
    ctx->pc = 0x3C0D50u;
    // 0x3c0d50: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x3C0D50u;
    SET_GPR_U32(ctx, 31, 0x3C0D58u);
    ctx->pc = 0x3C0D54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C0D50u;
    // 0x3c0d54: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3C0D50u, 0x3C0D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C0D58u;
label_3c0d58:
    // 0x3c0d58: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3c0d58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c0d5c:
    // 0x3c0d5c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3c0d5cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3c0d60: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c0d60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3c0d64: 0x3e00008  jr          $ra
    ctx->pc = 0x3C0D64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C0D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0D64u;
        // 0x3c0d68: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C0D64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C0D6Cu;
}
