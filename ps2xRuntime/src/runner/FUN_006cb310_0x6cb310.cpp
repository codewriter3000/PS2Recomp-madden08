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

// Function: FUN_006cb310
// Address: 0x6cb310 - 0x6cb388
void FUN_006cb310_0x6cb310(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006cb310_0x6cb310");
#endif

    switch (ctx->pc) {
        case 0x6cb348u: goto label_6cb348;
        case 0x6cb358u: goto label_6cb358;
        case 0x6cb374u: goto label_6cb374;
        default: break;
    }

    ctx->pc = 0x6cb310u;

    // 0x6cb310: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6cb310u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6cb314: 0x2c82002d  sltiu       $v0, $a0, 0x2D
    ctx->pc = 0x6cb314u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)45) ? 1 : 0);
    // 0x6cb318: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6cb318u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6cb31c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6cb31cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6cb320: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x6cb320u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cb324: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6cb324u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6cb328: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x6CB328u;
    {
        const bool branch_taken_0x6cb328 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CB32Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CB328u;
        // 0x6cb32c: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cb328) {
            ctx->pc = 0x6CB360u;
            goto label_6cb360;
        }
    }
    ctx->pc = 0x6CB330u;
    // 0x6cb330: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x6cb330u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cb334: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6cb334u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6cb338: 0x24a57e58  addiu       $a1, $a1, 0x7E58
    ctx->pc = 0x6cb338u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32344));
    // 0x6cb33c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6cb33cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cb340: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6CB340u;
    SET_GPR_U32(ctx, 31, 0x6CB348u);
    ctx->pc = 0x6CB344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CB340u;
    // 0x6cb344: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6CB340u, 0x6CB348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CB348u;
label_6cb348:
    // 0x6cb348: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6cb348u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cb34c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6cb34cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cb350: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6CB350u;
    SET_GPR_U32(ctx, 31, 0x6CB358u);
    ctx->pc = 0x6CB354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CB350u;
    // 0x6cb354: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6CB350u, 0x6CB358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CB358u;
label_6cb358:
    // 0x6cb358: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x6CB358u;
    {
        const bool branch_taken_0x6cb358 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CB35Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CB358u;
        // 0x6cb35c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cb358) {
            ctx->pc = 0x6CB378u;
            goto label_6cb378;
        }
    }
    ctx->pc = 0x6CB360u;
label_6cb360:
    // 0x6cb360: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6cb360u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6cb364: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6cb364u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cb368: 0x24a592d0  addiu       $a1, $a1, -0x6D30
    ctx->pc = 0x6cb368u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939344));
    // 0x6cb36c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6CB36Cu;
    SET_GPR_U32(ctx, 31, 0x6CB374u);
    ctx->pc = 0x6CB370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CB36Cu;
    // 0x6cb370: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6CB36Cu, 0x6CB374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CB374u;
label_6cb374:
    // 0x6cb374: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6cb374u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_6cb378:
    // 0x6cb378: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6cb378u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6cb37c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6cb37cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6cb380: 0x3e00008  jr          $ra
    ctx->pc = 0x6CB380u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6CB384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CB380u;
        // 0x6cb384: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6CB380u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6CB388u;
}
