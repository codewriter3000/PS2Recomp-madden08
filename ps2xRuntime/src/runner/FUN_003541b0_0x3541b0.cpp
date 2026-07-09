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

// Function: FUN_003541b0
// Address: 0x3541b0 - 0x354210
void FUN_003541b0_0x3541b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003541b0_0x3541b0");
#endif

    switch (ctx->pc) {
        case 0x3541e8u: goto label_3541e8;
        case 0x3541fcu: goto label_3541fc;
        default: break;
    }

    ctx->pc = 0x3541b0u;

    // 0x3541b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3541b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3541b4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3541b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3541b8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3541b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3541bc: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3541bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x3541c0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3541c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3541c4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3541c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3541c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3541c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3541cc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3541ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3541d0: 0x24429440  addiu       $v0, $v0, -0x6BC0
    ctx->pc = 0x3541d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939712));
    // 0x3541d4: 0x24639470  addiu       $v1, $v1, -0x6B90
    ctx->pc = 0x3541d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294939760));
    // 0x3541d8: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x3541d8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x3541dc: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x3541dcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
    // 0x3541e0: 0xc119704  jal         func_465C10
    ctx->pc = 0x3541E0u;
    SET_GPR_U32(ctx, 31, 0x3541E8u);
    ctx->pc = 0x3541E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3541E0u;
    // 0x3541e4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465C10u, 0x3541E0u, 0x3541E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3541E8u;
label_3541e8:
    // 0x3541e8: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3541e8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x3541ec: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3541ECu;
    {
        const bool branch_taken_0x3541ec = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3541F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3541ECu;
        // 0x3541f0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3541ec) {
            ctx->pc = 0x354200u;
            goto label_354200;
        }
    }
    ctx->pc = 0x3541F4u;
    // 0x3541f4: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x3541F4u;
    SET_GPR_U32(ctx, 31, 0x3541FCu);
    ctx->pc = 0x3541F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3541F4u;
    // 0x3541f8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3541F4u, 0x3541FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3541FCu;
label_3541fc:
    // 0x3541fc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3541fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_354200:
    // 0x354200: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x354200u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x354204: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x354204u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x354208: 0x3e00008  jr          $ra
    ctx->pc = 0x354208u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35420Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354208u;
        // 0x35420c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x354208u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x354210u;
}
