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

// Function: sub_0058CAB0
// Address: 0x58cab0 - 0x58cb00
void sub_0058CAB0_0x58cab0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0058CAB0_0x58cab0");
#endif

    switch (ctx->pc) {
        case 0x58cac8u: goto label_58cac8;
        case 0x58cae0u: goto label_58cae0;
        case 0x58cae8u: goto label_58cae8;
        default: break;
    }

    ctx->pc = 0x58cab0u;

    // 0x58cab0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x58cab0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x58cab4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x58cab4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x58cab8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x58cab8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58cabc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x58cabcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x58cac0: 0xc163254  jal         func_58C950
    ctx->pc = 0x58CAC0u;
    SET_GPR_U32(ctx, 31, 0x58CAC8u);
    ctx->pc = 0x58CAC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58CAC0u;
    // 0x58cac4: 0xaf909670  sw          $s0, -0x6990($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294940272), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58C950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58C950u, 0x58CAC0u, 0x58CAC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58CAC8u;
label_58cac8:
    // 0x58cac8: 0x3c070059  lui         $a3, 0x59
    ctx->pc = 0x58cac8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)89 << 16));
    // 0x58cacc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x58caccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58cad0: 0x2405001e  addiu       $a1, $zero, 0x1E
    ctx->pc = 0x58cad0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x58cad4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x58cad4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58cad8: 0xc1f352a  jal         func_7CD4A8
    ctx->pc = 0x58CAD8u;
    SET_GPR_U32(ctx, 31, 0x58CAE0u);
    ctx->pc = 0x58CADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58CAD8u;
    // 0x58cadc: 0x24e7c9b0  addiu       $a3, $a3, -0x3650 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294953392));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD4A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD4A8u, 0x58CAD8u, 0x58CAE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58CAE0u;
label_58cae0:
    // 0x58cae0: 0xc163294  jal         func_58CA50
    ctx->pc = 0x58CAE0u;
    SET_GPR_U32(ctx, 31, 0x58CAE8u);
    ctx->pc = 0x58CA50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58CA50u, 0x58CAE0u, 0x58CAE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58CAE8u;
label_58cae8:
    // 0x58cae8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x58cae8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x58caec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x58caecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x58caf0: 0xaf829674  sw          $v0, -0x698C($gp)
    ctx->pc = 0x58caf0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294940276), GPR_U32(ctx, 2));
    // 0x58caf4: 0x3e00008  jr          $ra
    ctx->pc = 0x58CAF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58CAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58CAF4u;
        // 0x58caf8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58CAF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58CAFCu;
    // 0x58cafc: 0x0  nop
    ctx->pc = 0x58cafcu;
    // NOP
}
