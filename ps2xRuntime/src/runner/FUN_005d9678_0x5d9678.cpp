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

// Function: FUN_005d9678
// Address: 0x5d9678 - 0x5d96c0
void FUN_005d9678_0x5d9678(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005d9678_0x5d9678");
#endif

    switch (ctx->pc) {
        case 0x5d96a8u: goto label_5d96a8;
        default: break;
    }

    ctx->pc = 0x5d9678u;

    // 0x5d9678: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5d9678u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5d967c: 0x1080000c  beqz        $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x5D967Cu;
    {
        const bool branch_taken_0x5d967c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D9680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D967Cu;
        // 0x5d9680: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d967c) {
            ctx->pc = 0x5D96B0u;
            goto label_5d96b0;
        }
    }
    ctx->pc = 0x5D9684u;
    // 0x5d9684: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x5d9684u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5d9688: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5d9688u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5d968c: 0x54620009  bnel        $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5D968Cu;
    {
        const bool branch_taken_0x5d968c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5d968c) {
            ctx->pc = 0x5D9690u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5D968Cu;
            // 0x5d9690: 0x3402ffff  ori         $v0, $zero, 0xFFFF (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5D96B4u;
            goto label_5d96b4;
        }
    }
    ctx->pc = 0x5D9694u;
    // 0x5d9694: 0x42c02  srl         $a1, $a0, 16
    ctx->pc = 0x5d9694u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 4), 16));
    // 0x5d9698: 0x42202  srl         $a0, $a0, 8
    ctx->pc = 0x5d9698u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 8));
    // 0x5d969c: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x5d969cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x5d96a0: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5D96A0u;
    SET_GPR_U32(ctx, 31, 0x5D96A8u);
    ctx->pc = 0x5D96A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D96A0u;
    // 0x5d96a4: 0x308400ff  andi        $a0, $a0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5D96A0u, 0x5D96A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D96A8u;
label_5d96a8:
    // 0x5d96a8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5D96A8u;
    {
        const bool branch_taken_0x5d96a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D96ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D96A8u;
        // 0x5d96ac: 0x94420b1e  lhu         $v0, 0xB1E($v0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2846)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d96a8) {
            ctx->pc = 0x5D96B4u;
            goto label_5d96b4;
        }
    }
    ctx->pc = 0x5D96B0u;
label_5d96b0:
    // 0x5d96b0: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x5d96b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_5d96b4:
    // 0x5d96b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5d96b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5d96b8: 0x3e00008  jr          $ra
    ctx->pc = 0x5D96B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5D96BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D96B8u;
        // 0x5d96bc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D96B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5D96C0u;
}
