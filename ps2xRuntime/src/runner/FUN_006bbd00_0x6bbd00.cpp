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

// Function: FUN_006bbd00
// Address: 0x6bbd00 - 0x6bbdb0
void FUN_006bbd00_0x6bbd00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006bbd00_0x6bbd00");
#endif

    switch (ctx->pc) {
        case 0x6bbd44u: goto label_6bbd44;
        case 0x6bbd6cu: goto label_6bbd6c;
        case 0x6bbd80u: goto label_6bbd80;
        case 0x6bbd90u: goto label_6bbd90;
        case 0x6bbda4u: goto label_6bbda4;
        default: break;
    }

    ctx->pc = 0x6bbd00u;

    // 0x6bbd00: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6bbd00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6bbd04: 0x8f85b990  lw          $a1, -0x4670($gp)
    ctx->pc = 0x6bbd04u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6bbd08: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6bbd08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6bbd0c: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6bbd0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6bbd10: 0x2442c730  addiu       $v0, $v0, -0x38D0
    ctx->pc = 0x6bbd10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952752));
    // 0x6bbd14: 0x8ca30010  lw          $v1, 0x10($a1)
    ctx->pc = 0x6bbd14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x6bbd18: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6bbd18u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x6bbd1c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6bbd1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6bbd20: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x6bbd20u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x6bbd24: 0x8ca20020  lw          $v0, 0x20($a1)
    ctx->pc = 0x6bbd24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x6bbd28: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x6BBD28u;
    {
        const bool branch_taken_0x6bbd28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BBD2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BBD28u;
        // 0x6bbd2c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bbd28) {
            ctx->pc = 0x6BBDA4u;
            goto label_6bbda4;
        }
    }
    ctx->pc = 0x6BBD30u;
    // 0x6bbd30: 0x8ca30010  lw          $v1, 0x10($a1)
    ctx->pc = 0x6bbd30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x6bbd34: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6BBD34u;
    {
        const bool branch_taken_0x6bbd34 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x6bbd34) {
            ctx->pc = 0x6BBD4Cu;
            goto label_6bbd4c;
        }
    }
    ctx->pc = 0x6BBD3Cu;
    // 0x6bbd3c: 0xc1aef1e  jal         func_6BBC78
    ctx->pc = 0x6BBD3Cu;
    SET_GPR_U32(ctx, 31, 0x6BBD44u);
    ctx->pc = 0x6BBC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BBC78u, 0x6BBD3Cu, 0x6BBD44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BBD44u;
label_6bbd44:
    // 0x6bbd44: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x6BBD44u;
    {
        const bool branch_taken_0x6bbd44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BBD48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BBD44u;
        // 0x6bbd48: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bbd44) {
            ctx->pc = 0x6BBDA8u;
            goto label_6bbda8;
        }
    }
    ctx->pc = 0x6BBD4Cu;
label_6bbd4c:
    // 0x6bbd4c: 0x10800015  beqz        $a0, . + 4 + (0x15 << 2)
    ctx->pc = 0x6BBD4Cu;
    {
        const bool branch_taken_0x6bbd4c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BBD50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BBD4Cu;
        // 0x6bbd50: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bbd4c) {
            ctx->pc = 0x6BBDA4u;
            goto label_6bbda4;
        }
    }
    ctx->pc = 0x6BBD54u;
    // 0x6bbd54: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x6BBD54u;
    {
        const bool branch_taken_0x6bbd54 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x6bbd54) {
            ctx->pc = 0x6BBD88u;
            goto label_6bbd88;
        }
    }
    ctx->pc = 0x6BBD5Cu;
    // 0x6bbd5c: 0x14600012  bnez        $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x6BBD5Cu;
    {
        const bool branch_taken_0x6bbd5c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x6BBD60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BBD5Cu;
        // 0x6bbd60: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bbd5c) {
            ctx->pc = 0x6BBDA8u;
            goto label_6bbda8;
        }
    }
    ctx->pc = 0x6BBD64u;
    // 0x6bbd64: 0xc1aedc2  jal         func_6BB708
    ctx->pc = 0x6BBD64u;
    SET_GPR_U32(ctx, 31, 0x6BBD6Cu);
    ctx->pc = 0x6BBD68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BBD64u;
    // 0x6bbd68: 0x2484ffff  addiu       $a0, $a0, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BB708u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BB708u, 0x6BBD64u, 0x6BBD6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BBD6Cu;
label_6bbd6c:
    // 0x6bbd6c: 0x8f83b990  lw          $v1, -0x4670($gp)
    ctx->pc = 0x6bbd6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6bbd70: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x6bbd70u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x6bbd74: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6bbd74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6bbd78: 0xc1aee36  jal         func_6BB8D8
    ctx->pc = 0x6BBD78u;
    SET_GPR_U32(ctx, 31, 0x6BBD80u);
    ctx->pc = 0x6BBD7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BBD78u;
    // 0x6bbd7c: 0x8c640014  lw          $a0, 0x14($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BB8D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BB8D8u, 0x6BBD78u, 0x6BBD80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BBD80u;
label_6bbd80:
    // 0x6bbd80: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x6BBD80u;
    {
        const bool branch_taken_0x6bbd80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BBD84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BBD80u;
        // 0x6bbd84: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bbd80) {
            ctx->pc = 0x6BBDA8u;
            goto label_6bbda8;
        }
    }
    ctx->pc = 0x6BBD88u;
label_6bbd88:
    // 0x6bbd88: 0xc1aedc2  jal         func_6BB708
    ctx->pc = 0x6BBD88u;
    SET_GPR_U32(ctx, 31, 0x6BBD90u);
    ctx->pc = 0x6BBD8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BBD88u;
    // 0x6bbd8c: 0x2484ffff  addiu       $a0, $a0, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BB708u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BB708u, 0x6BBD88u, 0x6BBD90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BBD90u;
label_6bbd90:
    // 0x6bbd90: 0x8f83b990  lw          $v1, -0x4670($gp)
    ctx->pc = 0x6bbd90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6bbd94: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x6bbd94u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x6bbd98: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6bbd98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6bbd9c: 0xc1aeeca  jal         func_6BBB28
    ctx->pc = 0x6BBD9Cu;
    SET_GPR_U32(ctx, 31, 0x6BBDA4u);
    ctx->pc = 0x6BBDA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BBD9Cu;
    // 0x6bbda0: 0x8c640014  lw          $a0, 0x14($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BBB28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BBB28u, 0x6BBD9Cu, 0x6BBDA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BBDA4u;
label_6bbda4:
    // 0x6bbda4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6bbda4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6bbda8:
    // 0x6bbda8: 0x3e00008  jr          $ra
    ctx->pc = 0x6BBDA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6BBDACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BBDA8u;
        // 0x6bbdac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6BBDA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6BBDB0u;
}
