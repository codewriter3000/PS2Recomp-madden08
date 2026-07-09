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

// Function: FUN_006a0710
// Address: 0x6a0710 - 0x6a0750
void FUN_006a0710_0x6a0710(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006a0710_0x6a0710");
#endif

    switch (ctx->pc) {
        case 0x6a072cu: goto label_6a072c;
        case 0x6a0734u: goto label_6a0734;
        case 0x6a073cu: goto label_6a073c;
        case 0x6a0744u: goto label_6a0744;
        default: break;
    }

    ctx->pc = 0x6a0710u;

    // 0x6a0710: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6a0710u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6a0714: 0x8f84b364  lw          $a0, -0x4C9C($gp)
    ctx->pc = 0x6a0714u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294947684)));
    // 0x6a0718: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x6a0718u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6a071c: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6A071Cu;
    {
        const bool branch_taken_0x6a071c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6A0720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A071Cu;
        // 0x6a0720: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a071c) {
            ctx->pc = 0x6A072Cu;
            goto label_6a072c;
        }
    }
    ctx->pc = 0x6A0724u;
    // 0x6a0724: 0xc1f29a8  jal         func_7CA6A0
    ctx->pc = 0x6A0724u;
    SET_GPR_U32(ctx, 31, 0x6A072Cu);
    ctx->pc = 0x7CA6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA6A0u, 0x6A0724u, 0x6A072Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A072Cu;
label_6a072c:
    // 0x6a072c: 0xc1f29ce  jal         func_7CA738
    ctx->pc = 0x6A072Cu;
    SET_GPR_U32(ctx, 31, 0x6A0734u);
    ctx->pc = 0x6A0730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A072Cu;
    // 0x6a0730: 0x2404ffff  addiu       $a0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA738u, 0x6A072Cu, 0x6A0734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A0734u;
label_6a0734:
    // 0x6a0734: 0xc1f2960  jal         func_7CA580
    ctx->pc = 0x6A0734u;
    SET_GPR_U32(ctx, 31, 0x6A073Cu);
    ctx->pc = 0x6A0738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A0734u;
    // 0x6a0738: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA580u, 0x6A0734u, 0x6A073Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A073Cu;
label_6a073c:
    // 0x6a073c: 0xc1c205e  jal         func_708178
    ctx->pc = 0x6A073Cu;
    SET_GPR_U32(ctx, 31, 0x6A0744u);
    ctx->pc = 0x6A0740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A073Cu;
    // 0x6a0740: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708178u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708178u, 0x6A073Cu, 0x6A0744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A0744u;
label_6a0744:
    // 0x6a0744: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6a0744u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6a0748: 0x3e00008  jr          $ra
    ctx->pc = 0x6A0748u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A074Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A0748u;
        // 0x6a074c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A0748u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A0750u;
}
