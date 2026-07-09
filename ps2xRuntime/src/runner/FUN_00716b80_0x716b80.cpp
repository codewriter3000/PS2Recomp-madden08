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

// Function: FUN_00716b80
// Address: 0x716b80 - 0x716c40
void FUN_00716b80_0x716b80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00716b80_0x716b80");
#endif

    switch (ctx->pc) {
        case 0x716bc8u: goto label_716bc8;
        case 0x716bd4u: goto label_716bd4;
        default: break;
    }

    ctx->pc = 0x716b80u;

    // 0x716b80: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x716b80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x716b84: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x716b84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x716b88: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x716b88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x716b8c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x716b8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x716b90: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x716b90u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x716b94: 0x12220018  beq         $s1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x716B94u;
    {
        const bool branch_taken_0x716b94 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x716B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x716B94u;
        // 0x716b98: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x716b94) {
            ctx->pc = 0x716BF8u;
            goto label_716bf8;
        }
    }
    ctx->pc = 0x716B9Cu;
    // 0x716b9c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x716b9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x716ba0: 0x16220005  bne         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x716BA0u;
    {
        const bool branch_taken_0x716ba0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x716BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x716BA0u;
        // 0x716ba4: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x716ba0) {
            ctx->pc = 0x716BB8u;
            goto label_716bb8;
        }
    }
    ctx->pc = 0x716BA8u;
    // 0x716ba8: 0x8f82cbec  lw          $v0, -0x3414($gp)
    ctx->pc = 0x716ba8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953964)));
    // 0x716bac: 0xa04000a9  sb          $zero, 0xA9($v0)
    ctx->pc = 0x716bacu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 169), (uint8_t)GPR_U32(ctx, 0));
    // 0x716bb0: 0xa04000aa  sb          $zero, 0xAA($v0)
    ctx->pc = 0x716bb0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 170), (uint8_t)GPR_U32(ctx, 0));
    // 0x716bb4: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x716bb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_716bb8:
    // 0x716bb8: 0x16220009  bne         $s1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x716BB8u;
    {
        const bool branch_taken_0x716bb8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x716BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x716BB8u;
        // 0x716bbc: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x716bb8) {
            ctx->pc = 0x716BE0u;
            goto label_716be0;
        }
    }
    ctx->pc = 0x716BC0u;
    // 0x716bc0: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x716BC0u;
    SET_GPR_U32(ctx, 31, 0x716BC8u);
    ctx->pc = 0x716BC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x716BC0u;
    // 0x716bc4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x716BC0u, 0x716BC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x716BC8u;
label_716bc8:
    // 0x716bc8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x716bc8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x716bcc: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x716BCCu;
    SET_GPR_U32(ctx, 31, 0x716BD4u);
    ctx->pc = 0x716BD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x716BCCu;
    // 0x716bd0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x716BCCu, 0x716BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x716BD4u;
label_716bd4:
    // 0x716bd4: 0x16020005  bne         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x716BD4u;
    {
        const bool branch_taken_0x716bd4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x716BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x716BD4u;
        // 0x716bd8: 0x8f83cbec  lw          $v1, -0x3414($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953964)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x716bd4) {
            ctx->pc = 0x716BECu;
            goto label_716bec;
        }
    }
    ctx->pc = 0x716BDCu;
    // 0x716bdc: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x716bdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_716be0:
    // 0x716be0: 0x16220006  bne         $s1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x716BE0u;
    {
        const bool branch_taken_0x716be0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x716BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x716BE0u;
        // 0x716be4: 0x8f82cbec  lw          $v0, -0x3414($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953964)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x716be0) {
            ctx->pc = 0x716BFCu;
            goto label_716bfc;
        }
    }
    ctx->pc = 0x716BE8u;
    // 0x716be8: 0x8f83cbec  lw          $v1, -0x3414($gp)
    ctx->pc = 0x716be8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953964)));
label_716bec:
    // 0x716bec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x716becu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x716bf0: 0xa06200a9  sb          $v0, 0xA9($v1)
    ctx->pc = 0x716bf0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 169), (uint8_t)GPR_U32(ctx, 2));
    // 0x716bf4: 0xa06200aa  sb          $v0, 0xAA($v1)
    ctx->pc = 0x716bf4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 170), (uint8_t)GPR_U32(ctx, 2));
label_716bf8:
    // 0x716bf8: 0x8f82cbec  lw          $v0, -0x3414($gp)
    ctx->pc = 0x716bf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953964)));
label_716bfc:
    // 0x716bfc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x716bfcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x716c00: 0xa040009c  sb          $zero, 0x9C($v0)
    ctx->pc = 0x716c00u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 156), (uint8_t)GPR_U32(ctx, 0));
    // 0x716c04: 0xac40005c  sw          $zero, 0x5C($v0)
    ctx->pc = 0x716c04u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 92), GPR_U32(ctx, 0));
    // 0x716c08: 0x8f83cbec  lw          $v1, -0x3414($gp)
    ctx->pc = 0x716c08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953964)));
    // 0x716c0c: 0xac400058  sw          $zero, 0x58($v0)
    ctx->pc = 0x716c0cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 88), GPR_U32(ctx, 0));
    // 0x716c10: 0xac400060  sw          $zero, 0x60($v0)
    ctx->pc = 0x716c10u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 96), GPR_U32(ctx, 0));
    // 0x716c14: 0xac40004c  sw          $zero, 0x4C($v0)
    ctx->pc = 0x716c14u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 76), GPR_U32(ctx, 0));
    // 0x716c18: 0xac400048  sw          $zero, 0x48($v0)
    ctx->pc = 0x716c18u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 72), GPR_U32(ctx, 0));
    // 0x716c1c: 0xac400054  sw          $zero, 0x54($v0)
    ctx->pc = 0x716c1cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 84), GPR_U32(ctx, 0));
    // 0x716c20: 0xa060009e  sb          $zero, 0x9E($v1)
    ctx->pc = 0x716c20u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 158), (uint8_t)GPR_U32(ctx, 0));
    // 0x716c24: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x716c24u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x716c28: 0x8f82cbec  lw          $v0, -0x3414($gp)
    ctx->pc = 0x716c28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953964)));
    // 0x716c2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x716c2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x716c30: 0xa040009f  sb          $zero, 0x9F($v0)
    ctx->pc = 0x716c30u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 159), (uint8_t)GPR_U32(ctx, 0));
    // 0x716c34: 0xac400014  sw          $zero, 0x14($v0)
    ctx->pc = 0x716c34u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 0));
    // 0x716c38: 0x3e00008  jr          $ra
    ctx->pc = 0x716C38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x716C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x716C38u;
        // 0x716c3c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x716C38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x716C40u;
}
