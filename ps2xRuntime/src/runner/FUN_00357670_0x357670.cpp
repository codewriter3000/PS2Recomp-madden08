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

// Function: FUN_00357670
// Address: 0x357670 - 0x3576e8
void FUN_00357670_0x357670(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00357670_0x357670");
#endif

    switch (ctx->pc) {
        case 0x3576a0u: goto label_3576a0;
        case 0x3576bcu: goto label_3576bc;
        case 0x3576ccu: goto label_3576cc;
        default: break;
    }

    ctx->pc = 0x357670u;

    // 0x357670: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x357670u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x357674: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x357674u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
    // 0x357678: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x357678u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x35767c: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x35767cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x357680: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x357680u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x357684: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x357684u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x357688: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x357688u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x35768c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x35768cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x357690: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x357690u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x357694: 0x8c620028  lw          $v0, 0x28($v1)
    ctx->pc = 0x357694u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x357698: 0xc0f63f8  jal         func_3D8FE0
    ctx->pc = 0x357698u;
    SET_GPR_U32(ctx, 31, 0x3576A0u);
    ctx->pc = 0x35769Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357698u;
    // 0x35769c: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D8FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D8FE0u, 0x357698u, 0x3576A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3576A0u;
label_3576a0:
    // 0x3576a0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3576a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3576a4: 0x1200000a  beqz        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x3576A4u;
    {
        const bool branch_taken_0x3576a4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3576A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3576A4u;
        // 0x3576a8: 0x8f8220f0  lw          $v0, 0x20F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3576a4) {
            ctx->pc = 0x3576D0u;
            goto label_3576d0;
        }
    }
    ctx->pc = 0x3576ACu;
    // 0x3576ac: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x3576acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x3576b0: 0x8c650034  lw          $a1, 0x34($v1)
    ctx->pc = 0x3576b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
    // 0x3576b4: 0xc0fc88e  jal         func_3F2238
    ctx->pc = 0x3576B4u;
    SET_GPR_U32(ctx, 31, 0x3576BCu);
    ctx->pc = 0x3576B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3576B4u;
    // 0x3576b8: 0x8ca40034  lw          $a0, 0x34($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 52)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F2238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F2238u, 0x3576B4u, 0x3576BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3576BCu;
label_3576bc:
    // 0x3576bc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3576BCu;
    {
        const bool branch_taken_0x3576bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3576C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3576BCu;
        // 0x3576c0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3576bc) {
            ctx->pc = 0x3576D0u;
            goto label_3576d0;
        }
    }
    ctx->pc = 0x3576C4u;
    // 0x3576c4: 0xc0f6a98  jal         func_3DAA60
    ctx->pc = 0x3576C4u;
    SET_GPR_U32(ctx, 31, 0x3576CCu);
    ctx->pc = 0x3576C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3576C4u;
    // 0x3576c8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DAA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DAA60u, 0x3576C4u, 0x3576CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3576CCu;
label_3576cc:
    // 0x3576cc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3576ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3576d0:
    // 0x3576d0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x3576d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3576d4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3576d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3576d8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3576d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3576dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3576dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3576e0: 0x3e00008  jr          $ra
    ctx->pc = 0x3576E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3576E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3576E0u;
        // 0x3576e4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3576E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3576E8u;
}
