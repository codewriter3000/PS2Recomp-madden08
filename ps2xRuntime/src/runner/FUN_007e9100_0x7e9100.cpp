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

// Function: FUN_007e9100
// Address: 0x7e9100 - 0x7e9178
void FUN_007e9100_0x7e9100(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007e9100_0x7e9100");
#endif

    switch (ctx->pc) {
        case 0x7e9154u: goto label_7e9154;
        case 0x7e916cu: goto label_7e916c;
        default: break;
    }

    ctx->pc = 0x7e9100u;

    // 0x7e9100: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7e9100u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7e9104: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x7e9104u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e9108: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7e9108u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7e910c: 0xa0582d  daddu       $t3, $a1, $zero
    ctx->pc = 0x7e910cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e9110: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x7e9110u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x7e9114: 0x30420006  andi        $v0, $v0, 0x6
    ctx->pc = 0x7e9114u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)6);
    // 0x7e9118: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x7E9118u;
    {
        const bool branch_taken_0x7e9118 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E911Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E9118u;
        // 0x7e911c: 0xc0482d  daddu       $t1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e9118) {
            ctx->pc = 0x7E915Cu;
            goto label_7e915c;
        }
    }
    ctx->pc = 0x7E9120u;
    // 0x7e9120: 0x8d02003c  lw          $v0, 0x3C($t0)
    ctx->pc = 0x7e9120u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 60)));
    // 0x7e9124: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x7e9124u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x7e9128: 0x8d040048  lw          $a0, 0x48($t0)
    ctx->pc = 0x7e9128u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 72)));
    // 0x7e912c: 0x100302d  daddu       $a2, $t0, $zero
    ctx->pc = 0x7e912cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e9130: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x7e9130u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7e9134: 0xe0502d  daddu       $t2, $a3, $zero
    ctx->pc = 0x7e9134u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e9138: 0x24070009  addiu       $a3, $zero, 0x9
    ctx->pc = 0x7e9138u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x7e913c: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x7e913cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e9140: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x7e9140u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x7e9144: 0x84450006  lh          $a1, 0x6($v0)
    ctx->pc = 0x7e9144u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x7e9148: 0x84440004  lh          $a0, 0x4($v0)
    ctx->pc = 0x7e9148u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x7e914c: 0xc1fa49a  jal         func_7E9268
    ctx->pc = 0x7E914Cu;
    SET_GPR_U32(ctx, 31, 0x7E9154u);
    ctx->pc = 0x7E9150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E914Cu;
    // 0x7e9150: 0xafab0000  sw          $t3, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E9268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E9268u, 0x7E914Cu, 0x7E9154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E9154u;
label_7e9154:
    // 0x7e9154: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x7E9154u;
    {
        const bool branch_taken_0x7e9154 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E9158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E9154u;
        // 0x7e9158: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e9154) {
            ctx->pc = 0x7E9170u;
            goto label_7e9170;
        }
    }
    ctx->pc = 0x7E915Cu;
label_7e915c:
    // 0x7e915c: 0x100202d  daddu       $a0, $t0, $zero
    ctx->pc = 0x7e915cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e9160: 0x160282d  daddu       $a1, $t3, $zero
    ctx->pc = 0x7e9160u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e9164: 0xc1fa40a  jal         func_7E9028
    ctx->pc = 0x7E9164u;
    SET_GPR_U32(ctx, 31, 0x7E916Cu);
    ctx->pc = 0x7E9168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E9164u;
    // 0x7e9168: 0x120302d  daddu       $a2, $t1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E9028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E9028u, 0x7E9164u, 0x7E916Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E916Cu;
label_7e916c:
    // 0x7e916c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7e916cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_7e9170:
    // 0x7e9170: 0x3e00008  jr          $ra
    ctx->pc = 0x7E9170u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E9174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E9170u;
        // 0x7e9174: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E9170u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E9178u;
}
