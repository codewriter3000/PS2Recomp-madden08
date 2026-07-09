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

// Function: FUN_00522cc8
// Address: 0x522cc8 - 0x522d10
void FUN_00522cc8_0x522cc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00522cc8_0x522cc8");
#endif

    ctx->pc = 0x522cc8u;

    // 0x522cc8: 0x8c830098  lw          $v1, 0x98($a0)
    ctx->pc = 0x522cc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 152)));
    // 0x522ccc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x522cccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x522cd0: 0x5062000c  beql        $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x522CD0u;
    {
        const bool branch_taken_0x522cd0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x522cd0) {
            ctx->pc = 0x522CD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x522CD0u;
            // 0x522cd4: 0xc4a00000  lwc1        $f0, 0x0($a1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x522D04u;
            goto label_522d04;
        }
    }
    ctx->pc = 0x522CD8u;
    // 0x522cd8: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x522CD8u;
    {
        const bool branch_taken_0x522cd8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x522CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x522CD8u;
        // 0x522cdc: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x522cd8) {
            ctx->pc = 0x522CE8u;
            goto label_522ce8;
        }
    }
    ctx->pc = 0x522CE0u;
    // 0x522ce0: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x522CE0u;
    {
        const bool branch_taken_0x522ce0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x522ce0) {
            ctx->pc = 0x522D08u;
            goto label_522d08;
        }
    }
    ctx->pc = 0x522CE8u;
label_522ce8:
    // 0x522ce8: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x522ce8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x522cec: 0xe48000c4  swc1        $f0, 0xC4($a0)
    ctx->pc = 0x522cecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 196), bits); }
    // 0x522cf0: 0xc4a10004  lwc1        $f1, 0x4($a1)
    ctx->pc = 0x522cf0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x522cf4: 0xe48100c8  swc1        $f1, 0xC8($a0)
    ctx->pc = 0x522cf4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 200), bits); }
    // 0x522cf8: 0xc4a00008  lwc1        $f0, 0x8($a1)
    ctx->pc = 0x522cf8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x522cfc: 0x3e00008  jr          $ra
    ctx->pc = 0x522CFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x522D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x522CFCu;
        // 0x522d00: 0xe48000cc  swc1        $f0, 0xCC($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 204), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x522CFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x522D04u;
label_522d04:
    // 0x522d04: 0xe4800030  swc1        $f0, 0x30($a0)
    ctx->pc = 0x522d04u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 48), bits); }
label_522d08:
    // 0x522d08: 0x3e00008  jr          $ra
    ctx->pc = 0x522D08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x522D08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x522D10u;
}
