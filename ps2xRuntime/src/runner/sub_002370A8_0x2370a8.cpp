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

// Function: sub_002370A8
// Address: 0x2370a8 - 0x2370f8
void sub_002370A8_0x2370a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002370A8_0x2370a8");
#endif

    switch (ctx->pc) {
        case 0x2370bcu: goto label_2370bc;
        case 0x2370dcu: goto label_2370dc;
        default: break;
    }

    ctx->pc = 0x2370a8u;

    // 0x2370a8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2370a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2370ac: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2370acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2370b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2370b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2370b4: 0xc08dc3e  jal         func_2370F8
    ctx->pc = 0x2370B4u;
    SET_GPR_U32(ctx, 31, 0x2370BCu);
    ctx->pc = 0x2370B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2370B4u;
    // 0x2370b8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2370F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2370F8u, 0x2370B4u, 0x2370BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2370BCu;
label_2370bc:
    // 0x2370bc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2370bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2370c0: 0x14430008  bne         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2370C0u;
    {
        const bool branch_taken_0x2370c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x2370C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2370C0u;
        // 0x2370c4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2370c0) {
            ctx->pc = 0x2370E4u;
            goto label_2370e4;
        }
    }
    ctx->pc = 0x2370C8u;
    // 0x2370c8: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x2370c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x2370cc: 0x244205e8  addiu       $v0, $v0, 0x5E8
    ctx->pc = 0x2370ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1512));
    // 0x2370d0: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x2370d0u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x9405F0u));
    // 0x2370d4: 0xc11c0c2  jal         func_470308
    ctx->pc = 0x2370D4u;
    SET_GPR_U32(ctx, 31, 0x2370DCu);
    ctx->pc = 0x2370D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2370D4u;
    // 0x2370d8: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x470308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x470308u, 0x2370D4u, 0x2370DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2370DCu;
label_2370dc:
    // 0x2370dc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2370dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2370e0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2370e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2370e4:
    // 0x2370e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2370e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2370e8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2370e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2370ec: 0x3e00008  jr          $ra
    ctx->pc = 0x2370ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2370F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2370ECu;
        // 0x2370f0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2370ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2370F4u;
    // 0x2370f4: 0x0  nop
    ctx->pc = 0x2370f4u;
    // NOP
}
