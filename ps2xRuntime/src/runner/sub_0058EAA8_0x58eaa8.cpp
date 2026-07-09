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

// Function: sub_0058EAA8
// Address: 0x58eaa8 - 0x58eae0
void sub_0058EAA8_0x58eaa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0058EAA8_0x58eaa8");
#endif

    switch (ctx->pc) {
        case 0x58eac4u: goto label_58eac4;
        case 0x58eaccu: goto label_58eacc;
        default: break;
    }

    ctx->pc = 0x58eaa8u;

    // 0x58eaa8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x58eaa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x58eaac: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x58eaacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x58eab0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x58eab0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58eab4: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x58EAB4u;
    {
        const bool branch_taken_0x58eab4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x58EAB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58EAB4u;
        // 0x58eab8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58eab4) {
            ctx->pc = 0x58EACCu;
            goto label_58eacc;
        }
    }
    ctx->pc = 0x58EABCu;
    // 0x58eabc: 0xc1f35e4  jal         func_7CD790
    ctx->pc = 0x58EABCu;
    SET_GPR_U32(ctx, 31, 0x58EAC4u);
    ctx->pc = 0x7CD790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD790u, 0x58EABCu, 0x58EAC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58EAC4u;
label_58eac4:
    // 0x58eac4: 0xc1fd478  jal         func_7F51E0
    ctx->pc = 0x58EAC4u;
    SET_GPR_U32(ctx, 31, 0x58EACCu);
    ctx->pc = 0x58EAC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58EAC4u;
    // 0x58eac8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F51E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F51E0u, 0x58EAC4u, 0x58EACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58EACCu;
label_58eacc:
    // 0x58eacc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x58eaccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x58ead0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x58ead0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x58ead4: 0x3e00008  jr          $ra
    ctx->pc = 0x58EAD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58EAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58EAD4u;
        // 0x58ead8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58EAD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58EADCu;
    // 0x58eadc: 0x0  nop
    ctx->pc = 0x58eadcu;
    // NOP
}
