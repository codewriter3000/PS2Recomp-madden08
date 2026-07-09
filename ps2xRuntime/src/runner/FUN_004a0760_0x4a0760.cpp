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

// Function: FUN_004a0760
// Address: 0x4a0760 - 0x4a079c
void FUN_004a0760_0x4a0760(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004a0760_0x4a0760");
#endif

    switch (ctx->pc) {
        case 0x4a0790u: goto label_4a0790;
        default: break;
    }

    ctx->pc = 0x4a0760u;

    // 0x4a0760: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4a0760u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4a0764: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x4a0764u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a0768: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4a0768u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4a076c: 0x24660208  addiu       $a2, $v1, 0x208
    ctx->pc = 0x4a076cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 520));
    // 0x4a0770: 0x24670218  addiu       $a3, $v1, 0x218
    ctx->pc = 0x4a0770u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 536));
    // 0x4a0774: 0x90c5000c  lbu         $a1, 0xC($a2)
    ctx->pc = 0x4a0774u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x4a0778: 0xa0e5000c  sb          $a1, 0xC($a3)
    ctx->pc = 0x4a0778u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 12), (uint8_t)GPR_U32(ctx, 5));
    // 0x4a077c: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x4a077cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x4a0780: 0xace20004  sw          $v0, 0x4($a3)
    ctx->pc = 0x4a0780u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 2));
    // 0x4a0784: 0xc4600208  lwc1        $f0, 0x208($v1)
    ctx->pc = 0x4a0784u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 520)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4a0788: 0xc127dde  jal         func_49F778
    ctx->pc = 0x4A0788u;
    SET_GPR_U32(ctx, 31, 0x4A0790u);
    ctx->pc = 0x4A078Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A0788u;
    // 0x4a078c: 0xe4600218  swc1        $f0, 0x218($v1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 536), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x49F778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49F778u, 0x4A0788u, 0x4A0790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A0790u;
label_4a0790:
    // 0x4a0790: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4a0790u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4a0794: 0x3e00008  jr          $ra
    ctx->pc = 0x4A0794u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A0798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A0794u;
        // 0x4a0798: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A0794u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A079Cu;
}
