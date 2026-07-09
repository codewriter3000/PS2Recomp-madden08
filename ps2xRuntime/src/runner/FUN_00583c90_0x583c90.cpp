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

// Function: FUN_00583c90
// Address: 0x583c90 - 0x583cf8
void FUN_00583c90_0x583c90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00583c90_0x583c90");
#endif

    switch (ctx->pc) {
        case 0x583ca0u: goto label_583ca0;
        case 0x583cc8u: goto label_583cc8;
        default: break;
    }

    ctx->pc = 0x583c90u;

    // 0x583c90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x583c90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x583c94: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x583c94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x583c98: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x583C98u;
    SET_GPR_U32(ctx, 31, 0x583CA0u);
    ctx->pc = 0x583C9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x583C98u;
    // 0x583c9c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x583C98u, 0x583CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x583CA0u;
label_583ca0:
    // 0x583ca0: 0x46000046  mov.s       $f1, $f0
    ctx->pc = 0x583ca0u;
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
    // 0x583ca4: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x583ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x583ca8: 0xc4407c48  lwc1        $f0, 0x7C48($v0)
    ctx->pc = 0x583ca8u;
    { uint32_t bits = FAST_READ32(0x8B7C48u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x583cac: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x583cacu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x583cb0: 0x0  nop
    ctx->pc = 0x583cb0u;
    // NOP
    // 0x583cb4: 0x4500000c  bc1f        . + 4 + (0xC << 2)
    ctx->pc = 0x583CB4u;
    {
        const bool branch_taken_0x583cb4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x583CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x583CB4u;
        // 0x583cb8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x583cb4) {
            ctx->pc = 0x583CE8u;
            goto label_583ce8;
        }
    }
    ctx->pc = 0x583CBCu;
    // 0x583cbc: 0x24447c48  addiu       $a0, $v0, 0x7C48
    ctx->pc = 0x583cbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 31816));
    // 0x583cc0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x583cc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x583cc4: 0x0  nop
    ctx->pc = 0x583cc4u;
    // NOP
label_583cc8:
    // 0x583cc8: 0x2c620008  sltiu       $v0, $v1, 0x8
    ctx->pc = 0x583cc8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x583ccc: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x583CCCu;
    {
        const bool branch_taken_0x583ccc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x583CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x583CCCu;
        // 0x583cd0: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x583ccc) {
            ctx->pc = 0x583CE8u;
            goto label_583ce8;
        }
    }
    ctx->pc = 0x583CD4u;
    // 0x583cd4: 0xc4800000  lwc1        $f0, 0x0($a0)
    ctx->pc = 0x583cd4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x583cd8: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x583cd8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x583cdc: 0x0  nop
    ctx->pc = 0x583cdcu;
    // NOP
    // 0x583ce0: 0x4503fff9  bc1tl       . + 4 + (-0x7 << 2)
    ctx->pc = 0x583CE0u;
    {
        const bool branch_taken_0x583ce0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x583ce0) {
            ctx->pc = 0x583CE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x583CE0u;
            // 0x583ce4: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x583CC8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_583cc8;
        }
    }
    ctx->pc = 0x583CE8u;
label_583ce8:
    // 0x583ce8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x583ce8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x583cec: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x583cecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x583cf0: 0x3e00008  jr          $ra
    ctx->pc = 0x583CF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x583CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x583CF0u;
        // 0x583cf4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x583CF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x583CF8u;
}
