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

// Function: FUN_00390f70
// Address: 0x390f70 - 0x391008
void FUN_00390f70_0x390f70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00390f70_0x390f70");
#endif

    switch (ctx->pc) {
        case 0x390f94u: goto label_390f94;
        case 0x390fd8u: goto label_390fd8;
        case 0x390ff4u: goto label_390ff4;
        default: break;
    }

    ctx->pc = 0x390f70u;

    // 0x390f70: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x390f70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x390f74: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x390f74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x390f78: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x390f78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x390f7c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x390f7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x390f80: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x390f80u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x390f84: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x390f84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x390f88: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x390f88u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x390f8c: 0xc115d5a  jal         func_457568
    ctx->pc = 0x390F8Cu;
    SET_GPR_U32(ctx, 31, 0x390F94u);
    ctx->pc = 0x390F90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x390F8Cu;
    // 0x390f90: 0x8e040020  lw          $a0, 0x20($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x390F8Cu, 0x390F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x390F94u;
label_390f94:
    // 0x390f94: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x390f94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x390f98: 0x12220009  beq         $s1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x390F98u;
    {
        const bool branch_taken_0x390f98 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x390F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390F98u;
        // 0x390f9c: 0xae000020  sw          $zero, 0x20($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x390f98) {
            ctx->pc = 0x390FC0u;
            goto label_390fc0;
        }
    }
    ctx->pc = 0x390FA0u;
    // 0x390fa0: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x390fa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x390fa4: 0x5622000e  bnel        $s1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x390FA4u;
    {
        const bool branch_taken_0x390fa4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x390fa4) {
            ctx->pc = 0x390FA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x390FA4u;
            // 0x390fa8: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x390FE0u;
            goto label_390fe0;
        }
    }
    ctx->pc = 0x390FACu;
    // 0x390fac: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x390facu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x390fb0: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x390fb0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x390fb4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x390fb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x390fb8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x390FB8u;
    {
        const bool branch_taken_0x390fb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x390FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390FB8u;
        // 0x390fbc: 0x24a51060  addiu       $a1, $a1, 0x1060 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x390fb8) {
            ctx->pc = 0x390FD0u;
            goto label_390fd0;
        }
    }
    ctx->pc = 0x390FC0u;
label_390fc0:
    // 0x390fc0: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x390fc0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x390fc4: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x390fc4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x390fc8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x390fc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x390fcc: 0x24a51078  addiu       $a1, $a1, 0x1078
    ctx->pc = 0x390fccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4216));
label_390fd0:
    // 0x390fd0: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x390FD0u;
    SET_GPR_U32(ctx, 31, 0x390FD8u);
    ctx->pc = 0x390FD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x390FD0u;
    // 0x390fd4: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x390FD0u, 0x390FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x390FD8u;
label_390fd8:
    // 0x390fd8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x390FD8u;
    {
        const bool branch_taken_0x390fd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x390FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390FD8u;
        // 0x390fdc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x390fd8) {
            ctx->pc = 0x390FF8u;
            goto label_390ff8;
        }
    }
    ctx->pc = 0x390FE0u;
label_390fe0:
    // 0x390fe0: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x390fe0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x390fe4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x390fe4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x390fe8: 0x24a51088  addiu       $a1, $a1, 0x1088
    ctx->pc = 0x390fe8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4232));
    // 0x390fec: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x390FECu;
    SET_GPR_U32(ctx, 31, 0x390FF4u);
    ctx->pc = 0x390FF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x390FECu;
    // 0x390ff0: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x390FECu, 0x390FF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x390FF4u;
label_390ff4:
    // 0x390ff4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x390ff4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_390ff8:
    // 0x390ff8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x390ff8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x390ffc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x390ffcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x391000: 0x3e00008  jr          $ra
    ctx->pc = 0x391000u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x391004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391000u;
        // 0x391004: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x391000u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x391008u;
}
