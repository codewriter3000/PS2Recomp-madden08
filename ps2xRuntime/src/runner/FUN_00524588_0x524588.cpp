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

// Function: FUN_00524588
// Address: 0x524588 - 0x5245f0
void FUN_00524588_0x524588(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00524588_0x524588");
#endif

    switch (ctx->pc) {
        case 0x5245b0u: goto label_5245b0;
        case 0x5245c4u: goto label_5245c4;
        default: break;
    }

    ctx->pc = 0x524588u;

    // 0x524588: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x524588u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x52458c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x52458cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x524590: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x524590u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x524594: 0x3c11ffff  lui         $s1, 0xFFFF
    ctx->pc = 0x524594u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)65535 << 16));
    // 0x524598: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x524598u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x52459c: 0x3c12ffff  lui         $s2, 0xFFFF
    ctx->pc = 0x52459cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)65535 << 16));
    // 0x5245a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5245a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5245a4: 0x3652ffff  ori         $s2, $s2, 0xFFFF
    ctx->pc = 0x5245a4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)65535);
    // 0x5245a8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x5245a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5245ac: 0x3631ffff  ori         $s1, $s1, 0xFFFF
    ctx->pc = 0x5245acu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)65535);
label_5245b0:
    // 0x5245b0: 0x2e020002  sltiu       $v0, $s0, 0x2
    ctx->pc = 0x5245b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x5245b4: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5245B4u;
    {
        const bool branch_taken_0x5245b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5245B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5245B4u;
        // 0x5245b8: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5245b4) {
            ctx->pc = 0x5245D8u;
            goto label_5245d8;
        }
    }
    ctx->pc = 0x5245BCu;
    // 0x5245bc: 0xc1493c0  jal         func_524F00
    ctx->pc = 0x5245BCu;
    SET_GPR_U32(ctx, 31, 0x5245C4u);
    ctx->pc = 0x5245C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5245BCu;
    // 0x5245c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x524F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x524F00u, 0x5245BCu, 0x5245C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5245C4u;
label_5245c4:
    // 0x5245c4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x5245c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5245c8: 0x5471fff9  bnel        $v1, $s1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x5245C8u;
    {
        const bool branch_taken_0x5245c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 17));
        if (branch_taken_0x5245c8) {
            ctx->pc = 0x5245CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5245C8u;
            // 0x5245cc: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5245B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5245b0;
        }
    }
    ctx->pc = 0x5245D0u;
    // 0x5245d0: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x5245d0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5245d4: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x5245d4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_5245d8:
    // 0x5245d8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x5245d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5245dc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x5245dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5245e0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x5245e0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5245e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5245e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5245e8: 0x3e00008  jr          $ra
    ctx->pc = 0x5245E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5245ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5245E8u;
        // 0x5245ec: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5245E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5245F0u;
}
