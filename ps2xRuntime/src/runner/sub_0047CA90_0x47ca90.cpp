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

// Function: sub_0047CA90
// Address: 0x47ca90 - 0x47caf0
void sub_0047CA90_0x47ca90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0047CA90_0x47ca90");
#endif

    switch (ctx->pc) {
        case 0x47caa0u: goto label_47caa0;
        case 0x47cab4u: goto label_47cab4;
        case 0x47cac8u: goto label_47cac8;
        case 0x47cad8u: goto label_47cad8;
        case 0x47cae0u: goto label_47cae0;
        default: break;
    }

    ctx->pc = 0x47ca90u;

    // 0x47ca90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x47ca90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x47ca94: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x47ca94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x47ca98: 0xc15709a  jal         func_55C268
    ctx->pc = 0x47CA98u;
    SET_GPR_U32(ctx, 31, 0x47CAA0u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x47CA98u, 0x47CAA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47CAA0u;
label_47caa0:
    // 0x47caa0: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x47caa0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x47caa4: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x47CAA4u;
    {
        const bool branch_taken_0x47caa4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x47CAA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47CAA4u;
        // 0x47caa8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47caa4) {
            ctx->pc = 0x47CAC0u;
            goto label_47cac0;
        }
    }
    ctx->pc = 0x47CAACu;
    // 0x47caac: 0xc1bae0c  jal         func_6EB830
    ctx->pc = 0x47CAACu;
    SET_GPR_U32(ctx, 31, 0x47CAB4u);
    ctx->pc = 0x6EB830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB830u, 0x47CAACu, 0x47CAB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47CAB4u;
label_47cab4:
    // 0x47cab4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x47CAB4u;
    {
        const bool branch_taken_0x47cab4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x47CAB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47CAB4u;
        // 0x47cab8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47cab4) {
            ctx->pc = 0x47CAD0u;
            goto label_47cad0;
        }
    }
    ctx->pc = 0x47CABCu;
    // 0x47cabc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x47cabcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_47cac0:
    // 0x47cac0: 0xc16496e  jal         func_5925B8
    ctx->pc = 0x47CAC0u;
    SET_GPR_U32(ctx, 31, 0x47CAC8u);
    ctx->pc = 0x47CAC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47CAC0u;
    // 0x47cac4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5925B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5925B8u, 0x47CAC0u, 0x47CAC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47CAC8u;
label_47cac8:
    // 0x47cac8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x47CAC8u;
    {
        const bool branch_taken_0x47cac8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x47cac8) {
            ctx->pc = 0x47CAD8u;
            goto label_47cad8;
        }
    }
    ctx->pc = 0x47CAD0u;
label_47cad0:
    // 0x47cad0: 0xc16496e  jal         func_5925B8
    ctx->pc = 0x47CAD0u;
    SET_GPR_U32(ctx, 31, 0x47CAD8u);
    ctx->pc = 0x47CAD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47CAD0u;
    // 0x47cad4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5925B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5925B8u, 0x47CAD0u, 0x47CAD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47CAD8u;
label_47cad8:
    // 0x47cad8: 0xc163a72  jal         func_58E9C8
    ctx->pc = 0x47CAD8u;
    SET_GPR_U32(ctx, 31, 0x47CAE0u);
    ctx->pc = 0x47CADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47CAD8u;
    // 0x47cadc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58E9C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58E9C8u, 0x47CAD8u, 0x47CAE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47CAE0u;
label_47cae0:
    // 0x47cae0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x47cae0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x47cae4: 0x3e00008  jr          $ra
    ctx->pc = 0x47CAE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x47CAE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47CAE4u;
        // 0x47cae8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x47CAE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x47CAECu;
    // 0x47caec: 0x0  nop
    ctx->pc = 0x47caecu;
    // NOP
}
