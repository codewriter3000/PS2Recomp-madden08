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

// Function: sub_0076B380
// Address: 0x76b380 - 0x76b3f8
void sub_0076B380_0x76b380(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0076B380_0x76b380");
#endif

    switch (ctx->pc) {
        case 0x76b390u: goto label_76b390;
        case 0x76b3d0u: goto label_76b3d0;
        default: break;
    }

    ctx->pc = 0x76b380u;

    // 0x76b380: 0x2cc20004  sltiu       $v0, $a2, 0x4
    ctx->pc = 0x76b380u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x76b384: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x76B384u;
    {
        const bool branch_taken_0x76b384 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x76B388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76B384u;
        // 0x76b388: 0x80382d  daddu       $a3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76b384) {
            ctx->pc = 0x76B3C4u;
            goto label_76b3c4;
        }
    }
    ctx->pc = 0x76B38Cu;
    // 0x76b38c: 0x0  nop
    ctx->pc = 0x76b38cu;
    // NOP
label_76b390:
    // 0x76b390: 0x78a30000  lq          $v1, 0x0($a1)
    ctx->pc = 0x76b390u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x76b394: 0x24c6fffc  addiu       $a2, $a2, -0x4
    ctx->pc = 0x76b394u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967292));
    // 0x76b398: 0x2cc40004  sltiu       $a0, $a2, 0x4
    ctx->pc = 0x76b398u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x76b39c: 0x7ce30000  sq          $v1, 0x0($a3)
    ctx->pc = 0x76b39cu;
    WRITE128(ADD32(GPR_U32(ctx, 7), 0), GPR_VEC(ctx, 3));
    // 0x76b3a0: 0x78a20010  lq          $v0, 0x10($a1)
    ctx->pc = 0x76b3a0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x76b3a4: 0x7ce20010  sq          $v0, 0x10($a3)
    ctx->pc = 0x76b3a4u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 16), GPR_VEC(ctx, 2));
    // 0x76b3a8: 0x78a30020  lq          $v1, 0x20($a1)
    ctx->pc = 0x76b3a8u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x76b3ac: 0x7ce30020  sq          $v1, 0x20($a3)
    ctx->pc = 0x76b3acu;
    WRITE128(ADD32(GPR_U32(ctx, 7), 32), GPR_VEC(ctx, 3));
    // 0x76b3b0: 0x78a20030  lq          $v0, 0x30($a1)
    ctx->pc = 0x76b3b0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 5), 48)));
    // 0x76b3b4: 0x24a50040  addiu       $a1, $a1, 0x40
    ctx->pc = 0x76b3b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 64));
    // 0x76b3b8: 0x7ce20030  sq          $v0, 0x30($a3)
    ctx->pc = 0x76b3b8u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 48), GPR_VEC(ctx, 2));
    // 0x76b3bc: 0x1080fff4  beqz        $a0, . + 4 + (-0xC << 2)
    ctx->pc = 0x76B3BCu;
    {
        const bool branch_taken_0x76b3bc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x76B3C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76B3BCu;
        // 0x76b3c0: 0x24e70040  addiu       $a3, $a3, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76b3bc) {
            ctx->pc = 0x76B390u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_76b390;
        }
    }
    ctx->pc = 0x76B3C4u;
label_76b3c4:
    // 0x76b3c4: 0x10c00009  beqz        $a2, . + 4 + (0x9 << 2)
    ctx->pc = 0x76B3C4u;
    {
        const bool branch_taken_0x76b3c4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x76b3c4) {
            ctx->pc = 0x76B3ECu;
            goto label_76b3ec;
        }
    }
    ctx->pc = 0x76B3CCu;
    // 0x76b3cc: 0x0  nop
    ctx->pc = 0x76b3ccu;
    // NOP
label_76b3d0:
    // 0x76b3d0: 0x78a20000  lq          $v0, 0x0($a1)
    ctx->pc = 0x76b3d0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x76b3d4: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x76b3d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x76b3d8: 0x24a50010  addiu       $a1, $a1, 0x10
    ctx->pc = 0x76b3d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
    // 0x76b3dc: 0x7ce20000  sq          $v0, 0x0($a3)
    ctx->pc = 0x76b3dcu;
    WRITE128(ADD32(GPR_U32(ctx, 7), 0), GPR_VEC(ctx, 2));
    // 0x76b3e0: 0x0  nop
    ctx->pc = 0x76b3e0u;
    // NOP
    // 0x76b3e4: 0x14c0fffa  bnez        $a2, . + 4 + (-0x6 << 2)
    ctx->pc = 0x76B3E4u;
    {
        const bool branch_taken_0x76b3e4 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x76B3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76B3E4u;
        // 0x76b3e8: 0x24e70010  addiu       $a3, $a3, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76b3e4) {
            ctx->pc = 0x76B3D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_76b3d0;
        }
    }
    ctx->pc = 0x76B3ECu;
label_76b3ec:
    // 0x76b3ec: 0x3e00008  jr          $ra
    ctx->pc = 0x76B3ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x76B3ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x76B3F4u;
    // 0x76b3f4: 0x0  nop
    ctx->pc = 0x76b3f4u;
    // NOP
}
