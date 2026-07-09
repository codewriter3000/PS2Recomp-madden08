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

// Function: sub_004409C0
// Address: 0x4409c0 - 0x440a30
void sub_004409C0_0x4409c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004409C0_0x4409c0");
#endif

    switch (ctx->pc) {
        case 0x4409f4u: goto label_4409f4;
        case 0x440a04u: goto label_440a04;
        case 0x440a14u: goto label_440a14;
        default: break;
    }

    ctx->pc = 0x4409c0u;

    // 0x4409c0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x4409c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x4409c4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4409c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4409c8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x4409c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x4409cc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x4409ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x4409d0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4409d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4409d4: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x4409d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x4409d8: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x4409d8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4409dc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4409dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4409e0: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x4409e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x4409e4: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4409E4u;
    {
        const bool branch_taken_0x4409e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4409E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4409E4u;
        // 0x4409e8: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4409e4) {
            ctx->pc = 0x4409FCu;
            goto label_4409fc;
        }
    }
    ctx->pc = 0x4409ECu;
    // 0x4409ec: 0xc1a0a4a  jal         func_682928
    ctx->pc = 0x4409ECu;
    SET_GPR_U32(ctx, 31, 0x4409F4u);
    ctx->pc = 0x4409F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4409ECu;
    // 0x4409f0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682928u, 0x4409ECu, 0x4409F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4409F4u;
label_4409f4:
    // 0x4409f4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4409F4u;
    {
        const bool branch_taken_0x4409f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4409F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4409F4u;
        // 0x4409f8: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4409f4) {
            ctx->pc = 0x440A08u;
            goto label_440a08;
        }
    }
    ctx->pc = 0x4409FCu;
label_4409fc:
    // 0x4409fc: 0xc1a0a4a  jal         func_682928
    ctx->pc = 0x4409FCu;
    SET_GPR_U32(ctx, 31, 0x440A04u);
    ctx->pc = 0x440A00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4409FCu;
    // 0x440a00: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682928u, 0x4409FCu, 0x440A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x440A04u;
label_440a04:
    // 0x440a04: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x440a04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_440a08:
    // 0x440a08: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x440a08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x440a0c: 0xc1a0af6  jal         func_682BD8
    ctx->pc = 0x440A0Cu;
    SET_GPR_U32(ctx, 31, 0x440A14u);
    ctx->pc = 0x440A10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x440A0Cu;
    // 0x440a10: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682BD8u, 0x440A0Cu, 0x440A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x440A14u;
label_440a14:
    // 0x440a14: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x440a14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x440a18: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x440a18u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x440a1c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x440a1cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x440a20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x440a20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x440a24: 0x3e00008  jr          $ra
    ctx->pc = 0x440A24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x440A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x440A24u;
        // 0x440a28: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x440A24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x440A2Cu;
    // 0x440a2c: 0x0  nop
    ctx->pc = 0x440a2cu;
    // NOP
}
