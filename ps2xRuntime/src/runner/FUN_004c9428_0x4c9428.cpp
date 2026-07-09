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

// Function: FUN_004c9428
// Address: 0x4c9428 - 0x4c94c8
void FUN_004c9428_0x4c9428(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004c9428_0x4c9428");
#endif

    switch (ctx->pc) {
        case 0x4c9444u: goto label_4c9444;
        case 0x4c9464u: goto label_4c9464;
        case 0x4c9484u: goto label_4c9484;
        default: break;
    }

    ctx->pc = 0x4c9428u;

    // 0x4c9428: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4c9428u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4c942c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4c942cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4c9430: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x4c9430u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x4c9434: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4c9434u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c9438: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4c9438u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4c943c: 0xc16dc16  jal         func_5B7058
    ctx->pc = 0x4C943Cu;
    SET_GPR_U32(ctx, 31, 0x4C9444u);
    ctx->pc = 0x4C9440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C943Cu;
    // 0x4c9440: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7058u, 0x4C943Cu, 0x4C9444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C9444u;
label_4c9444:
    // 0x4c9444: 0x90430179  lbu         $v1, 0x179($v0)
    ctx->pc = 0x4c9444u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 377)));
    // 0x4c9448: 0x14600019  bnez        $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x4C9448u;
    {
        const bool branch_taken_0x4c9448 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4C944Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C9448u;
        // 0x4c944c: 0x26040150  addiu       $a0, $s0, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c9448) {
            ctx->pc = 0x4C94B0u;
            goto label_4c94b0;
        }
    }
    ctx->pc = 0x4C9450u;
    // 0x4c9450: 0x90820004  lbu         $v0, 0x4($a0)
    ctx->pc = 0x4c9450u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x4c9454: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x4C9454u;
    {
        const bool branch_taken_0x4c9454 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4C9458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C9454u;
        // 0x4c9458: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c9454) {
            ctx->pc = 0x4C94B4u;
            goto label_4c94b4;
        }
    }
    ctx->pc = 0x4C945Cu;
    // 0x4c945c: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x4C945Cu;
    SET_GPR_U32(ctx, 31, 0x4C9464u);
    ctx->pc = 0x4C9460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C945Cu;
    // 0x4c9460: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x4C945Cu, 0x4C9464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C9464u;
label_4c9464:
    // 0x4c9464: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x4c9464u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4c9468: 0x14430012  bne         $v0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x4C9468u;
    {
        const bool branch_taken_0x4c9468 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4C946Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C9468u;
        // 0x4c946c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c9468) {
            ctx->pc = 0x4C94B4u;
            goto label_4c94b4;
        }
    }
    ctx->pc = 0x4C9470u;
    // 0x4c9470: 0x92020001  lbu         $v0, 0x1($s0)
    ctx->pc = 0x4c9470u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x4c9474: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x4C9474u;
    {
        const bool branch_taken_0x4c9474 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4C9478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C9474u;
        // 0x4c9478: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c9474) {
            ctx->pc = 0x4C94B4u;
            goto label_4c94b4;
        }
    }
    ctx->pc = 0x4C947Cu;
    // 0x4c947c: 0xc12688a  jal         func_49A228
    ctx->pc = 0x4C947Cu;
    SET_GPR_U32(ctx, 31, 0x4C9484u);
    ctx->pc = 0x49A228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A228u, 0x4C947Cu, 0x4C9484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C9484u;
label_4c9484:
    // 0x4c9484: 0x92030001  lbu         $v1, 0x1($s0)
    ctx->pc = 0x4c9484u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x4c9488: 0x10430009  beq         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x4C9488u;
    {
        const bool branch_taken_0x4c9488 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4C948Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C9488u;
        // 0x4c948c: 0x2402000d  addiu       $v0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c9488) {
            ctx->pc = 0x4C94B0u;
            goto label_4c94b0;
        }
    }
    ctx->pc = 0x4C9490u;
    // 0x4c9490: 0x92040b30  lbu         $a0, 0xB30($s0)
    ctx->pc = 0x4c9490u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2864)));
    // 0x4c9494: 0x10820005  beq         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4C9494u;
    {
        const bool branch_taken_0x4c9494 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x4C9498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C9494u;
        // 0x4c9498: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c9494) {
            ctx->pc = 0x4C94ACu;
            goto label_4c94ac;
        }
    }
    ctx->pc = 0x4C949Cu;
    // 0x4c949c: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4C949Cu;
    {
        const bool branch_taken_0x4c949c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x4C94A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C949Cu;
        // 0x4c94a0: 0x2402000e  addiu       $v0, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c949c) {
            ctx->pc = 0x4C94ACu;
            goto label_4c94ac;
        }
    }
    ctx->pc = 0x4C94A4u;
    // 0x4c94a4: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4C94A4u;
    {
        const bool branch_taken_0x4c94a4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x4C94A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C94A4u;
        // 0x4c94a8: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c94a4) {
            ctx->pc = 0x4C94B4u;
            goto label_4c94b4;
        }
    }
    ctx->pc = 0x4C94ACu;
label_4c94ac:
    // 0x4c94ac: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x4c94acu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4c94b0:
    // 0x4c94b0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x4c94b0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4c94b4:
    // 0x4c94b4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4c94b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4c94b8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x4c94b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4c94bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4c94bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4c94c0: 0x3e00008  jr          $ra
    ctx->pc = 0x4C94C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4C94C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C94C0u;
        // 0x4c94c4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4C94C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4C94C8u;
}
