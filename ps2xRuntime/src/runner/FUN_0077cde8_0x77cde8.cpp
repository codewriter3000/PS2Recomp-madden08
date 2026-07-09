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

// Function: FUN_0077cde8
// Address: 0x77cde8 - 0x77ce50
void FUN_0077cde8_0x77cde8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0077cde8_0x77cde8");
#endif

    switch (ctx->pc) {
        case 0x77ce2cu: goto label_77ce2c;
        default: break;
    }

    ctx->pc = 0x77cde8u;

    // 0x77cde8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x77cde8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x77cdec: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x77cdecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x77cdf0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x77cdf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x77cdf4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x77cdf4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77cdf8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x77cdf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x77cdfc: 0x1200000f  beqz        $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x77CDFCu;
    {
        const bool branch_taken_0x77cdfc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x77CE00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77CDFCu;
        // 0x77ce00: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77cdfc) {
            ctx->pc = 0x77CE3Cu;
            goto label_77ce3c;
        }
    }
    ctx->pc = 0x77CE04u;
    // 0x77ce04: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x77ce04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x77ce08: 0x2406001c  addiu       $a2, $zero, 0x1C
    ctx->pc = 0x77ce08u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x77ce0c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x77ce0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x77ce10: 0x26050004  addiu       $a1, $s0, 0x4
    ctx->pc = 0x77ce10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x77ce14: 0x861818  mult        $v1, $a0, $a2
    ctx->pc = 0x77ce14u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x77ce18: 0x460018  mult        $zero, $v0, $a2
    ctx->pc = 0x77ce18u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x77ce1c: 0x712021  addu        $a0, $v1, $s1
    ctx->pc = 0x77ce1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x77ce20: 0x3012  mflo        $a2
    ctx->pc = 0x77ce20u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x77ce24: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x77CE24u;
    SET_GPR_U32(ctx, 31, 0x77CE2Cu);
    ctx->pc = 0x77CE28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77CE24u;
    // 0x77ce28: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x77CE24u, 0x77CE2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77CE2Cu;
label_77ce2c:
    // 0x77ce2c: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x77ce2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x77ce30: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x77ce30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x77ce34: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x77ce34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x77ce38: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x77ce38u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_77ce3c:
    // 0x77ce3c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x77ce3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x77ce40: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x77ce40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x77ce44: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x77ce44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x77ce48: 0x3e00008  jr          $ra
    ctx->pc = 0x77CE48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x77CE4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77CE48u;
        // 0x77ce4c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x77CE48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x77CE50u;
}
