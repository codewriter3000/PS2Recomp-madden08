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

// Function: FUN_00551f78
// Address: 0x551f78 - 0x551fe0
void FUN_00551f78_0x551f78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00551f78_0x551f78");
#endif

    switch (ctx->pc) {
        case 0x551fb0u: goto label_551fb0;
        case 0x551fd0u: goto label_551fd0;
        default: break;
    }

    ctx->pc = 0x551f78u;

    // 0x551f78: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x551f78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x551f7c: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x551f7cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x551f80: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x551f80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x551f84: 0x8f908f2c  lw          $s0, -0x70D4($gp)
    ctx->pc = 0x551f84u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938412)));
    // 0x551f88: 0x12000011  beqz        $s0, . + 4 + (0x11 << 2)
    ctx->pc = 0x551F88u;
    {
        const bool branch_taken_0x551f88 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x551F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x551F88u;
        // 0x551f8c: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x551f88) {
            ctx->pc = 0x551FD0u;
            goto label_551fd0;
        }
    }
    ctx->pc = 0x551F90u;
    // 0x551f90: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x551f90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x551f94: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x551F94u;
    {
        const bool branch_taken_0x551f94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x551F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x551F94u;
        // 0x551f98: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x551f94) {
            ctx->pc = 0x551FD0u;
            goto label_551fd0;
        }
    }
    ctx->pc = 0x551F9Cu;
    // 0x551f9c: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x551f9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x551fa0: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x551fa0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x551fa4: 0xe7ac0008  swc1        $f12, 0x8($sp)
    ctx->pc = 0x551fa4u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x551fa8: 0xc1eceae  jal         func_7B3AB8
    ctx->pc = 0x551FA8u;
    SET_GPR_U32(ctx, 31, 0x551FB0u);
    ctx->pc = 0x551FACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x551FA8u;
    // 0x551fac: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3AB8u, 0x551FA8u, 0x551FB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x551FB0u;
label_551fb0:
    // 0x551fb0: 0x3c080055  lui         $t0, 0x55
    ctx->pc = 0x551fb0u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)85 << 16));
    // 0x551fb4: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x551fb4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x551fb8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x551fb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x551fbc: 0x25081e80  addiu       $t0, $t0, 0x1E80
    ctx->pc = 0x551fbcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 7808));
    // 0x551fc0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x551fc0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x551fc4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x551fc4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x551fc8: 0xc1ecf5a  jal         func_7B3D68
    ctx->pc = 0x551FC8u;
    SET_GPR_U32(ctx, 31, 0x551FD0u);
    ctx->pc = 0x551FCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x551FC8u;
    // 0x551fcc: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3D68u, 0x551FC8u, 0x551FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x551FD0u;
label_551fd0:
    // 0x551fd0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x551fd0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x551fd4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x551fd4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x551fd8: 0x3e00008  jr          $ra
    ctx->pc = 0x551FD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x551FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x551FD8u;
        // 0x551fdc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x551FD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x551FE0u;
}
