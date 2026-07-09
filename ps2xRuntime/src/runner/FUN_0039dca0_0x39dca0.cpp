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

// Function: FUN_0039dca0
// Address: 0x39dca0 - 0x39dcf8
void FUN_0039dca0_0x39dca0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039dca0_0x39dca0");
#endif

    switch (ctx->pc) {
        case 0x39dcbcu: goto label_39dcbc;
        case 0x39dcd0u: goto label_39dcd0;
        case 0x39dcdcu: goto label_39dcdc;
        case 0x39dce8u: goto label_39dce8;
        default: break;
    }

    ctx->pc = 0x39dca0u;

    // 0x39dca0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x39dca0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x39dca4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39dca4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39dca8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x39dca8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x39dcac: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x39DCACu;
    {
        const bool branch_taken_0x39dcac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39DCB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DCACu;
        // 0x39dcb0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39dcac) {
            ctx->pc = 0x39DCE0u;
            goto label_39dce0;
        }
    }
    ctx->pc = 0x39DCB4u;
    // 0x39dcb4: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x39DCB4u;
    SET_GPR_U32(ctx, 31, 0x39DCBCu);
    ctx->pc = 0x39DCB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39DCB4u;
    // 0x39dcb8: 0x8f903ad8  lw          $s0, 0x3AD8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15064)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x39DCB4u, 0x39DCBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39DCBCu;
label_39dcbc:
    // 0x39dcbc: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x39dcbcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39dcc0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x39dcc0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39dcc4: 0x24040018  addiu       $a0, $zero, 0x18
    ctx->pc = 0x39dcc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x39dcc8: 0xc115ce6  jal         func_457398
    ctx->pc = 0x39DCC8u;
    SET_GPR_U32(ctx, 31, 0x39DCD0u);
    ctx->pc = 0x39DCCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39DCC8u;
    // 0x39dccc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x39DCC8u, 0x39DCD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39DCD0u;
label_39dcd0:
    // 0x39dcd0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x39dcd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39dcd4: 0xc0e1f9a  jal         func_387E68
    ctx->pc = 0x39DCD4u;
    SET_GPR_U32(ctx, 31, 0x39DCDCu);
    ctx->pc = 0x39DCD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39DCD4u;
    // 0x39dcd8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x387E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x387E68u, 0x39DCD4u, 0x39DCDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39DCDCu;
label_39dcdc:
    // 0x39dcdc: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x39dcdcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_39dce0:
    // 0x39dce0: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39DCE0u;
    SET_GPR_U32(ctx, 31, 0x39DCE8u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39DCE0u, 0x39DCE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39DCE8u;
label_39dce8:
    // 0x39dce8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x39dce8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x39dcec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39dcecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x39dcf0: 0x3e00008  jr          $ra
    ctx->pc = 0x39DCF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39DCF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DCF0u;
        // 0x39dcf4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39DCF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39DCF8u;
}
