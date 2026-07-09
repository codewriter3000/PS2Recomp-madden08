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

// Function: FUN_006836a0
// Address: 0x6836a0 - 0x683740
void FUN_006836a0_0x6836a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006836a0_0x6836a0");
#endif

    switch (ctx->pc) {
        case 0x68371cu: goto label_68371c;
        case 0x683724u: goto label_683724;
        default: break;
    }

    ctx->pc = 0x6836a0u;

    // 0x6836a0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x6836a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x6836a4: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x6836a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x6836a8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x6836a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x6836ac: 0x8f90a6a0  lw          $s0, -0x5960($gp)
    ctx->pc = 0x6836acu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944416)));
    // 0x6836b0: 0x1602001e  bne         $s0, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x6836B0u;
    {
        const bool branch_taken_0x6836b0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x6836B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6836B0u;
        // 0x6836b4: 0xffbf0040  sd          $ra, 0x40($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6836b0) {
            ctx->pc = 0x68372Cu;
            goto label_68372c;
        }
    }
    ctx->pc = 0x6836B8u;
    // 0x6836b8: 0x3c024941  lui         $v0, 0x4941
    ctx->pc = 0x6836b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18753 << 16));
    // 0x6836bc: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x6836bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x6836c0: 0x34424553  ori         $v0, $v0, 0x4553
    ctx->pc = 0x6836c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17747);
    // 0x6836c4: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x6836c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x6836c8: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x6836c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x6836cc: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x6836ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6836d0: 0xafa40004  sw          $a0, 0x4($sp)
    ctx->pc = 0x6836d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 4));
    // 0x6836d4: 0x27a5000c  addiu       $a1, $sp, 0xC
    ctx->pc = 0x6836d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
    // 0x6836d8: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x6836d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x6836dc: 0x3c024e57  lui         $v0, 0x4E57
    ctx->pc = 0x6836dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20055 << 16));
    // 0x6836e0: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x6836e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x6836e4: 0x34424553  ori         $v0, $v0, 0x4553
    ctx->pc = 0x6836e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17747);
    // 0x6836e8: 0xafa3000c  sw          $v1, 0xC($sp)
    ctx->pc = 0x6836e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 3));
    // 0x6836ec: 0x27a80030  addiu       $t0, $sp, 0x30
    ctx->pc = 0x6836ecu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x6836f0: 0xaca40004  sw          $a0, 0x4($a1)
    ctx->pc = 0x6836f0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 4));
    // 0x6836f4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6836f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6836f8: 0xafb00020  sw          $s0, 0x20($sp)
    ctx->pc = 0x6836f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 16));
    // 0x6836fc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6836fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x683700: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x683700u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    // 0x683704: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x683704u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x683708: 0xad030004  sw          $v1, 0x4($t0)
    ctx->pc = 0x683708u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 4), GPR_U32(ctx, 3));
    // 0x68370c: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x68370cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x683710: 0xad030008  sw          $v1, 0x8($t0)
    ctx->pc = 0x683710u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 3));
    // 0x683714: 0xc1fe9e2  jal         func_7FA788
    ctx->pc = 0x683714u;
    SET_GPR_U32(ctx, 31, 0x68371Cu);
    ctx->pc = 0x683718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x683714u;
    // 0x683718: 0xafa00030  sw          $zero, 0x30($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA788u, 0x683714u, 0x68371Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68371Cu;
label_68371c:
    // 0x68371c: 0xc1c0f16  jal         func_703C58
    ctx->pc = 0x68371Cu;
    SET_GPR_U32(ctx, 31, 0x683724u);
    ctx->pc = 0x683720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68371Cu;
    // 0x683720: 0x8fb00020  lw          $s0, 0x20($sp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x703C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703C58u, 0x68371Cu, 0x683724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x683724u;
label_683724:
    // 0x683724: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x683724u;
    {
        const bool branch_taken_0x683724 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x683724) {
            ctx->pc = 0x683728u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x683724u;
            // 0x683728: 0xaf90a6a0  sw          $s0, -0x5960($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 4294944416), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x68372Cu;
            goto label_68372c;
        }
    }
    ctx->pc = 0x68372Cu;
label_68372c:
    // 0x68372c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x68372cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x683730: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x683730u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x683734: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x683734u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x683738: 0x3e00008  jr          $ra
    ctx->pc = 0x683738u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68373Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x683738u;
        // 0x68373c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x683738u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x683740u;
}
