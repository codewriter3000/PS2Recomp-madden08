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

// Function: FUN_00354350
// Address: 0x354350 - 0x3543b0
void FUN_00354350_0x354350(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00354350_0x354350");
#endif

    switch (ctx->pc) {
        case 0x354388u: goto label_354388;
        case 0x35439cu: goto label_35439c;
        default: break;
    }

    ctx->pc = 0x354350u;

    // 0x354350: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x354350u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x354354: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x354354u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x354358: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x354358u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x35435c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x35435cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x354360: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x354360u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x354364: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x354364u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x354368: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x354368u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x35436c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x35436cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x354370: 0x244293e8  addiu       $v0, $v0, -0x6C18
    ctx->pc = 0x354370u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939624));
    // 0x354374: 0x24639418  addiu       $v1, $v1, -0x6BE8
    ctx->pc = 0x354374u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294939672));
    // 0x354378: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x354378u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x35437c: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x35437cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
    // 0x354380: 0xc119704  jal         func_465C10
    ctx->pc = 0x354380u;
    SET_GPR_U32(ctx, 31, 0x354388u);
    ctx->pc = 0x354384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x354380u;
    // 0x354384: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465C10u, 0x354380u, 0x354388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x354388u;
label_354388:
    // 0x354388: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x354388u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x35438c: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x35438Cu;
    {
        const bool branch_taken_0x35438c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x354390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35438Cu;
        // 0x354390: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35438c) {
            ctx->pc = 0x3543A0u;
            goto label_3543a0;
        }
    }
    ctx->pc = 0x354394u;
    // 0x354394: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x354394u;
    SET_GPR_U32(ctx, 31, 0x35439Cu);
    ctx->pc = 0x354398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x354394u;
    // 0x354398: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x354394u, 0x35439Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35439Cu;
label_35439c:
    // 0x35439c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x35439cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3543a0:
    // 0x3543a0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3543a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3543a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3543a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3543a8: 0x3e00008  jr          $ra
    ctx->pc = 0x3543A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3543ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3543A8u;
        // 0x3543ac: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3543A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3543B0u;
}
