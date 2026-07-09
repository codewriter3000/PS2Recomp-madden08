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

// Function: FUN_007ad380
// Address: 0x7ad380 - 0x7ad3e8
void FUN_007ad380_0x7ad380(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007ad380_0x7ad380");
#endif

    switch (ctx->pc) {
        case 0x7ad3a4u: goto label_7ad3a4;
        case 0x7ad3b4u: goto label_7ad3b4;
        case 0x7ad3c8u: goto label_7ad3c8;
        default: break;
    }

    ctx->pc = 0x7ad380u;

    // 0x7ad380: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7ad380u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7ad384: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7ad384u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7ad388: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7ad388u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7ad38c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7ad38cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7ad390: 0x90820048  lbu         $v0, 0x48($a0)
    ctx->pc = 0x7ad390u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 72)));
    // 0x7ad394: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7AD394u;
    {
        const bool branch_taken_0x7ad394 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AD398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AD394u;
        // 0x7ad398: 0x24910078  addiu       $s1, $a0, 0x78 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 120));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ad394) {
            ctx->pc = 0x7AD3A4u;
            goto label_7ad3a4;
        }
    }
    ctx->pc = 0x7AD39Cu;
    // 0x7ad39c: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7AD39Cu;
    SET_GPR_U32(ctx, 31, 0x7AD3A4u);
    ctx->pc = 0x7AD3A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AD39Cu;
    // 0x7ad3a0: 0x8e240018  lw          $a0, 0x18($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7AD39Cu, 0x7AD3A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AD3A4u;
label_7ad3a4:
    // 0x7ad3a4: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x7ad3a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x7ad3a8: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x7ad3a8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x7ad3ac: 0xc1fd5da  jal         func_7F5768
    ctx->pc = 0x7AD3ACu;
    SET_GPR_U32(ctx, 31, 0x7AD3B4u);
    ctx->pc = 0x7AD3B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AD3ACu;
    // 0x7ad3b0: 0x3610ffff  ori         $s0, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5768u, 0x7AD3ACu, 0x7AD3B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AD3B4u;
label_7ad3b4:
    // 0x7ad3b4: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x7ad3b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x7ad3b8: 0x50900004  beql        $a0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7AD3B8u;
    {
        const bool branch_taken_0x7ad3b8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 16));
        if (branch_taken_0x7ad3b8) {
            ctx->pc = 0x7AD3BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7AD3B8u;
            // 0x7ad3bc: 0xae300008  sw          $s0, 0x8($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7AD3CCu;
            goto label_7ad3cc;
        }
    }
    ctx->pc = 0x7AD3C0u;
    // 0x7ad3c0: 0xc1fd5da  jal         func_7F5768
    ctx->pc = 0x7AD3C0u;
    SET_GPR_U32(ctx, 31, 0x7AD3C8u);
    ctx->pc = 0x7F5768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5768u, 0x7AD3C0u, 0x7AD3C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AD3C8u;
label_7ad3c8:
    // 0x7ad3c8: 0xae300008  sw          $s0, 0x8($s1)
    ctx->pc = 0x7ad3c8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 16));
label_7ad3cc:
    // 0x7ad3cc: 0xae300004  sw          $s0, 0x4($s1)
    ctx->pc = 0x7ad3ccu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 16));
    // 0x7ad3d0: 0xfe200010  sd          $zero, 0x10($s1)
    ctx->pc = 0x7ad3d0u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 16), GPR_U64(ctx, 0));
    // 0x7ad3d4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7ad3d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7ad3d8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7ad3d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7ad3dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7ad3dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7ad3e0: 0x3e00008  jr          $ra
    ctx->pc = 0x7AD3E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7AD3E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AD3E0u;
        // 0x7ad3e4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AD3E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AD3E8u;
}
