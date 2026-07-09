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

// Function: sub_003BACC0
// Address: 0x3bacc0 - 0x3bad10
void sub_003BACC0_0x3bacc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003BACC0_0x3bacc0");
#endif

    switch (ctx->pc) {
        case 0x3bace4u: goto label_3bace4;
        case 0x3bacf4u: goto label_3bacf4;
        default: break;
    }

    ctx->pc = 0x3bacc0u;

    // 0x3bacc0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3bacc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3bacc4: 0x8f8245c8  lw          $v0, 0x45C8($gp)
    ctx->pc = 0x3bacc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17864)));
    // 0x3bacc8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3bacc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3baccc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3bacccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3bacd0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3bacd0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bacd4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3bacd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3bacd8: 0x26070018  addiu       $a3, $s0, 0x18
    ctx->pc = 0x3bacd8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    // 0x3bacdc: 0xc0ed738  jal         func_3B5CE0
    ctx->pc = 0x3BACDCu;
    SET_GPR_U32(ctx, 31, 0x3BACE4u);
    ctx->pc = 0x3BACE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BACDCu;
    // 0x3bace0: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B5CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B5CE0u, 0x3BACDCu, 0x3BACE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BACE4u;
label_3bace4:
    // 0x3bace4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3bace4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bace8: 0x8e04003c  lw          $a0, 0x3C($s0)
    ctx->pc = 0x3bace8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
    // 0x3bacec: 0xc115d5a  jal         func_457568
    ctx->pc = 0x3BACECu;
    SET_GPR_U32(ctx, 31, 0x3BACF4u);
    ctx->pc = 0x3BACF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BACECu;
    // 0x3bacf0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3BACECu, 0x3BACF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BACF4u;
label_3bacf4:
    // 0x3bacf4: 0xae11003c  sw          $s1, 0x3C($s0)
    ctx->pc = 0x3bacf4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 17));
    // 0x3bacf8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3bacf8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3bacfc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3bacfcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3bad00: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bad00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3bad04: 0x3e00008  jr          $ra
    ctx->pc = 0x3BAD04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BAD08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BAD04u;
        // 0x3bad08: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BAD04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BAD0Cu;
    // 0x3bad0c: 0x0  nop
    ctx->pc = 0x3bad0cu;
    // NOP
}
