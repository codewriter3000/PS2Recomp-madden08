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

// Function: sub_002AAAB0
// Address: 0x2aaab0 - 0x2aab48
void sub_002AAAB0_0x2aaab0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002AAAB0_0x2aaab0");
#endif

    switch (ctx->pc) {
        case 0x2aaaecu: goto label_2aaaec;
        case 0x2aaaf8u: goto label_2aaaf8;
        case 0x2aab18u: goto label_2aab18;
        case 0x2aab28u: goto label_2aab28;
        default: break;
    }

    ctx->pc = 0x2aaab0u;

    // 0x2aaab0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x2aaab0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x2aaab4: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x2aaab4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x2aaab8: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x2aaab8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x2aaabc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2aaabcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aaac0: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x2aaac0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x2aaac4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2aaac4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aaac8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2aaac8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2aaacc: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x2aaaccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aaad0: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x2aaad0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aaad4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2aaad4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aaad8: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x2aaad8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2aaadc: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2aaadcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2aaae0: 0x24050012  addiu       $a1, $zero, 0x12
    ctx->pc = 0x2aaae0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x2aaae4: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x2AAAE4u;
    SET_GPR_U32(ctx, 31, 0x2AAAECu);
    ctx->pc = 0x2AAAE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AAAE4u;
    // 0x2aaae8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x2AAAE4u, 0x2AAAECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AAAECu;
label_2aaaec:
    // 0x2aaaec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2aaaecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aaaf0: 0xc0aa9ec  jal         func_2AA7B0
    ctx->pc = 0x2AAAF0u;
    SET_GPR_U32(ctx, 31, 0x2AAAF8u);
    ctx->pc = 0x2AAAF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AAAF0u;
    // 0x2aaaf4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AA7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AA7B0u, 0x2AAAF0u, 0x2AAAF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AAAF8u;
label_2aaaf8:
    // 0x2aaaf8: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x2aaaf8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aaafc: 0x240201ff  addiu       $v0, $zero, 0x1FF
    ctx->pc = 0x2aaafcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x2aab00: 0x10e20005  beq         $a3, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2AAB00u;
    {
        const bool branch_taken_0x2aab00 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        ctx->pc = 0x2AAB04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AAB00u;
        // 0x2aab04: 0x3c050017  lui         $a1, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aab00) {
            ctx->pc = 0x2AAB18u;
            goto label_2aab18;
        }
    }
    ctx->pc = 0x2AAB08u;
    // 0x2aab08: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2aab08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aab0c: 0x24a5f6a8  addiu       $a1, $a1, -0x958
    ctx->pc = 0x2aab0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964904));
    // 0x2aab10: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2AAB10u;
    SET_GPR_U32(ctx, 31, 0x2AAB18u);
    ctx->pc = 0x2AAB14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AAB10u;
    // 0x2aab14: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2AAB10u, 0x2AAB18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AAB18u;
label_2aab18:
    // 0x2aab18: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2aab18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aab1c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x2aab1cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aab20: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2AAB20u;
    SET_GPR_U32(ctx, 31, 0x2AAB28u);
    ctx->pc = 0x2AAB24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AAB20u;
    // 0x2aab24: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2AAB20u, 0x2AAB28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AAB28u;
label_2aab28:
    // 0x2aab28: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x2aab28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2aab2c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x2aab2cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2aab30: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x2aab30u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2aab34: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2aab34u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2aab38: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2aab38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2aab3c: 0x3e00008  jr          $ra
    ctx->pc = 0x2AAB3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AAB40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AAB3Cu;
        // 0x2aab40: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AAB3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AAB44u;
    // 0x2aab44: 0x0  nop
    ctx->pc = 0x2aab44u;
    // NOP
}
