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

// Function: sub_0057F988
// Address: 0x57f988 - 0x57f9f8
void sub_0057F988_0x57f988(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0057F988_0x57f988");
#endif

    switch (ctx->pc) {
        case 0x57f9b8u: goto label_57f9b8;
        case 0x57f9ccu: goto label_57f9cc;
        case 0x57f9dcu: goto label_57f9dc;
        default: break;
    }

    ctx->pc = 0x57f988u;

    // 0x57f988: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x57f988u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x57f98c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x57f98cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x57f990: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x57f990u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x57f994: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x57f994u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x57f998: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x57f998u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57f99c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x57f99cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x57f9a0: 0x92220015  lbu         $v0, 0x15($s1)
    ctx->pc = 0x57f9a0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 21)));
    // 0x57f9a4: 0x1443000f  bne         $v0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x57F9A4u;
    {
        const bool branch_taken_0x57f9a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x57F9A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57F9A4u;
        // 0x57f9a8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57f9a4) {
            ctx->pc = 0x57F9E4u;
            goto label_57f9e4;
        }
    }
    ctx->pc = 0x57F9ACu;
    // 0x57f9ac: 0x8f8293b0  lw          $v0, -0x6C50($gp)
    ctx->pc = 0x57f9acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939568)));
    // 0x57f9b0: 0xc15fd7c  jal         func_57F5F0
    ctx->pc = 0x57F9B0u;
    SET_GPR_U32(ctx, 31, 0x57F9B8u);
    ctx->pc = 0x57F9B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57F9B0u;
    // 0x57f9b4: 0x8c500000  lw          $s0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57F5F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57F5F0u, 0x57F9B0u, 0x57F9B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57F9B8u;
label_57f9b8:
    // 0x57f9b8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x57f9b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x57f9bc: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x57f9bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x57f9c0: 0xa2220015  sb          $v0, 0x15($s1)
    ctx->pc = 0x57f9c0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 21), (uint8_t)GPR_U32(ctx, 2));
    // 0x57f9c4: 0xc1f62a6  jal         func_7D8A98
    ctx->pc = 0x57F9C4u;
    SET_GPR_U32(ctx, 31, 0x57F9CCu);
    ctx->pc = 0x57F9C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57F9C4u;
    // 0x57f9c8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8A98u, 0x57F9C4u, 0x57F9CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57F9CCu;
label_57f9cc:
    // 0x57f9cc: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x57F9CCu;
    {
        const bool branch_taken_0x57f9cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x57f9cc) {
            ctx->pc = 0x57F9D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x57F9CCu;
            // 0x57f9d0: 0xae200004  sw          $zero, 0x4($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x57F9E0u;
            goto label_57f9e0;
        }
    }
    ctx->pc = 0x57F9D4u;
    // 0x57f9d4: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x57F9D4u;
    SET_GPR_U32(ctx, 31, 0x57F9DCu);
    ctx->pc = 0x57F9D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57F9D4u;
    // 0x57f9d8: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x57F9D4u, 0x57F9DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57F9DCu;
label_57f9dc:
    // 0x57f9dc: 0xae200004  sw          $zero, 0x4($s1)
    ctx->pc = 0x57f9dcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
label_57f9e0:
    // 0x57f9e0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x57f9e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_57f9e4:
    // 0x57f9e4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x57f9e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x57f9e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x57f9e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x57f9ec: 0x3e00008  jr          $ra
    ctx->pc = 0x57F9ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57F9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57F9ECu;
        // 0x57f9f0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57F9ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57F9F4u;
    // 0x57f9f4: 0x0  nop
    ctx->pc = 0x57f9f4u;
    // NOP
}
