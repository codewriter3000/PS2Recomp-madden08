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

// Function: sub_006F3C68
// Address: 0x6f3c68 - 0x6f3eb8
void sub_006F3C68_0x6f3c68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006F3C68_0x6f3c68");
#endif

    switch (ctx->pc) {
        case 0x6f3c94u: goto label_6f3c94;
        case 0x6f3cb4u: goto label_6f3cb4;
        case 0x6f3cd0u: goto label_6f3cd0;
        case 0x6f3cf4u: goto label_6f3cf4;
        case 0x6f3d10u: goto label_6f3d10;
        case 0x6f3d28u: goto label_6f3d28;
        case 0x6f3d4cu: goto label_6f3d4c;
        case 0x6f3d68u: goto label_6f3d68;
        case 0x6f3d80u: goto label_6f3d80;
        case 0x6f3da4u: goto label_6f3da4;
        case 0x6f3dc0u: goto label_6f3dc0;
        case 0x6f3dd8u: goto label_6f3dd8;
        case 0x6f3dfcu: goto label_6f3dfc;
        case 0x6f3e18u: goto label_6f3e18;
        default: break;
    }

    ctx->pc = 0x6f3c68u;

    // 0x6f3c68: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6f3c68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6f3c6c: 0x3c054c54  lui         $a1, 0x4C54
    ctx->pc = 0x6f3c6cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19540 << 16));
    // 0x6f3c70: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6f3c70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6f3c74: 0x3c064c41  lui         $a2, 0x4C41
    ctx->pc = 0x6f3c74u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)19521 << 16));
    // 0x6f3c78: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6f3c78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6f3c7c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6f3c7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f3c80: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6f3c80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6f3c84: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x6f3c84u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f3c88: 0x34a55241  ori         $a1, $a1, 0x5241
    ctx->pc = 0x6f3c88u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21057);
    // 0x6f3c8c: 0xc1fe94e  jal         func_7FA538
    ctx->pc = 0x6F3C8Cu;
    SET_GPR_U32(ctx, 31, 0x6F3C94u);
    ctx->pc = 0x6F3C90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F3C8Cu;
    // 0x6f3c90: 0x34c67869  ori         $a2, $a2, 0x7869 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)30825);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA538u, 0x6F3C8Cu, 0x6F3C94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F3C94u;
label_6f3c94:
    // 0x6f3c94: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6F3C94u;
    {
        const bool branch_taken_0x6f3c94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6F3C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F3C94u;
        // 0x6f3c98: 0x3c054941  lui         $a1, 0x4941 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18753 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f3c94) {
            ctx->pc = 0x6F3CBCu;
            goto label_6f3cbc;
        }
    }
    ctx->pc = 0x6F3C9Cu;
    // 0x6f3c9c: 0x3c054c54  lui         $a1, 0x4C54
    ctx->pc = 0x6f3c9cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19540 << 16));
    // 0x6f3ca0: 0x3c064c41  lui         $a2, 0x4C41
    ctx->pc = 0x6f3ca0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)19521 << 16));
    // 0x6f3ca4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6f3ca4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f3ca8: 0x34a55241  ori         $a1, $a1, 0x5241
    ctx->pc = 0x6f3ca8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21057);
    // 0x6f3cac: 0xc1fe92e  jal         func_7FA4B8
    ctx->pc = 0x6F3CACu;
    SET_GPR_U32(ctx, 31, 0x6F3CB4u);
    ctx->pc = 0x6F3CB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F3CACu;
    // 0x6f3cb0: 0x34c67869  ori         $a2, $a2, 0x7869 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)30825);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA4B8u, 0x6F3CACu, 0x6F3CB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F3CB4u;
label_6f3cb4:
    // 0x6f3cb4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6f3cb4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f3cb8: 0x3c054941  lui         $a1, 0x4941
    ctx->pc = 0x6f3cb8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18753 << 16));
label_6f3cbc:
    // 0x6f3cbc: 0x3c064250  lui         $a2, 0x4250
    ctx->pc = 0x6f3cbcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16976 << 16));
    // 0x6f3cc0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6f3cc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f3cc4: 0x34a54250  ori         $a1, $a1, 0x4250
    ctx->pc = 0x6f3cc4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16976);
    // 0x6f3cc8: 0xc1fe94e  jal         func_7FA538
    ctx->pc = 0x6F3CC8u;
    SET_GPR_U32(ctx, 31, 0x6F3CD0u);
    ctx->pc = 0x6F3CCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F3CC8u;
    // 0x6f3ccc: 0x34c67869  ori         $a2, $a2, 0x7869 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)30825);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA538u, 0x6F3CC8u, 0x6F3CD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F3CD0u;
