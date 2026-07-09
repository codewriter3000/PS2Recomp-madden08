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

// Function: FUN_00391218
// Address: 0x391218 - 0x391260
void FUN_00391218_0x391218(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00391218_0x391218");
#endif

    switch (ctx->pc) {
        case 0x391234u: goto label_391234;
        case 0x391250u: goto label_391250;
        default: break;
    }

    ctx->pc = 0x391218u;

    // 0x391218: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x391218u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x39121c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x39121cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x391220: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x391220u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x391224: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x391224u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x391228: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x391228u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39122c: 0xc115d5a  jal         func_457568
    ctx->pc = 0x39122Cu;
    SET_GPR_U32(ctx, 31, 0x391234u);
    ctx->pc = 0x391230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39122Cu;
    // 0x391230: 0x8e040024  lw          $a0, 0x24($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x39122Cu, 0x391234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x391234u;
label_391234:
    // 0x391234: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x391234u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x391238: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x391238u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x39123c: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x39123cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
    // 0x391240: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x391240u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x391244: 0x24a51060  addiu       $a1, $a1, 0x1060
    ctx->pc = 0x391244u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4192));
    // 0x391248: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x391248u;
    SET_GPR_U32(ctx, 31, 0x391250u);
    ctx->pc = 0x39124Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x391248u;
    // 0x39124c: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x391248u, 0x391250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x391250u;
label_391250:
    // 0x391250: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x391250u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x391254: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x391254u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x391258: 0x3e00008  jr          $ra
    ctx->pc = 0x391258u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39125Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391258u;
        // 0x39125c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x391258u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x391260u;
}
