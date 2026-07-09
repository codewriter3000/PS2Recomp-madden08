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

// Function: FUN_003b21e0
// Address: 0x3b21e0 - 0x3b2234
void FUN_003b21e0_0x3b21e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b21e0_0x3b21e0");
#endif

    switch (ctx->pc) {
        case 0x3b2200u: goto label_3b2200;
        case 0x3b220cu: goto label_3b220c;
        case 0x3b2224u: goto label_3b2224;
        default: break;
    }

    ctx->pc = 0x3b21e0u;

    // 0x3b21e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3b21e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3b21e4: 0xaf855c28  sw          $a1, 0x5C28($gp)
    ctx->pc = 0x3b21e4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23592), GPR_U32(ctx, 5));
    // 0x3b21e8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3b21e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3b21ec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3b21ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b21f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b21f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3b21f4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3b21f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b21f8: 0xc115d5a  jal         func_457568
    ctx->pc = 0x3B21F8u;
    SET_GPR_U32(ctx, 31, 0x3B2200u);
    ctx->pc = 0x3B21FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B21F8u;
    // 0x3b21fc: 0x8e040020  lw          $a0, 0x20($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3B21F8u, 0x3B2200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B2200u;
label_3b2200:
    // 0x3b2200: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x3b2200u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x3b2204: 0xc0ec0d0  jal         func_3B0340
    ctx->pc = 0x3B2204u;
    SET_GPR_U32(ctx, 31, 0x3B220Cu);
    ctx->pc = 0x3B2208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B2204u;
    // 0x3b2208: 0xae000020  sw          $zero, 0x20($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B0340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B0340u, 0x3B2204u, 0x3B220Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B220Cu;
label_3b220c:
    // 0x3b220c: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3b220cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x3b2210: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3b2210u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3b2214: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3b2214u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b2218: 0x24a57e68  addiu       $a1, $a1, 0x7E68
    ctx->pc = 0x3b2218u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32360));
    // 0x3b221c: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x3B221Cu;
    SET_GPR_U32(ctx, 31, 0x3B2224u);
    ctx->pc = 0x3B2220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B221Cu;
    // 0x3b2220: 0x24c61c78  addiu       $a2, $a2, 0x1C78 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 7288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3B221Cu, 0x3B2224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B2224u;
label_3b2224:
    // 0x3b2224: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3b2224u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3b2228: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b2228u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b222c: 0x3e00008  jr          $ra
    ctx->pc = 0x3B222Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B2230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B222Cu;
        // 0x3b2230: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B222Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B2234u;
}