label_6f3cd0:
    // 0x6f3cd0: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x6F3CD0u;
    {
        const bool branch_taken_0x6f3cd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6F3CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F3CD0u;
        // 0x6f3cd4: 0x3c054754  lui         $a1, 0x4754 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18260 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f3cd0) {
            ctx->pc = 0x6F3D14u;
            goto label_6f3d14;
        }
    }
    ctx->pc = 0x6F3CD8u;
    // 0x6f3cd8: 0x16200008  bnez        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x6F3CD8u;
    {
        const bool branch_taken_0x6f3cd8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x6F3CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F3CD8u;
        // 0x6f3cdc: 0x3c054941  lui         $a1, 0x4941 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18753 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f3cd8) {
            ctx->pc = 0x6F3CFCu;
            goto label_6f3cfc;
        }
    }
    ctx->pc = 0x6F3CE0u;
    // 0x6f3ce0: 0x3c064250  lui         $a2, 0x4250
    ctx->pc = 0x6f3ce0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16976 << 16));
    // 0x6f3ce4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6f3ce4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f3ce8: 0x34a54250  ori         $a1, $a1, 0x4250
    ctx->pc = 0x6f3ce8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16976);
    // 0x6f3cec: 0xc1fe92e  jal         func_7FA4B8
    ctx->pc = 0x6F3CECu;
    SET_GPR_U32(ctx, 31, 0x6F3CF4u);
    ctx->pc = 0x6F3CF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F3CECu;
    // 0x6f3cf0: 0x34c67869  ori         $a2, $a2, 0x7869 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)30825);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA4B8u, 0x6F3CECu, 0x6F3CF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F3CF4u;
label_6f3cf4:
    // 0x6f3cf4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x6F3CF4u;
    {
        const bool branch_taken_0x6f3cf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F3CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F3CF4u;
        // 0x6f3cf8: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f3cf4) {
            ctx->pc = 0x6F3D10u;
            goto label_6f3d10;
        }
    }
    ctx->pc = 0x6F3CFCu;
label_6f3cfc:
    // 0x6f3cfc: 0x3c064250  lui         $a2, 0x4250
    ctx->pc = 0x6f3cfcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16976 << 16));
    // 0x6f3d00: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6f3d00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f3d04: 0x34a54250  ori         $a1, $a1, 0x4250
    ctx->pc = 0x6f3d04u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16976);
    // 0x6f3d08: 0xc1fe92e  jal         func_7FA4B8
    ctx->pc = 0x6F3D08u;
    SET_GPR_U32(ctx, 31, 0x6F3D10u);
    ctx->pc = 0x6F3D0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F3D08u;
    // 0x6f3d0c: 0x34c67869  ori         $a2, $a2, 0x7869 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)30825);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA4B8u, 0x6F3D08u, 0x6F3D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F3D10u;
label_6f3d10:
    // 0x6f3d10: 0x3c054754  lui         $a1, 0x4754
    ctx->pc = 0x6f3d10u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18260 << 16));
label_6f3d14:
    // 0x6f3d14: 0x3c064753  lui         $a2, 0x4753
    ctx->pc = 0x6f3d14u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)18259 << 16));
    // 0x6f3d18: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6f3d18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f3d1c: 0x34a54553  ori         $a1, $a1, 0x4553
    ctx->pc = 0x6f3d1cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17747);
    // 0x6f3d20: 0xc1fe94e  jal         func_7FA538
    ctx->pc = 0x6F3D20u;
    SET_GPR_U32(ctx, 31, 0x6F3D28u);
    ctx->pc = 0x6F3D24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F3D20u;
    // 0x6f3d24: 0x34c67869  ori         $a2, $a2, 0x7869 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)30825);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA538u, 0x6F3D20u, 0x6F3D28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F3D28u;
