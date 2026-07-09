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

// Function: FUN_0025e448
// Address: 0x25e448 - 0x25e4f8
void FUN_0025e448_0x25e448(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0025e448_0x25e448");
#endif

    switch (ctx->pc) {
        case 0x25e4b4u: goto label_25e4b4;
        case 0x25e4d8u: goto label_25e4d8;
        default: break;
    }

    ctx->pc = 0x25e448u;

    // 0x25e448: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x25e448u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x25e44c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x25e44cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e450: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x25e450u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x25e454: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x25e454u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x25e458: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x25e458u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x25e45c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x25e45cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x25e460: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x25e460u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x25e464: 0x1082000e  beq         $a0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x25E464u;
    {
        const bool branch_taken_0x25e464 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x25E468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E464u;
        // 0x25e468: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e464) {
            ctx->pc = 0x25E4A0u;
            goto label_25e4a0;
        }
    }
    ctx->pc = 0x25E46Cu;
    // 0x25e46c: 0x28820002  slti        $v0, $a0, 0x2
    ctx->pc = 0x25e46cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x25e470: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x25E470u;
    {
        const bool branch_taken_0x25e470 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E470u;
        // 0x25e474: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e470) {
            ctx->pc = 0x25E488u;
            goto label_25e488;
        }
    }
    ctx->pc = 0x25E478u;
    // 0x25e478: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x25E478u;
    {
        const bool branch_taken_0x25e478 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E47Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E478u;
        // 0x25e47c: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e478) {
            ctx->pc = 0x25E498u;
            goto label_25e498;
        }
    }
    ctx->pc = 0x25E480u;
    // 0x25e480: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x25E480u;
    {
        const bool branch_taken_0x25e480 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E480u;
        // 0x25e484: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e480) {
            ctx->pc = 0x25E4F0u;
            goto label_25e4f0;
        }
    }
    ctx->pc = 0x25E488u;
label_25e488:
    // 0x25e488: 0x1082000f  beq         $a0, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x25E488u;
    {
        const bool branch_taken_0x25e488 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x25E48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E488u;
        // 0x25e48c: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e488) {
            ctx->pc = 0x25E4C8u;
            goto label_25e4c8;
        }
    }
    ctx->pc = 0x25E490u;
    // 0x25e490: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x25E490u;
    {
        const bool branch_taken_0x25e490 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E490u;
        // 0x25e494: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e490) {
            ctx->pc = 0x25E4F0u;
            goto label_25e4f0;
        }
    }
    ctx->pc = 0x25E498u;
label_25e498:
    // 0x25e498: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x25E498u;
    {
        const bool branch_taken_0x25e498 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E49Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E498u;
        // 0x25e49c: 0x24030004  addiu       $v1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e498) {
            ctx->pc = 0x25E4E8u;
            goto label_25e4e8;
        }
    }
    ctx->pc = 0x25E4A0u;
label_25e4a0:
    // 0x25e4a0: 0x8f84eb2c  lw          $a0, -0x14D4($gp)
    ctx->pc = 0x25e4a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961964)));
    // 0x25e4a4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x25e4a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e4a8: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x25e4a8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x25e4ac: 0xc073b90  jal         func_1CEE40
    ctx->pc = 0x25E4ACu;
    SET_GPR_U32(ctx, 31, 0x25E4B4u);
    ctx->pc = 0x25E4B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E4ACu;
    // 0x25e4b0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CEE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CEE40u, 0x25E4ACu, 0x25E4B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E4B4u;
label_25e4b4:
    // 0x25e4b4: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x25e4b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x25e4b8: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x25e4b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25e4bc: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x25e4bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x25e4c0: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x25E4C0u;
    {
        const bool branch_taken_0x25e4c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E4C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E4C0u;
        // 0x25e4c4: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e4c0) {
            ctx->pc = 0x25E4E8u;
            goto label_25e4e8;
        }
    }
    ctx->pc = 0x25E4C8u;
label_25e4c8:
    // 0x25e4c8: 0x8f84eb2c  lw          $a0, -0x14D4($gp)
    ctx->pc = 0x25e4c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961964)));
    // 0x25e4cc: 0x37a50008  ori         $a1, $sp, 0x8
    ctx->pc = 0x25e4ccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x25e4d0: 0xc070e5c  jal         func_1C3970
    ctx->pc = 0x25E4D0u;
    SET_GPR_U32(ctx, 31, 0x25E4D8u);
    ctx->pc = 0x25E4D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E4D0u;
    // 0x25e4d4: 0x37a6000c  ori         $a2, $sp, 0xC (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3970u, 0x25E4D0u, 0x25E4D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E4D8u;
label_25e4d8:
    // 0x25e4d8: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x25e4d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x25e4dc: 0x8fa2000c  lw          $v0, 0xC($sp)
    ctx->pc = 0x25e4dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x25e4e0: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x25e4e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x25e4e4: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x25e4e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_25e4e8:
    // 0x25e4e8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x25e4e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25e4ec: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x25e4ecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_25e4f0:
    // 0x25e4f0: 0x3e00008  jr          $ra
    ctx->pc = 0x25E4F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25E4F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E4F0u;
        // 0x25e4f4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25E4F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25E4F8u;
}
