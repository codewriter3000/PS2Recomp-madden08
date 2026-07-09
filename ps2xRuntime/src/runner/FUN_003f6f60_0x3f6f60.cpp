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

// Function: FUN_003f6f60
// Address: 0x3f6f60 - 0x3f6ff0
void FUN_003f6f60_0x3f6f60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003f6f60_0x3f6f60");
#endif

    switch (ctx->pc) {
        case 0x3f6f90u: goto label_3f6f90;
        case 0x3f6fb8u: goto label_3f6fb8;
        case 0x3f6fd0u: goto label_3f6fd0;
        default: break;
    }

    ctx->pc = 0x3f6f60u;

    // 0x3f6f60: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3f6f60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x3f6f64: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3f6f64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x3f6f68: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3f6f68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x3f6f6c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x3f6f6cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f6f70: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x3f6f70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x3f6f74: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3f6f74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f6f78: 0x3c05236c  lui         $a1, 0x236C
    ctx->pc = 0x3f6f78u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)9068 << 16));
    // 0x3f6f7c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3f6f7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x3f6f80: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3f6f80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3f6f84: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x3f6f84u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f6f88: 0xc0fd9d8  jal         func_3F6760
    ctx->pc = 0x3F6F88u;
    SET_GPR_U32(ctx, 31, 0x3F6F90u);
    ctx->pc = 0x3F6F8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F6F88u;
    // 0x3f6f8c: 0x34a56561  ori         $a1, $a1, 0x6561 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25953);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F6760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F6760u, 0x3F6F88u, 0x3F6F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F6F90u;
label_3f6f90:
    // 0x3f6f90: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3f6f90u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f6f94: 0x1620000f  bnez        $s1, . + 4 + (0xF << 2)
    ctx->pc = 0x3F6F94u;
    {
        const bool branch_taken_0x3f6f94 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x3F6F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F6F94u;
        // 0x3f6f98: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f6f94) {
            ctx->pc = 0x3F6FD4u;
            goto label_3f6fd4;
        }
    }
    ctx->pc = 0x3F6F9Cu;
    // 0x3f6f9c: 0x26100108  addiu       $s0, $s0, 0x108
    ctx->pc = 0x3f6f9cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 264));
    // 0x3f6fa0: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3f6fa0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x3f6fa4: 0x24c61cc0  addiu       $a2, $a2, 0x1CC0
    ctx->pc = 0x3f6fa4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 7360));
    // 0x3f6fa8: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x3f6fa8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f6fac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3f6facu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f6fb0: 0xc0f7350  jal         func_3DCD40
    ctx->pc = 0x3F6FB0u;
    SET_GPR_U32(ctx, 31, 0x3F6FB8u);
    ctx->pc = 0x3F6FB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F6FB0u;
    // 0x3f6fb4: 0x24050400  addiu       $a1, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCD40u, 0x3F6FB0u, 0x3F6FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F6FB8u;
label_3f6fb8:
    // 0x3f6fb8: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3f6fb8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x3f6fbc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3f6fbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f6fc0: 0x24c61cf0  addiu       $a2, $a2, 0x1CF0
    ctx->pc = 0x3f6fc0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 7408));
    // 0x3f6fc4: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x3f6fc4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f6fc8: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x3F6FC8u;
    SET_GPR_U32(ctx, 31, 0x3F6FD0u);
    ctx->pc = 0x3F6FCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F6FC8u;
    // 0x3f6fcc: 0x24050400  addiu       $a1, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x3F6FC8u, 0x3F6FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F6FD0u;
label_3f6fd0:
    // 0x3f6fd0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x3f6fd0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3f6fd4:
    // 0x3f6fd4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3f6fd4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3f6fd8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3f6fd8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3f6fdc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3f6fdcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3f6fe0: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x3f6fe0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3f6fe4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3f6fe4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3f6fe8: 0x3e00008  jr          $ra
    ctx->pc = 0x3F6FE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F6FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F6FE8u;
        // 0x3f6fec: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F6FE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F6FF0u;
}
