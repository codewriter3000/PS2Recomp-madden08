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

// Function: sub_004060F0
// Address: 0x4060f0 - 0x406140
void sub_004060F0_0x4060f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004060F0_0x4060f0");
#endif

    switch (ctx->pc) {
        case 0x406130u: goto label_406130;
        default: break;
    }

    ctx->pc = 0x4060f0u;

    // 0x4060f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4060f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4060f4: 0x80c20000  lb          $v0, 0x0($a2)
    ctx->pc = 0x4060f4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x4060f8: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x4060F8u;
    {
        const bool branch_taken_0x4060f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4060FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4060F8u;
        // 0x4060fc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4060f8) {
            ctx->pc = 0x406130u;
            goto label_406130;
        }
    }
    ctx->pc = 0x406100u;
    // 0x406100: 0x80c20001  lb          $v0, 0x1($a2)
    ctx->pc = 0x406100u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x406104: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x406104u;
    {
        const bool branch_taken_0x406104 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x406108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406104u;
        // 0x406108: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x406104) {
            ctx->pc = 0x406134u;
            goto label_406134;
        }
    }
    ctx->pc = 0x40610Cu;
    // 0x40610c: 0x80c20002  lb          $v0, 0x2($a2)
    ctx->pc = 0x40610cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 2)));
    // 0x406110: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x406110u;
    {
        const bool branch_taken_0x406110 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x406110) {
            ctx->pc = 0x406134u;
            goto label_406134;
        }
    }
    ctx->pc = 0x406118u;
    // 0x406118: 0x80a20000  lb          $v0, 0x0($a1)
    ctx->pc = 0x406118u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x40611c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x40611Cu;
    {
        const bool branch_taken_0x40611c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x406120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40611Cu;
        // 0x406120: 0xa0382d  daddu       $a3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40611c) {
            ctx->pc = 0x406134u;
            goto label_406134;
        }
    }
    ctx->pc = 0x406124u;
    // 0x406124: 0x248402dc  addiu       $a0, $a0, 0x2DC
    ctx->pc = 0x406124u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 732));
    // 0x406128: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x406128u;
    SET_GPR_U32(ctx, 31, 0x406130u);
    ctx->pc = 0x40612Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x406128u;
    // 0x40612c: 0x24050100  addiu       $a1, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x406128u, 0x406130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x406130u;
label_406130:
    // 0x406130: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x406130u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_406134:
    // 0x406134: 0x3e00008  jr          $ra
    ctx->pc = 0x406134u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x406138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406134u;
        // 0x406138: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x406134u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x40613Cu;
    // 0x40613c: 0x0  nop
    ctx->pc = 0x40613cu;
    // NOP
}
