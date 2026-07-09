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

// Function: FUN_005529e0
// Address: 0x5529e0 - 0x552ae0
void FUN_005529e0_0x5529e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005529e0_0x5529e0");
#endif

    switch (ctx->pc) {
        case 0x552a14u: goto label_552a14;
        case 0x552a34u: goto label_552a34;
        case 0x552a90u: goto label_552a90;
        case 0x552ab0u: goto label_552ab0;
        case 0x552ad0u: goto label_552ad0;
        default: break;
    }

    ctx->pc = 0x5529e0u;

    // 0x5529e0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x5529e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x5529e4: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x5529e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x5529e8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x5529e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x5529ec: 0x24a54738  addiu       $a1, $a1, 0x4738
    ctx->pc = 0x5529ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18232));
    // 0x5529f0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5529f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5529f4: 0xafa00034  sw          $zero, 0x34($sp)
    ctx->pc = 0x5529f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 0));
    // 0x5529f8: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x5529f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    // 0x5529fc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5529fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x552a00: 0x27878f50  addiu       $a3, $gp, -0x70B0
    ctx->pc = 0x552a00u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938448));
    // 0x552a04: 0x27888f54  addiu       $t0, $gp, -0x70AC
    ctx->pc = 0x552a04u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938452));
    // 0x552a08: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x552a08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x552a0c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x552A0Cu;
    SET_GPR_U32(ctx, 31, 0x552A14u);
    ctx->pc = 0x552A10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x552A0Cu;
    // 0x552a10: 0x27a60030  addiu       $a2, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x552A0Cu, 0x552A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x552A14u;
label_552a14:
    // 0x552a14: 0x5440002f  bnel        $v0, $zero, . + 4 + (0x2F << 2)
    ctx->pc = 0x552A14u;
    {
        const bool branch_taken_0x552a14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x552a14) {
            ctx->pc = 0x552A18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x552A14u;
            // 0x552a18: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x552AD4u;
            goto label_552ad4;
        }
    }
    ctx->pc = 0x552A1Cu;
    // 0x552a1c: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x552a1cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x552a20: 0x8fa70030  lw          $a3, 0x30($sp)
    ctx->pc = 0x552a20u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x552a24: 0x24a54780  addiu       $a1, $a1, 0x4780
    ctx->pc = 0x552a24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18304));
    // 0x552a28: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x552a28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x552a2c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x552A2Cu;
    SET_GPR_U32(ctx, 31, 0x552A34u);
    ctx->pc = 0x552A30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x552A2Cu;
    // 0x552a30: 0x27a60034  addiu       $a2, $sp, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x552A2Cu, 0x552A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x552A34u;
label_552a34:
    // 0x552a34: 0x54400027  bnel        $v0, $zero, . + 4 + (0x27 << 2)
    ctx->pc = 0x552A34u;
    {
        const bool branch_taken_0x552a34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x552a34) {
            ctx->pc = 0x552A38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x552A34u;
            // 0x552a38: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x552AD4u;
            goto label_552ad4;
        }
    }
    ctx->pc = 0x552A3Cu;
    // 0x552a3c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x552a3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x552a40: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x552a40u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x552a44: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x552a44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x552a48: 0x240e0005  addiu       $t6, $zero, 0x5
    ctx->pc = 0x552a48u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x552a4c: 0x8e0c0044  lw          $t4, 0x44($s0)
    ctx->pc = 0x552a4cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x552a50: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x552a50u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x552a54: 0x8fa80034  lw          $t0, 0x34($sp)
    ctx->pc = 0x552a54u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x552a58: 0x24a547c0  addiu       $a1, $a1, 0x47C0
    ctx->pc = 0x552a58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18368));
    // 0x552a5c: 0x8e0b0014  lw          $t3, 0x14($s0)
    ctx->pc = 0x552a5cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x552a60: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x552a60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x552a64: 0x8e0a0004  lw          $t2, 0x4($s0)
    ctx->pc = 0x552a64u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x552a68: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x552a68u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x552a6c: 0x8fa60030  lw          $a2, 0x30($sp)
    ctx->pc = 0x552a6cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x552a70: 0x240700d2  addiu       $a3, $zero, 0xD2
    ctx->pc = 0x552a70u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 210));
    // 0x552a74: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x552a74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x552a78: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x552a78u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x552a7c: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x552a7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x552a80: 0xafac0010  sw          $t4, 0x10($sp)
    ctx->pc = 0x552a80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 12));
    // 0x552a84: 0xafae0018  sw          $t6, 0x18($sp)
    ctx->pc = 0x552a84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 14));
    // 0x552a88: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x552A88u;
    SET_GPR_U32(ctx, 31, 0x552A90u);
    ctx->pc = 0x552A8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x552A88u;
    // 0x552a8c: 0xafad0020  sw          $t5, 0x20($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x552A88u, 0x552A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x552A90u;
label_552a90:
    // 0x552a90: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x552A90u;
    {
        const bool branch_taken_0x552a90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x552A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x552A90u;
        // 0x552a94: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x552a90) {
            ctx->pc = 0x552AD4u;
            goto label_552ad4;
        }
    }
    ctx->pc = 0x552A98u;
    // 0x552a98: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x552a98u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x552a9c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x552a9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x552aa0: 0x24a54880  addiu       $a1, $a1, 0x4880
    ctx->pc = 0x552aa0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18560));
    // 0x552aa4: 0x2406000f  addiu       $a2, $zero, 0xF
    ctx->pc = 0x552aa4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x552aa8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x552AA8u;
    SET_GPR_U32(ctx, 31, 0x552AB0u);
    ctx->pc = 0x552AACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x552AA8u;
    // 0x552aac: 0x240700d2  addiu       $a3, $zero, 0xD2 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 210));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x552AA8u, 0x552AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x552AB0u;
label_552ab0:
    // 0x552ab0: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x552AB0u;
    {
        const bool branch_taken_0x552ab0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x552AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x552AB0u;
        // 0x552ab4: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x552ab0) {
            ctx->pc = 0x552AD4u;
            goto label_552ad4;
        }
    }
    ctx->pc = 0x552AB8u;
    // 0x552ab8: 0x8fa60034  lw          $a2, 0x34($sp)
    ctx->pc = 0x552ab8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x552abc: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x552abcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x552ac0: 0x24a548b0  addiu       $a1, $a1, 0x48B0
    ctx->pc = 0x552ac0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18608));
    // 0x552ac4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x552ac4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x552ac8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x552AC8u;
    SET_GPR_U32(ctx, 31, 0x552AD0u);
    ctx->pc = 0x552ACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x552AC8u;
    // 0x552acc: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x552AC8u, 0x552AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x552AD0u;
label_552ad0:
    // 0x552ad0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x552ad0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_552ad4:
    // 0x552ad4: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x552ad4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x552ad8: 0x3e00008  jr          $ra
    ctx->pc = 0x552AD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x552ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x552AD8u;
        // 0x552adc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x552AD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x552AE0u;
}
