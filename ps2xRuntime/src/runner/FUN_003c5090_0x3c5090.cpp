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

// Function: FUN_003c5090
// Address: 0x3c5090 - 0x3c50e4
void FUN_003c5090_0x3c5090(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c5090_0x3c5090");
#endif

    switch (ctx->pc) {
        case 0x3c50bcu: goto label_3c50bc;
        case 0x3c50d0u: goto label_3c50d0;
        default: break;
    }

    ctx->pc = 0x3c5090u;

    // 0x3c5090: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3c5090u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3c5094: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3c5094u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3c5098: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3c5098u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3c509c: 0x24422f88  addiu       $v0, $v0, 0x2F88
    ctx->pc = 0x3c509cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12168));
    // 0x3c50a0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3c50a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3c50a4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3c50a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c50a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c50a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3c50ac: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3c50acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c50b0: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3c50b0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x3c50b4: 0xc0d24f4  jal         func_3493D0
    ctx->pc = 0x3C50B4u;
    SET_GPR_U32(ctx, 31, 0x3C50BCu);
    ctx->pc = 0x3C50B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C50B4u;
    // 0x3c50b8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3493D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3493D0u, 0x3C50B4u, 0x3C50BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C50BCu;
label_3c50bc:
    // 0x3c50bc: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3c50bcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x3c50c0: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3C50C0u;
    {
        const bool branch_taken_0x3c50c0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C50C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C50C0u;
        // 0x3c50c4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c50c0) {
            ctx->pc = 0x3C50D4u;
            goto label_3c50d4;
        }
    }
    ctx->pc = 0x3C50C8u;
    // 0x3c50c8: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x3C50C8u;
    SET_GPR_U32(ctx, 31, 0x3C50D0u);
    ctx->pc = 0x3C50CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C50C8u;
    // 0x3c50cc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3C50C8u, 0x3C50D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C50D0u;
label_3c50d0:
    // 0x3c50d0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3c50d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c50d4:
    // 0x3c50d4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3c50d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3c50d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c50d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3c50dc: 0x3e00008  jr          $ra
    ctx->pc = 0x3C50DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C50E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C50DCu;
        // 0x3c50e0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C50DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C50E4u;
}
