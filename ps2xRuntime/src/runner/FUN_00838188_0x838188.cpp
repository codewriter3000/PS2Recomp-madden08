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

// Function: FUN_00838188
// Address: 0x838188 - 0x8381dc
void FUN_00838188_0x838188(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00838188_0x838188");
#endif

    switch (ctx->pc) {
        case 0x83819cu: goto label_83819c;
        case 0x8381b0u: goto label_8381b0;
        case 0x8381b8u: goto label_8381b8;
        case 0x8381ccu: goto label_8381cc;
        default: break;
    }

    ctx->pc = 0x838188u;

    // 0x838188: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x838188u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x83818c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x83818cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x838190: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x838190u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x838194: 0xc1e2d82  jal         func_78B608
    ctx->pc = 0x838194u;
    SET_GPR_U32(ctx, 31, 0x83819Cu);
    ctx->pc = 0x78B608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B608u, 0x838194u, 0x83819Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83819Cu;
label_83819c:
    // 0x83819c: 0x3c030098  lui         $v1, 0x98
    ctx->pc = 0x83819cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)152 << 16));
    // 0x8381a0: 0x8c62b49c  lw          $v0, -0x4B64($v1)
    ctx->pc = 0x8381a0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x97B49Cu));
    // 0x8381a4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x8381A4u;
    {
        const bool branch_taken_0x8381a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8381A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8381A4u;
        // 0x8381a8: 0x60802d  daddu       $s0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8381a4) {
            ctx->pc = 0x8381C4u;
            goto label_8381c4;
        }
    }
    ctx->pc = 0x8381ACu;
    // 0x8381ac: 0x8e02b49c  lw          $v0, -0x4B64($s0)
    ctx->pc = 0x8381acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294947996)));
label_8381b0:
    // 0x8381b0: 0xc20e078  jal         func_8381E0
    ctx->pc = 0x8381B0u;
    SET_GPR_U32(ctx, 31, 0x8381B8u);
    ctx->pc = 0x8381B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8381B0u;
    // 0x8381b4: 0x8c44ffec  lw          $a0, -0x14($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967276)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8381E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8381E0u, 0x8381B0u, 0x8381B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8381B8u;
label_8381b8:
    // 0x8381b8: 0x8e03b49c  lw          $v1, -0x4B64($s0)
    ctx->pc = 0x8381b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294947996)));
    // 0x8381bc: 0x1460fffc  bnez        $v1, . + 4 + (-0x4 << 2)
    ctx->pc = 0x8381BCu;
    {
        const bool branch_taken_0x8381bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x8381C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8381BCu;
        // 0x8381c0: 0x8e02b49c  lw          $v0, -0x4B64($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294947996)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8381bc) {
            ctx->pc = 0x8381B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_8381b0;
        }
    }
    ctx->pc = 0x8381C4u;
label_8381c4:
    // 0x8381c4: 0xc1e2d90  jal         func_78B640
    ctx->pc = 0x8381C4u;
    SET_GPR_U32(ctx, 31, 0x8381CCu);
    ctx->pc = 0x78B640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B640u, 0x8381C4u, 0x8381CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8381CCu;
label_8381cc:
    // 0x8381cc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x8381ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x8381d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x8381d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8381d4: 0x3e00008  jr          $ra
    ctx->pc = 0x8381D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8381D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8381D4u;
        // 0x8381d8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8381D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8381DCu;
}
