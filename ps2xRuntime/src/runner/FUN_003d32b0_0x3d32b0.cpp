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

// Function: FUN_003d32b0
// Address: 0x3d32b0 - 0x3d3330
void FUN_003d32b0_0x3d32b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003d32b0_0x3d32b0");
#endif

    switch (ctx->pc) {
        case 0x3d32fcu: goto label_3d32fc;
        case 0x3d3308u: goto label_3d3308;
        case 0x3d3310u: goto label_3d3310;
        default: break;
    }

    ctx->pc = 0x3d32b0u;

    // 0x3d32b0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3d32b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x3d32b4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x3d32b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3d32b8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3d32b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x3d32bc: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x3d32bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x3d32c0: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x3d32c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x3d32c4: 0x2450fb80  addiu       $s0, $v0, -0x480
    ctx->pc = 0x3d32c4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966144));
    // 0x3d32c8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x3d32c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x3d32cc: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x3d32ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3d32d0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3d32d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3d32d4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3d32d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d32d8: 0x8e0a4d48  lw          $t2, 0x4D48($s0)
    ctx->pc = 0x3d32d8u;
    SET_GPR_S32(ctx, 10, (int32_t)FAST_READ32(0x9648C8u));
    // 0x3d32dc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3d32dcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d32e0: 0x8e0b4d4c  lw          $t3, 0x4D4C($s0)
    ctx->pc = 0x3d32e0u;
    SET_GPR_S32(ctx, 11, (int32_t)FAST_READ32(0x9648CCu));
    // 0x3d32e4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3d32e4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d32e8: 0xafa3001c  sw          $v1, 0x1C($sp)
    ctx->pc = 0x3d32e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 3));
    // 0x3d32ec: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x3d32ecu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d32f0: 0x16a5823  subu        $t3, $t3, $t2
    ctx->pc = 0x3d32f0u;
    SET_GPR_S32(ctx, 11, (int32_t)SUB32(GPR_U32(ctx, 11), GPR_U32(ctx, 10)));
    // 0x3d32f4: 0xc0f4c6c  jal         func_3D31B0
    ctx->pc = 0x3D32F4u;
    SET_GPR_U32(ctx, 31, 0x3D32FCu);
    ctx->pc = 0x3D32F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D32F4u;
    // 0x3d32f8: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31B0u, 0x3D32F4u, 0x3D32FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D32FCu;
label_3d32fc:
    // 0x3d32fc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x3D32FCu;
    {
        const bool branch_taken_0x3d32fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D3300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D32FCu;
        // 0x3d3300: 0x8e034d94  lw          $v1, 0x4D94($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 19860)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d32fc) {
            ctx->pc = 0x3D3314u;
            goto label_3d3314;
        }
    }
    ctx->pc = 0x3D3304u;
    // 0x3d3304: 0x0  nop
    ctx->pc = 0x3d3304u;
    // NOP
label_3d3308:
    // 0x3d3308: 0xc0f4bf6  jal         func_3D2FD8
    ctx->pc = 0x3D3308u;
    SET_GPR_U32(ctx, 31, 0x3D3310u);
    ctx->pc = 0x3D2FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D2FD8u, 0x3D3308u, 0x3D3310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D3310u;
label_3d3310:
    // 0x3d3310: 0x8e034d94  lw          $v1, 0x4D94($s0)
    ctx->pc = 0x3d3310u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 19860)));
label_3d3314:
    // 0x3d3314: 0x8e024d98  lw          $v0, 0x4D98($s0)
    ctx->pc = 0x3d3314u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 19864)));
    // 0x3d3318: 0x1462fffb  bne         $v1, $v0, . + 4 + (-0x5 << 2)
    ctx->pc = 0x3D3318u;
    {
        const bool branch_taken_0x3d3318 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3D331Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D3318u;
        // 0x3d331c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d3318) {
            ctx->pc = 0x3D3308u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3d3308;
        }
    }
    ctx->pc = 0x3D3320u;
    // 0x3d3320: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3d3320u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3d3324: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x3d3324u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3d3328: 0x3e00008  jr          $ra
    ctx->pc = 0x3D3328u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D332Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D3328u;
        // 0x3d332c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D3328u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D3330u;
}
