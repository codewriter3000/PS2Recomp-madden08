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

// Function: FUN_0025e4f8
// Address: 0x25e4f8 - 0x25e5f0
void FUN_0025e4f8_0x25e4f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0025e4f8_0x25e4f8");
#endif

    switch (ctx->pc) {
        case 0x25e55cu: goto label_25e55c;
        case 0x25e57cu: goto label_25e57c;
        case 0x25e5a0u: goto label_25e5a0;
        case 0x25e5b8u: goto label_25e5b8;
        case 0x25e5e0u: goto label_25e5e0;
        default: break;
    }

    ctx->pc = 0x25e4f8u;

    // 0x25e4f8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x25e4f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x25e4fc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x25e4fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x25e500: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x25e500u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x25e504: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x25e504u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x25e508: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x25e508u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x25e50c: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x25e50cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x25e510: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x25e510u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x25e514: 0x1082000c  beq         $a0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x25E514u;
    {
        const bool branch_taken_0x25e514 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x25E518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E514u;
        // 0x25e518: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e514) {
            ctx->pc = 0x25E548u;
            goto label_25e548;
        }
    }
    ctx->pc = 0x25E51Cu;
    // 0x25e51c: 0x28820002  slti        $v0, $a0, 0x2
    ctx->pc = 0x25e51cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x25e520: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x25E520u;
    {
        const bool branch_taken_0x25e520 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E520u;
        // 0x25e524: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e520) {
            ctx->pc = 0x25E538u;
            goto label_25e538;
        }
    }
    ctx->pc = 0x25E528u;
    // 0x25e528: 0x1080002a  beqz        $a0, . + 4 + (0x2A << 2)
    ctx->pc = 0x25E528u;
    {
        const bool branch_taken_0x25e528 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E528u;
        // 0x25e52c: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e528) {
            ctx->pc = 0x25E5D4u;
            goto label_25e5d4;
        }
    }
    ctx->pc = 0x25E530u;
    // 0x25e530: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x25E530u;
    {
        const bool branch_taken_0x25e530 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E530u;
        // 0x25e534: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e530) {
            ctx->pc = 0x25E5E8u;
            goto label_25e5e8;
        }
    }
    ctx->pc = 0x25E538u;
label_25e538:
    // 0x25e538: 0x10820015  beq         $a0, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x25E538u;
    {
        const bool branch_taken_0x25e538 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x25E53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E538u;
        // 0x25e53c: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e538) {
            ctx->pc = 0x25E590u;
            goto label_25e590;
        }
    }
    ctx->pc = 0x25E540u;
    // 0x25e540: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x25E540u;
    {
        const bool branch_taken_0x25e540 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E540u;
        // 0x25e544: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e540) {
            ctx->pc = 0x25E5E8u;
            goto label_25e5e8;
        }
    }
    ctx->pc = 0x25E548u;
label_25e548:
    // 0x25e548: 0x8f84eb2c  lw          $a0, -0x14D4($gp)
    ctx->pc = 0x25e548u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961964)));
    // 0x25e54c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x25e54cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e550: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x25e550u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e554: 0xc073b90  jal         func_1CEE40
    ctx->pc = 0x25E554u;
    SET_GPR_U32(ctx, 31, 0x25E55Cu);
    ctx->pc = 0x25E558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E554u;
    // 0x25e558: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CEE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CEE40u, 0x25E554u, 0x25E55Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E55Cu;
label_25e55c:
    // 0x25e55c: 0x14400021  bnez        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x25E55Cu;
    {
        const bool branch_taken_0x25e55c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25E560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E55Cu;
        // 0x25e560: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e55c) {
            ctx->pc = 0x25E5E4u;
            goto label_25e5e4;
        }
    }
    ctx->pc = 0x25E564u;
    // 0x25e564: 0x8f84eb3c  lw          $a0, -0x14C4($gp)
    ctx->pc = 0x25e564u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961980)));
    // 0x25e568: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x25e568u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x25e56c: 0x8f85eb2c  lw          $a1, -0x14D4($gp)
    ctx->pc = 0x25e56cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961964)));
    // 0x25e570: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x25e570u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e574: 0xc07c93c  jal         func_1F24F0
    ctx->pc = 0x25E574u;
    SET_GPR_U32(ctx, 31, 0x25E57Cu);
    ctx->pc = 0x25E578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E574u;
    // 0x25e578: 0x8f86eb38  lw          $a2, -0x14C8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961976)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F24F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F24F0u, 0x25E574u, 0x25E57Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E57Cu;
