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

// Function: FUN_0025bda8
// Address: 0x25bda8 - 0x25bdf8
void FUN_0025bda8_0x25bda8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0025bda8_0x25bda8");
#endif

    switch (ctx->pc) {
        case 0x25bdc8u: goto label_25bdc8;
        default: break;
    }

    ctx->pc = 0x25bda8u;

    // 0x25bda8: 0x4800011  bltz        $a0, . + 4 + (0x11 << 2)
    ctx->pc = 0x25BDA8u;
    {
        const bool branch_taken_0x25bda8 = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x25BDACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BDA8u;
        // 0x25bdac: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25bda8) {
            ctx->pc = 0x25BDF0u;
            goto label_25bdf0;
        }
    }
    ctx->pc = 0x25BDB0u;
    // 0x25bdb0: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x25bdb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x25bdb4: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x25bdb4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x25bdb8: 0x24420d20  addiu       $v0, $v0, 0xD20
    ctx->pc = 0x25bdb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3360));
    // 0x25bdbc: 0x24450008  addiu       $a1, $v0, 0x8
    ctx->pc = 0x25bdbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x25bdc0: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x25bdc0u;
    { uint32_t bits = FAST_READ32(0x940D28u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x25bdc4: 0x0  nop
    ctx->pc = 0x25bdc4u;
    // NOP
label_25bdc8:
    // 0x25bdc8: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x25bdc8u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x25bdcc: 0x0  nop
    ctx->pc = 0x25bdccu;
    // NOP
    // 0x25bdd0: 0x45020001  bc1fl       . + 4 + (0x1 << 2)
    ctx->pc = 0x25BDD0u;
    {
        const bool branch_taken_0x25bdd0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x25bdd0) {
            ctx->pc = 0x25BDD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25BDD0u;
            // 0x25bdd4: 0x2484ffff  addiu       $a0, $a0, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25BDD8u;
            goto label_25bdd8;
        }
    }
    ctx->pc = 0x25BDD8u;
label_25bdd8:
    // 0x25bdd8: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x25bdd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x25bddc: 0x4800004  bltz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x25BDDCu;
    {
        const bool branch_taken_0x25bddc = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x25BDE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BDDCu;
        // 0x25bde0: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25bddc) {
            ctx->pc = 0x25BDF0u;
            goto label_25bdf0;
        }
    }
    ctx->pc = 0x25BDE4u;
    // 0x25bde4: 0x28620011  slti        $v0, $v1, 0x11
    ctx->pc = 0x25bde4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x25bde8: 0x5440fff7  bnel        $v0, $zero, . + 4 + (-0x9 << 2)
    ctx->pc = 0x25BDE8u;
    {
        const bool branch_taken_0x25bde8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x25bde8) {
            ctx->pc = 0x25BDECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25BDE8u;
            // 0x25bdec: 0xc4a00000  lwc1        $f0, 0x0($a1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x25BDC8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_25bdc8;
        }
    }
    ctx->pc = 0x25BDF0u;
label_25bdf0:
    // 0x25bdf0: 0x3e00008  jr          $ra
    ctx->pc = 0x25BDF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25BDF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BDF0u;
        // 0x25bdf4: 0x2462ffff  addiu       $v0, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25BDF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25BDF8u;
}
