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

// Function: FUN_00359f78
// Address: 0x359f78 - 0x359fd8
void FUN_00359f78_0x359f78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00359f78_0x359f78");
#endif

    switch (ctx->pc) {
        case 0x359fb0u: goto label_359fb0;
        case 0x359fc4u: goto label_359fc4;
        default: break;
    }

    ctx->pc = 0x359f78u;

    // 0x359f78: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x359f78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x359f7c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x359f7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x359f80: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x359f80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x359f84: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x359f84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x359f88: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x359f88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x359f8c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x359f8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x359f90: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x359f90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x359f94: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x359f94u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x359f98: 0x24429878  addiu       $v0, $v0, -0x6788
    ctx->pc = 0x359f98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940792));
    // 0x359f9c: 0x246398a8  addiu       $v1, $v1, -0x6758
    ctx->pc = 0x359f9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940840));
    // 0x359fa0: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x359fa0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x359fa4: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x359fa4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
    // 0x359fa8: 0xc119704  jal         func_465C10
    ctx->pc = 0x359FA8u;
    SET_GPR_U32(ctx, 31, 0x359FB0u);
    ctx->pc = 0x359FACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x359FA8u;
    // 0x359fac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465C10u, 0x359FA8u, 0x359FB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x359FB0u;
label_359fb0:
    // 0x359fb0: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x359fb0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x359fb4: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x359FB4u;
    {
        const bool branch_taken_0x359fb4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x359FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359FB4u;
        // 0x359fb8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x359fb4) {
            ctx->pc = 0x359FC8u;
            goto label_359fc8;
        }
    }
    ctx->pc = 0x359FBCu;
    // 0x359fbc: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x359FBCu;
    SET_GPR_U32(ctx, 31, 0x359FC4u);
    ctx->pc = 0x359FC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x359FBCu;
    // 0x359fc0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x359FBCu, 0x359FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x359FC4u;
label_359fc4:
    // 0x359fc4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x359fc4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_359fc8:
    // 0x359fc8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x359fc8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x359fcc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x359fccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x359fd0: 0x3e00008  jr          $ra
    ctx->pc = 0x359FD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x359FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359FD0u;
        // 0x359fd4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x359FD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x359FD8u;
}
