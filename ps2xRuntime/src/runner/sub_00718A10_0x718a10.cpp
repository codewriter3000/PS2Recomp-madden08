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

// Function: sub_00718A10
// Address: 0x718a10 - 0x718ad8
void sub_00718A10_0x718a10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00718A10_0x718a10");
#endif

    switch (ctx->pc) {
        case 0x718a48u: goto label_718a48;
        case 0x718a54u: goto label_718a54;
        case 0x718a6cu: goto label_718a6c;
        case 0x718a88u: goto label_718a88;
        case 0x718a9cu: goto label_718a9c;
        case 0x718ab8u: goto label_718ab8;
        case 0x718ac0u: goto label_718ac0;
        default: break;
    }

    ctx->pc = 0x718a10u;

    // 0x718a10: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x718a10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x718a14: 0x24050370  addiu       $a1, $zero, 0x370
    ctx->pc = 0x718a14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 880));
    // 0x718a18: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x718a18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x718a1c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x718a1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x718a20: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x718a20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x718a24: 0x3c100094  lui         $s0, 0x94
    ctx->pc = 0x718a24u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
    // 0x718a28: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x718a28u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x718a2c: 0x26108b58  addiu       $s0, $s0, -0x74A8
    ctx->pc = 0x718a2cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294937432));
    // 0x718a30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x718a30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x718a34: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x718a34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x718a38: 0xa391cc11  sb          $s1, -0x33EF($gp)
    ctx->pc = 0x718a38u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294954001), (uint8_t)GPR_U32(ctx, 17));
    // 0x718a3c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x718a3cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x718a40: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x718A40u;
    SET_GPR_U32(ctx, 31, 0x718A48u);
    ctx->pc = 0x718A44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x718A40u;
    // 0x718a44: 0xa2000008  sb          $zero, 0x8($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 8), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x718A40u, 0x718A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x718A48u;
label_718a48:
    // 0x718a48: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x718a48u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x718a4c: 0xc19bb32  jal         func_66ECC8
    ctx->pc = 0x718A4Cu;
    SET_GPR_U32(ctx, 31, 0x718A54u);
    ctx->pc = 0x718A50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x718A4Cu;
    // 0x718a50: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECC8u, 0x718A4Cu, 0x718A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x718A54u;
label_718a54:
    // 0x718a54: 0x3c044144  lui         $a0, 0x4144
    ctx->pc = 0x718a54u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16708 << 16));
    // 0x718a58: 0x3c055453  lui         $a1, 0x5453
    ctx->pc = 0x718a58u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21587 << 16));
    // 0x718a5c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x718a5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x718a60: 0x34844f47  ori         $a0, $a0, 0x4F47
    ctx->pc = 0x718a60u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20295);
    // 0x718a64: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x718A64u;
    SET_GPR_U32(ctx, 31, 0x718A6Cu);
    ctx->pc = 0x718A68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x718A64u;
    // 0x718a68: 0x34a5554d  ori         $a1, $a1, 0x554D (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21837);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x718A64u, 0x718A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x718A6Cu;
label_718a6c:
    // 0x718a6c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x718A6Cu;
    {
        const bool branch_taken_0x718a6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x718A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x718A6Cu;
        // 0x718a70: 0x3c044144  lui         $a0, 0x4144 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16708 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x718a6c) {
            ctx->pc = 0x718A88u;
            goto label_718a88;
        }
    }
    ctx->pc = 0x718A74u;
    // 0x718a74: 0x3c055453  lui         $a1, 0x5453
    ctx->pc = 0x718a74u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21587 << 16));
    // 0x718a78: 0xa391cc12  sb          $s1, -0x33EE($gp)
    ctx->pc = 0x718a78u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294954002), (uint8_t)GPR_U32(ctx, 17));
    // 0x718a7c: 0x34844f47  ori         $a0, $a0, 0x4F47
    ctx->pc = 0x718a7cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20295);
    // 0x718a80: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x718A80u;
    SET_GPR_U32(ctx, 31, 0x718A88u);
    ctx->pc = 0x718A84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x718A80u;
    // 0x718a84: 0x34a5554d  ori         $a1, $a1, 0x554D (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21837);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x718A80u, 0x718A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x718A88u;
label_718a88:
    // 0x718a88: 0x3c044144  lui         $a0, 0x4144
    ctx->pc = 0x718a88u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16708 << 16));
    // 0x718a8c: 0x3c054f53  lui         $a1, 0x4F53
    ctx->pc = 0x718a8cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20307 << 16));
    // 0x718a90: 0x34844f47  ori         $a0, $a0, 0x4F47
    ctx->pc = 0x718a90u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20295);
    // 0x718a94: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x718A94u;
    SET_GPR_U32(ctx, 31, 0x718A9Cu);
    ctx->pc = 0x718A98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x718A94u;
    // 0x718a98: 0x34a5554d  ori         $a1, $a1, 0x554D (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21837);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x718A94u, 0x718A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x718A9Cu;
label_718a9c:
    // 0x718a9c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x718A9Cu;
    {
        const bool branch_taken_0x718a9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x718AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x718A9Cu;
        // 0x718aa0: 0x3c044144  lui         $a0, 0x4144 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16708 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x718a9c) {
            ctx->pc = 0x718AB8u;
            goto label_718ab8;
        }
    }
    ctx->pc = 0x718AA4u;
    // 0x718aa4: 0x3c054f53  lui         $a1, 0x4F53
    ctx->pc = 0x718aa4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20307 << 16));
    // 0x718aa8: 0xa391cc13  sb          $s1, -0x33ED($gp)
    ctx->pc = 0x718aa8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294954003), (uint8_t)GPR_U32(ctx, 17));
    // 0x718aac: 0x34844f47  ori         $a0, $a0, 0x4F47
    ctx->pc = 0x718aacu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20295);
    // 0x718ab0: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x718AB0u;
    SET_GPR_U32(ctx, 31, 0x718AB8u);
    ctx->pc = 0x718AB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x718AB0u;
    // 0x718ab4: 0x34a5554d  ori         $a1, $a1, 0x554D (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21837);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x718AB0u, 0x718AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x718AB8u;
label_718ab8:
    // 0x718ab8: 0xc19bb32  jal         func_66ECC8
    ctx->pc = 0x718AB8u;
    SET_GPR_U32(ctx, 31, 0x718AC0u);
    ctx->pc = 0x718ABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x718AB8u;
    // 0x718abc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECC8u, 0x718AB8u, 0x718AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x718AC0u;
label_718ac0:
    // 0x718ac0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x718ac0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x718ac4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x718ac4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x718ac8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x718ac8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x718acc: 0x3e00008  jr          $ra
    ctx->pc = 0x718ACCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x718AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x718ACCu;
        // 0x718ad0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x718ACCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x718AD4u;
    // 0x718ad4: 0x0  nop
    ctx->pc = 0x718ad4u;
    // NOP
}
