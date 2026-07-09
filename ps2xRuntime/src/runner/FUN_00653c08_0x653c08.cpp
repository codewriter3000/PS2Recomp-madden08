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

// Function: FUN_00653c08
// Address: 0x653c08 - 0x653cc0
void FUN_00653c08_0x653c08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00653c08_0x653c08");
#endif

    switch (ctx->pc) {
        case 0x653c50u: goto label_653c50;
        case 0x653c68u: goto label_653c68;
        case 0x653c70u: goto label_653c70;
        case 0x653c7cu: goto label_653c7c;
        case 0x653ca8u: goto label_653ca8;
        default: break;
    }

    ctx->pc = 0x653c08u;

    // 0x653c08: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x653c08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x653c0c: 0x2403003b  addiu       $v1, $zero, 0x3B
    ctx->pc = 0x653c0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    // 0x653c10: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x653c10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x653c14: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x653c14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x653c18: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x653c18u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x653c1c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x653c1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x653c20: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x653c20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x653c24: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x653c24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x653c28: 0x8e440018  lw          $a0, 0x18($s2)
    ctx->pc = 0x653c28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x653c2c: 0x94820002  lhu         $v0, 0x2($a0)
    ctx->pc = 0x653c2cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x653c30: 0x10430007  beq         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x653C30u;
    {
        const bool branch_taken_0x653c30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x653C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x653C30u;
        // 0x653c34: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x653c30) {
            ctx->pc = 0x653C50u;
            goto label_653c50;
        }
    }
    ctx->pc = 0x653C38u;
    // 0x653c38: 0x94870000  lhu         $a3, 0x0($a0)
    ctx->pc = 0x653c38u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x653c3c: 0x24a595d8  addiu       $a1, $a1, -0x6A28
    ctx->pc = 0x653c3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940120));
    // 0x653c40: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x653c40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x653c44: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x653c44u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x653c48: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x653C48u;
    SET_GPR_U32(ctx, 31, 0x653C50u);
    ctx->pc = 0x653C4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x653C48u;
    // 0x653c4c: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x653C48u, 0x653C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x653C50u;
label_653c50:
    // 0x653c50: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x653c50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x653c54: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x653C54u;
    {
        const bool branch_taken_0x653c54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x653C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x653C54u;
        // 0x653c58: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x653c54) {
            ctx->pc = 0x653CACu;
            goto label_653cac;
        }
    }
    ctx->pc = 0x653C5Cu;
    // 0x653c5c: 0x24050064  addiu       $a1, $zero, 0x64
    ctx->pc = 0x653c5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x653c60: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x653C60u;
    SET_GPR_U32(ctx, 31, 0x653C68u);
    ctx->pc = 0x653C64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x653C60u;
    // 0x653c64: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x653C60u, 0x653C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x653C68u;
label_653c68:
    // 0x653c68: 0xc194e62  jal         func_653988
    ctx->pc = 0x653C68u;
    SET_GPR_U32(ctx, 31, 0x653C70u);
    ctx->pc = 0x653C6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x653C68u;
    // 0x653c6c: 0x305100ff  andi        $s1, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x653988u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x653988u, 0x653C68u, 0x653C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x653C70u;
label_653c70:
    // 0x653c70: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x653c70u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x653c74: 0xc194ea8  jal         func_653AA0
    ctx->pc = 0x653C74u;
    SET_GPR_U32(ctx, 31, 0x653C7Cu);
    ctx->pc = 0x653C78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x653C74u;
    // 0x653c78: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x653AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x653AA0u, 0x653C74u, 0x653C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x653C7Cu;
label_653c7c:
    // 0x653c7c: 0x8e430018  lw          $v1, 0x18($s2)
    ctx->pc = 0x653c7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x653c80: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x653c80u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x653c84: 0x24a59620  addiu       $a1, $a1, -0x69E0
    ctx->pc = 0x653c84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940192));
    // 0x653c88: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x653c88u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x653c8c: 0x94660000  lhu         $a2, 0x0($v1)
    ctx->pc = 0x653c8cu;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x653c90: 0x220502d  daddu       $t2, $s1, $zero
    ctx->pc = 0x653c90u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x653c94: 0x304b00ff  andi        $t3, $v0, 0xFF
    ctx->pc = 0x653c94u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x653c98: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x653c98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x653c9c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x653c9cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x653ca0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x653CA0u;
    SET_GPR_U32(ctx, 31, 0x653CA8u);
    ctx->pc = 0x653CA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x653CA0u;
    // 0x653ca4: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x653CA0u, 0x653CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x653CA8u;
label_653ca8:
    // 0x653ca8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x653ca8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_653cac:
    // 0x653cac: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x653cacu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x653cb0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x653cb0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x653cb4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x653cb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x653cb8: 0x3e00008  jr          $ra
    ctx->pc = 0x653CB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x653CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x653CB8u;
        // 0x653cbc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x653CB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x653CC0u;
}