label_6f3d28:
    // 0x6f3d28: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x6F3D28u;
    {
        const bool branch_taken_0x6f3d28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6F3D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F3D28u;
        // 0x6f3d2c: 0x3c054c41  lui         $a1, 0x4C41 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19521 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f3d28) {
            ctx->pc = 0x6F3D6Cu;
            goto label_6f3d6c;
        }
    }
    ctx->pc = 0x6F3D30u;
    // 0x6f3d30: 0x16200008  bnez        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x6F3D30u;
    {
        const bool branch_taken_0x6f3d30 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x6F3D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F3D30u;
        // 0x6f3d34: 0x3c054754  lui         $a1, 0x4754 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18260 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f3d30) {
            ctx->pc = 0x6F3D54u;
            goto label_6f3d54;
        }
    }
    ctx->pc = 0x6F3D38u;
    // 0x6f3d38: 0x3c064753  lui         $a2, 0x4753
    ctx->pc = 0x6f3d38u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)18259 << 16));
    // 0x6f3d3c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6f3d3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f3d40: 0x34a54553  ori         $a1, $a1, 0x4553
    ctx->pc = 0x6f3d40u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17747);
    // 0x6f3d44: 0xc1fe92e  jal         func_7FA4B8
    ctx->pc = 0x6F3D44u;
    SET_GPR_U32(ctx, 31, 0x6F3D4Cu);
    ctx->pc = 0x6F3D48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F3D44u;
    // 0x6f3d48: 0x34c67869  ori         $a2, $a2, 0x7869 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)30825);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA4B8u, 0x6F3D44u, 0x6F3D4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F3D4Cu;
label_6f3d4c:
    // 0x6f3d4c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x6F3D4Cu;
    {
        const bool branch_taken_0x6f3d4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F3D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F3D4Cu;
        // 0x6f3d50: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f3d4c) {
            ctx->pc = 0x6F3D68u;
            goto label_6f3d68;
        }
    }
    ctx->pc = 0x6F3D54u;
label_6f3d54:
    // 0x6f3d54: 0x3c064753  lui         $a2, 0x4753
    ctx->pc = 0x6f3d54u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)18259 << 16));
    // 0x6f3d58: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6f3d58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f3d5c: 0x34a54553  ori         $a1, $a1, 0x4553
    ctx->pc = 0x6f3d5cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17747);
    // 0x6f3d60: 0xc1fe92e  jal         func_7FA4B8
    ctx->pc = 0x6F3D60u;
    SET_GPR_U32(ctx, 31, 0x6F3D68u);
    ctx->pc = 0x6F3D64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F3D60u;
    // 0x6f3d64: 0x34c67869  ori         $a2, $a2, 0x7869 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)30825);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA4B8u, 0x6F3D60u, 0x6F3D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F3D68u;
label_6f3d68:
    // 0x6f3d68: 0x3c054c41  lui         $a1, 0x4C41
    ctx->pc = 0x6f3d68u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19521 << 16));
label_6f3d6c:
    // 0x6f3d6c: 0x3c064150  lui         $a2, 0x4150
    ctx->pc = 0x6f3d6cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16720 << 16));
    // 0x6f3d70: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6f3d70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f3d74: 0x34a55350  ori         $a1, $a1, 0x5350
    ctx->pc = 0x6f3d74u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21328);
    // 0x6f3d78: 0xc1fe94e  jal         func_7FA538
    ctx->pc = 0x6F3D78u;
    SET_GPR_U32(ctx, 31, 0x6F3D80u);
    ctx->pc = 0x6F3D7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F3D78u;
    // 0x6f3d7c: 0x34c67869  ori         $a2, $a2, 0x7869 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)30825);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA538u, 0x6F3D78u, 0x6F3D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F3D80u;
label_6f3d80:
    // 0x6f3d80: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x6F3D80u;
    {
        const bool branch_taken_0x6f3d80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6F3D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F3D80u;
        // 0x6f3d84: 0x3c055359  lui         $a1, 0x5359 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21337 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f3d80) {
            ctx->pc = 0x6F3DC4u;
            goto label_6f3dc4;
        }
    }
    ctx->pc = 0x6F3D88u;
    // 0x6f3d88: 0x16200008  bnez        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x6F3D88u;
    {
        const bool branch_taken_0x6f3d88 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x6F3D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F3D88u;
        // 0x6f3d8c: 0x3c054c41  lui         $a1, 0x4C41 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19521 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f3d88) {
            ctx->pc = 0x6F3DACu;
            goto label_6f3dac;
        }
    }
    ctx->pc = 0x6F3D90u;
    // 0x6f3d90: 0x3c064150  lui         $a2, 0x4150
    ctx->pc = 0x6f3d90u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16720 << 16));
    // 0x6f3d94: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6f3d94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f3d98: 0x34a55350  ori         $a1, $a1, 0x5350
    ctx->pc = 0x6f3d98u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21328);
    // 0x6f3d9c: 0xc1fe92e  jal         func_7FA4B8
    ctx->pc = 0x6F3D9Cu;
    SET_GPR_U32(ctx, 31, 0x6F3DA4u);
    ctx->pc = 0x6F3DA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F3D9Cu;
    // 0x6f3da0: 0x34c67869  ori         $a2, $a2, 0x7869 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)30825);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA4B8u, 0x6F3D9Cu, 0x6F3DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F3DA4u;
