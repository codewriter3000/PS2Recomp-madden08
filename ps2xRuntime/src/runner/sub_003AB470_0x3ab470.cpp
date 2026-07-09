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

// Function: sub_003AB470
// Address: 0x3ab470 - 0x3ab500
void sub_003AB470_0x3ab470(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003AB470_0x3ab470");
#endif

    switch (ctx->pc) {
        case 0x3ab4a4u: goto label_3ab4a4;
        case 0x3ab4c0u: goto label_3ab4c0;
        case 0x3ab4f0u: goto label_3ab4f0;
        default: break;
    }

    ctx->pc = 0x3ab470u;

    // 0x3ab470: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3ab470u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3ab474: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3ab474u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3ab478: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3ab478u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3ab47c: 0x244211a0  addiu       $v0, $v0, 0x11A0
    ctx->pc = 0x3ab47cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4512));
    // 0x3ab480: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3ab480u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3ab484: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3ab484u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ab488: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ab488u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3ab48c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x3ab48cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x3ab490: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3ab490u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x3ab494: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3AB494u;
    {
        const bool branch_taken_0x3ab494 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AB498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AB494u;
        // 0x3ab498: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ab494) {
            ctx->pc = 0x3AB4A4u;
            goto label_3ab4a4;
        }
    }
    ctx->pc = 0x3AB49Cu;
    // 0x3ab49c: 0xc0e9256  jal         func_3A4958
    ctx->pc = 0x3AB49Cu;
    SET_GPR_U32(ctx, 31, 0x3AB4A4u);
    ctx->pc = 0x3A4958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A4958u, 0x3AB49Cu, 0x3AB4A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AB4A4u;
label_3ab4a4:
    // 0x3ab4a4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3ab4a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3ab4a8: 0x32230001  andi        $v1, $s1, 0x1
    ctx->pc = 0x3ab4a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x3ab4ac: 0x2442f310  addiu       $v0, $v0, -0xCF0
    ctx->pc = 0x3ab4acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963984));
    // 0x3ab4b0: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3AB4B0u;
    {
        const bool branch_taken_0x3ab4b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AB4B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AB4B0u;
        // 0x3ab4b4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ab4b0) {
            ctx->pc = 0x3AB4C0u;
            goto label_3ab4c0;
        }
    }
    ctx->pc = 0x3AB4B8u;
    // 0x3ab4b8: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x3AB4B8u;
    SET_GPR_U32(ctx, 31, 0x3AB4C0u);
    ctx->pc = 0x3AB4BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AB4B8u;
    // 0x3ab4bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x3AB4B8u, 0x3AB4C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AB4C0u;
label_3ab4c0:
    // 0x3ab4c0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3ab4c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3ab4c4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3ab4c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3ab4c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ab4c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3ab4cc: 0x3e00008  jr          $ra
    ctx->pc = 0x3AB4CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AB4D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AB4CCu;
        // 0x3ab4d0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AB4CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AB4D4u;
    // 0x3ab4d4: 0x0  nop
    ctx->pc = 0x3ab4d4u;
    // NOP
    // 0x3ab4d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3ab4d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3ab4dc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ab4dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3ab4e0: 0x8ca40014  lw          $a0, 0x14($a1)
    ctx->pc = 0x3ab4e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x3ab4e4: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x3ab4e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ab4e8: 0xc0e60b8  jal         func_3982E0
    ctx->pc = 0x3AB4E8u;
    SET_GPR_U32(ctx, 31, 0x3AB4F0u);
    ctx->pc = 0x3AB4ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AB4E8u;
    // 0x3ab4ec: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3982E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3982E0u, 0x3AB4E8u, 0x3AB4F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AB4F0u;
label_3ab4f0:
    // 0x3ab4f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ab4f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3ab4f4: 0x3e00008  jr          $ra
    ctx->pc = 0x3AB4F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AB4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AB4F4u;
        // 0x3ab4f8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AB4F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AB4FCu;
    // 0x3ab4fc: 0x0  nop
    ctx->pc = 0x3ab4fcu;
    // NOP
}
