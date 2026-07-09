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

// Function: sub_00262B60
// Address: 0x262b60 - 0x262c08
void sub_00262B60_0x262b60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00262B60_0x262b60");
#endif

    switch (ctx->pc) {
        case 0x262b78u: goto label_262b78;
        case 0x262bc8u: goto label_262bc8;
        case 0x262bd8u: goto label_262bd8;
        case 0x262be8u: goto label_262be8;
        case 0x262bf8u: goto label_262bf8;
        default: break;
    }

    ctx->pc = 0x262b60u;

    // 0x262b60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x262b60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x262b64: 0x9382ed08  lbu         $v0, -0x12F8($gp)
    ctx->pc = 0x262b64u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294962440)));
    // 0x262b68: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x262B68u;
    {
        const bool branch_taken_0x262b68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x262B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262B68u;
        // 0x262b6c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x262b68) {
            ctx->pc = 0x262B80u;
            goto label_262b80;
        }
    }
    ctx->pc = 0x262B70u;
    // 0x262b70: 0xc098a4e  jal         func_262938
    ctx->pc = 0x262B70u;
    SET_GPR_U32(ctx, 31, 0x262B78u);
    ctx->pc = 0x262938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262938u, 0x262B70u, 0x262B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262B78u;
label_262b78:
    // 0x262b78: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x262B78u;
    {
        const bool branch_taken_0x262b78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x262B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262B78u;
        // 0x262b7c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x262b78) {
            ctx->pc = 0x262BFCu;
            goto label_262bfc;
        }
    }
    ctx->pc = 0x262B80u;
label_262b80:
    // 0x262b80: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x262b80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x262b84: 0x1082000e  beq         $a0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x262B84u;
    {
        const bool branch_taken_0x262b84 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x262B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262B84u;
        // 0x262b88: 0x28820005  slti        $v0, $a0, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x262b84) {
            ctx->pc = 0x262BC0u;
            goto label_262bc0;
        }
    }
    ctx->pc = 0x262B8Cu;
    // 0x262b8c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x262B8Cu;
    {
        const bool branch_taken_0x262b8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x262B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262B8Cu;
        // 0x262b90: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x262b8c) {
            ctx->pc = 0x262BA4u;
            goto label_262ba4;
        }
    }
    ctx->pc = 0x262B94u;
    // 0x262b94: 0x10820012  beq         $a0, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x262B94u;
    {
        const bool branch_taken_0x262b94 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x262B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262B94u;
        // 0x262b98: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x262b94) {
            ctx->pc = 0x262BE0u;
            goto label_262be0;
        }
    }
    ctx->pc = 0x262B9Cu;
    // 0x262b9c: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x262B9Cu;
    {
        const bool branch_taken_0x262b9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x262b9c) {
            ctx->pc = 0x262BFCu;
            goto label_262bfc;
        }
    }
    ctx->pc = 0x262BA4u;
label_262ba4:
    // 0x262ba4: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x262ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x262ba8: 0x10820009  beq         $a0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x262BA8u;
    {
        const bool branch_taken_0x262ba8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x262BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262BA8u;
        // 0x262bac: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x262ba8) {
            ctx->pc = 0x262BD0u;
            goto label_262bd0;
        }
    }
    ctx->pc = 0x262BB0u;
    // 0x262bb0: 0x1082000f  beq         $a0, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x262BB0u;
    {
        const bool branch_taken_0x262bb0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x262BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262BB0u;
        // 0x262bb4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x262bb0) {
            ctx->pc = 0x262BF0u;
            goto label_262bf0;
        }
    }
    ctx->pc = 0x262BB8u;
    // 0x262bb8: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x262BB8u;
    {
        const bool branch_taken_0x262bb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x262bb8) {
            ctx->pc = 0x262BFCu;
            goto label_262bfc;
        }
    }
    ctx->pc = 0x262BC0u;
label_262bc0:
    // 0x262bc0: 0xc09b41e  jal         func_26D078
    ctx->pc = 0x262BC0u;
    SET_GPR_U32(ctx, 31, 0x262BC8u);
    ctx->pc = 0x262BC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262BC0u;
    // 0x262bc4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26D078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26D078u, 0x262BC0u, 0x262BC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262BC8u;
label_262bc8:
    // 0x262bc8: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x262BC8u;
    {
        const bool branch_taken_0x262bc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x262BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262BC8u;
        // 0x262bcc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x262bc8) {
            ctx->pc = 0x262BFCu;
            goto label_262bfc;
        }
    }
    ctx->pc = 0x262BD0u;
label_262bd0:
    // 0x262bd0: 0xc09b41e  jal         func_26D078
    ctx->pc = 0x262BD0u;
    SET_GPR_U32(ctx, 31, 0x262BD8u);
    ctx->pc = 0x262BD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262BD0u;
    // 0x262bd4: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26D078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26D078u, 0x262BD0u, 0x262BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262BD8u;
label_262bd8:
    // 0x262bd8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x262BD8u;
    {
        const bool branch_taken_0x262bd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x262BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262BD8u;
        // 0x262bdc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x262bd8) {
            ctx->pc = 0x262BFCu;
            goto label_262bfc;
        }
    }
    ctx->pc = 0x262BE0u;
label_262be0:
    // 0x262be0: 0xc09b41e  jal         func_26D078
    ctx->pc = 0x262BE0u;
    SET_GPR_U32(ctx, 31, 0x262BE8u);
    ctx->pc = 0x262BE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262BE0u;
    // 0x262be4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26D078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26D078u, 0x262BE0u, 0x262BE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262BE8u;
label_262be8:
    // 0x262be8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x262BE8u;
    {
        const bool branch_taken_0x262be8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x262BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262BE8u;
        // 0x262bec: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x262be8) {
            ctx->pc = 0x262BFCu;
            goto label_262bfc;
        }
    }
    ctx->pc = 0x262BF0u;
label_262bf0:
    // 0x262bf0: 0xc09aa26  jal         func_26A898
    ctx->pc = 0x262BF0u;
    SET_GPR_U32(ctx, 31, 0x262BF8u);
    ctx->pc = 0x262BF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262BF0u;
    // 0x262bf4: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26A898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26A898u, 0x262BF0u, 0x262BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262BF8u;
label_262bf8:
    // 0x262bf8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x262bf8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_262bfc:
    // 0x262bfc: 0x3e00008  jr          $ra
    ctx->pc = 0x262BFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x262C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262BFCu;
        // 0x262c00: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x262BFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x262C04u;
    // 0x262c04: 0x0  nop
    ctx->pc = 0x262c04u;
    // NOP
}
