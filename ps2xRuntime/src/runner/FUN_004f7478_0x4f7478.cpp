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

// Function: FUN_004f7478
// Address: 0x4f7478 - 0x4f7544
void FUN_004f7478_0x4f7478(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004f7478_0x4f7478");
#endif

    switch (ctx->pc) {
        case 0x4f74b0u: goto label_4f74b0;
        case 0x4f74c0u: goto label_4f74c0;
        case 0x4f74dcu: goto label_4f74dc;
        case 0x4f74ecu: goto label_4f74ec;
        case 0x4f74f8u: goto label_4f74f8;
        case 0x4f7510u: goto label_4f7510;
        case 0x4f7524u: goto label_4f7524;
        default: break;
    }

    ctx->pc = 0x4f7478u;

    // 0x4f7478: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x4f7478u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x4f747c: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x4f747cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x4f7480: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x4f7480u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x4f7484: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x4f7484u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f7488: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x4f7488u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x4f748c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x4f748cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x4f7490: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4f7490u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4f7494: 0x8e62031c  lw          $v0, 0x31C($s3)
    ctx->pc = 0x4f7494u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 796)));
    // 0x4f7498: 0x90520001  lbu         $s2, 0x1($v0)
    ctx->pc = 0x4f7498u;
    SET_GPR_U32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x4f749c: 0x2e430005  sltiu       $v1, $s2, 0x5
    ctx->pc = 0x4f749cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x4f74a0: 0x10600020  beqz        $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x4F74A0u;
    {
        const bool branch_taken_0x4f74a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F74A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F74A0u;
        // 0x4f74a4: 0x92710001  lbu         $s1, 0x1($s3) (Delay Slot)
        SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f74a0) {
            ctx->pc = 0x4F7524u;
            goto label_4f7524;
        }
    }
    ctx->pc = 0x4F74A8u;
    // 0x4f74a8: 0xc16895c  jal         func_5A2570
    ctx->pc = 0x4F74A8u;
    SET_GPR_U32(ctx, 31, 0x4F74B0u);
    ctx->pc = 0x4F74ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F74A8u;
    // 0x4f74ac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A2570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A2570u, 0x4F74A8u, 0x4F74B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F74B0u;
label_4f74b0:
    // 0x4f74b0: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x4F74B0u;
    {
        const bool branch_taken_0x4f74b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4f74b0) {
            ctx->pc = 0x4F74E4u;
            goto label_4f74e4;
        }
    }
    ctx->pc = 0x4F74B8u;
    // 0x4f74b8: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x4F74B8u;
    SET_GPR_U32(ctx, 31, 0x4F74C0u);
    ctx->pc = 0x4F74BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F74B8u;
    // 0x4f74bc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x4F74B8u, 0x4F74C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F74C0u;
label_4f74c0:
    // 0x4f74c0: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x4f74c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x4f74c4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4f74c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f74c8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x4f74c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x4f74cc: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x4f74ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x4f74d0: 0x90460000  lbu         $a2, 0x0($v0)
    ctx->pc = 0x4f74d0u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4f74d4: 0xc13cf50  jal         func_4F3D40
    ctx->pc = 0x4F74D4u;
    SET_GPR_U32(ctx, 31, 0x4F74DCu);
    ctx->pc = 0x4F74D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F74D4u;
    // 0x4f74d8: 0x24070006  addiu       $a3, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4F3D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4F3D40u, 0x4F74D4u, 0x4F74DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F74DCu;
label_4f74dc:
    // 0x4f74dc: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x4F74DCu;
    {
        const bool branch_taken_0x4f74dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F74E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F74DCu;
        // 0x4f74e0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f74dc) {
            ctx->pc = 0x4F7528u;
            goto label_4f7528;
        }
    }
    ctx->pc = 0x4F74E4u;
label_4f74e4:
    // 0x4f74e4: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x4F74E4u;
    SET_GPR_U32(ctx, 31, 0x4F74ECu);
    ctx->pc = 0x4F74E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F74E4u;
    // 0x4f74e8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x4F74E4u, 0x4F74ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F74ECu;
label_4f74ec:
    // 0x4f74ec: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4f74ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f74f0: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x4F74F0u;
    SET_GPR_U32(ctx, 31, 0x4F74F8u);
    ctx->pc = 0x4F74F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F74F0u;
    // 0x4f74f4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x4F74F0u, 0x4F74F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F74F8u;
label_4f74f8:
    // 0x4f74f8: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x4f74f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x4f74fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4f74fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f7500: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x4f7500u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x4f7504: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x4f7504u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f7508: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x4F7508u;
    SET_GPR_U32(ctx, 31, 0x4F7510u);
    ctx->pc = 0x4F750Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F7508u;
    // 0x4f750c: 0x90450000  lbu         $a1, 0x0($v0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x4F7508u, 0x4F7510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F7510u;
label_4f7510:
    // 0x4f7510: 0x90460028  lbu         $a2, 0x28($v0)
    ctx->pc = 0x4f7510u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x4f7514: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4f7514u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f7518: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x4f7518u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x4f751c: 0xc13cf50  jal         func_4F3D40
    ctx->pc = 0x4F751Cu;
    SET_GPR_U32(ctx, 31, 0x4F7524u);
    ctx->pc = 0x4F7520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F751Cu;
    // 0x4f7520: 0x24070006  addiu       $a3, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4F3D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4F3D40u, 0x4F751Cu, 0x4F7524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F7524u;
label_4f7524:
    // 0x4f7524: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x4f7524u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_4f7528:
    // 0x4f7528: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4f7528u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4f752c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x4f752cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4f7530: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x4f7530u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4f7534: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x4f7534u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4f7538: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4f7538u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4f753c: 0x3e00008  jr          $ra
    ctx->pc = 0x4F753Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4F7540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F753Cu;
        // 0x4f7540: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4F753Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4F7544u;
}
