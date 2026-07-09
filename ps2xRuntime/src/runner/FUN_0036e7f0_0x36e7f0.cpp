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

// Function: FUN_0036e7f0
// Address: 0x36e7f0 - 0x36e848
void FUN_0036e7f0_0x36e7f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0036e7f0_0x36e7f0");
#endif

    switch (ctx->pc) {
        case 0x36e80cu: goto label_36e80c;
        case 0x36e828u: goto label_36e828;
        default: break;
    }

    ctx->pc = 0x36e7f0u;

    // 0x36e7f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x36e7f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x36e7f4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x36e7f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x36e7f8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x36e7f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x36e7fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36e7fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x36e800: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x36e800u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36e804: 0xc0fc578  jal         func_3F15E0
    ctx->pc = 0x36E804u;
    SET_GPR_U32(ctx, 31, 0x36E80Cu);
    ctx->pc = 0x36E808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36E804u;
    // 0x36e808: 0x8e24000c  lw          $a0, 0xC($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F15E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F15E0u, 0x36E804u, 0x36E80Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36E80Cu;
label_36e80c:
    // 0x36e80c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x36e80cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36e810: 0x6010003  bgez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x36E810u;
    {
        const bool branch_taken_0x36e810 = (GPR_S32(ctx, 16) >= 0);
        if (branch_taken_0x36e810) {
            ctx->pc = 0x36E820u;
            goto label_36e820;
        }
    }
    ctx->pc = 0x36E818u;
    // 0x36e818: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x36E818u;
    {
        const bool branch_taken_0x36e818 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x36E81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E818u;
        // 0x36e81c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36e818) {
            ctx->pc = 0x36E830u;
            goto label_36e830;
        }
    }
    ctx->pc = 0x36E820u;
label_36e820:
    // 0x36e820: 0xc0dbab0  jal         func_36EAC0
    ctx->pc = 0x36E820u;
    SET_GPR_U32(ctx, 31, 0x36E828u);
    ctx->pc = 0x36E824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36E820u;
    // 0x36e824: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36EAC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36EAC0u, 0x36E820u, 0x36E828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36E828u;
label_36e828:
    // 0x36e828: 0x21827  nor         $v1, $zero, $v0
    ctx->pc = 0x36e828u;
    SET_GPR_U64(ctx, 3, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
    // 0x36e82c: 0x43800b  movn        $s0, $v0, $v1
    ctx->pc = 0x36e82cu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
label_36e830:
    // 0x36e830: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x36e830u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36e834: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x36e834u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x36e838: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x36e838u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x36e83c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36e83cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x36e840: 0x3e00008  jr          $ra
    ctx->pc = 0x36E840u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36E844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E840u;
        // 0x36e844: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36E840u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36E848u;
}
