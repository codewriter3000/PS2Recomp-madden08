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

// Function: FUN_00415f50
// Address: 0x415f50 - 0x415ff8
void FUN_00415f50_0x415f50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00415f50_0x415f50");
#endif

    switch (ctx->pc) {
        case 0x415f80u: goto label_415f80;
        case 0x415f9cu: goto label_415f9c;
        case 0x415fb0u: goto label_415fb0;
        case 0x415fccu: goto label_415fcc;
        case 0x415fe0u: goto label_415fe0;
        default: break;
    }

    ctx->pc = 0x415f50u;

    // 0x415f50: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x415f50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x415f54: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x415f54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x415f58: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x415f58u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x415f5c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x415f5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x415f60: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x415f60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x415f64: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x415f64u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x415f68: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x415f68u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x415f6c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x415f6cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x415f70: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x415f70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x415f74: 0x24a5e208  addiu       $a1, $a1, -0x1DF8
    ctx->pc = 0x415f74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959624));
    // 0x415f78: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x415F78u;
    SET_GPR_U32(ctx, 31, 0x415F80u);
    ctx->pc = 0x415F7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x415F78u;
    // 0x415f7c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x415F78u, 0x415F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x415F80u;
label_415f80:
    // 0x415f80: 0x1600000d  bnez        $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x415F80u;
    {
        const bool branch_taken_0x415f80 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x415F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x415F80u;
        // 0x415f84: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x415f80) {
            ctx->pc = 0x415FB8u;
            goto label_415fb8;
        }
    }
    ctx->pc = 0x415F88u;
    // 0x415f88: 0x12220006  beq         $s1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x415F88u;
    {
        const bool branch_taken_0x415f88 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x415F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x415F88u;
        // 0x415f8c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x415f88) {
            ctx->pc = 0x415FA4u;
            goto label_415fa4;
        }
    }
    ctx->pc = 0x415F90u;
    // 0x415f90: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x415f90u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x415f94: 0xc1eb8f2  jal         func_7AE3C8
    ctx->pc = 0x415F94u;
    SET_GPR_U32(ctx, 31, 0x415F9Cu);
    ctx->pc = 0x415F98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x415F94u;
    // 0x415f98: 0x24a5e210  addiu       $a1, $a1, -0x1DF0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959632));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE3C8u, 0x415F94u, 0x415F9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x415F9Cu;
label_415f9c:
    // 0x415f9c: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x415F9Cu;
    {
        const bool branch_taken_0x415f9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x415FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x415F9Cu;
        // 0x415fa0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x415f9c) {
            ctx->pc = 0x415FE4u;
            goto label_415fe4;
        }
    }
    ctx->pc = 0x415FA4u;
label_415fa4:
    // 0x415fa4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x415fa4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x415fa8: 0xc1eb8f2  jal         func_7AE3C8
    ctx->pc = 0x415FA8u;
    SET_GPR_U32(ctx, 31, 0x415FB0u);
    ctx->pc = 0x415FACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x415FA8u;
    // 0x415fac: 0x24a5e218  addiu       $a1, $a1, -0x1DE8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE3C8u, 0x415FA8u, 0x415FB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x415FB0u;
label_415fb0:
    // 0x415fb0: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x415FB0u;
    {
        const bool branch_taken_0x415fb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x415FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x415FB0u;
        // 0x415fb4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x415fb0) {
            ctx->pc = 0x415FE4u;
            goto label_415fe4;
        }
    }
    ctx->pc = 0x415FB8u;
label_415fb8:
    // 0x415fb8: 0x12220006  beq         $s1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x415FB8u;
    {
        const bool branch_taken_0x415fb8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x415FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x415FB8u;
        // 0x415fbc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x415fb8) {
            ctx->pc = 0x415FD4u;
            goto label_415fd4;
        }
    }
    ctx->pc = 0x415FC0u;
    // 0x415fc0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x415fc0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x415fc4: 0xc1eb8f2  jal         func_7AE3C8
    ctx->pc = 0x415FC4u;
    SET_GPR_U32(ctx, 31, 0x415FCCu);
    ctx->pc = 0x415FC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x415FC4u;
    // 0x415fc8: 0x24a5e220  addiu       $a1, $a1, -0x1DE0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959648));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE3C8u, 0x415FC4u, 0x415FCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x415FCCu;
label_415fcc:
    // 0x415fcc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x415FCCu;
    {
        const bool branch_taken_0x415fcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x415FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x415FCCu;
        // 0x415fd0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x415fcc) {
            ctx->pc = 0x415FE4u;
            goto label_415fe4;
        }
    }
    ctx->pc = 0x415FD4u;
label_415fd4:
    // 0x415fd4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x415fd4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x415fd8: 0xc1eb8f2  jal         func_7AE3C8
    ctx->pc = 0x415FD8u;
    SET_GPR_U32(ctx, 31, 0x415FE0u);
    ctx->pc = 0x415FDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x415FD8u;
    // 0x415fdc: 0x24a5e228  addiu       $a1, $a1, -0x1DD8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959656));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE3C8u, 0x415FD8u, 0x415FE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x415FE0u;
label_415fe0:
    // 0x415fe0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x415fe0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_415fe4:
    // 0x415fe4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x415fe4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x415fe8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x415fe8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x415fec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x415fecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x415ff0: 0x3e00008  jr          $ra
    ctx->pc = 0x415FF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x415FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x415FF0u;
        // 0x415ff4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x415FF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x415FF8u;
}
