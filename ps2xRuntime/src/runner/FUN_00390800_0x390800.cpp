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

// Function: FUN_00390800
// Address: 0x390800 - 0x390848
void FUN_00390800_0x390800(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00390800_0x390800");
#endif

    switch (ctx->pc) {
        case 0x39081cu: goto label_39081c;
        case 0x390838u: goto label_390838;
        default: break;
    }

    ctx->pc = 0x390800u;

    // 0x390800: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x390800u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x390804: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x390804u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x390808: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x390808u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x39080c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x39080cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x390810: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x390810u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x390814: 0xc115d5a  jal         func_457568
    ctx->pc = 0x390814u;
    SET_GPR_U32(ctx, 31, 0x39081Cu);
    ctx->pc = 0x390818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x390814u;
    // 0x390818: 0x8e04002c  lw          $a0, 0x2C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x390814u, 0x39081Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39081Cu;
label_39081c:
    // 0x39081c: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x39081cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x390820: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x390820u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x390824: 0xae00002c  sw          $zero, 0x2C($s0)
    ctx->pc = 0x390824u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
    // 0x390828: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x390828u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39082c: 0x24a510c0  addiu       $a1, $a1, 0x10C0
    ctx->pc = 0x39082cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4288));
    // 0x390830: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x390830u;
    SET_GPR_U32(ctx, 31, 0x390838u);
    ctx->pc = 0x390834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x390830u;
    // 0x390834: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x390830u, 0x390838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x390838u;
label_390838:
    // 0x390838: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x390838u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x39083c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39083cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x390840: 0x3e00008  jr          $ra
    ctx->pc = 0x390840u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x390844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390840u;
        // 0x390844: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x390840u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x390848u;
}
