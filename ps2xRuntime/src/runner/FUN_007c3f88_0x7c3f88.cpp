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

// Function: FUN_007c3f88
// Address: 0x7c3f88 - 0x7c4008
void FUN_007c3f88_0x7c3f88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007c3f88_0x7c3f88");
#endif

    switch (ctx->pc) {
        case 0x7c3fa0u: goto label_7c3fa0;
        case 0x7c3fb8u: goto label_7c3fb8;
        case 0x7c3fd4u: goto label_7c3fd4;
        case 0x7c3fe4u: goto label_7c3fe4;
        case 0x7c3ff0u: goto label_7c3ff0;
        default: break;
    }

    ctx->pc = 0x7c3f88u;

    // 0x7c3f88: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7c3f88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7c3f8c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7c3f8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7c3f90: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7c3f90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7c3f94: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7c3f94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7c3f98: 0xc1f0f7c  jal         func_7C3DF0
    ctx->pc = 0x7C3F98u;
    SET_GPR_U32(ctx, 31, 0x7C3FA0u);
    ctx->pc = 0x7C3F9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C3F98u;
    // 0x7c3f9c: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3DF0u, 0x7C3F98u, 0x7C3FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C3FA0u;
label_7c3fa0:
    // 0x7c3fa0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7c3fa0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c3fa4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7c3fa4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7c3fa8: 0x112980  sll         $a1, $s1, 6
    ctx->pc = 0x7c3fa8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 17), 6));
    // 0x7c3fac: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7c3facu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c3fb0: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x7C3FB0u;
    SET_GPR_U32(ctx, 31, 0x7C3FB8u);
    ctx->pc = 0x7C3FB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C3FB0u;
    // 0x7c3fb4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x7C3FB0u, 0x7C3FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C3FB8u;
label_7c3fb8:
    // 0x7c3fb8: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x7C3FB8u;
    {
        const bool branch_taken_0x7c3fb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C3FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C3FB8u;
        // 0x7c3fbc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c3fb8) {
            ctx->pc = 0x7C3FDCu;
            goto label_7c3fdc;
        }
    }
    ctx->pc = 0x7C3FC0u;
    // 0x7c3fc0: 0xae110000  sw          $s1, 0x0($s0)
    ctx->pc = 0x7c3fc0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 17));
    // 0x7c3fc4: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x7c3fc4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x7c3fc8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x7c3fc8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c3fcc: 0xc1f1152  jal         func_7C4548
    ctx->pc = 0x7C3FCCu;
    SET_GPR_U32(ctx, 31, 0x7C3FD4u);
    ctx->pc = 0x7C3FD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C3FCCu;
    // 0x7c3fd0: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4548u, 0x7C3FCCu, 0x7C3FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C3FD4u;
label_7c3fd4:
    // 0x7c3fd4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7C3FD4u;
    {
        const bool branch_taken_0x7c3fd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7c3fd4) {
            ctx->pc = 0x7C3FE8u;
            goto label_7c3fe8;
        }
    }
    ctx->pc = 0x7C3FDCu;
label_7c3fdc:
    // 0x7c3fdc: 0xc1f808e  jal         func_7E0238
    ctx->pc = 0x7C3FDCu;
    SET_GPR_U32(ctx, 31, 0x7C3FE4u);
    ctx->pc = 0x7E0238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0238u, 0x7C3FDCu, 0x7C3FE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C3FE4u;
label_7c3fe4:
    // 0x7c3fe4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7c3fe4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7c3fe8:
    // 0x7c3fe8: 0xc1f8062  jal         func_7E0188
    ctx->pc = 0x7C3FE8u;
    SET_GPR_U32(ctx, 31, 0x7C3FF0u);
    ctx->pc = 0x7C3FECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C3FE8u;
    // 0x7c3fec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7C3FE8u, 0x7C3FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C3FF0u;
label_7c3ff0:
    // 0x7c3ff0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x7c3ff0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c3ff4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7c3ff4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7c3ff8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7c3ff8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7c3ffc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7c3ffcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7c4000: 0x3e00008  jr          $ra
    ctx->pc = 0x7C4000u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C4004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C4000u;
        // 0x7c4004: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C4000u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C4008u;
}
