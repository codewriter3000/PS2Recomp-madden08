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

// Function: FUN_003598f0
// Address: 0x3598f0 - 0x359944
void FUN_003598f0_0x3598f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003598f0_0x3598f0");
#endif

    switch (ctx->pc) {
        case 0x35991cu: goto label_35991c;
        case 0x359930u: goto label_359930;
        default: break;
    }

    ctx->pc = 0x3598f0u;

    // 0x3598f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3598f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3598f4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3598f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3598f8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3598f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3598fc: 0x244298d0  addiu       $v0, $v0, -0x6730
    ctx->pc = 0x3598fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940880));
    // 0x359900: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x359900u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x359904: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x359904u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x359908: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x359908u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x35990c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x35990cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x359910: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x359910u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x359914: 0xc0dce7e  jal         func_3739F8
    ctx->pc = 0x359914u;
    SET_GPR_U32(ctx, 31, 0x35991Cu);
    ctx->pc = 0x359918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x359914u;
    // 0x359918: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3739F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3739F8u, 0x359914u, 0x35991Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35991Cu;
label_35991c:
    // 0x35991c: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x35991cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x359920: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x359920u;
    {
        const bool branch_taken_0x359920 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x359924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359920u;
        // 0x359924: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x359920) {
            ctx->pc = 0x359934u;
            goto label_359934;
        }
    }
    ctx->pc = 0x359928u;
    // 0x359928: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x359928u;
    SET_GPR_U32(ctx, 31, 0x359930u);
    ctx->pc = 0x35992Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x359928u;
    // 0x35992c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x359928u, 0x359930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x359930u;
label_359930:
    // 0x359930: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x359930u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_359934:
    // 0x359934: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x359934u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x359938: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x359938u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x35993c: 0x3e00008  jr          $ra
    ctx->pc = 0x35993Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x359940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35993Cu;
        // 0x359940: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35993Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x359944u;
}
