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

// Function: FUN_006a0750
// Address: 0x6a0750 - 0x6a07a8
void FUN_006a0750_0x6a0750(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006a0750_0x6a0750");
#endif

    ctx->pc = 0x6a0750u;

    // 0x6a0750: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x6a0750u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x6a0754: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x6a0754u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x6a0758: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x6a0758u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x6a075c: 0x24070005  addiu       $a3, $zero, 0x5
    ctx->pc = 0x6a075cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x6a0760: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x6a0760u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x6a0764: 0x3c0141a0  lui         $at, 0x41A0
    ctx->pc = 0x6a0764u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16800 << 16));
    // 0x6a0768: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x6a0768u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x6a076c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x6a076cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x6a0770: 0x3c014316  lui         $at, 0x4316
    ctx->pc = 0x6a0770u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17174 << 16));
    // 0x6a0774: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x6a0774u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6a0778: 0x3c014302  lui         $at, 0x4302
    ctx->pc = 0x6a0778u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17154 << 16));
    // 0x6a077c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x6a077cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x6a0780: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x6a0780u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x6a0784: 0x3c0142a0  lui         $at, 0x42A0
    ctx->pc = 0x6a0784u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17056 << 16));
    // 0x6a0788: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6a0788u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6a078c: 0xac870000  sw          $a3, 0x0($a0)
    ctx->pc = 0x6a078cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 7));
    // 0x6a0790: 0xe4c30010  swc1        $f3, 0x10($a2)
    ctx->pc = 0x6a0790u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 16), bits); }
    // 0x6a0794: 0xe4c10000  swc1        $f1, 0x0($a2)
    ctx->pc = 0x6a0794u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x6a0798: 0xe4c20004  swc1        $f2, 0x4($a2)
    ctx->pc = 0x6a0798u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 4), bits); }
    // 0x6a079c: 0xe4c00008  swc1        $f0, 0x8($a2)
    ctx->pc = 0x6a079cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 8), bits); }
    // 0x6a07a0: 0x3e00008  jr          $ra
    ctx->pc = 0x6A07A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A07A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A07A0u;
        // 0x6a07a4: 0xe4c3000c  swc1        $f3, 0xC($a2) (Delay Slot)
        { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 12), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A07A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A07A8u;
}
