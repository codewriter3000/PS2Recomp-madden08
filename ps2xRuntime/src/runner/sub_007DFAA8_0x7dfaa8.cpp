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

// Function: sub_007DFAA8
// Address: 0x7dfaa8 - 0x7dfaf0
void sub_007DFAA8_0x7dfaa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007DFAA8_0x7dfaa8");
#endif

    switch (ctx->pc) {
        case 0x7dfabcu: goto label_7dfabc;
        default: break;
    }

    ctx->pc = 0x7dfaa8u;

    // 0x7dfaa8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7dfaa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7dfaac: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7dfaacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7dfab0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x7dfab0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dfab4: 0xc1f7856  jal         func_7DE158
    ctx->pc = 0x7DFAB4u;
    SET_GPR_U32(ctx, 31, 0x7DFABCu);
    ctx->pc = 0x7DFAB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DFAB4u;
    // 0x7dfab8: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DE158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DE158u, 0x7DFAB4u, 0x7DFABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DFABCu;
label_7dfabc:
    // 0x7dfabc: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x7DFABCu;
    {
        const bool branch_taken_0x7dfabc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7dfabc) {
            ctx->pc = 0x7DFAC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7DFABCu;
            // 0x7dfac0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7DFAD4u;
            goto label_7dfad4;
        }
    }
    ctx->pc = 0x7DFAC4u;
    // 0x7dfac4: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x7dfac4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7dfac8: 0x8c640020  lw          $a0, 0x20($v1)
    ctx->pc = 0x7dfac8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x7dfacc: 0x8c620028  lw          $v0, 0x28($v1)
    ctx->pc = 0x7dfaccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x7dfad0: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x7dfad0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_7dfad4:
    // 0x7dfad4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7dfad4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7dfad8: 0x3e00008  jr          $ra
    ctx->pc = 0x7DFAD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DFADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DFAD8u;
        // 0x7dfadc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DFAD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DFAE0u;
    // 0x7dfae0: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x7dfae0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x7dfae4: 0x0  nop
    ctx->pc = 0x7dfae4u;
    // NOP
    // 0x7dfae8: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x7dfae8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x7dfaec: 0x0  nop
    ctx->pc = 0x7dfaecu;
    // NOP
}
