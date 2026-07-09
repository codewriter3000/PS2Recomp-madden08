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

// Function: sub_00555A08
// Address: 0x555a08 - 0x555a50
void sub_00555A08_0x555a08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00555A08_0x555a08");
#endif

    ctx->pc = 0x555a08u;

    // 0x555a08: 0xc4810000  lwc1        $f1, 0x0($a0)
    ctx->pc = 0x555a08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x555a0c: 0x3c0141d5  lui         $at, 0x41D5
    ctx->pc = 0x555a0cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16853 << 16));
    // 0x555a10: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x555a10u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x555a14: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x555a14u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x555a18: 0x46000845  abs.s       $f1, $f1
    ctx->pc = 0x555a18u;
    ctx->f[1] = FPU_ABS_S(ctx->f[1]);
    // 0x555a1c: 0x460c1001  sub.s       $f0, $f2, $f12
    ctx->pc = 0x555a1cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[12]);
    // 0x555a20: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x555a20u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x555a24: 0x0  nop
    ctx->pc = 0x555a24u;
    // NOP
    // 0x555a28: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x555A28u;
    {
        const bool branch_taken_0x555a28 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x555A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x555A28u;
        // 0x555a2c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x555a28) {
            ctx->pc = 0x555A44u;
            goto label_555a44;
        }
    }
    ctx->pc = 0x555A30u;
    // 0x555a30: 0x46026000  add.s       $f0, $f12, $f2
    ctx->pc = 0x555a30u;
    ctx->f[0] = FPU_ADD_S(ctx->f[12], ctx->f[2]);
    // 0x555a34: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x555a34u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x555a38: 0x0  nop
    ctx->pc = 0x555a38u;
    // NOP
    // 0x555a3c: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x555A3Cu;
    {
        const bool branch_taken_0x555a3c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x555a3c) {
            ctx->pc = 0x555A40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x555A3Cu;
            // 0x555a40: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x555A44u;
            goto label_555a44;
        }
    }
    ctx->pc = 0x555A44u;
label_555a44:
    // 0x555a44: 0x3e00008  jr          $ra
    ctx->pc = 0x555A44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x555A44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x555A4Cu;
    // 0x555a4c: 0x0  nop
    ctx->pc = 0x555a4cu;
    // NOP
}
