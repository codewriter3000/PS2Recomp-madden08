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

// Function: sub_0083CAB0
// Address: 0x83cab0 - 0x83cbb0
void sub_0083CAB0_0x83cab0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0083CAB0_0x83cab0");
#endif

    switch (ctx->pc) {
        case 0x83cb00u: goto label_83cb00;
        case 0x83cb14u: goto label_83cb14;
        case 0x83cb38u: goto label_83cb38;
        case 0x83cb50u: goto label_83cb50;
        case 0x83cb68u: goto label_83cb68;
        default: break;
    }

    ctx->pc = 0x83cab0u;

    // 0x83cab0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x83cab0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x83cab4: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x83cab4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x83cab8: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x83cab8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x83cabc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x83cabcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83cac0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x83cac0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x83cac4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x83cac4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x83cac8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x83cac8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x83cacc: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x83caccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x83cad0: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x83CAD0u;
    {
        const bool branch_taken_0x83cad0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x83CAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83CAD0u;
        // 0x83cad4: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83cad0) {
            ctx->pc = 0x83CAECu;
            goto label_83caec;
        }
    }
    ctx->pc = 0x83CAD8u;
    // 0x83cad8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x83cad8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x83cadc: 0x10620018  beq         $v1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x83CADCu;
    {
        const bool branch_taken_0x83cadc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x83CAE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83CADCu;
        // 0x83cae0: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83cadc) {
            ctx->pc = 0x83CB40u;
            goto label_83cb40;
        }
    }
    ctx->pc = 0x83CAE4u;
    // 0x83cae4: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x83CAE4u;
    {
        const bool branch_taken_0x83cae4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x83CAE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83CAE4u;
        // 0x83cae8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83cae4) {
            ctx->pc = 0x83CB94u;
            goto label_83cb94;
        }
    }
    ctx->pc = 0x83CAECu;
label_83caec:
    // 0x83caec: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x83caecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x83caf0: 0x18400026  blez        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x83CAF0u;
    {
        const bool branch_taken_0x83caf0 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x83CAF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83CAF0u;
        // 0x83caf4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83caf0) {
            ctx->pc = 0x83CB8Cu;
            goto label_83cb8c;
        }
    }
    ctx->pc = 0x83CAF8u;
    // 0x83caf8: 0x8e260004  lw          $a2, 0x4($s1)
    ctx->pc = 0x83caf8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x83cafc: 0x0  nop
    ctx->pc = 0x83cafcu;
    // NOP
label_83cb00:
    // 0x83cb00: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x83cb00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83cb04: 0x8e22001c  lw          $v0, 0x1C($s1)
    ctx->pc = 0x83cb04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x83cb08: 0x2062018  mult        $a0, $s0, $a2
    ctx->pc = 0x83cb08u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x83cb0c: 0xc1eb582  jal         func_7AD608
    ctx->pc = 0x83CB0Cu;
    SET_GPR_U32(ctx, 31, 0x83CB14u);
    ctx->pc = 0x83CB10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83CB0Cu;
    // 0x83cb10: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD608u, 0x83CB0Cu, 0x83CB14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83CB14u;
label_83cb14:
    // 0x83cb14: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x83CB14u;
    {
        const bool branch_taken_0x83cb14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x83CB18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83CB14u;
        // 0x83cb18: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83cb14) {
            ctx->pc = 0x83CB90u;
            goto label_83cb90;
        }
    }
    ctx->pc = 0x83CB1Cu;
    // 0x83cb1c: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x83cb1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x83cb20: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x83cb20u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x83cb24: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x83cb24u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x83cb28: 0x5440fff5  bnel        $v0, $zero, . + 4 + (-0xB << 2)
    ctx->pc = 0x83CB28u;
    {
        const bool branch_taken_0x83cb28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x83cb28) {
            ctx->pc = 0x83CB2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x83CB28u;
            // 0x83cb2c: 0x8e260004  lw          $a2, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x83CB00u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_83cb00;
        }
    }
    ctx->pc = 0x83CB30u;
    // 0x83cb30: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x83CB30u;
    {
        const bool branch_taken_0x83cb30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x83CB34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83CB30u;
        // 0x83cb34: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83cb30) {
            ctx->pc = 0x83CB90u;
            goto label_83cb90;
        }
    }
    ctx->pc = 0x83CB38u;
label_83cb38:
    // 0x83cb38: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x83CB38u;
    {
        const bool branch_taken_0x83cb38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x83CB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83CB38u;
        // 0x83cb3c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83cb38) {
            ctx->pc = 0x83CB90u;
            goto label_83cb90;
        }
    }
    ctx->pc = 0x83CB40u;
label_83cb40:
    // 0x83cb40: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x83cb40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x83cb44: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x83cb44u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83cb48: 0x18400010  blez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x83CB48u;
    {
        const bool branch_taken_0x83cb48 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x83CB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83CB48u;
        // 0x83cb4c: 0x8e300014  lw          $s0, 0x14($s1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83cb48) {
            ctx->pc = 0x83CB8Cu;
            goto label_83cb8c;
        }
    }
    ctx->pc = 0x83CB50u;
label_83cb50:
    // 0x83cb50: 0x8e260004  lw          $a2, 0x4($s1)
    ctx->pc = 0x83cb50u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x83cb54: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x83cb54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83cb58: 0x8e22001c  lw          $v0, 0x1C($s1)
    ctx->pc = 0x83cb58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x83cb5c: 0x2062018  mult        $a0, $s0, $a2
    ctx->pc = 0x83cb5cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x83cb60: 0xc1eb582  jal         func_7AD608
    ctx->pc = 0x83CB60u;
    SET_GPR_U32(ctx, 31, 0x83CB68u);
    ctx->pc = 0x83CB64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83CB60u;
    // 0x83cb64: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD608u, 0x83CB60u, 0x83CB68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83CB68u;
label_83cb68:
    // 0x83cb68: 0x1040fff3  beqz        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x83CB68u;
    {
        const bool branch_taken_0x83cb68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x83CB6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83CB68u;
        // 0x83cb6c: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83cb68) {
            ctx->pc = 0x83CB38u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_83cb38;
        }
    }
    ctx->pc = 0x83CB70u;
    // 0x83cb70: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x83cb70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x83cb74: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x83cb74u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x83cb78: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x83cb78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x83cb7c: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x83cb7cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x83cb80: 0x243182a  slt         $v1, $s2, $v1
    ctx->pc = 0x83cb80u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x83cb84: 0x1460fff2  bnez        $v1, . + 4 + (-0xE << 2)
    ctx->pc = 0x83CB84u;
    {
        const bool branch_taken_0x83cb84 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x83CB88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83CB84u;
        // 0x83cb88: 0x2800a  movz        $s0, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83cb84) {
            ctx->pc = 0x83CB50u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_83cb50;
        }
    }
    ctx->pc = 0x83CB8Cu;
label_83cb8c:
    // 0x83cb8c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x83cb8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_83cb90:
    // 0x83cb90: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x83cb90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_83cb94:
    // 0x83cb94: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x83cb94u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x83cb98: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x83cb98u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x83cb9c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x83cb9cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x83cba0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x83cba0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x83cba4: 0x3e00008  jr          $ra
    ctx->pc = 0x83CBA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83CBA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83CBA4u;
        // 0x83cba8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83CBA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83CBACu;
    // 0x83cbac: 0x0  nop
    ctx->pc = 0x83cbacu;
    // NOP
}
