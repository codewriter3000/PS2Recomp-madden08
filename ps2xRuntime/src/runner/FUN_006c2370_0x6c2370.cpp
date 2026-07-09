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

// Function: FUN_006c2370
// Address: 0x6c2370 - 0x6c23f0
void FUN_006c2370_0x6c2370(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006c2370_0x6c2370");
#endif

    switch (ctx->pc) {
        case 0x6c23a0u: goto label_6c23a0;
        case 0x6c23c4u: goto label_6c23c4;
        default: break;
    }

    ctx->pc = 0x6c2370u;

    // 0x6c2370: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x6c2370u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x6c2374: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6c2374u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6c2378: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x6c2378u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x6c237c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x6c237cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x6c2380: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x6c2380u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c2384: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x6c2384u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x6c2388: 0x2451c978  addiu       $s1, $v0, -0x3688
    ctx->pc = 0x6c2388u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953336));
    // 0x6c238c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x6c238cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x6c2390: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x6c2390u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c2394: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6c2394u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6c2398: 0x3c13008e  lui         $s3, 0x8E
    ctx->pc = 0x6c2398u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)142 << 16));
    // 0x6c239c: 0x0  nop
    ctx->pc = 0x6c239cu;
    // NOP
label_6c23a0:
    // 0x6c23a0: 0x8f82baf4  lw          $v0, -0x450C($gp)
    ctx->pc = 0x6c23a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949620)));
    // 0x6c23a4: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x6c23a4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x6c23a8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6C23A8u;
    {
        const bool branch_taken_0x6c23a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C23ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C23A8u;
        // 0x6c23ac: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c23a8) {
            ctx->pc = 0x6C23D0u;
            goto label_6c23d0;
        }
    }
    ctx->pc = 0x6C23B0u;
    // 0x6c23b0: 0xa6300004  sh          $s0, 0x4($s1)
    ctx->pc = 0x6c23b0u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 16));
    // 0x6c23b4: 0x26655da0  addiu       $a1, $s3, 0x5DA0
    ctx->pc = 0x6c23b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 23968));
    // 0x6c23b8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6c23b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c23bc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6C23BCu;
    SET_GPR_U32(ctx, 31, 0x6C23C4u);
    ctx->pc = 0x6C23C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C23BCu;
    // 0x6c23c0: 0x27a70010  addiu       $a3, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6C23BCu, 0x6C23C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C23C4u;
label_6c23c4:
    // 0x6c23c4: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x6c23c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6c23c8: 0x5472fff5  bnel        $v1, $s2, . + 4 + (-0xB << 2)
    ctx->pc = 0x6C23C8u;
    {
        const bool branch_taken_0x6c23c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 18));
        if (branch_taken_0x6c23c8) {
            ctx->pc = 0x6C23CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6C23C8u;
            // 0x6c23cc: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6C23A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6c23a0;
        }
    }
    ctx->pc = 0x6C23D0u;
label_6c23d0:
    // 0x6c23d0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x6c23d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c23d4: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x6c23d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6c23d8: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x6c23d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6c23dc: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x6c23dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6c23e0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x6c23e0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6c23e4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6c23e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6c23e8: 0x3e00008  jr          $ra
    ctx->pc = 0x6C23E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C23ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C23E8u;
        // 0x6c23ec: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C23E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C23F0u;
}