label_25e57c:
    // 0x25e57c: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x25E57Cu;
    {
        const bool branch_taken_0x25e57c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25E580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E57Cu;
        // 0x25e580: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e57c) {
            ctx->pc = 0x25E5E4u;
            goto label_25e5e4;
        }
    }
    ctx->pc = 0x25E584u;
    // 0x25e584: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x25e584u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x25e588: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x25E588u;
    {
        const bool branch_taken_0x25e588 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E58Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E588u;
        // 0x25e58c: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e588) {
            ctx->pc = 0x25E5C8u;
            goto label_25e5c8;
        }
    }
    ctx->pc = 0x25E590u;
label_25e590:
    // 0x25e590: 0x8f84eb2c  lw          $a0, -0x14D4($gp)
    ctx->pc = 0x25e590u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961964)));
    // 0x25e594: 0x37a50008  ori         $a1, $sp, 0x8
    ctx->pc = 0x25e594u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x25e598: 0xc070e5c  jal         func_1C3970
    ctx->pc = 0x25E598u;
    SET_GPR_U32(ctx, 31, 0x25E5A0u);
    ctx->pc = 0x25E59Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E598u;
    // 0x25e59c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3970u, 0x25E598u, 0x25E5A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E5A0u;
label_25e5a0:
    // 0x25e5a0: 0x8f84eb3c  lw          $a0, -0x14C4($gp)
    ctx->pc = 0x25e5a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961980)));
    // 0x25e5a4: 0x37a6000c  ori         $a2, $sp, 0xC
    ctx->pc = 0x25e5a4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x25e5a8: 0x8f85eb2c  lw          $a1, -0x14D4($gp)
    ctx->pc = 0x25e5a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961964)));
    // 0x25e5ac: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x25e5acu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e5b0: 0xc07c920  jal         func_1F2480
    ctx->pc = 0x25E5B0u;
    SET_GPR_U32(ctx, 31, 0x25E5B8u);
    ctx->pc = 0x25E5B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E5B0u;
    // 0x25e5b4: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F2480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2480u, 0x25E5B0u, 0x25E5B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E5B8u;
label_25e5b8:
    // 0x25e5b8: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x25E5B8u;
    {
        const bool branch_taken_0x25e5b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25E5BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E5B8u;
        // 0x25e5bc: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e5b8) {
            ctx->pc = 0x25E5E4u;
            goto label_25e5e4;
        }
    }
    ctx->pc = 0x25E5C0u;
    // 0x25e5c0: 0x8fa2000c  lw          $v0, 0xC($sp)
    ctx->pc = 0x25e5c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x25e5c4: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x25e5c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_25e5c8:
    // 0x25e5c8: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x25e5c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x25e5cc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x25E5CCu;
    {
        const bool branch_taken_0x25e5cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E5D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E5CCu;
        // 0x25e5d0: 0xafa20010  sw          $v0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e5cc) {
            ctx->pc = 0x25E5E0u;
            goto label_25e5e0;
        }
    }
    ctx->pc = 0x25E5D4u;
label_25e5d4:
    // 0x25e5d4: 0x8f84eb3c  lw          $a0, -0x14C4($gp)
    ctx->pc = 0x25e5d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961980)));
    // 0x25e5d8: 0xc07c918  jal         func_1F2460
    ctx->pc = 0x25E5D8u;
    SET_GPR_U32(ctx, 31, 0x25E5E0u);
    ctx->pc = 0x25E5DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E5D8u;
    // 0x25e5dc: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F2460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2460u, 0x25E5D8u, 0x25E5E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E5E0u;
label_25e5e0:
    // 0x25e5e0: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x25e5e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_25e5e4:
    // 0x25e5e4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x25e5e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_25e5e8:
    // 0x25e5e8: 0x3e00008  jr          $ra
    ctx->pc = 0x25E5E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25E5ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E5E8u;
        // 0x25e5ec: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25E5E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25E5F0u;
}
