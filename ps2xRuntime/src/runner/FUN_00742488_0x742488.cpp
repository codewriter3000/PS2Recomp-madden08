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

// Function: FUN_00742488
// Address: 0x742488 - 0x7424e8
void FUN_00742488_0x742488(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00742488_0x742488");
#endif

    switch (ctx->pc) {
        case 0x742488u: goto label_742488;
        case 0x74248cu: goto label_74248c;
        case 0x742490u: goto label_742490;
        case 0x742494u: goto label_742494;
        case 0x742498u: goto label_742498;
        case 0x74249cu: goto label_74249c;
        case 0x7424a0u: goto label_7424a0;
        case 0x7424a4u: goto label_7424a4;
        case 0x7424a8u: goto label_7424a8;
        case 0x7424acu: goto label_7424ac;
        case 0x7424b0u: goto label_7424b0;
        case 0x7424b4u: goto label_7424b4;
        case 0x7424b8u: goto label_7424b8;
        case 0x7424bcu: goto label_7424bc;
        case 0x7424c0u: goto label_7424c0;
        case 0x7424c4u: goto label_7424c4;
        case 0x7424c8u: goto label_7424c8;
        case 0x7424ccu: goto label_7424cc;
        case 0x7424d0u: goto label_7424d0;
        case 0x7424d4u: goto label_7424d4;
        case 0x7424d8u: goto label_7424d8;
        case 0x7424dcu: goto label_7424dc;
        case 0x7424e0u: goto label_7424e0;
        case 0x7424e4u: goto label_7424e4;
        default: break;
    }

    ctx->pc = 0x742488u;

label_742488:
    // 0x742488: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x742488u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_74248c:
    // 0x74248c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x74248cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_742490:
    // 0x742490: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x742490u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_742494:
    // 0x742494: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x742494u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_742498:
    // 0x742498: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x742498u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_74249c:
    // 0x74249c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x74249cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7424a0:
    // 0x7424a0: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x7424a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_7424a4:
    // 0x7424a4: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
label_7424a8:
    if (ctx->pc == 0x7424A8u) {
        ctx->pc = 0x7424A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7424A4u;
        // 0x7424a8: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7424ACu;
        goto label_7424ac;
    }
    ctx->pc = 0x7424A4u;
    {
        const bool branch_taken_0x7424a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7424A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7424A4u;
        // 0x7424a8: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7424a4) {
            ctx->pc = 0x7424D4u;
            goto label_7424d4;
        }
    }
    ctx->pc = 0x7424ACu;
label_7424ac:
    // 0x7424ac: 0x8c850004  lw          $a1, 0x4($a0)
    ctx->pc = 0x7424acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_7424b0:
    // 0x7424b0: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x7424b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_7424b4:
    // 0x7424b4: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x7424b4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_7424b8:
    // 0x7424b8: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x7424b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_7424bc:
    // 0x7424bc: 0x40f809  jalr        $v0
label_7424c0:
    if (ctx->pc == 0x7424C0u) {
        ctx->pc = 0x7424C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7424BCu;
        // 0x7424c0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7424C4u;
        goto label_7424c4;
    }
    ctx->pc = 0x7424BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7424C4u);
        ctx->pc = 0x7424C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7424BCu;
        // 0x7424c0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7424BCu, 0x7424C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7424C4u;
label_7424c4:
    // 0x7424c4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7424c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7424c8:
    // 0x7424c8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7424c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7424cc:
    // 0x7424cc: 0xc0f510a  jal         func_3D4428
label_7424d0:
    if (ctx->pc == 0x7424D0u) {
        ctx->pc = 0x7424D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7424CCu;
        // 0x7424d0: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7424D4u;
        goto label_7424d4;
    }
    ctx->pc = 0x7424CCu;
    SET_GPR_U32(ctx, 31, 0x7424D4u);
    ctx->pc = 0x7424D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7424CCu;
    // 0x7424d0: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D4428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D4428u, 0x7424CCu, 0x7424D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7424D4u;
label_7424d4:
    // 0x7424d4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7424d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7424d8:
    // 0x7424d8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7424d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7424dc:
    // 0x7424dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7424dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7424e0:
    // 0x7424e0: 0x3e00008  jr          $ra
label_7424e4:
    if (ctx->pc == 0x7424E4u) {
        ctx->pc = 0x7424E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7424E0u;
        // 0x7424e4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7424E8u;
        goto label_fallthrough_0x7424e0;
    }
    ctx->pc = 0x7424E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7424E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7424E0u;
        // 0x7424e4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7424E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x7424e0:
    ctx->pc = 0x7424E8u;
}
