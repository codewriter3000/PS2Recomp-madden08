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

// Function: FUN_007ffec8
// Address: 0x7ffec8 - 0x7fff38
void FUN_007ffec8_0x7ffec8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007ffec8_0x7ffec8");
#endif

    switch (ctx->pc) {
        case 0x7fff10u: goto label_7fff10;
        case 0x7fff20u: goto label_7fff20;
        default: break;
    }

    ctx->pc = 0x7ffec8u;

    // 0x7ffec8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7ffec8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7ffecc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7ffeccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7ffed0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7ffed0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7ffed4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x7ffed4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ffed8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7ffed8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x7ffedc: 0x26070010  addiu       $a3, $s0, 0x10
    ctx->pc = 0x7ffedcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x7ffee0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7ffee0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7ffee4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x7ffee4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ffee8: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x7ffee8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ffeec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7ffeecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ffef0: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x7ffef0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x7ffef4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x7ffef4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7ffef8: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x7ffef8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x7ffefc: 0x8ce20008  lw          $v0, 0x8($a3)
    ctx->pc = 0x7ffefcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x7fff00: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x7fff00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x7fff04: 0x8ce30004  lw          $v1, 0x4($a3)
    ctx->pc = 0x7fff04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x7fff08: 0xc200600  jal         func_801800
    ctx->pc = 0x7FFF08u;
    SET_GPR_U32(ctx, 31, 0x7FFF10u);
    ctx->pc = 0x7FFF0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FFF08u;
    // 0x7fff0c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x801800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x801800u, 0x7FFF08u, 0x7FFF10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FFF10u;
label_7fff10:
    // 0x7fff10: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7fff10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fff14: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7fff14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fff18: 0xc1fff3a  jal         func_7FFCE8
    ctx->pc = 0x7FFF18u;
    SET_GPR_U32(ctx, 31, 0x7FFF20u);
    ctx->pc = 0x7FFF1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FFF18u;
    // 0x7fff1c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FFCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FFCE8u, 0x7FFF18u, 0x7FFF20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FFF20u;
label_7fff20:
    // 0x7fff20: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7fff20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7fff24: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7fff24u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7fff28: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7fff28u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7fff2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7fff2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7fff30: 0x3e00008  jr          $ra
    ctx->pc = 0x7FFF30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7FFF34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FFF30u;
        // 0x7fff34: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7FFF30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7FFF38u;
}
