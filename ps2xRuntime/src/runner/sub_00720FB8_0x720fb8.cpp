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

// Function: sub_00720FB8
// Address: 0x720fb8 - 0x721028
void sub_00720FB8_0x720fb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00720FB8_0x720fb8");
#endif

    switch (ctx->pc) {
        case 0x720fe8u: goto label_720fe8;
        case 0x720ff8u: goto label_720ff8;
        case 0x721008u: goto label_721008;
        case 0x721018u: goto label_721018;
        default: break;
    }

    ctx->pc = 0x720fb8u;

    // 0x720fb8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x720fb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x720fbc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x720fbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x720fc0: 0x1082000b  beq         $a0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x720FC0u;
    {
        const bool branch_taken_0x720fc0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x720FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x720FC0u;
        // 0x720fc4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x720fc0) {
            ctx->pc = 0x720FF0u;
            goto label_720ff0;
        }
    }
    ctx->pc = 0x720FC8u;
    // 0x720fc8: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x720FC8u;
    {
        const bool branch_taken_0x720fc8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x720FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x720FC8u;
        // 0x720fcc: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x720fc8) {
            ctx->pc = 0x720FE0u;
            goto label_720fe0;
        }
    }
    ctx->pc = 0x720FD0u;
    // 0x720fd0: 0x1082000b  beq         $a0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x720FD0u;
    {
        const bool branch_taken_0x720fd0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x720fd0) {
            ctx->pc = 0x721000u;
            goto label_721000;
        }
    }
    ctx->pc = 0x720FD8u;
    // 0x720fd8: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x720FD8u;
    {
        const bool branch_taken_0x720fd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x720fd8) {
            ctx->pc = 0x721010u;
            goto label_721010;
        }
    }
    ctx->pc = 0x720FE0u;
label_720fe0:
    // 0x720fe0: 0xc1c57b0  jal         func_715EC0
    ctx->pc = 0x720FE0u;
    SET_GPR_U32(ctx, 31, 0x720FE8u);
    ctx->pc = 0x720FE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x720FE0u;
    // 0x720fe4: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x715EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x715EC0u, 0x720FE0u, 0x720FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x720FE8u;
label_720fe8:
    // 0x720fe8: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x720FE8u;
    {
        const bool branch_taken_0x720fe8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x720FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x720FE8u;
        // 0x720fec: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x720fe8) {
            ctx->pc = 0x72101Cu;
            goto label_72101c;
        }
    }
    ctx->pc = 0x720FF0u;
label_720ff0:
    // 0x720ff0: 0xc1c57b0  jal         func_715EC0
    ctx->pc = 0x720FF0u;
    SET_GPR_U32(ctx, 31, 0x720FF8u);
    ctx->pc = 0x720FF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x720FF0u;
    // 0x720ff4: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x715EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x715EC0u, 0x720FF0u, 0x720FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x720FF8u;
label_720ff8:
    // 0x720ff8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x720FF8u;
    {
        const bool branch_taken_0x720ff8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x720FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x720FF8u;
        // 0x720ffc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x720ff8) {
            ctx->pc = 0x72101Cu;
            goto label_72101c;
        }
    }
    ctx->pc = 0x721000u;
label_721000:
    // 0x721000: 0xc1c57b0  jal         func_715EC0
    ctx->pc = 0x721000u;
    SET_GPR_U32(ctx, 31, 0x721008u);
    ctx->pc = 0x721004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x721000u;
    // 0x721004: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x715EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x715EC0u, 0x721000u, 0x721008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x721008u;
label_721008:
    // 0x721008: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x721008u;
    {
        const bool branch_taken_0x721008 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72100Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x721008u;
        // 0x72100c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x721008) {
            ctx->pc = 0x72101Cu;
            goto label_72101c;
        }
    }
    ctx->pc = 0x721010u;
label_721010:
    // 0x721010: 0xc1c57b0  jal         func_715EC0
    ctx->pc = 0x721010u;
    SET_GPR_U32(ctx, 31, 0x721018u);
    ctx->pc = 0x721014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x721010u;
    // 0x721014: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x715EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x715EC0u, 0x721010u, 0x721018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x721018u;
label_721018:
    // 0x721018: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x721018u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_72101c:
    // 0x72101c: 0x3e00008  jr          $ra
    ctx->pc = 0x72101Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x721020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72101Cu;
        // 0x721020: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x72101Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x721024u;
    // 0x721024: 0x0  nop
    ctx->pc = 0x721024u;
    // NOP
}
