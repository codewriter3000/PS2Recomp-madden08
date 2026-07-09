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

// Function: FUN_005580a8
// Address: 0x5580a8 - 0x5580fc
void FUN_005580a8_0x5580a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005580a8_0x5580a8");
#endif

    switch (ctx->pc) {
        case 0x5580bcu: goto label_5580bc;
        case 0x5580d8u: goto label_5580d8;
        case 0x5580e0u: goto label_5580e0;
        case 0x5580e8u: goto label_5580e8;
        case 0x5580f0u: goto label_5580f0;
        default: break;
    }

    ctx->pc = 0x5580a8u;

    // 0x5580a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5580a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5580ac: 0x3c040055  lui         $a0, 0x55
    ctx->pc = 0x5580acu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)85 << 16));
    // 0x5580b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5580b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5580b4: 0xc15480a  jal         func_552028
    ctx->pc = 0x5580B4u;
    SET_GPR_U32(ctx, 31, 0x5580BCu);
    ctx->pc = 0x5580B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5580B4u;
    // 0x5580b8: 0x24846a08  addiu       $a0, $a0, 0x6A08 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 27144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x552028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552028u, 0x5580B4u, 0x5580BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5580BCu;
label_5580bc:
    // 0x5580bc: 0x3c030092  lui         $v1, 0x92
    ctx->pc = 0x5580bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)146 << 16));
    // 0x5580c0: 0x8c62cda4  lw          $v0, -0x325C($v1)
    ctx->pc = 0x5580c0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x91CDA4u));
    // 0x5580c4: 0x30420020  andi        $v0, $v0, 0x20
    ctx->pc = 0x5580c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x5580c8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5580C8u;
    {
        const bool branch_taken_0x5580c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5580c8) {
            ctx->pc = 0x5580D8u;
            goto label_5580d8;
        }
    }
    ctx->pc = 0x5580D0u;
    // 0x5580d0: 0xc17574e  jal         func_5D5D38
    ctx->pc = 0x5580D0u;
    SET_GPR_U32(ctx, 31, 0x5580D8u);
    ctx->pc = 0x5580D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5580D0u;
    // 0x5580d4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5D38u, 0x5580D0u, 0x5580D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5580D8u;
label_5580d8:
    // 0x5580d8: 0xc175762  jal         func_5D5D88
    ctx->pc = 0x5580D8u;
    SET_GPR_U32(ctx, 31, 0x5580E0u);
    ctx->pc = 0x5580DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5580D8u;
    // 0x5580dc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5D88u, 0x5580D8u, 0x5580E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5580E0u;
label_5580e0:
    // 0x5580e0: 0xc1bae00  jal         func_6EB800
    ctx->pc = 0x5580E0u;
    SET_GPR_U32(ctx, 31, 0x5580E8u);
    ctx->pc = 0x6EB800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB800u, 0x5580E0u, 0x5580E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5580E8u;
label_5580e8:
    // 0x5580e8: 0xc11ec8e  jal         func_47B238
    ctx->pc = 0x5580E8u;
    SET_GPR_U32(ctx, 31, 0x5580F0u);
    ctx->pc = 0x47B238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47B238u, 0x5580E8u, 0x5580F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5580F0u;
label_5580f0:
    // 0x5580f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5580f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5580f4: 0x3e00008  jr          $ra
    ctx->pc = 0x5580F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5580F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5580F4u;
        // 0x5580f8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5580F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5580FCu;
}
