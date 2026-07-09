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

// Function: FUN_007dd5e8
// Address: 0x7dd5e8 - 0x7dd64c
void FUN_007dd5e8_0x7dd5e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007dd5e8_0x7dd5e8");
#endif

    switch (ctx->pc) {
        case 0x7dd628u: goto label_7dd628;
        default: break;
    }

    ctx->pc = 0x7dd5e8u;

    // 0x7dd5e8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7dd5e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7dd5ec: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7dd5ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x7dd5f0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7dd5f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7dd5f4: 0x3c08007e  lui         $t0, 0x7E
    ctx->pc = 0x7dd5f4u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)126 << 16));
    // 0x7dd5f8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7dd5f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7dd5fc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7dd5fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dd600: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x7dd600u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dd604: 0x8c449890  lw          $a0, -0x6770($v0)
    ctx->pc = 0x7dd604u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x959890u));
    // 0x7dd608: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7dd608u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7dd60c: 0x2508d5c8  addiu       $t0, $t0, -0x2A38
    ctx->pc = 0x7dd60cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294956488));
    // 0x7dd610: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x7dd610u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x7dd614: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7dd614u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dd618: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x7dd618u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dd61c: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x7dd61cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dd620: 0xc1ecf5a  jal         func_7B3D68
    ctx->pc = 0x7DD620u;
    SET_GPR_U32(ctx, 31, 0x7DD628u);
    ctx->pc = 0x7DD624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DD620u;
    // 0x7dd624: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3D68u, 0x7DD620u, 0x7DD628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DD628u;
label_7dd628:
    // 0x7dd628: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x7dd628u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7dd62c: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x7DD62Cu;
    {
        const bool branch_taken_0x7dd62c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7dd62c) {
            ctx->pc = 0x7DD630u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7DD62Cu;
            // 0x7dd630: 0xac510004  sw          $s1, 0x4($v0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7DD634u;
            goto label_7dd634;
        }
    }
    ctx->pc = 0x7DD634u;
label_7dd634:
    // 0x7dd634: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7dd634u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dd638: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7dd638u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7dd63c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7dd63cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7dd640: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7dd640u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7dd644: 0x3e00008  jr          $ra
    ctx->pc = 0x7DD644u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DD648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DD644u;
        // 0x7dd648: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DD644u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DD64Cu;
}
