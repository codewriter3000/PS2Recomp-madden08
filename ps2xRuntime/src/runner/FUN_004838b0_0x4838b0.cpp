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

// Function: FUN_004838b0
// Address: 0x4838b0 - 0x483904
void FUN_004838b0_0x4838b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004838b0_0x4838b0");
#endif

    switch (ctx->pc) {
        case 0x4838c4u: goto label_4838c4;
        case 0x4838d4u: goto label_4838d4;
        case 0x4838e4u: goto label_4838e4;
        case 0x4838f4u: goto label_4838f4;
        default: break;
    }

    ctx->pc = 0x4838b0u;

    // 0x4838b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4838b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4838b4: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x4838b4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x4838b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4838b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4838bc: 0xc1209c6  jal         func_482718
    ctx->pc = 0x4838BCu;
    SET_GPR_U32(ctx, 31, 0x4838C4u);
    ctx->pc = 0x4838C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4838BCu;
    // 0x4838c0: 0x24844198  addiu       $a0, $a0, 0x4198 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16792));
    ctx->in_delay_slot = false;
    ctx->pc = 0x482718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x482718u, 0x4838BCu, 0x4838C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4838C4u;
label_4838c4:
    // 0x4838c4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4838C4u;
    {
        const bool branch_taken_0x4838c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4838c4) {
            ctx->pc = 0x4838DCu;
            goto label_4838dc;
        }
    }
    ctx->pc = 0x4838CCu;
    // 0x4838cc: 0xc1c0732  jal         func_701CC8
    ctx->pc = 0x4838CCu;
    SET_GPR_U32(ctx, 31, 0x4838D4u);
    ctx->pc = 0x701CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701CC8u, 0x4838CCu, 0x4838D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4838D4u;
label_4838d4:
    // 0x4838d4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4838D4u;
    {
        const bool branch_taken_0x4838d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4838d4) {
            ctx->pc = 0x4838ECu;
            goto label_4838ec;
        }
    }
    ctx->pc = 0x4838DCu;
label_4838dc:
    // 0x4838dc: 0xc1c4010  jal         func_710040
    ctx->pc = 0x4838DCu;
    SET_GPR_U32(ctx, 31, 0x4838E4u);
    ctx->pc = 0x4838E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4838DCu;
    // 0x4838e0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x710040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x710040u, 0x4838DCu, 0x4838E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4838E4u;
label_4838e4:
    // 0x4838e4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4838E4u;
    {
        const bool branch_taken_0x4838e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4838E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4838E4u;
        // 0x4838e8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4838e4) {
            ctx->pc = 0x4838F8u;
            goto label_4838f8;
        }
    }
    ctx->pc = 0x4838ECu;
label_4838ec:
    // 0x4838ec: 0xc1c4010  jal         func_710040
    ctx->pc = 0x4838ECu;
    SET_GPR_U32(ctx, 31, 0x4838F4u);
    ctx->pc = 0x4838F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4838ECu;
    // 0x4838f0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x710040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x710040u, 0x4838ECu, 0x4838F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4838F4u;
label_4838f4:
    // 0x4838f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4838f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4838f8:
    // 0x4838f8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4838f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4838fc: 0x3e00008  jr          $ra
    ctx->pc = 0x4838FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x483900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4838FCu;
        // 0x483900: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4838FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x483904u;
}
