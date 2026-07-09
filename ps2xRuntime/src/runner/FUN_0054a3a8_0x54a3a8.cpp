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

// Function: FUN_0054a3a8
// Address: 0x54a3a8 - 0x54a41c
void FUN_0054a3a8_0x54a3a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0054a3a8_0x54a3a8");
#endif

    switch (ctx->pc) {
        case 0x54a3d8u: goto label_54a3d8;
        case 0x54a3ecu: goto label_54a3ec;
        default: break;
    }

    ctx->pc = 0x54a3a8u;

    // 0x54a3a8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x54a3a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x54a3ac: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x54a3acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x54a3b0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x54a3b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x54a3b4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x54a3b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54a3b8: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x54a3b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x54a3bc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x54a3bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54a3c0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x54a3c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x54a3c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x54a3c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x54a3c8: 0x96220004  lhu         $v0, 0x4($s1)
    ctx->pc = 0x54a3c8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x54a3cc: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x54A3CCu;
    {
        const bool branch_taken_0x54a3cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x54A3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54A3CCu;
        // 0x54a3d0: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54a3cc) {
            ctx->pc = 0x54A3FCu;
            goto label_54a3fc;
        }
    }
    ctx->pc = 0x54A3D4u;
    // 0x54a3d4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x54a3d4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_54a3d8:
    // 0x54a3d8: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x54a3d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x54a3dc: 0x32650001  andi        $a1, $s3, 0x1
    ctx->pc = 0x54a3dcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)1);
    // 0x54a3e0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x54a3e0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x54a3e4: 0xc14e08e  jal         func_538238
    ctx->pc = 0x54A3E4u;
    SET_GPR_U32(ctx, 31, 0x54A3ECu);
    ctx->pc = 0x54A3E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54A3E4u;
    // 0x54a3e8: 0x922021  addu        $a0, $a0, $s2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x538238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x538238u, 0x54A3E4u, 0x54A3ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54A3ECu;
label_54a3ec:
    // 0x54a3ec: 0x96220004  lhu         $v0, 0x4($s1)
    ctx->pc = 0x54a3ecu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x54a3f0: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x54a3f0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x54a3f4: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x54A3F4u;
    {
        const bool branch_taken_0x54a3f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x54A3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54A3F4u;
        // 0x54a3f8: 0x26520aa0  addiu       $s2, $s2, 0xAA0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 2720));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54a3f4) {
            ctx->pc = 0x54A3D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_54a3d8;
        }
    }
    ctx->pc = 0x54A3FCu;
label_54a3fc:
    // 0x54a3fc: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x54a3fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x54a400: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x54a400u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54a404: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x54a404u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x54a408: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x54a408u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x54a40c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x54a40cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x54a410: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x54a410u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x54a414: 0x3e00008  jr          $ra
    ctx->pc = 0x54A414u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x54A418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54A414u;
        // 0x54a418: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x54A414u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x54A41Cu;
}
