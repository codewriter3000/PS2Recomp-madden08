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

// Function: FUN_0038e5d0
// Address: 0x38e5d0 - 0x38e618
void FUN_0038e5d0_0x38e5d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0038e5d0_0x38e5d0");
#endif

    switch (ctx->pc) {
        case 0x38e5ecu: goto label_38e5ec;
        case 0x38e608u: goto label_38e608;
        default: break;
    }

    ctx->pc = 0x38e5d0u;

    // 0x38e5d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x38e5d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x38e5d4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x38e5d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x38e5d8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x38e5d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x38e5dc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38e5dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x38e5e0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x38e5e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x38e5e4: 0xc115d5a  jal         func_457568
    ctx->pc = 0x38E5E4u;
    SET_GPR_U32(ctx, 31, 0x38E5ECu);
    ctx->pc = 0x38E5E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38E5E4u;
    // 0x38e5e8: 0x8e04002c  lw          $a0, 0x2C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x38E5E4u, 0x38E5ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38E5ECu;
label_38e5ec:
    // 0x38e5ec: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x38e5ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x38e5f0: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x38e5f0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x38e5f4: 0xae00002c  sw          $zero, 0x2C($s0)
    ctx->pc = 0x38e5f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
    // 0x38e5f8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x38e5f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x38e5fc: 0x24a50e30  addiu       $a1, $a1, 0xE30
    ctx->pc = 0x38e5fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3632));
    // 0x38e600: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x38E600u;
    SET_GPR_U32(ctx, 31, 0x38E608u);
    ctx->pc = 0x38E604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38E600u;
    // 0x38e604: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x38E600u, 0x38E608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38E608u;
label_38e608:
    // 0x38e608: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x38e608u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x38e60c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38e60cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x38e610: 0x3e00008  jr          $ra
    ctx->pc = 0x38E610u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38E614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E610u;
        // 0x38e614: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38E610u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38E618u;
}
