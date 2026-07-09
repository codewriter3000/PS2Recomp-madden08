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

// Function: sub_0027B310
// Address: 0x27b310 - 0x27b3e0
void sub_0027B310_0x27b310(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0027B310_0x27b310");
#endif

    switch (ctx->pc) {
        case 0x27b380u: goto label_27b380;
        case 0x27b390u: goto label_27b390;
        case 0x27b3b0u: goto label_27b3b0;
        case 0x27b3ccu: goto label_27b3cc;
        default: break;
    }

    ctx->pc = 0x27b310u;

    // 0x27b310: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x27b310u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x27b314: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x27b314u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x27b318: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x27b318u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x27b31c: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x27b31cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x27b320: 0x10820019  beq         $a0, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x27B320u;
    {
        const bool branch_taken_0x27b320 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x27B324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27B320u;
        // 0x27b324: 0xa0182d  daddu       $v1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27b320) {
            ctx->pc = 0x27B388u;
            goto label_27b388;
        }
    }
    ctx->pc = 0x27B328u;
    // 0x27b328: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x27b328u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x27b32c: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x27B32Cu;
    {
        const bool branch_taken_0x27b32c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x27b32c) {
            ctx->pc = 0x27B34Cu;
            goto label_27b34c;
        }
    }
    ctx->pc = 0x27B334u;
    // 0x27b334: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x27b334u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x27b338: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x27b338u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x27b33c: 0x1082000d  beq         $a0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x27B33Cu;
    {
        const bool branch_taken_0x27b33c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x27B340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27B33Cu;
        // 0x27b340: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27b33c) {
            ctx->pc = 0x27B374u;
            goto label_27b374;
        }
    }
    ctx->pc = 0x27B344u;
    // 0x27b344: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x27B344u;
    {
        const bool branch_taken_0x27b344 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27B348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27B344u;
        // 0x27b348: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27b344) {
            ctx->pc = 0x27B3D4u;
            goto label_27b3d4;
        }
    }
    ctx->pc = 0x27B34Cu;
label_27b34c:
    // 0x27b34c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x27b34cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x27b350: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x27b350u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x27b354: 0x50820010  beql        $a0, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x27B354u;
    {
        const bool branch_taken_0x27b354 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x27b354) {
            ctx->pc = 0x27B358u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x27B354u;
            // 0x27b358: 0x8c620008  lw          $v0, 0x8($v1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x27B398u;
            goto label_27b398;
        }
    }
    ctx->pc = 0x27B35Cu;
    // 0x27b35c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x27b35cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x27b360: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x27b360u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
    // 0x27b364: 0x10820014  beq         $a0, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x27B364u;
    {
        const bool branch_taken_0x27b364 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x27B368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27B364u;
        // 0x27b368: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27b364) {
            ctx->pc = 0x27B3B8u;
            goto label_27b3b8;
        }
    }
    ctx->pc = 0x27B36Cu;
    // 0x27b36c: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x27B36Cu;
    {
        const bool branch_taken_0x27b36c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27B370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27B36Cu;
        // 0x27b370: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27b36c) {
            ctx->pc = 0x27B3D4u;
            goto label_27b3d4;
        }
    }
    ctx->pc = 0x27B374u;
label_27b374:
    // 0x27b374: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x27b374u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x27b378: 0xc09eafa  jal         func_27ABE8
    ctx->pc = 0x27B378u;
    SET_GPR_U32(ctx, 31, 0x27B380u);
    ctx->pc = 0x27B37Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27B378u;
    // 0x27b37c: 0x8c640000  lw          $a0, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x27ABE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27ABE8u, 0x27B378u, 0x27B380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27B380u;
label_27b380:
    // 0x27b380: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x27B380u;
    {
        const bool branch_taken_0x27b380 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27B384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27B380u;
        // 0x27b384: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27b380) {
            ctx->pc = 0x27B3D0u;
            goto label_27b3d0;
        }
    }
    ctx->pc = 0x27B388u;
label_27b388:
    // 0x27b388: 0xc09eafe  jal         func_27ABF8
    ctx->pc = 0x27B388u;
    SET_GPR_U32(ctx, 31, 0x27B390u);
    ctx->pc = 0x27ABF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27ABF8u, 0x27B388u, 0x27B390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27B390u;
label_27b390:
    // 0x27b390: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x27B390u;
    {
        const bool branch_taken_0x27b390 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27B394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27B390u;
        // 0x27b394: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27b390) {
            ctx->pc = 0x27B3D0u;
            goto label_27b3d0;
        }
    }
    ctx->pc = 0x27B398u;
label_27b398:
    // 0x27b398: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x27b398u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x27b39c: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x27b39cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x27b3a0: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x27b3a0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x27b3a4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x27b3a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x27b3a8: 0xc09eb42  jal         func_27AD08
    ctx->pc = 0x27B3A8u;
    SET_GPR_U32(ctx, 31, 0x27B3B0u);
    ctx->pc = 0x27B3ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27B3A8u;
    // 0x27b3ac: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x27AD08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27AD08u, 0x27B3A8u, 0x27B3B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27B3B0u;
label_27b3b0:
    // 0x27b3b0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x27B3B0u;
    {
        const bool branch_taken_0x27b3b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27B3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27B3B0u;
        // 0x27b3b4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27b3b0) {
            ctx->pc = 0x27B3D0u;
            goto label_27b3d0;
        }
    }
    ctx->pc = 0x27B3B8u;
label_27b3b8:
    // 0x27b3b8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x27b3b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x27b3bc: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x27b3bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x27b3c0: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x27b3c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x27b3c4: 0xc09eb00  jal         func_27AC00
    ctx->pc = 0x27B3C4u;
    SET_GPR_U32(ctx, 31, 0x27B3CCu);
    ctx->pc = 0x27B3C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27B3C4u;
    // 0x27b3c8: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x27AC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27AC00u, 0x27B3C4u, 0x27B3CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27B3CCu;
label_27b3cc:
    // 0x27b3cc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x27b3ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_27b3d0:
    // 0x27b3d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x27b3d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_27b3d4:
    // 0x27b3d4: 0x3e00008  jr          $ra
    ctx->pc = 0x27B3D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27B3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27B3D4u;
        // 0x27b3d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27B3D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27B3DCu;
    // 0x27b3dc: 0x0  nop
    ctx->pc = 0x27b3dcu;
    // NOP
}
