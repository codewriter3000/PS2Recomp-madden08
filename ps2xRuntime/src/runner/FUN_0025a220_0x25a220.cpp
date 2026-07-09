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

// Function: FUN_0025a220
// Address: 0x25a220 - 0x25a258
void FUN_0025a220_0x25a220(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0025a220_0x25a220");
#endif

    switch (ctx->pc) {
        case 0x25a248u: goto label_25a248;
        default: break;
    }

    ctx->pc = 0x25a220u;

    // 0x25a220: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x25a220u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x25a224: 0x8f86e7bc  lw          $a2, -0x1844($gp)
    ctx->pc = 0x25a224u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961084)));
    // 0x25a228: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x25a228u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x25a22c: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x25a22cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x25a230: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x25a230u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x25a234: 0x24a55b88  addiu       $a1, $a1, 0x5B88
    ctx->pc = 0x25a234u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23432));
    // 0x25a238: 0xa4c40004  sh          $a0, 0x4($a2)
    ctx->pc = 0x25a238u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 4), (uint16_t)GPR_U32(ctx, 4));
    // 0x25a23c: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x25a23cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25a240: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x25A240u;
    SET_GPR_U32(ctx, 31, 0x25A248u);
    ctx->pc = 0x25A244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A240u;
    // 0x25a244: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x25A240u, 0x25A248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A248u;
label_25a248:
    // 0x25a248: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x25a248u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25a24c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x25a24cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25a250: 0x3e00008  jr          $ra
    ctx->pc = 0x25A250u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25A254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A250u;
        // 0x25a254: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25A250u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25A258u;
}
