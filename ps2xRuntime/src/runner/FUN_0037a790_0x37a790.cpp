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

// Function: FUN_0037a790
// Address: 0x37a790 - 0x37a7f0
void FUN_0037a790_0x37a790(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0037a790_0x37a790");
#endif

    switch (ctx->pc) {
        case 0x37a7c8u: goto label_37a7c8;
        case 0x37a7dcu: goto label_37a7dc;
        default: break;
    }

    ctx->pc = 0x37a790u;

    // 0x37a790: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x37a790u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x37a794: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x37a794u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x37a798: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x37a798u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x37a79c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x37a79cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x37a7a0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x37a7a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x37a7a4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x37a7a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37a7a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x37a7a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x37a7ac: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x37a7acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37a7b0: 0x244287f0  addiu       $v0, $v0, -0x7810
    ctx->pc = 0x37a7b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936560));
    // 0x37a7b4: 0x24638820  addiu       $v1, $v1, -0x77E0
    ctx->pc = 0x37a7b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936608));
    // 0x37a7b8: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x37a7b8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x37a7bc: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x37a7bcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
    // 0x37a7c0: 0xc119704  jal         func_465C10
    ctx->pc = 0x37A7C0u;
    SET_GPR_U32(ctx, 31, 0x37A7C8u);
    ctx->pc = 0x37A7C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37A7C0u;
    // 0x37a7c4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465C10u, 0x37A7C0u, 0x37A7C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37A7C8u;
label_37a7c8:
    // 0x37a7c8: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x37a7c8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x37a7cc: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x37A7CCu;
    {
        const bool branch_taken_0x37a7cc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x37A7D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37A7CCu;
        // 0x37a7d0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37a7cc) {
            ctx->pc = 0x37A7E0u;
            goto label_37a7e0;
        }
    }
    ctx->pc = 0x37A7D4u;
    // 0x37a7d4: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x37A7D4u;
    SET_GPR_U32(ctx, 31, 0x37A7DCu);
    ctx->pc = 0x37A7D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37A7D4u;
    // 0x37a7d8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x37A7D4u, 0x37A7DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37A7DCu;
label_37a7dc:
    // 0x37a7dc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x37a7dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_37a7e0:
    // 0x37a7e0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x37a7e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x37a7e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37a7e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x37a7e8: 0x3e00008  jr          $ra
    ctx->pc = 0x37A7E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37A7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37A7E8u;
        // 0x37a7ec: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37A7E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x37A7F0u;
}
