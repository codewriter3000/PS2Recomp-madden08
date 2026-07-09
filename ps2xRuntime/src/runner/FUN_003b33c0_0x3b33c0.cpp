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

// Function: FUN_003b33c0
// Address: 0x3b33c0 - 0x3b3424
void FUN_003b33c0_0x3b33c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b33c0_0x3b33c0");
#endif

    switch (ctx->pc) {
        case 0x3b33f0u: goto label_3b33f0;
        case 0x3b33fcu: goto label_3b33fc;
        case 0x3b3410u: goto label_3b3410;
        default: break;
    }

    ctx->pc = 0x3b33c0u;

    // 0x3b33c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3b33c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3b33c4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3b33c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3b33c8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3b33c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3b33cc: 0x244218b0  addiu       $v0, $v0, 0x18B0
    ctx->pc = 0x3b33ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6320));
    // 0x3b33d0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3b33d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3b33d4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3b33d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b33d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b33d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3b33dc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3b33dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b33e0: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3b33e0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x3b33e4: 0x2624000c  addiu       $a0, $s1, 0xC
    ctx->pc = 0x3b33e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x3b33e8: 0xc0ec38e  jal         func_3B0E38
    ctx->pc = 0x3B33E8u;
    SET_GPR_U32(ctx, 31, 0x3B33F0u);
    ctx->pc = 0x3B33ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B33E8u;
    // 0x3b33ec: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B0E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B0E38u, 0x3B33E8u, 0x3B33F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B33F0u;
label_3b33f0:
    // 0x3b33f0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3b33f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b33f4: 0xc0e94a2  jal         func_3A5288
    ctx->pc = 0x3B33F4u;
    SET_GPR_U32(ctx, 31, 0x3B33FCu);
    ctx->pc = 0x3B33F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B33F4u;
    // 0x3b33f8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5288u, 0x3B33F4u, 0x3B33FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B33FCu;
label_3b33fc:
    // 0x3b33fc: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3b33fcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x3b3400: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3B3400u;
    {
        const bool branch_taken_0x3b3400 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B3404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3400u;
        // 0x3b3404: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b3400) {
            ctx->pc = 0x3B3410u;
            goto label_3b3410;
        }
    }
    ctx->pc = 0x3B3408u;
    // 0x3b3408: 0xc0b615a  jal         func_2D8568
    ctx->pc = 0x3B3408u;
    SET_GPR_U32(ctx, 31, 0x3B3410u);
    ctx->pc = 0x3B340Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B3408u;
    // 0x3b340c: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x3B3408u, 0x3B3410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B3410u;
label_3b3410:
    // 0x3b3410: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3b3410u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3b3414: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3b3414u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3b3418: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b3418u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b341c: 0x3e00008  jr          $ra
    ctx->pc = 0x3B341Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B3420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B341Cu;
        // 0x3b3420: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B341Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B3424u;
}
