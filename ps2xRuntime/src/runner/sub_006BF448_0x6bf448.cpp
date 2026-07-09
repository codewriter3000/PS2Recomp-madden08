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

// Function: sub_006BF448
// Address: 0x6bf448 - 0x6bf4d8
void sub_006BF448_0x6bf448(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006BF448_0x6bf448");
#endif

    switch (ctx->pc) {
        case 0x6bf470u: goto label_6bf470;
        case 0x6bf480u: goto label_6bf480;
        case 0x6bf488u: goto label_6bf488;
        case 0x6bf490u: goto label_6bf490;
        default: break;
    }

    ctx->pc = 0x6bf448u;

    // 0x6bf448: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6bf448u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6bf44c: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x6bf44cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x6bf450: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6bf450u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6bf454: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x6bf454u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bf458: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6bf458u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6bf45c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x6bf45cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bf460: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x6bf460u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x6bf464: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6bf464u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6bf468: 0xc1b271c  jal         func_6C9C70
    ctx->pc = 0x6BF468u;
    SET_GPR_U32(ctx, 31, 0x6BF470u);
    ctx->pc = 0x6BF46Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BF468u;
    // 0x6bf46c: 0x2412ffff  addiu       $s2, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C9C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C9C70u, 0x6BF468u, 0x6BF470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BF470u;
label_6bf470:
    // 0x6bf470: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6bf470u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bf474: 0x12200010  beqz        $s1, . + 4 + (0x10 << 2)
    ctx->pc = 0x6BF474u;
    {
        const bool branch_taken_0x6bf474 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BF478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BF474u;
        // 0x6bf478: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bf474) {
            ctx->pc = 0x6BF4B8u;
            goto label_6bf4b8;
        }
    }
    ctx->pc = 0x6BF47Cu;
    // 0x6bf47c: 0x0  nop
    ctx->pc = 0x6bf47cu;
    // NOP
label_6bf480:
    // 0x6bf480: 0xc1b2720  jal         func_6C9C80
    ctx->pc = 0x6BF480u;
    SET_GPR_U32(ctx, 31, 0x6BF488u);
    ctx->pc = 0x6BF484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BF480u;
    // 0x6bf484: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C9C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C9C80u, 0x6BF480u, 0x6BF488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BF488u;
label_6bf488:
    // 0x6bf488: 0xc1b2644  jal         func_6C9910
    ctx->pc = 0x6BF488u;
    SET_GPR_U32(ctx, 31, 0x6BF490u);
    ctx->pc = 0x6BF48Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BF488u;
    // 0x6bf48c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C9910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C9910u, 0x6BF488u, 0x6BF490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BF490u;
label_6bf490:
    // 0x6bf490: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x6BF490u;
    {
        const bool branch_taken_0x6bf490 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6bf490) {
            ctx->pc = 0x6BF494u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6BF490u;
            // 0x6bf494: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6BF4ACu;
            goto label_6bf4ac;
        }
    }
    ctx->pc = 0x6BF498u;
    // 0x6bf498: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x6bf498u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x6bf49c: 0x56530003  bnel        $s2, $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x6BF49Cu;
    {
        const bool branch_taken_0x6bf49c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 19));
        if (branch_taken_0x6bf49c) {
            ctx->pc = 0x6BF4A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6BF49Cu;
            // 0x6bf4a0: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6BF4ACu;
            goto label_6bf4ac;
        }
    }
    ctx->pc = 0x6BF4A4u;
    // 0x6bf4a4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6BF4A4u;
    {
        const bool branch_taken_0x6bf4a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BF4A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BF4A4u;
        // 0x6bf4a8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bf4a4) {
            ctx->pc = 0x6BF4B8u;
            goto label_6bf4b8;
        }
    }
    ctx->pc = 0x6BF4ACu;
label_6bf4ac:
    // 0x6bf4ac: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x6bf4acu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x6bf4b0: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x6BF4B0u;
    {
        const bool branch_taken_0x6bf4b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6BF4B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BF4B0u;
        // 0x6bf4b4: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bf4b0) {
            ctx->pc = 0x6BF480u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6bf480;
        }
    }
    ctx->pc = 0x6BF4B8u;
label_6bf4b8:
    // 0x6bf4b8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6bf4b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6bf4bc: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6bf4bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6bf4c0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x6bf4c0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6bf4c4: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x6bf4c4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6bf4c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6bf4c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6bf4cc: 0x3e00008  jr          $ra
    ctx->pc = 0x6BF4CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6BF4D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BF4CCu;
        // 0x6bf4d0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6BF4CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6BF4D4u;
    // 0x6bf4d4: 0x0  nop
    ctx->pc = 0x6bf4d4u;
    // NOP
}
