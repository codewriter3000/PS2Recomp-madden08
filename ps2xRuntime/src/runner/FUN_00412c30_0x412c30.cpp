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

// Function: FUN_00412c30
// Address: 0x412c30 - 0x412d08
void FUN_00412c30_0x412c30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00412c30_0x412c30");
#endif

    switch (ctx->pc) {
        case 0x412c60u: goto label_412c60;
        case 0x412ca8u: goto label_412ca8;
        case 0x412cd0u: goto label_412cd0;
        case 0x412cecu: goto label_412cec;
        default: break;
    }

    ctx->pc = 0x412c30u;

    // 0x412c30: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x412c30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x412c34: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x412c34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x412c38: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x412c38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x412c3c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x412c3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x412c40: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x412c40u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x412c44: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x412c44u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x412c48: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x412c48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x412c4c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x412c4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x412c50: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x412c50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x412c54: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x412c54u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x412c58: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x412C58u;
    SET_GPR_U32(ctx, 31, 0x412C60u);
    ctx->pc = 0x412C5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x412C58u;
    // 0x412c5c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x412C58u, 0x412C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x412C60u;
label_412c60:
    // 0x412c60: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x412c60u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x412c64: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x412c64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x412c68: 0x16200006  bnez        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x412C68u;
    {
        const bool branch_taken_0x412c68 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x412C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x412C68u;
        // 0x412c6c: 0xafa20010  sw          $v0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x412c68) {
            ctx->pc = 0x412C84u;
            goto label_412c84;
        }
    }
    ctx->pc = 0x412C70u;
    // 0x412c70: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x412c70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x412c74: 0x1242000a  beq         $s2, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x412C74u;
    {
        const bool branch_taken_0x412c74 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x412C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x412C74u;
        // 0x412c78: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x412c74) {
            ctx->pc = 0x412CA0u;
            goto label_412ca0;
        }
    }
    ctx->pc = 0x412C7Cu;
    // 0x412c7c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x412C7Cu;
    {
        const bool branch_taken_0x412c7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x412C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x412C7Cu;
        // 0x412c80: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x412c7c) {
            ctx->pc = 0x412CA0u;
            goto label_412ca0;
        }
    }
    ctx->pc = 0x412C84u;
label_412c84:
    // 0x412c84: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x412c84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x412c88: 0x16220009  bne         $s1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x412C88u;
    {
        const bool branch_taken_0x412c88 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x412C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x412C88u;
        // 0x412c8c: 0x3c020010  lui         $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x412c88) {
            ctx->pc = 0x412CB0u;
            goto label_412cb0;
        }
    }
    ctx->pc = 0x412C90u;
    // 0x412c90: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x412c90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x412c94: 0x16420002  bne         $s2, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x412C94u;
    {
        const bool branch_taken_0x412c94 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x412C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x412C94u;
        // 0x412c98: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x412c94) {
            ctx->pc = 0x412CA0u;
            goto label_412ca0;
        }
    }
    ctx->pc = 0x412C9Cu;
    // 0x412c9c: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x412c9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_412ca0:
    // 0x412ca0: 0xc1a0a4a  jal         func_682928
    ctx->pc = 0x412CA0u;
    SET_GPR_U32(ctx, 31, 0x412CA8u);
    ctx->pc = 0x682928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682928u, 0x412CA0u, 0x412CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x412CA8u;
label_412ca8:
    // 0x412ca8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x412ca8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x412cac: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x412cacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
label_412cb0:
    // 0x412cb0: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x412cb0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x412cb4: 0x24425da0  addiu       $v0, $v0, 0x5DA0
    ctx->pc = 0x412cb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23968));
    // 0x412cb8: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x412cb8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x412cbc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x412cbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x412cc0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x412cc0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x412cc4: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x412cc4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x412cc8: 0xc1bd0ca  jal         func_6F4328
    ctx->pc = 0x412CC8u;
    SET_GPR_U32(ctx, 31, 0x412CD0u);
    ctx->pc = 0x412CCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x412CC8u;
    // 0x412ccc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4328u, 0x412CC8u, 0x412CD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x412CD0u;
label_412cd0:
    // 0x412cd0: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x412cd0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x412cd4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x412cd4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x412cd8: 0x24a54f00  addiu       $a1, $a1, 0x4F00
    ctx->pc = 0x412cd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20224));
    // 0x412cdc: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x412cdcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x412ce0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x412ce0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x412ce4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x412CE4u;
    SET_GPR_U32(ctx, 31, 0x412CECu);
    ctx->pc = 0x412CE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x412CE4u;
    // 0x412ce8: 0x27a70010  addiu       $a3, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x412CE4u, 0x412CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x412CECu;
label_412cec:
    // 0x412cec: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x412cecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x412cf0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x412cf0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x412cf4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x412cf4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x412cf8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x412cf8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x412cfc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x412cfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x412d00: 0x3e00008  jr          $ra
    ctx->pc = 0x412D00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x412D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x412D00u;
        // 0x412d04: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x412D00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x412D08u;
}
