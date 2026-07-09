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

// Function: sub_006F3390
// Address: 0x6f3390 - 0x6f3410
void sub_006F3390_0x6f3390(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006F3390_0x6f3390");
#endif

    switch (ctx->pc) {
        case 0x6f33c8u: goto label_6f33c8;
        case 0x6f33dcu: goto label_6f33dc;
        case 0x6f33ecu: goto label_6f33ec;
        default: break;
    }

    ctx->pc = 0x6f3390u;

    // 0x6f3390: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6f3390u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6f3394: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6f3394u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6f3398: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6f3398u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6f339c: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x6f339cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f33a0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x6f33a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x6f33a4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6f33a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f33a8: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x6f33a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x6f33ac: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x6f33acu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f33b0: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x6f33b0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f33b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6f33b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6f33b8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6f33b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f33bc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6f33bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f33c0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6F33C0u;
    SET_GPR_U32(ctx, 31, 0x6F33C8u);
    ctx->pc = 0x6F33C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F33C0u;
    // 0x6f33c4: 0x24060218  addiu       $a2, $zero, 0x218 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 536));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6F33C0u, 0x6F33C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F33C8u;
label_6f33c8:
    // 0x6f33c8: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x6f33c8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f33cc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6f33ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f33d0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6f33d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f33d4: 0xc1bc6bc  jal         func_6F1AF0
    ctx->pc = 0x6F33D4u;
    SET_GPR_U32(ctx, 31, 0x6F33DCu);
    ctx->pc = 0x6F33D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F33D4u;
    // 0x6f33d8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F1AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F1AF0u, 0x6F33D4u, 0x6F33DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F33DCu;
label_6f33dc:
    // 0x6f33dc: 0x8e0501e4  lw          $a1, 0x1E4($s0)
    ctx->pc = 0x6f33dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 484)));
    // 0x6f33e0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6f33e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f33e4: 0xc1bc746  jal         func_6F1D18
    ctx->pc = 0x6F33E4u;
    SET_GPR_U32(ctx, 31, 0x6F33ECu);
    ctx->pc = 0x6F33E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F33E4u;
    // 0x6f33e8: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F1D18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F1D18u, 0x6F33E4u, 0x6F33ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F33ECu;
label_6f33ec:
    // 0x6f33ec: 0x8e0201e0  lw          $v0, 0x1E0($s0)
    ctx->pc = 0x6f33ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 480)));
    // 0x6f33f0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6f33f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6f33f4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6f33f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6f33f8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x6f33f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6f33fc: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x6f33fcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6f3400: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6f3400u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6f3404: 0x3e00008  jr          $ra
    ctx->pc = 0x6F3404u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F3408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F3404u;
        // 0x6f3408: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F3404u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F340Cu;
    // 0x6f340c: 0x0  nop
    ctx->pc = 0x6f340cu;
    // NOP
}
