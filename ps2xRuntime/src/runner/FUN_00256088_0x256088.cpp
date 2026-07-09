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

// Function: FUN_00256088
// Address: 0x256088 - 0x256108
void FUN_00256088_0x256088(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00256088_0x256088");
#endif

    switch (ctx->pc) {
        case 0x2560a8u: goto label_2560a8;
        case 0x2560c0u: goto label_2560c0;
        case 0x2560dcu: goto label_2560dc;
        case 0x2560f0u: goto label_2560f0;
        case 0x2560f8u: goto label_2560f8;
        default: break;
    }

    ctx->pc = 0x256088u;

    // 0x256088: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x256088u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x25608c: 0x8f84e73c  lw          $a0, -0x18C4($gp)
    ctx->pc = 0x25608cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960956)));
    // 0x256090: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x256090u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x256094: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x256094u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x256098: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x256098u;
    {
        const bool branch_taken_0x256098 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x256098) {
            ctx->pc = 0x25609Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x256098u;
            // 0x25609c: 0x8f84e73c  lw          $a0, -0x18C4($gp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960956)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2560ACu;
            goto label_2560ac;
        }
    }
    ctx->pc = 0x2560A0u;
    // 0x2560a0: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x2560A0u;
    SET_GPR_U32(ctx, 31, 0x2560A8u);
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x2560A0u, 0x2560A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2560A8u;
label_2560a8:
    // 0x2560a8: 0x8f84e73c  lw          $a0, -0x18C4($gp)
    ctx->pc = 0x2560a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960956)));
label_2560ac:
    // 0x2560ac: 0x8c820010  lw          $v0, 0x10($a0)
    ctx->pc = 0x2560acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x2560b0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2560B0u;
    {
        const bool branch_taken_0x2560b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2560B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2560B0u;
        // 0x2560b4: 0x8f82e73c  lw          $v0, -0x18C4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960956)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2560b0) {
            ctx->pc = 0x2560C4u;
            goto label_2560c4;
        }
    }
    ctx->pc = 0x2560B8u;
    // 0x2560b8: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x2560B8u;
    SET_GPR_U32(ctx, 31, 0x2560C0u);
    ctx->pc = 0x2560BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2560B8u;
    // 0x2560bc: 0x24840010  addiu       $a0, $a0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x2560B8u, 0x2560C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2560C0u;
label_2560c0:
    // 0x2560c0: 0x8f82e73c  lw          $v0, -0x18C4($gp)
    ctx->pc = 0x2560c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960956)));
label_2560c4:
    // 0x2560c4: 0x90430028  lbu         $v1, 0x28($v0)
    ctx->pc = 0x2560c4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x2560c8: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x2560C8u;
    {
        const bool branch_taken_0x2560c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2560CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2560C8u;
        // 0x2560cc: 0x3c054447  lui         $a1, 0x4447 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17479 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2560c8) {
            ctx->pc = 0x2560F0u;
            goto label_2560f0;
        }
    }
    ctx->pc = 0x2560D0u;
    // 0x2560d0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2560d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2560d4: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x2560D4u;
    SET_GPR_U32(ctx, 31, 0x2560DCu);
    ctx->pc = 0x2560D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2560D4u;
    // 0x2560d8: 0x34a54c50  ori         $a1, $a1, 0x4C50 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19536);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x2560D4u, 0x2560DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2560DCu;
label_2560dc:
    // 0x2560dc: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2560DCu;
    {
        const bool branch_taken_0x2560dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2560E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2560DCu;
        // 0x2560e0: 0x3c054447  lui         $a1, 0x4447 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17479 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2560dc) {
            ctx->pc = 0x2560F0u;
            goto label_2560f0;
        }
    }
    ctx->pc = 0x2560E4u;
    // 0x2560e4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2560e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2560e8: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x2560E8u;
    SET_GPR_U32(ctx, 31, 0x2560F0u);
    ctx->pc = 0x2560ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2560E8u;
    // 0x2560ec: 0x34a54c50  ori         $a1, $a1, 0x4C50 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19536);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x2560E8u, 0x2560F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2560F0u;
label_2560f0:
    // 0x2560f0: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x2560F0u;
    SET_GPR_U32(ctx, 31, 0x2560F8u);
    ctx->pc = 0x2560F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2560F0u;
    // 0x2560f4: 0x8f84e73c  lw          $a0, -0x18C4($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960956)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x2560F0u, 0x2560F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2560F8u;
label_2560f8:
    // 0x2560f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2560f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2560fc: 0xaf80e73c  sw          $zero, -0x18C4($gp)
    ctx->pc = 0x2560fcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294960956), GPR_U32(ctx, 0));
    // 0x256100: 0x3e00008  jr          $ra
    ctx->pc = 0x256100u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x256104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256100u;
        // 0x256104: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x256100u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x256108u;
}
