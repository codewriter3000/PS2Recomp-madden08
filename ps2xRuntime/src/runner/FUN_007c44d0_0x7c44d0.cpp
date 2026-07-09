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

// Function: FUN_007c44d0
// Address: 0x7c44d0 - 0x7c4520
void FUN_007c44d0_0x7c44d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007c44d0_0x7c44d0");
#endif

    switch (ctx->pc) {
        case 0x7c44ecu: goto label_7c44ec;
        default: break;
    }

    ctx->pc = 0x7c44d0u;

    // 0x7c44d0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7c44d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x7c44d4: 0x3082000f  andi        $v0, $a0, 0xF
    ctx->pc = 0x7c44d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)15);
    // 0x7c44d8: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x7C44D8u;
    {
        const bool branch_taken_0x7c44d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C44DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C44D8u;
        // 0x7c44dc: 0xffbf0040  sd          $ra, 0x40($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c44d8) {
            ctx->pc = 0x7C4504u;
            goto label_7c4504;
        }
    }
    ctx->pc = 0x7C44E0u;
    // 0x7c44e0: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x7c44e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c44e4: 0xc1f1036  jal         func_7C40D8
    ctx->pc = 0x7C44E4u;
    SET_GPR_U32(ctx, 31, 0x7C44ECu);
    ctx->pc = 0x7C44E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C44E4u;
    // 0x7c44e8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C40D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C40D8u, 0x7C44E4u, 0x7C44ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C44ECu;
label_7c44ec:
    // 0x7c44ec: 0xdba40000  lqc2        $vf4, 0x0($sp)
    ctx->pc = 0x7c44ecu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7c44f0: 0xdba50010  lqc2        $vf5, 0x10($sp)
    ctx->pc = 0x7c44f0u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7c44f4: 0xdba60020  lqc2        $vf6, 0x20($sp)
    ctx->pc = 0x7c44f4u;
    ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7c44f8: 0xdba70030  lqc2        $vf7, 0x30($sp)
    ctx->pc = 0x7c44f8u;
    ctx->vu0_vf[7] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7c44fc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x7C44FCu;
    {
        const bool branch_taken_0x7c44fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C4500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C44FCu;
        // 0x7c4500: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c44fc) {
            ctx->pc = 0x7C4518u;
            goto label_7c4518;
        }
    }
    ctx->pc = 0x7C4504u;
label_7c4504:
    // 0x7c4504: 0xd8840000  lqc2        $vf4, 0x0($a0)
    ctx->pc = 0x7c4504u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7c4508: 0xd8850010  lqc2        $vf5, 0x10($a0)
    ctx->pc = 0x7c4508u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x7c450c: 0xd8860020  lqc2        $vf6, 0x20($a0)
    ctx->pc = 0x7c450cu;
    ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x7c4510: 0xd8870030  lqc2        $vf7, 0x30($a0)
    ctx->pc = 0x7c4510u;
    ctx->vu0_vf[7] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x7c4514: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x7c4514u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_7c4518:
    // 0x7c4518: 0x3e00008  jr          $ra
    ctx->pc = 0x7C4518u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C451Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C4518u;
        // 0x7c451c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C4518u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C4520u;
}
