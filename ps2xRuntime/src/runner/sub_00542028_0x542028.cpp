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

// Function: sub_00542028
// Address: 0x542028 - 0x5420a0
void sub_00542028_0x542028(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00542028_0x542028");
#endif

    switch (ctx->pc) {
        case 0x542054u: goto label_542054;
        case 0x542068u: goto label_542068;
        case 0x542080u: goto label_542080;
        default: break;
    }

    ctx->pc = 0x542028u;

    // 0x542028: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x542028u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x54202c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x54202cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x542030: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x542030u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x542034: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x542034u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x542038: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x542038u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x54203c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x54203cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x542040: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x542040u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x542044: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x542044u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x542048: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x542048u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x54204c: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x54204Cu;
    SET_GPR_U32(ctx, 31, 0x542054u);
    ctx->pc = 0x542050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54204Cu;
    // 0x542050: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x54204Cu, 0x542054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x542054u;
label_542054:
    // 0x542054: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x542054u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x542058: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x542058u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54205c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x54205cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x542060: 0xc1eb582  jal         func_7AD608
    ctx->pc = 0x542060u;
    SET_GPR_U32(ctx, 31, 0x542068u);
    ctx->pc = 0x542064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x542060u;
    // 0x542064: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD608u, 0x542060u, 0x542068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x542068u;
label_542068:
    // 0x542068: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x542068u;
    {
        const bool branch_taken_0x542068 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x54206Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x542068u;
        // 0x54206c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x542068) {
            ctx->pc = 0x542084u;
            goto label_542084;
        }
    }
    ctx->pc = 0x542070u;
    // 0x542070: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x542070u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x542074: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x542074u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x542078: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x542078u;
    SET_GPR_U32(ctx, 31, 0x542080u);
    ctx->pc = 0x54207Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x542078u;
    // 0x54207c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x542078u, 0x542080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x542080u;
label_542080:
    // 0x542080: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x542080u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_542084:
    // 0x542084: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x542084u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x542088: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x542088u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x54208c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x54208cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x542090: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x542090u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x542094: 0x3e00008  jr          $ra
    ctx->pc = 0x542094u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x542098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x542094u;
        // 0x542098: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x542094u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x54209Cu;
    // 0x54209c: 0x0  nop
    ctx->pc = 0x54209cu;
    // NOP
}
