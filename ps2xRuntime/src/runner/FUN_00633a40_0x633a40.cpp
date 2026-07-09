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

// Function: FUN_00633a40
// Address: 0x633a40 - 0x633b10
void FUN_00633a40_0x633a40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00633a40_0x633a40");
#endif

    switch (ctx->pc) {
        case 0x633a60u: goto label_633a60;
        case 0x633a78u: goto label_633a78;
        case 0x633a8cu: goto label_633a8c;
        case 0x633aa8u: goto label_633aa8;
        case 0x633abcu: goto label_633abc;
        case 0x633accu: goto label_633acc;
        case 0x633ae8u: goto label_633ae8;
        case 0x633afcu: goto label_633afc;
        default: break;
    }

    ctx->pc = 0x633a40u;

    // 0x633a40: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x633a40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x633a44: 0x3c055554  lui         $a1, 0x5554
    ctx->pc = 0x633a44u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21844 << 16));
    // 0x633a48: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x633a48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x633a4c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x633a4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x633a50: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x633a50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x633a54: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x633a54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x633a58: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x633A58u;
    SET_GPR_U32(ctx, 31, 0x633A60u);
    ctx->pc = 0x633A5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x633A58u;
    // 0x633a5c: 0x34a55744  ori         $a1, $a1, 0x5744 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22340);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x633A58u, 0x633A60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x633A60u;
label_633a60:
    // 0x633a60: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x633A60u;
    {
        const bool branch_taken_0x633a60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x633a60) {
            ctx->pc = 0x633A64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x633A60u;
            // 0x633a64: 0x3c054341  lui         $a1, 0x4341 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17217 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x633A80u;
            goto label_633a80;
        }
    }
    ctx->pc = 0x633A68u;
    // 0x633a68: 0x3c055554  lui         $a1, 0x5554
    ctx->pc = 0x633a68u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21844 << 16));
    // 0x633a6c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x633a6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x633a70: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x633A70u;
    SET_GPR_U32(ctx, 31, 0x633A78u);
    ctx->pc = 0x633A74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x633A70u;
    // 0x633a74: 0x34a55744  ori         $a1, $a1, 0x5744 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22340);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x633A70u, 0x633A78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x633A78u;
label_633a78:
    // 0x633a78: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x633a78u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x633a7c: 0x3c054341  lui         $a1, 0x4341
    ctx->pc = 0x633a7cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17217 << 16));
label_633a80:
    // 0x633a80: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x633a80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x633a84: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x633A84u;
    SET_GPR_U32(ctx, 31, 0x633A8Cu);
    ctx->pc = 0x633A88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x633A84u;
    // 0x633a88: 0x34a54753  ori         $a1, $a1, 0x4753 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18259);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x633A84u, 0x633A8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x633A8Cu;
label_633a8c:
    // 0x633a8c: 0x5440000c  bnel        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x633A8Cu;
    {
        const bool branch_taken_0x633a8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x633a8c) {
            ctx->pc = 0x633A90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x633A8Cu;
            // 0x633a90: 0x3c055241  lui         $a1, 0x5241 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21057 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x633AC0u;
            goto label_633ac0;
        }
    }
    ctx->pc = 0x633A94u;
    // 0x633a94: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x633A94u;
    {
        const bool branch_taken_0x633a94 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x633A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x633A94u;
        // 0x633a98: 0x3c054341  lui         $a1, 0x4341 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17217 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x633a94) {
            ctx->pc = 0x633AB0u;
            goto label_633ab0;
        }
    }
    ctx->pc = 0x633A9Cu;
    // 0x633a9c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x633a9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x633aa0: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x633AA0u;
    SET_GPR_U32(ctx, 31, 0x633AA8u);
    ctx->pc = 0x633AA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x633AA0u;
    // 0x633aa4: 0x34a54753  ori         $a1, $a1, 0x4753 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18259);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x633AA0u, 0x633AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x633AA8u;
label_633aa8:
    // 0x633aa8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x633AA8u;
    {
        const bool branch_taken_0x633aa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x633AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x633AA8u;
        // 0x633aac: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x633aa8) {
            ctx->pc = 0x633ABCu;
            goto label_633abc;
        }
    }
    ctx->pc = 0x633AB0u;
label_633ab0:
    // 0x633ab0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x633ab0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x633ab4: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x633AB4u;
    SET_GPR_U32(ctx, 31, 0x633ABCu);
    ctx->pc = 0x633AB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x633AB4u;
    // 0x633ab8: 0x34a54753  ori         $a1, $a1, 0x4753 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18259);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x633AB4u, 0x633ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x633ABCu;
label_633abc:
    // 0x633abc: 0x3c055241  lui         $a1, 0x5241
    ctx->pc = 0x633abcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21057 << 16));
label_633ac0:
    // 0x633ac0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x633ac0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x633ac4: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x633AC4u;
    SET_GPR_U32(ctx, 31, 0x633ACCu);
    ctx->pc = 0x633AC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x633AC4u;
    // 0x633ac8: 0x34a54353  ori         $a1, $a1, 0x4353 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17235);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x633AC4u, 0x633ACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x633ACCu;
label_633acc:
    // 0x633acc: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x633ACCu;
    {
        const bool branch_taken_0x633acc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x633AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x633ACCu;
        // 0x633ad0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x633acc) {
            ctx->pc = 0x633B00u;
            goto label_633b00;
        }
    }
    ctx->pc = 0x633AD4u;
    // 0x633ad4: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x633AD4u;
    {
        const bool branch_taken_0x633ad4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x633AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x633AD4u;
        // 0x633ad8: 0x3c055241  lui         $a1, 0x5241 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21057 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x633ad4) {
            ctx->pc = 0x633AF0u;
            goto label_633af0;
        }
    }
    ctx->pc = 0x633ADCu;
    // 0x633adc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x633adcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x633ae0: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x633AE0u;
    SET_GPR_U32(ctx, 31, 0x633AE8u);
    ctx->pc = 0x633AE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x633AE0u;
    // 0x633ae4: 0x34a54353  ori         $a1, $a1, 0x4353 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17235);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x633AE0u, 0x633AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x633AE8u;
label_633ae8:
    // 0x633ae8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x633AE8u;
    {
        const bool branch_taken_0x633ae8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x633AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x633AE8u;
        // 0x633aec: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x633ae8) {
            ctx->pc = 0x633AFCu;
            goto label_633afc;
        }
    }
    ctx->pc = 0x633AF0u;
label_633af0:
    // 0x633af0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x633af0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x633af4: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x633AF4u;
    SET_GPR_U32(ctx, 31, 0x633AFCu);
    ctx->pc = 0x633AF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x633AF4u;
    // 0x633af8: 0x34a54353  ori         $a1, $a1, 0x4353 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17235);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x633AF4u, 0x633AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x633AFCu;
label_633afc:
    // 0x633afc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x633afcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_633b00:
    // 0x633b00: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x633b00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x633b04: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x633b04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x633b08: 0x3e00008  jr          $ra
    ctx->pc = 0x633B08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x633B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x633B08u;
        // 0x633b0c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x633B08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x633B10u;
}
