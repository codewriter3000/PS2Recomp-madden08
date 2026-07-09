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

// Function: sub_006FAD70
// Address: 0x6fad70 - 0x6fadd0
void sub_006FAD70_0x6fad70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006FAD70_0x6fad70");
#endif

    switch (ctx->pc) {
        case 0x6fadb0u: goto label_6fadb0;
        case 0x6fadc0u: goto label_6fadc0;
        default: break;
    }

    ctx->pc = 0x6fad70u;

    // 0x6fad70: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6fad70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6fad74: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6fad74u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6fad78: 0x9443dd10  lhu         $v1, -0x22F0($v0)
    ctx->pc = 0x6fad78u;
    SET_GPR_U32(ctx, 3, (uint16_t)FAST_READ16(0x86DD10u));
    // 0x6fad7c: 0x24047fff  addiu       $a0, $zero, 0x7FFF
    ctx->pc = 0x6fad7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x6fad80: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6fad80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6fad84: 0x1064000e  beq         $v1, $a0, . + 4 + (0xE << 2)
    ctx->pc = 0x6FAD84u;
    {
        const bool branch_taken_0x6fad84 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x6FAD88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FAD84u;
        // 0x6fad88: 0x2445dd10  addiu       $a1, $v0, -0x22F0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958352));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fad84) {
            ctx->pc = 0x6FADC0u;
            goto label_6fadc0;
        }
    }
    ctx->pc = 0x6FAD8Cu;
    // 0x6fad8c: 0x90a30005  lbu         $v1, 0x5($a1)
    ctx->pc = 0x6fad8cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 5)));
    // 0x6fad90: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x6FAD90u;
    {
        const bool branch_taken_0x6fad90 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FAD94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FAD90u;
        // 0x6fad94: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fad90) {
            ctx->pc = 0x6FADA8u;
            goto label_6fada8;
        }
    }
    ctx->pc = 0x6FAD98u;
    // 0x6fad98: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6FAD98u;
    {
        const bool branch_taken_0x6fad98 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6FAD9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FAD98u;
        // 0x6fad9c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fad98) {
            ctx->pc = 0x6FADB8u;
            goto label_6fadb8;
        }
    }
    ctx->pc = 0x6FADA0u;
    // 0x6fada0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x6FADA0u;
    {
        const bool branch_taken_0x6fada0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6fada0) {
            ctx->pc = 0x6FADC4u;
            goto label_6fadc4;
        }
    }
    ctx->pc = 0x6FADA8u;
label_6fada8:
    // 0x6fada8: 0xc1beb74  jal         func_6FADD0
    ctx->pc = 0x6FADA8u;
    SET_GPR_U32(ctx, 31, 0x6FADB0u);
    ctx->pc = 0x6FADD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6FADD0u, 0x6FADA8u, 0x6FADB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FADB0u;
label_6fadb0:
    // 0x6fadb0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6FADB0u;
    {
        const bool branch_taken_0x6fadb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FADB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FADB0u;
        // 0x6fadb4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fadb0) {
            ctx->pc = 0x6FADC4u;
            goto label_6fadc4;
        }
    }
    ctx->pc = 0x6FADB8u;
label_6fadb8:
    // 0x6fadb8: 0xc1beba6  jal         func_6FAE98
    ctx->pc = 0x6FADB8u;
    SET_GPR_U32(ctx, 31, 0x6FADC0u);
    ctx->pc = 0x6FAE98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6FAE98u, 0x6FADB8u, 0x6FADC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FADC0u;
label_6fadc0:
    // 0x6fadc0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6fadc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6fadc4:
    // 0x6fadc4: 0x3e00008  jr          $ra
    ctx->pc = 0x6FADC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FADC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FADC4u;
        // 0x6fadc8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FADC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FADCCu;
    // 0x6fadcc: 0x0  nop
    ctx->pc = 0x6fadccu;
    // NOP
}
