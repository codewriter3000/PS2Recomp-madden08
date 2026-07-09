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

// Function: FUN_00522ea8
// Address: 0x522ea8 - 0x522ee0
void FUN_00522ea8_0x522ea8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00522ea8_0x522ea8");
#endif

    ctx->pc = 0x522ea8u;

    // 0x522ea8: 0x8c830098  lw          $v1, 0x98($a0)
    ctx->pc = 0x522ea8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 152)));
    // 0x522eac: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x522EACu;
    {
        const bool branch_taken_0x522eac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x522EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x522EACu;
        // 0x522eb0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x522eac) {
            ctx->pc = 0x522EC4u;
            goto label_522ec4;
        }
    }
    ctx->pc = 0x522EB4u;
    // 0x522eb4: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x522EB4u;
    {
        const bool branch_taken_0x522eb4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x522eb4) {
            ctx->pc = 0x522EB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x522EB4u;
            // 0x522eb8: 0xc4800030  lwc1        $f0, 0x30($a0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x522EC8u;
            goto label_522ec8;
        }
    }
    ctx->pc = 0x522EBCu;
    // 0x522ebc: 0x3e00008  jr          $ra
    ctx->pc = 0x522EBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x522EBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x522EC4u;
label_522ec4:
    // 0x522ec4: 0xc4800030  lwc1        $f0, 0x30($a0)
    ctx->pc = 0x522ec4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_522ec8:
    // 0x522ec8: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x522ec8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x522ecc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x522eccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x522ed0: 0x460c0000  add.s       $f0, $f0, $f12
    ctx->pc = 0x522ed0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[12]);
    // 0x522ed4: 0x46010028  max.s       $f0, $f0, $f1
    ctx->pc = 0x522ed4u;
    ctx->f[0] = std::max(ctx->f[0], ctx->f[1]);
    // 0x522ed8: 0x3e00008  jr          $ra
    ctx->pc = 0x522ED8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x522EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x522ED8u;
        // 0x522edc: 0xe4800030  swc1        $f0, 0x30($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 48), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x522ED8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x522EE0u;
}
