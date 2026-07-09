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

// Function: FUN_00255a98
// Address: 0x255a98 - 0x255ae0
void FUN_00255a98_0x255a98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00255a98_0x255a98");
#endif

    switch (ctx->pc) {
        case 0x255abcu: goto label_255abc;
        case 0x255ad4u: goto label_255ad4;
        default: break;
    }

    ctx->pc = 0x255a98u;

    // 0x255a98: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x255a98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x255a9c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x255a9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x255aa0: 0x90422eac  lbu         $v0, 0x2EAC($v0)
    ctx->pc = 0x255aa0u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x912EACu));
    // 0x255aa4: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x255AA4u;
    {
        const bool branch_taken_0x255aa4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x255AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255AA4u;
        // 0x255aa8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x255aa4) {
            ctx->pc = 0x255AD4u;
            goto label_255ad4;
        }
    }
    ctx->pc = 0x255AACu;
    // 0x255aac: 0x3c054150  lui         $a1, 0x4150
    ctx->pc = 0x255aacu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16720 << 16));
    // 0x255ab0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x255ab0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x255ab4: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x255AB4u;
    SET_GPR_U32(ctx, 31, 0x255ABCu);
    ctx->pc = 0x255AB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x255AB4u;
    // 0x255ab8: 0x34a54150  ori         $a1, $a1, 0x4150 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16720);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x255AB4u, 0x255ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x255ABCu;
label_255abc:
    // 0x255abc: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x255ABCu;
    {
        const bool branch_taken_0x255abc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x255AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255ABCu;
        // 0x255ac0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x255abc) {
            ctx->pc = 0x255AD8u;
            goto label_255ad8;
        }
    }
    ctx->pc = 0x255AC4u;
    // 0x255ac4: 0x3c054150  lui         $a1, 0x4150
    ctx->pc = 0x255ac4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16720 << 16));
    // 0x255ac8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x255ac8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x255acc: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x255ACCu;
    SET_GPR_U32(ctx, 31, 0x255AD4u);
    ctx->pc = 0x255AD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x255ACCu;
    // 0x255ad0: 0x34a54150  ori         $a1, $a1, 0x4150 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16720);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x255ACCu, 0x255AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x255AD4u;
label_255ad4:
    // 0x255ad4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x255ad4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_255ad8:
    // 0x255ad8: 0x3e00008  jr          $ra
    ctx->pc = 0x255AD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x255ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255AD8u;
        // 0x255adc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x255AD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x255AE0u;
}
