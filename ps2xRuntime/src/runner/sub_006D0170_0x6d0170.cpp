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

// Function: sub_006D0170
// Address: 0x6d0170 - 0x6d0208
void sub_006D0170_0x6d0170(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006D0170_0x6d0170");
#endif

    switch (ctx->pc) {
        case 0x6d0188u: goto label_6d0188;
        case 0x6d01a0u: goto label_6d01a0;
        case 0x6d01b0u: goto label_6d01b0;
        case 0x6d01c8u: goto label_6d01c8;
        case 0x6d01d8u: goto label_6d01d8;
        case 0x6d01ecu: goto label_6d01ec;
        case 0x6d01f4u: goto label_6d01f4;
        default: break;
    }

    ctx->pc = 0x6d0170u;

    // 0x6d0170: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6d0170u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6d0174: 0x3c055047  lui         $a1, 0x5047
    ctx->pc = 0x6d0174u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20551 << 16));
    // 0x6d0178: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6d0178u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6d017c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6d017cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d0180: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x6D0180u;
    SET_GPR_U32(ctx, 31, 0x6D0188u);
    ctx->pc = 0x6D0184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D0180u;
    // 0x6d0184: 0x34a54554  ori         $a1, $a1, 0x4554 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17748);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x6D0180u, 0x6D0188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D0188u;
label_6d0188:
    // 0x6d0188: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x6D0188u;
    {
        const bool branch_taken_0x6d0188 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6d0188) {
            ctx->pc = 0x6D018Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6D0188u;
            // 0x6d018c: 0x3c054150  lui         $a1, 0x4150 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16720 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6D01A4u;
            goto label_6d01a4;
        }
    }
    ctx->pc = 0x6D0190u;
    // 0x6d0190: 0x3c055047  lui         $a1, 0x5047
    ctx->pc = 0x6d0190u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20551 << 16));
    // 0x6d0194: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6d0194u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d0198: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x6D0198u;
    SET_GPR_U32(ctx, 31, 0x6D01A0u);
    ctx->pc = 0x6D019Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D0198u;
    // 0x6d019c: 0x34a54554  ori         $a1, $a1, 0x4554 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17748);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x6D0198u, 0x6D01A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D01A0u;
label_6d01a0:
    // 0x6d01a0: 0x3c054150  lui         $a1, 0x4150
    ctx->pc = 0x6d01a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16720 << 16));
label_6d01a4:
    // 0x6d01a4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6d01a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d01a8: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x6D01A8u;
    SET_GPR_U32(ctx, 31, 0x6D01B0u);
    ctx->pc = 0x6D01ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D01A8u;
    // 0x6d01ac: 0x34a54754  ori         $a1, $a1, 0x4754 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18260);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x6D01A8u, 0x6D01B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D01B0u;
label_6d01b0:
    // 0x6d01b0: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x6D01B0u;
    {
        const bool branch_taken_0x6d01b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6d01b0) {
            ctx->pc = 0x6D01B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6D01B0u;
            // 0x6d01b4: 0x3c055443  lui         $a1, 0x5443 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21571 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6D01CCu;
            goto label_6d01cc;
        }
    }
    ctx->pc = 0x6D01B8u;
    // 0x6d01b8: 0x3c054150  lui         $a1, 0x4150
    ctx->pc = 0x6d01b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16720 << 16));
    // 0x6d01bc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6d01bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d01c0: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x6D01C0u;
    SET_GPR_U32(ctx, 31, 0x6D01C8u);
    ctx->pc = 0x6D01C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D01C0u;
    // 0x6d01c4: 0x34a54754  ori         $a1, $a1, 0x4754 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18260);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x6D01C0u, 0x6D01C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D01C8u;
label_6d01c8:
    // 0x6d01c8: 0x3c055443  lui         $a1, 0x5443
    ctx->pc = 0x6d01c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21571 << 16));
label_6d01cc:
    // 0x6d01cc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6d01ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d01d0: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x6D01D0u;
    SET_GPR_U32(ctx, 31, 0x6D01D8u);
    ctx->pc = 0x6D01D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D01D0u;
    // 0x6d01d4: 0x34a55250  ori         $a1, $a1, 0x5250 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21072);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x6D01D0u, 0x6D01D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D01D8u;
label_6d01d8:
    // 0x6d01d8: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6D01D8u;
    {
        const bool branch_taken_0x6d01d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6D01DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D01D8u;
        // 0x6d01dc: 0x3c055443  lui         $a1, 0x5443 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21571 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d01d8) {
            ctx->pc = 0x6D01ECu;
            goto label_6d01ec;
        }
    }
    ctx->pc = 0x6D01E0u;
    // 0x6d01e0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6d01e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d01e4: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x6D01E4u;
    SET_GPR_U32(ctx, 31, 0x6D01ECu);
    ctx->pc = 0x6D01E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D01E4u;
    // 0x6d01e8: 0x34a55250  ori         $a1, $a1, 0x5250 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21072);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x6D01E4u, 0x6D01ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D01ECu;
label_6d01ec:
    // 0x6d01ec: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x6D01ECu;
    SET_GPR_U32(ctx, 31, 0x6D01F4u);
    ctx->pc = 0x6D01F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D01ECu;
    // 0x6d01f0: 0x8f84bfec  lw          $a0, -0x4014($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950892)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x6D01ECu, 0x6D01F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D01F4u;
label_6d01f4:
    // 0x6d01f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6d01f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6d01f8: 0xaf80bfec  sw          $zero, -0x4014($gp)
    ctx->pc = 0x6d01f8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294950892), GPR_U32(ctx, 0));
    // 0x6d01fc: 0x3e00008  jr          $ra
    ctx->pc = 0x6D01FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D0200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D01FCu;
        // 0x6d0200: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D01FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D0204u;
    // 0x6d0204: 0x0  nop
    ctx->pc = 0x6d0204u;
    // NOP
}
