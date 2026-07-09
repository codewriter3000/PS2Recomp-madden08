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

// Function: sub_0068AE20
// Address: 0x68ae20 - 0x68ae60
void sub_0068AE20_0x68ae20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0068AE20_0x68ae20");
#endif

    switch (ctx->pc) {
        case 0x68ae30u: goto label_68ae30;
        case 0x68ae40u: goto label_68ae40;
        case 0x68ae48u: goto label_68ae48;
        case 0x68ae50u: goto label_68ae50;
        default: break;
    }

    ctx->pc = 0x68ae20u;

    // 0x68ae20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x68ae20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x68ae24: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x68ae24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x68ae28: 0xc1bae0c  jal         func_6EB830
    ctx->pc = 0x68AE28u;
    SET_GPR_U32(ctx, 31, 0x68AE30u);
    ctx->pc = 0x6EB830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB830u, 0x68AE28u, 0x68AE30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68AE30u;
label_68ae30:
    // 0x68ae30: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x68AE30u;
    {
        const bool branch_taken_0x68ae30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x68AE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68AE30u;
        // 0x68ae34: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68ae30) {
            ctx->pc = 0x68AE54u;
            goto label_68ae54;
        }
    }
    ctx->pc = 0x68AE38u;
    // 0x68ae38: 0xc1bae2e  jal         func_6EB8B8
    ctx->pc = 0x68AE38u;
    SET_GPR_U32(ctx, 31, 0x68AE40u);
    ctx->pc = 0x68AE3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68AE38u;
    // 0x68ae3c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EB8B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB8B8u, 0x68AE38u, 0x68AE40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68AE40u;
label_68ae40:
    // 0x68ae40: 0xc1a350c  jal         func_68D430
    ctx->pc = 0x68AE40u;
    SET_GPR_U32(ctx, 31, 0x68AE48u);
    ctx->pc = 0x68D430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68D430u, 0x68AE40u, 0x68AE48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68AE48u;
label_68ae48:
    // 0x68ae48: 0xc1a19c2  jal         func_686708
    ctx->pc = 0x68AE48u;
    SET_GPR_U32(ctx, 31, 0x68AE50u);
    ctx->pc = 0x686708u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x686708u, 0x68AE48u, 0x68AE50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68AE50u;
label_68ae50:
    // 0x68ae50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x68ae50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_68ae54:
    // 0x68ae54: 0x3e00008  jr          $ra
    ctx->pc = 0x68AE54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68AE58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68AE54u;
        // 0x68ae58: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68AE54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68AE5Cu;
    // 0x68ae5c: 0x0  nop
    ctx->pc = 0x68ae5cu;
    // NOP
}
