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

// Function: sub_00693F28
// Address: 0x693f28 - 0x693fd8
void sub_00693F28_0x693f28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00693F28_0x693f28");
#endif

    switch (ctx->pc) {
        case 0x693f8cu: goto label_693f8c;
        case 0x693f9cu: goto label_693f9c;
        case 0x693fb0u: goto label_693fb0;
        case 0x693fc4u: goto label_693fc4;
        default: break;
    }

    ctx->pc = 0x693f28u;

    // 0x693f28: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x693f28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x693f2c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x693f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x693f30: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x693f30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x693f34: 0x10820020  beq         $a0, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x693F34u;
    {
        const bool branch_taken_0x693f34 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x693F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x693F34u;
        // 0x693f38: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x693f34) {
            ctx->pc = 0x693FB8u;
            goto label_693fb8;
        }
    }
    ctx->pc = 0x693F3Cu;
    // 0x693f3c: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x693f3cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x693f40: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x693F40u;
    {
        const bool branch_taken_0x693f40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x693f40) {
            ctx->pc = 0x693F5Cu;
            goto label_693f5c;
        }
    }
    ctx->pc = 0x693F48u;
    // 0x693f48: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x693f48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x693f4c: 0x10820015  beq         $a0, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x693F4Cu;
    {
        const bool branch_taken_0x693f4c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x693F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x693F4Cu;
        // 0x693f50: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x693f4c) {
            ctx->pc = 0x693FA4u;
            goto label_693fa4;
        }
    }
    ctx->pc = 0x693F54u;
    // 0x693f54: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x693F54u;
    {
        const bool branch_taken_0x693f54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x693F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x693F54u;
        // 0x693f58: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x693f54) {
            ctx->pc = 0x693FCCu;
            goto label_693fcc;
        }
    }
    ctx->pc = 0x693F5Cu;
label_693f5c:
    // 0x693f5c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x693f5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x693f60: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x693f60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x693f64: 0x10820007  beq         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x693F64u;
    {
        const bool branch_taken_0x693f64 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x693f64) {
            ctx->pc = 0x693F84u;
            goto label_693f84;
        }
    }
    ctx->pc = 0x693F6Cu;
    // 0x693f6c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x693f6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x693f70: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x693f70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x693f74: 0x10820007  beq         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x693F74u;
    {
        const bool branch_taken_0x693f74 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x693F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x693F74u;
        // 0x693f78: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x693f74) {
            ctx->pc = 0x693F94u;
            goto label_693f94;
        }
    }
    ctx->pc = 0x693F7Cu;
    // 0x693f7c: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x693F7Cu;
    {
        const bool branch_taken_0x693f7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x693F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x693F7Cu;
        // 0x693f80: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x693f7c) {
            ctx->pc = 0x693FCCu;
            goto label_693fcc;
        }
    }
    ctx->pc = 0x693F84u;
label_693f84:
    // 0x693f84: 0xc1a4f66  jal         func_693D98
    ctx->pc = 0x693F84u;
    SET_GPR_U32(ctx, 31, 0x693F8Cu);
    ctx->pc = 0x693D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x693D98u, 0x693F84u, 0x693F8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x693F8Cu;
label_693f8c:
    // 0x693f8c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x693F8Cu;
    {
        const bool branch_taken_0x693f8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x693F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x693F8Cu;
        // 0x693f90: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x693f8c) {
            ctx->pc = 0x693FC8u;
            goto label_693fc8;
        }
    }
    ctx->pc = 0x693F94u;
label_693f94:
    // 0x693f94: 0xc1a4f7a  jal         func_693DE8
    ctx->pc = 0x693F94u;
    SET_GPR_U32(ctx, 31, 0x693F9Cu);
    ctx->pc = 0x693DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x693DE8u, 0x693F94u, 0x693F9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x693F9Cu;
label_693f9c:
    // 0x693f9c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x693F9Cu;
    {
        const bool branch_taken_0x693f9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x693FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x693F9Cu;
        // 0x693fa0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x693f9c) {
            ctx->pc = 0x693FC8u;
            goto label_693fc8;
        }
    }
    ctx->pc = 0x693FA4u;
label_693fa4:
    // 0x693fa4: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x693fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x693fa8: 0xc1a4f42  jal         func_693D08
    ctx->pc = 0x693FA8u;
    SET_GPR_U32(ctx, 31, 0x693FB0u);
    ctx->pc = 0x693FACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x693FA8u;
    // 0x693fac: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x693D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x693D08u, 0x693FA8u, 0x693FB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x693FB0u;
label_693fb0:
    // 0x693fb0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x693FB0u;
    {
        const bool branch_taken_0x693fb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x693FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x693FB0u;
        // 0x693fb4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x693fb0) {
            ctx->pc = 0x693FC8u;
            goto label_693fc8;
        }
    }
    ctx->pc = 0x693FB8u;
label_693fb8:
    // 0x693fb8: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x693fb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x693fbc: 0xc1a4f4e  jal         func_693D38
    ctx->pc = 0x693FBCu;
    SET_GPR_U32(ctx, 31, 0x693FC4u);
    ctx->pc = 0x693FC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x693FBCu;
    // 0x693fc0: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x693D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x693D38u, 0x693FBCu, 0x693FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x693FC4u;
label_693fc4:
    // 0x693fc4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x693fc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_693fc8:
    // 0x693fc8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x693fc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_693fcc:
    // 0x693fcc: 0x3e00008  jr          $ra
    ctx->pc = 0x693FCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x693FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x693FCCu;
        // 0x693fd0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x693FCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x693FD4u;
    // 0x693fd4: 0x0  nop
    ctx->pc = 0x693fd4u;
    // NOP
}
