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

// Function: FUN_00448148
// Address: 0x448148 - 0x4481a8
void FUN_00448148_0x448148(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00448148_0x448148");
#endif

    switch (ctx->pc) {
        case 0x448170u: goto label_448170;
        case 0x448184u: goto label_448184;
        default: break;
    }

    ctx->pc = 0x448148u;

    // 0x448148: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x448148u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x44814c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x44814cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x448150: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x448150u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x448154: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x448154u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x448158: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x448158u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x44815c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44815cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x448160: 0x24a5ea40  addiu       $a1, $a1, -0x15C0
    ctx->pc = 0x448160u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961728));
    // 0x448164: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x448164u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x448168: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x448168u;
    SET_GPR_U32(ctx, 31, 0x448170u);
    ctx->pc = 0x44816Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x448168u;
    // 0x44816c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x448168u, 0x448170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x448170u;
label_448170:
    // 0x448170: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x448170u;
    {
        const bool branch_taken_0x448170 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x448174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448170u;
        // 0x448174: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x448170) {
            ctx->pc = 0x44818Cu;
            goto label_44818c;
        }
    }
    ctx->pc = 0x448178u;
    // 0x448178: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x448178u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x44817c: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x44817Cu;
    SET_GPR_U32(ctx, 31, 0x448184u);
    ctx->pc = 0x448180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44817Cu;
    // 0x448180: 0x24a5ea48  addiu       $a1, $a1, -0x15B8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961736));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x44817Cu, 0x448184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x448184u;
label_448184:
    // 0x448184: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x448184u;
    {
        const bool branch_taken_0x448184 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x448188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448184u;
        // 0x448188: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x448184) {
            ctx->pc = 0x448194u;
            goto label_448194;
        }
    }
    ctx->pc = 0x44818Cu;
label_44818c:
    // 0x44818c: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x44818cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x448190: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x448190u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_448194:
    // 0x448194: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x448194u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x448198: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x448198u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x44819c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44819cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4481a0: 0x3e00008  jr          $ra
    ctx->pc = 0x4481A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4481A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4481A0u;
        // 0x4481a4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4481A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4481A8u;
}
