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

// Function: FUN_003bab90
// Address: 0x3bab90 - 0x3babf8
void FUN_003bab90_0x3bab90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003bab90_0x3bab90");
#endif

    switch (ctx->pc) {
        case 0x3babb4u: goto label_3babb4;
        case 0x3babd0u: goto label_3babd0;
        case 0x3babe4u: goto label_3babe4;
        default: break;
    }

    ctx->pc = 0x3bab90u;

    // 0x3bab90: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3bab90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x3bab94: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3bab94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x3bab98: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3bab98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x3bab9c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3bab9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3baba0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3baba0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x3baba4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3baba4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3baba8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3baba8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3babac: 0xc115d5a  jal         func_457568
    ctx->pc = 0x3BABACu;
    SET_GPR_U32(ctx, 31, 0x3BABB4u);
    ctx->pc = 0x3BABB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BABACu;
    // 0x3babb0: 0x8e04003c  lw          $a0, 0x3C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3BABACu, 0x3BABB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BABB4u;
label_3babb4:
    // 0x3babb4: 0xae00003c  sw          $zero, 0x3C($s0)
    ctx->pc = 0x3babb4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 0));
    // 0x3babb8: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3babb8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3babbc: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x3babbcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3babc0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3babc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3babc4: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x3babc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x3babc8: 0xc1170f4  jal         func_45C3D0
    ctx->pc = 0x3BABC8u;
    SET_GPR_U32(ctx, 31, 0x3BABD0u);
    ctx->pc = 0x3BABCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BABC8u;
    // 0x3babcc: 0x24c62048  addiu       $a2, $a2, 0x2048 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8264));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x3BABC8u, 0x3BABD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BABD0u;
label_3babd0:
    // 0x3babd0: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3babd0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x3babd4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3babd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3babd8: 0x24a591c0  addiu       $a1, $a1, -0x6E40
    ctx->pc = 0x3babd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939072));
    // 0x3babdc: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x3BABDCu;
    SET_GPR_U32(ctx, 31, 0x3BABE4u);
    ctx->pc = 0x3BABE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BABDCu;
    // 0x3babe0: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3BABDCu, 0x3BABE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BABE4u;
label_3babe4:
    // 0x3babe4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3babe4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3babe8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3babe8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3babec: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3babecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3babf0: 0x3e00008  jr          $ra
    ctx->pc = 0x3BABF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BABF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BABF0u;
        // 0x3babf4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BABF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BABF8u;
}
