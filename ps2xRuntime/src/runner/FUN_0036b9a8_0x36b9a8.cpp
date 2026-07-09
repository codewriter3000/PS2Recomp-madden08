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

// Function: FUN_0036b9a8
// Address: 0x36b9a8 - 0x36ba08
void FUN_0036b9a8_0x36b9a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0036b9a8_0x36b9a8");
#endif

    switch (ctx->pc) {
        case 0x36b9a8u: goto label_36b9a8;
        case 0x36b9acu: goto label_36b9ac;
        case 0x36b9b0u: goto label_36b9b0;
        case 0x36b9b4u: goto label_36b9b4;
        case 0x36b9b8u: goto label_36b9b8;
        case 0x36b9bcu: goto label_36b9bc;
        case 0x36b9c0u: goto label_36b9c0;
        case 0x36b9c4u: goto label_36b9c4;
        case 0x36b9c8u: goto label_36b9c8;
        case 0x36b9ccu: goto label_36b9cc;
        case 0x36b9d0u: goto label_36b9d0;
        case 0x36b9d4u: goto label_36b9d4;
        case 0x36b9d8u: goto label_36b9d8;
        case 0x36b9dcu: goto label_36b9dc;
        case 0x36b9e0u: goto label_36b9e0;
        case 0x36b9e4u: goto label_36b9e4;
        case 0x36b9e8u: goto label_36b9e8;
        case 0x36b9ecu: goto label_36b9ec;
        case 0x36b9f0u: goto label_36b9f0;
        case 0x36b9f4u: goto label_36b9f4;
        case 0x36b9f8u: goto label_36b9f8;
        case 0x36b9fcu: goto label_36b9fc;
        case 0x36ba00u: goto label_36ba00;
        case 0x36ba04u: goto label_36ba04;
        default: break;
    }

    ctx->pc = 0x36b9a8u;

label_36b9a8:
    // 0x36b9a8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x36b9a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_36b9ac:
    // 0x36b9ac: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x36b9acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_36b9b0:
    // 0x36b9b0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x36b9b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_36b9b4:
    // 0x36b9b4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x36b9b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_36b9b8:
    // 0x36b9b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36b9b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36b9bc:
    // 0x36b9bc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x36b9bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_36b9c0:
    // 0x36b9c0: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x36b9c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_36b9c4:
    // 0x36b9c4: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x36b9c4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_36b9c8:
    // 0x36b9c8: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x36b9c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_36b9cc:
    // 0x36b9cc: 0x40f809  jalr        $v0
label_36b9d0:
    if (ctx->pc == 0x36B9D0u) {
        ctx->pc = 0x36B9D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B9CCu;
        // 0x36b9d0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B9D4u;
        goto label_36b9d4;
    }
    ctx->pc = 0x36B9CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36B9D4u);
        ctx->pc = 0x36B9D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B9CCu;
        // 0x36b9d0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36B9CCu, 0x36B9D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36B9D4u;
label_36b9d4:
    // 0x36b9d4: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x36b9d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_36b9d8:
    // 0x36b9d8: 0x2c630002  sltiu       $v1, $v1, 0x2
    ctx->pc = 0x36b9d8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_36b9dc:
    // 0x36b9dc: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
label_36b9e0:
    if (ctx->pc == 0x36B9E0u) {
        ctx->pc = 0x36B9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B9DCu;
        // 0x36b9e0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B9E4u;
        goto label_36b9e4;
    }
    ctx->pc = 0x36B9DCu;
    {
        const bool branch_taken_0x36b9dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x36B9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B9DCu;
        // 0x36b9e0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36b9dc) {
            ctx->pc = 0x36B9F4u;
            goto label_36b9f4;
        }
    }
    ctx->pc = 0x36B9E4u;
label_36b9e4:
    // 0x36b9e4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x36b9e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_36b9e8:
    // 0x36b9e8: 0xc0dae82  jal         func_36BA08
label_36b9ec:
    if (ctx->pc == 0x36B9ECu) {
        ctx->pc = 0x36B9ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B9E8u;
        // 0x36b9ec: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B9F0u;
        goto label_36b9f0;
    }
    ctx->pc = 0x36B9E8u;
    SET_GPR_U32(ctx, 31, 0x36B9F0u);
    ctx->pc = 0x36B9ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36B9E8u;
    // 0x36b9ec: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36BA08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36BA08u, 0x36B9E8u, 0x36B9F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36B9F0u;
label_36b9f0:
    // 0x36b9f0: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x36b9f0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_36b9f4:
    // 0x36b9f4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x36b9f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_36b9f8:
    // 0x36b9f8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x36b9f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_36b9fc:
    // 0x36b9fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36b9fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36ba00:
    // 0x36ba00: 0x3e00008  jr          $ra
label_36ba04:
    if (ctx->pc == 0x36BA04u) {
        ctx->pc = 0x36BA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36BA00u;
        // 0x36ba04: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36BA08u;
        goto label_fallthrough_0x36ba00;
    }
    ctx->pc = 0x36BA00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36BA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36BA00u;
        // 0x36ba04: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36BA00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x36ba00:
    ctx->pc = 0x36BA08u;
}
