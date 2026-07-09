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

// Function: FUN_00472798
// Address: 0x472798 - 0x4727f0
void FUN_00472798_0x472798(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00472798_0x472798");
#endif

    switch (ctx->pc) {
        case 0x4727acu: goto label_4727ac;
        case 0x4727bcu: goto label_4727bc;
        case 0x4727c4u: goto label_4727c4;
        case 0x4727ccu: goto label_4727cc;
        case 0x4727e4u: goto label_4727e4;
        default: break;
    }

    ctx->pc = 0x472798u;

    // 0x472798: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x472798u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x47279c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x47279cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4727a0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4727a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4727a4: 0xc1a4ed8  jal         func_693B60
    ctx->pc = 0x4727A4u;
    SET_GPR_U32(ctx, 31, 0x4727ACu);
    ctx->pc = 0x4727A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4727A4u;
    // 0x4727a8: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x693B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x693B60u, 0x4727A4u, 0x4727ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4727ACu;
label_4727ac:
    // 0x4727ac: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4727ACu;
    {
        const bool branch_taken_0x4727ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4727ac) {
            ctx->pc = 0x4727BCu;
            goto label_4727bc;
        }
    }
    ctx->pc = 0x4727B4u;
    // 0x4727b4: 0xc1a4eb8  jal         func_693AE0
    ctx->pc = 0x4727B4u;
    SET_GPR_U32(ctx, 31, 0x4727BCu);
    ctx->pc = 0x693AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x693AE0u, 0x4727B4u, 0x4727BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4727BCu;
label_4727bc:
    // 0x4727bc: 0xc19f6c4  jal         func_67DB10
    ctx->pc = 0x4727BCu;
    SET_GPR_U32(ctx, 31, 0x4727C4u);
    ctx->pc = 0x4727C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4727BCu;
    // 0x4727c0: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DB10u, 0x4727BCu, 0x4727C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4727C4u;
label_4727c4:
    // 0x4727c4: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x4727C4u;
    SET_GPR_U32(ctx, 31, 0x4727CCu);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x4727C4u, 0x4727CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4727CCu;
label_4727cc:
    // 0x4727cc: 0x3c058000  lui         $a1, 0x8000
    ctx->pc = 0x4727ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32768 << 16));
    // 0x4727d0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4727d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4727d4: 0x34a5005f  ori         $a1, $a1, 0x5F
    ctx->pc = 0x4727d4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)95);
    // 0x4727d8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x4727d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4727dc: 0xc1fa440  jal         func_7E9100
    ctx->pc = 0x4727DCu;
    SET_GPR_U32(ctx, 31, 0x4727E4u);
    ctx->pc = 0x4727E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4727DCu;
    // 0x4727e0: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E9100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E9100u, 0x4727DCu, 0x4727E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4727E4u;
label_4727e4:
    // 0x4727e4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4727e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4727e8: 0x3e00008  jr          $ra
    ctx->pc = 0x4727E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4727ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4727E8u;
        // 0x4727ec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4727E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4727F0u;
}