label_6f3da4:
    // 0x6f3da4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x6F3DA4u;
    {
        const bool branch_taken_0x6f3da4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F3DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F3DA4u;
        // 0x6f3da8: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f3da4) {
            ctx->pc = 0x6F3DC0u;
            goto label_6f3dc0;
        }
    }
    ctx->pc = 0x6F3DACu;
label_6f3dac:
    // 0x6f3dac: 0x3c064150  lui         $a2, 0x4150
    ctx->pc = 0x6f3dacu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16720 << 16));
    // 0x6f3db0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6f3db0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f3db4: 0x34a55350  ori         $a1, $a1, 0x5350
    ctx->pc = 0x6f3db4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21328);
    // 0x6f3db8: 0xc1fe92e  jal         func_7FA4B8
    ctx->pc = 0x6F3DB8u;
    SET_GPR_U32(ctx, 31, 0x6F3DC0u);
    ctx->pc = 0x6F3DBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F3DB8u;
    // 0x6f3dbc: 0x34c67869  ori         $a2, $a2, 0x7869 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)30825);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA4B8u, 0x6F3DB8u, 0x6F3DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F3DC0u;
label_6f3dc0:
    // 0x6f3dc0: 0x3c055359  lui         $a1, 0x5359
    ctx->pc = 0x6f3dc0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21337 << 16));
label_6f3dc4:
    // 0x6f3dc4: 0x3c064c50  lui         $a2, 0x4C50
    ctx->pc = 0x6f3dc4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)19536 << 16));
    // 0x6f3dc8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6f3dc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f3dcc: 0x34a54c50  ori         $a1, $a1, 0x4C50
    ctx->pc = 0x6f3dccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19536);
    // 0x6f3dd0: 0xc1fe94e  jal         func_7FA538
    ctx->pc = 0x6F3DD0u;
    SET_GPR_U32(ctx, 31, 0x6F3DD8u);
    ctx->pc = 0x6F3DD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F3DD0u;
    // 0x6f3dd4: 0x34c67869  ori         $a2, $a2, 0x7869 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)30825);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA538u, 0x6F3DD0u, 0x6F3DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F3DD8u;
label_6f3dd8:
    // 0x6f3dd8: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x6F3DD8u;
    {
        const bool branch_taken_0x6f3dd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6F3DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F3DD8u;
        // 0x6f3ddc: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f3dd8) {
            ctx->pc = 0x6F3E1Cu;
            goto label_6f3e1c;
        }
    }
    ctx->pc = 0x6F3DE0u;
    // 0x6f3de0: 0x16200008  bnez        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x6F3DE0u;
    {
        const bool branch_taken_0x6f3de0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x6F3DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F3DE0u;
        // 0x6f3de4: 0x3c055359  lui         $a1, 0x5359 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21337 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f3de0) {
            ctx->pc = 0x6F3E04u;
            goto label_6f3e04;
        }
    }
    ctx->pc = 0x6F3DE8u;
    // 0x6f3de8: 0x3c064c50  lui         $a2, 0x4C50
    ctx->pc = 0x6f3de8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)19536 << 16));
    // 0x6f3dec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6f3decu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f3df0: 0x34a54c50  ori         $a1, $a1, 0x4C50
    ctx->pc = 0x6f3df0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19536);
    // 0x6f3df4: 0xc1fe92e  jal         func_7FA4B8
    ctx->pc = 0x6F3DF4u;
    SET_GPR_U32(ctx, 31, 0x6F3DFCu);
    ctx->pc = 0x6F3DF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F3DF4u;
    // 0x6f3df8: 0x34c67869  ori         $a2, $a2, 0x7869 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)30825);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA4B8u, 0x6F3DF4u, 0x6F3DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F3DFCu;
label_6f3dfc:
    // 0x6f3dfc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x6F3DFCu;
    {
        const bool branch_taken_0x6f3dfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F3E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F3DFCu;
        // 0x6f3e00: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f3dfc) {
            ctx->pc = 0x6F3E18u;
            goto label_6f3e18;
        }
    }
    ctx->pc = 0x6F3E04u;
label_6f3e04:
    // 0x6f3e04: 0x3c064c50  lui         $a2, 0x4C50
    ctx->pc = 0x6f3e04u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)19536 << 16));
    // 0x6f3e08: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6f3e08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f3e0c: 0x34a54c50  ori         $a1, $a1, 0x4C50
    ctx->pc = 0x6f3e0cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19536);
    // 0x6f3e10: 0xc1fe92e  jal         func_7FA4B8
    ctx->pc = 0x6F3E10u;
    SET_GPR_U32(ctx, 31, 0x6F3E18u);
    ctx->pc = 0x6F3E14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F3E10u;
    // 0x6f3e14: 0x34c67869  ori         $a2, $a2, 0x7869 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)30825);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA4B8u, 0x6F3E10u, 0x6F3E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F3E18u;
