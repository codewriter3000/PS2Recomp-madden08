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

// Function: FUN_003bbfc0
// Address: 0x3bbfc0 - 0x3bc028
void FUN_003bbfc0_0x3bbfc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003bbfc0_0x3bbfc0");
#endif

    switch (ctx->pc) {
        case 0x3bbfe4u: goto label_3bbfe4;
        case 0x3bc000u: goto label_3bc000;
        case 0x3bc014u: goto label_3bc014;
        default: break;
    }

    ctx->pc = 0x3bbfc0u;

    // 0x3bbfc0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3bbfc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x3bbfc4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3bbfc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x3bbfc8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3bbfc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x3bbfcc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3bbfccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bbfd0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3bbfd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x3bbfd4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3bbfd4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bbfd8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3bbfd8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bbfdc: 0xc115d5a  jal         func_457568
    ctx->pc = 0x3BBFDCu;
    SET_GPR_U32(ctx, 31, 0x3BBFE4u);
    ctx->pc = 0x3BBFE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BBFDCu;
    // 0x3bbfe0: 0x8e040020  lw          $a0, 0x20($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3BBFDCu, 0x3BBFE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BBFE4u;
label_3bbfe4:
    // 0x3bbfe4: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x3bbfe4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
    // 0x3bbfe8: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3bbfe8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3bbfec: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x3bbfecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bbff0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3bbff0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bbff4: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x3bbff4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x3bbff8: 0xc1170f4  jal         func_45C3D0
    ctx->pc = 0x3BBFF8u;
    SET_GPR_U32(ctx, 31, 0x3BC000u);
    ctx->pc = 0x3BBFFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BBFF8u;
    // 0x3bbffc: 0x24c62098  addiu       $a2, $a2, 0x2098 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8344));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x3BBFF8u, 0x3BC000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BC000u;
label_3bc000:
    // 0x3bc000: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3bc000u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x3bc004: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3bc004u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bc008: 0x24a59378  addiu       $a1, $a1, -0x6C88
    ctx->pc = 0x3bc008u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939512));
    // 0x3bc00c: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x3BC00Cu;
    SET_GPR_U32(ctx, 31, 0x3BC014u);
    ctx->pc = 0x3BC010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BC00Cu;
    // 0x3bc010: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3BC00Cu, 0x3BC014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BC014u;
label_3bc014:
    // 0x3bc014: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3bc014u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3bc018: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3bc018u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3bc01c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3bc01cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3bc020: 0x3e00008  jr          $ra
    ctx->pc = 0x3BC020u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BC024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC020u;
        // 0x3bc024: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BC020u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BC028u;
}
