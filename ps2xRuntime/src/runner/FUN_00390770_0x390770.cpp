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

// Function: FUN_00390770
// Address: 0x390770 - 0x3907b8
void FUN_00390770_0x390770(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00390770_0x390770");
#endif

    switch (ctx->pc) {
        case 0x39078cu: goto label_39078c;
        case 0x3907a8u: goto label_3907a8;
        default: break;
    }

    ctx->pc = 0x390770u;

    // 0x390770: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x390770u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x390774: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x390774u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x390778: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x390778u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x39077c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x39077cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x390780: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x390780u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x390784: 0xc115d5a  jal         func_457568
    ctx->pc = 0x390784u;
    SET_GPR_U32(ctx, 31, 0x39078Cu);
    ctx->pc = 0x390788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x390784u;
    // 0x390788: 0x8e040024  lw          $a0, 0x24($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x390784u, 0x39078Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39078Cu;
label_39078c:
    // 0x39078c: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x39078cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x390790: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x390790u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x390794: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x390794u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
    // 0x390798: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x390798u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39079c: 0x24a51078  addiu       $a1, $a1, 0x1078
    ctx->pc = 0x39079cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4216));
    // 0x3907a0: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x3907A0u;
    SET_GPR_U32(ctx, 31, 0x3907A8u);
    ctx->pc = 0x3907A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3907A0u;
    // 0x3907a4: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3907A0u, 0x3907A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3907A8u;
label_3907a8:
    // 0x3907a8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3907a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3907ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3907acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3907b0: 0x3e00008  jr          $ra
    ctx->pc = 0x3907B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3907B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3907B0u;
        // 0x3907b4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3907B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3907B8u;
}
