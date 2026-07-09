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

// Function: sub_0069F8B0
// Address: 0x69f8b0 - 0x69f928
void sub_0069F8B0_0x69f8b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0069F8B0_0x69f8b0");
#endif

    switch (ctx->pc) {
        case 0x69f8d0u: goto label_69f8d0;
        case 0x69f8f4u: goto label_69f8f4;
        case 0x69f910u: goto label_69f910;
        case 0x69f918u: goto label_69f918;
        default: break;
    }

    ctx->pc = 0x69f8b0u;

    // 0x69f8b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x69f8b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x69f8b4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x69f8b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x69f8b8: 0x14820007  bne         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x69F8B8u;
    {
        const bool branch_taken_0x69f8b8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x69F8BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69F8B8u;
        // 0x69f8bc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69f8b8) {
            ctx->pc = 0x69F8D8u;
            goto label_69f8d8;
        }
    }
    ctx->pc = 0x69F8C0u;
    // 0x69f8c0: 0x3c04008e  lui         $a0, 0x8E
    ctx->pc = 0x69f8c0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)142 << 16));
    // 0x69f8c4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x69f8c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69f8c8: 0xc1f2a0e  jal         func_7CA838
    ctx->pc = 0x69F8C8u;
    SET_GPR_U32(ctx, 31, 0x69F8D0u);
    ctx->pc = 0x69F8CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69F8C8u;
    // 0x69f8cc: 0x24840230  addiu       $a0, $a0, 0x230 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 560));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA838u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA838u, 0x69F8C8u, 0x69F8D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69F8D0u;
label_69f8d0:
    // 0x69f8d0: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x69F8D0u;
    {
        const bool branch_taken_0x69f8d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x69f8d0) {
            ctx->pc = 0x69F910u;
            goto label_69f910;
        }
    }
    ctx->pc = 0x69F8D8u;
label_69f8d8:
    // 0x69f8d8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x69f8d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x69f8dc: 0x14820007  bne         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x69F8DCu;
    {
        const bool branch_taken_0x69f8dc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x69F8E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69F8DCu;
        // 0x69f8e0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69f8dc) {
            ctx->pc = 0x69F8FCu;
            goto label_69f8fc;
        }
    }
    ctx->pc = 0x69F8E4u;
    // 0x69f8e4: 0x3c04008e  lui         $a0, 0x8E
    ctx->pc = 0x69f8e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)142 << 16));
    // 0x69f8e8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x69f8e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x69f8ec: 0xc1f2a0e  jal         func_7CA838
    ctx->pc = 0x69F8ECu;
    SET_GPR_U32(ctx, 31, 0x69F8F4u);
    ctx->pc = 0x69F8F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69F8ECu;
    // 0x69f8f0: 0x24840240  addiu       $a0, $a0, 0x240 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 576));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA838u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA838u, 0x69F8ECu, 0x69F8F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69F8F4u;
label_69f8f4:
    // 0x69f8f4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x69F8F4u;
    {
        const bool branch_taken_0x69f8f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x69f8f4) {
            ctx->pc = 0x69F910u;
            goto label_69f910;
        }
    }
    ctx->pc = 0x69F8FCu;
label_69f8fc:
    // 0x69f8fc: 0x14820004  bne         $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x69F8FCu;
    {
        const bool branch_taken_0x69f8fc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x69F900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69F8FCu;
        // 0x69f900: 0x3c04008e  lui         $a0, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69f8fc) {
            ctx->pc = 0x69F910u;
            goto label_69f910;
        }
    }
    ctx->pc = 0x69F904u;
    // 0x69f904: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x69f904u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x69f908: 0xc1f2a0e  jal         func_7CA838
    ctx->pc = 0x69F908u;
    SET_GPR_U32(ctx, 31, 0x69F910u);
    ctx->pc = 0x69F90Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69F908u;
    // 0x69f90c: 0x24840250  addiu       $a0, $a0, 0x250 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 592));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA838u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA838u, 0x69F908u, 0x69F910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69F910u;
label_69f910:
    // 0x69f910: 0xc1f299c  jal         func_7CA670
    ctx->pc = 0x69F910u;
    SET_GPR_U32(ctx, 31, 0x69F918u);
    ctx->pc = 0x69F914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69F910u;
    // 0x69f914: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA670u, 0x69F910u, 0x69F918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69F918u;
label_69f918:
    // 0x69f918: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x69f918u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x69f91c: 0x3e00008  jr          $ra
    ctx->pc = 0x69F91Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x69F920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69F91Cu;
        // 0x69f920: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69F91Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69F924u;
    // 0x69f924: 0x0  nop
    ctx->pc = 0x69f924u;
    // NOP
}
