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

// Function: sub_002AEEB8
// Address: 0x2aeeb8 - 0x2aef20
void sub_002AEEB8_0x2aeeb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002AEEB8_0x2aeeb8");
#endif

    switch (ctx->pc) {
        case 0x2aeeccu: goto label_2aeecc;
        case 0x2aeed4u: goto label_2aeed4;
        case 0x2aeeecu: goto label_2aeeec;
        default: break;
    }

    ctx->pc = 0x2aeeb8u;

    // 0x2aeeb8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2aeeb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2aeebc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2aeebcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2aeec0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2aeec0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2aeec4: 0xc0abb9e  jal         func_2AEE78
    ctx->pc = 0x2AEEC4u;
    SET_GPR_U32(ctx, 31, 0x2AEECCu);
    ctx->pc = 0x2AEEC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AEEC4u;
    // 0x2aeec8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AEE78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AEE78u, 0x2AEEC4u, 0x2AEECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AEECCu;
label_2aeecc:
    // 0x2aeecc: 0xc0abb92  jal         func_2AEE48
    ctx->pc = 0x2AEECCu;
    SET_GPR_U32(ctx, 31, 0x2AEED4u);
    ctx->pc = 0x2AEED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AEECCu;
    // 0x2aeed0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AEE48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AEE48u, 0x2AEECCu, 0x2AEED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AEED4u;
label_2aeed4:
    // 0x2aeed4: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2aeed4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2aeed8: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x2aeed8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aeedc: 0x24a50a20  addiu       $a1, $a1, 0xA20
    ctx->pc = 0x2aeedcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2592));
    // 0x2aeee0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2aeee0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aeee4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2AEEE4u;
    SET_GPR_U32(ctx, 31, 0x2AEEECu);
    ctx->pc = 0x2AEEE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AEEE4u;
    // 0x2aeee8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2AEEE4u, 0x2AEEECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AEEECu;
label_2aeeec:
    // 0x2aeeec: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2aeeecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2aeef0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2aeef0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2aeef4: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2AEEF4u;
    {
        const bool branch_taken_0x2aeef4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2AEEF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AEEF4u;
        // 0x2aeef8: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aeef4) {
            ctx->pc = 0x2AEF04u;
            goto label_2aef04;
        }
    }
    ctx->pc = 0x2AEEFCu;
    // 0x2aeefc: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2AEEFCu;
    {
        const bool branch_taken_0x2aeefc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2AEF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AEEFCu;
        // 0x2aef00: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aeefc) {
            ctx->pc = 0x2AEF0Cu;
            goto label_2aef0c;
        }
    }
    ctx->pc = 0x2AEF04u;
label_2aef04:
    // 0x2aef04: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x2aef04u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2aef08: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2aef08u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2aef0c:
    // 0x2aef0c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2aef0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2aef10: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2aef10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2aef14: 0x3e00008  jr          $ra
    ctx->pc = 0x2AEF14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AEF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AEF14u;
        // 0x2aef18: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AEF14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AEF1Cu;
    // 0x2aef1c: 0x0  nop
    ctx->pc = 0x2aef1cu;
    // NOP
}
