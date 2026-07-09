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

// Function: FUN_003292f8
// Address: 0x3292f8 - 0x32935c
void FUN_003292f8_0x3292f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003292f8_0x3292f8");
#endif

    switch (ctx->pc) {
        case 0x329328u: goto label_329328;
        case 0x329334u: goto label_329334;
        case 0x329348u: goto label_329348;
        default: break;
    }

    ctx->pc = 0x3292f8u;

    // 0x3292f8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3292f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3292fc: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x3292fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x329300: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x329300u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x329304: 0x24427780  addiu       $v0, $v0, 0x7780
    ctx->pc = 0x329304u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 30592));
    // 0x329308: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x329308u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x32930c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x32930cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x329310: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x329310u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x329314: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x329314u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x329318: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x329318u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x32931c: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x32931cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x329320: 0xc0c4480  jal         func_311200
    ctx->pc = 0x329320u;
    SET_GPR_U32(ctx, 31, 0x329328u);
    ctx->pc = 0x329324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329320u;
    // 0x329324: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311200u, 0x329320u, 0x329328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329328u;
label_329328:
    // 0x329328: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x329328u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32932c: 0xc0ca372  jal         func_328DC8
    ctx->pc = 0x32932Cu;
    SET_GPR_U32(ctx, 31, 0x329334u);
    ctx->pc = 0x329330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32932Cu;
    // 0x329330: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328DC8u, 0x32932Cu, 0x329334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329334u;
label_329334:
    // 0x329334: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x329334u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x329338: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x329338u;
    {
        const bool branch_taken_0x329338 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x32933Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329338u;
        // 0x32933c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x329338) {
            ctx->pc = 0x329348u;
            goto label_329348;
        }
    }
    ctx->pc = 0x329340u;
    // 0x329340: 0xc0b615a  jal         func_2D8568
    ctx->pc = 0x329340u;
    SET_GPR_U32(ctx, 31, 0x329348u);
    ctx->pc = 0x329344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329340u;
    // 0x329344: 0x2405001c  addiu       $a1, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x329340u, 0x329348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329348u;
label_329348:
    // 0x329348: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x329348u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x32934c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x32934cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x329350: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x329350u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x329354: 0x3e00008  jr          $ra
    ctx->pc = 0x329354u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x329358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329354u;
        // 0x329358: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x329354u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32935Cu;
}
