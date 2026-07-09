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

// Function: FUN_00741300
// Address: 0x741300 - 0x741340
void FUN_00741300_0x741300(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00741300_0x741300");
#endif

    ctx->pc = 0x741300u;

    // 0x741300: 0x8c83000c  lw          $v1, 0xC($a0)
    ctx->pc = 0x741300u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x741304: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x741304u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x741308: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x741308u;
    {
        const bool branch_taken_0x741308 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x74130Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x741308u;
        // 0x74130c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x741308) {
            ctx->pc = 0x741338u;
            goto label_741338;
        }
    }
    ctx->pc = 0x741310u;
    // 0x741310: 0xc4800078  lwc1        $f0, 0x78($a0)
    ctx->pc = 0x741310u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x741314: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x741314u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x741318: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x741318u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x74131c: 0x3c014220  lui         $at, 0x4220
    ctx->pc = 0x74131cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16928 << 16));
    // 0x741320: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x741320u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x741324: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x741324u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x741328: 0x46011036  c.le.s      $f2, $f1
    ctx->pc = 0x741328u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x74132c: 0x0  nop
    ctx->pc = 0x74132cu;
    // NOP
    // 0x741330: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x741330u;
    {
        const bool branch_taken_0x741330 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x741330) {
            ctx->pc = 0x741334u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x741330u;
            // 0x741334: 0x3c050080  lui         $a1, 0x80 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)128 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x741338u;
            goto label_741338;
        }
    }
    ctx->pc = 0x741338u;
label_741338:
    // 0x741338: 0x3e00008  jr          $ra
    ctx->pc = 0x741338u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x74133Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x741338u;
        // 0x74133c: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x741338u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x741340u;
}