label_6f3e18:
    // 0x6f3e18: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x6f3e18u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_6f3e1c:
    // 0x6f3e1c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6f3e1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6f3e20: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6f3e20u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6f3e24: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6f3e24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6f3e28: 0x3e00008  jr          $ra
    ctx->pc = 0x6F3E28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F3E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F3E28u;
        // 0x6f3e2c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F3E28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F3E30u;
    // 0x6f3e30: 0x9483000c  lhu         $v1, 0xC($a0)
    ctx->pc = 0x6f3e30u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x6f3e34: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x6f3e34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6f3e38: 0x94a4000c  lhu         $a0, 0xC($a1)
    ctx->pc = 0x6f3e38u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x6f3e3c: 0x64182b  sltu        $v1, $v1, $a0
    ctx->pc = 0x6f3e3cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x6f3e40: 0x3e00008  jr          $ra
    ctx->pc = 0x6F3E40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F3E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F3E40u;
        // 0x6f3e44: 0x3100a  movz        $v0, $zero, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F3E40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F3E48u;
    // 0x6f3e48: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6f3e48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6f3e4c: 0x68820007  ldl         $v0, 0x7($a0)
    ctx->pc = 0x6f3e4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x6f3e50: 0x6c820000  ldr         $v0, 0x0($a0)
    ctx->pc = 0x6f3e50u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x6f3e54: 0x6883000f  ldl         $v1, 0xF($a0)
    ctx->pc = 0x6f3e54u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x6f3e58: 0x6c830008  ldr         $v1, 0x8($a0)
    ctx->pc = 0x6f3e58u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x6f3e5c: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x6f3e5cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f3e60: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x6f3e60u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f3e64: 0xb3a3000f  sdl         $v1, 0xF($sp)
    ctx->pc = 0x6f3e64u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f3e68: 0xb7a30008  sdr         $v1, 0x8($sp)
    ctx->pc = 0x6f3e68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f3e6c: 0x68a20007  ldl         $v0, 0x7($a1)
    ctx->pc = 0x6f3e6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x6f3e70: 0x6ca20000  ldr         $v0, 0x0($a1)
    ctx->pc = 0x6f3e70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x6f3e74: 0x68a3000f  ldl         $v1, 0xF($a1)
    ctx->pc = 0x6f3e74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x6f3e78: 0x6ca30008  ldr         $v1, 0x8($a1)
    ctx->pc = 0x6f3e78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x6f3e7c: 0xb0820007  sdl         $v0, 0x7($a0)
    ctx->pc = 0x6f3e7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f3e80: 0xb4820000  sdr         $v0, 0x0($a0)
    ctx->pc = 0x6f3e80u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f3e84: 0xb083000f  sdl         $v1, 0xF($a0)
    ctx->pc = 0x6f3e84u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f3e88: 0xb4830008  sdr         $v1, 0x8($a0)
    ctx->pc = 0x6f3e88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f3e8c: 0x6ba20007  ldl         $v0, 0x7($sp)
    ctx->pc = 0x6f3e8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x6f3e90: 0x6fa20000  ldr         $v0, 0x0($sp)
    ctx->pc = 0x6f3e90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x6f3e94: 0x6ba3000f  ldl         $v1, 0xF($sp)
    ctx->pc = 0x6f3e94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x6f3e98: 0x6fa30008  ldr         $v1, 0x8($sp)
    ctx->pc = 0x6f3e98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x6f3e9c: 0xb0a20007  sdl         $v0, 0x7($a1)
    ctx->pc = 0x6f3e9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f3ea0: 0xb4a20000  sdr         $v0, 0x0($a1)
    ctx->pc = 0x6f3ea0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f3ea4: 0xb0a3000f  sdl         $v1, 0xF($a1)
    ctx->pc = 0x6f3ea4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f3ea8: 0xb4a30008  sdr         $v1, 0x8($a1)
    ctx->pc = 0x6f3ea8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f3eac: 0x3e00008  jr          $ra
    ctx->pc = 0x6F3EACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F3EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F3EACu;
        // 0x6f3eb0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F3EACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F3EB4u;
    // 0x6f3eb4: 0x0  nop
    ctx->pc = 0x6f3eb4u;
    // NOP
}
