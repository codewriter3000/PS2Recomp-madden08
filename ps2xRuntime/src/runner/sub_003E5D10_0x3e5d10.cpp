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

// Function: sub_003E5D10
// Address: 0x3e5d10 - 0x3e5d70
void sub_003E5D10_0x3e5d10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003E5D10_0x3e5d10");
#endif

    switch (ctx->pc) {
        case 0x3e5d48u: goto label_3e5d48;
        default: break;
    }

    ctx->pc = 0x3e5d10u;

    // 0x3e5d10: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3e5d10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3e5d14: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x3e5d14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e5d18: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3e5d18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3e5d1c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3e5d1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3e5d20: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3e5d20u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e5d24: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3e5d24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3e5d28: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x3e5d28u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e5d2c: 0x12000009  beqz        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x3E5D2Cu;
    {
        const bool branch_taken_0x3e5d2c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E5D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E5D2Cu;
        // 0x3e5d30: 0x2405fff6  addiu       $a1, $zero, -0xA (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967286));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e5d2c) {
            ctx->pc = 0x3E5D54u;
            goto label_3e5d54;
        }
    }
    ctx->pc = 0x3E5D34u;
    // 0x3e5d34: 0x82020000  lb          $v0, 0x0($s0)
    ctx->pc = 0x3e5d34u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3e5d38: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x3E5D38u;
    {
        const bool branch_taken_0x3e5d38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3e5d38) {
            ctx->pc = 0x3E5D3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E5D38u;
            // 0x3e5d3c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E5D58u;
            goto label_3e5d58;
        }
    }
    ctx->pc = 0x3E5D40u;
    // 0x3e5d40: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x3E5D40u;
    SET_GPR_U32(ctx, 31, 0x3E5D48u);
    ctx->pc = 0x3E5D44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E5D40u;
    // 0x3e5d44: 0x26053390  addiu       $a1, $s0, 0x3390 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 13200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x3E5D40u, 0x3E5D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E5D48u;
label_3e5d48:
    // 0x3e5d48: 0x8e033494  lw          $v1, 0x3494($s0)
    ctx->pc = 0x3e5d48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 13460)));
    // 0x3e5d4c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3e5d4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e5d50: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x3e5d50u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
label_3e5d54:
    // 0x3e5d54: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3e5d54u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3e5d58:
    // 0x3e5d58: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x3e5d58u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e5d5c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3e5d5cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3e5d60: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3e5d60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3e5d64: 0x3e00008  jr          $ra
    ctx->pc = 0x3E5D64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E5D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E5D64u;
        // 0x3e5d68: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E5D64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E5D6Cu;
    // 0x3e5d6c: 0x0  nop
    ctx->pc = 0x3e5d6cu;
    // NOP
}
