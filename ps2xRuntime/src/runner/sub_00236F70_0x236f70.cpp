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

// Function: sub_00236F70
// Address: 0x236f70 - 0x236fd8
void sub_00236F70_0x236f70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00236F70_0x236f70");
#endif

    switch (ctx->pc) {
        case 0x236f84u: goto label_236f84;
        case 0x236fa8u: goto label_236fa8;
        default: break;
    }

    ctx->pc = 0x236f70u;

    // 0x236f70: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x236f70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x236f74: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x236f74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x236f78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x236f78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x236f7c: 0xc08dc3e  jal         func_2370F8
    ctx->pc = 0x236F7Cu;
    SET_GPR_U32(ctx, 31, 0x236F84u);
    ctx->pc = 0x236F80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236F7Cu;
    // 0x236f80: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2370F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2370F8u, 0x236F7Cu, 0x236F84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236F84u;
label_236f84:
    // 0x236f84: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x236f84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x236f88: 0x14430009  bne         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x236F88u;
    {
        const bool branch_taken_0x236f88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x236F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236F88u;
        // 0x236f8c: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x236f88) {
            ctx->pc = 0x236FB0u;
            goto label_236fb0;
        }
    }
    ctx->pc = 0x236F90u;
    // 0x236f90: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x236f90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x236f94: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x236f94u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x236f98: 0x244205e8  addiu       $v0, $v0, 0x5E8
    ctx->pc = 0x236f98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1512));
    // 0x236f9c: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x236f9cu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x9405F0u));
    // 0x236fa0: 0xc11bfa4  jal         func_46FE90
    ctx->pc = 0x236FA0u;
    SET_GPR_U32(ctx, 31, 0x236FA8u);
    ctx->pc = 0x236FA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236FA0u;
    // 0x236fa4: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46FE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46FE90u, 0x236FA0u, 0x236FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236FA8u;
label_236fa8:
    // 0x236fa8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x236FA8u;
    {
        const bool branch_taken_0x236fa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x236FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236FA8u;
        // 0x236fac: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x236fa8) {
            ctx->pc = 0x236FC8u;
            goto label_236fc8;
        }
    }
    ctx->pc = 0x236FB0u;
label_236fb0:
    // 0x236fb0: 0x2446b560  addiu       $a2, $v0, -0x4AA0
    ctx->pc = 0x236fb0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948192));
    // 0x236fb4: 0x80c30000  lb          $v1, 0x0($a2)
    ctx->pc = 0x236fb4u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x236fb8: 0x80c40001  lb          $a0, 0x1($a2)
    ctx->pc = 0x236fb8u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x236fbc: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x236fbcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x236fc0: 0xa2040001  sb          $a0, 0x1($s0)
    ctx->pc = 0x236fc0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x236fc4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x236fc4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_236fc8:
    // 0x236fc8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x236fc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x236fcc: 0x3e00008  jr          $ra
    ctx->pc = 0x236FCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x236FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236FCCu;
        // 0x236fd0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x236FCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x236FD4u;
    // 0x236fd4: 0x0  nop
    ctx->pc = 0x236fd4u;
    // NOP
}
