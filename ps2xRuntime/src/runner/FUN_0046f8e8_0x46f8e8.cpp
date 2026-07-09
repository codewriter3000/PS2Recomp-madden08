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

// Function: FUN_0046f8e8
// Address: 0x46f8e8 - 0x46f940
void FUN_0046f8e8_0x46f8e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0046f8e8_0x46f8e8");
#endif

    switch (ctx->pc) {
        case 0x46f900u: goto label_46f900;
        case 0x46f90cu: goto label_46f90c;
        default: break;
    }

    ctx->pc = 0x46f8e8u;

    // 0x46f8e8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x46f8e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x46f8ec: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x46f8ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x46f8f0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x46f8f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x46f8f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x46f8f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x46f8f8: 0xc11c366  jal         func_470D98
    ctx->pc = 0x46F8F8u;
    SET_GPR_U32(ctx, 31, 0x46F900u);
    ctx->pc = 0x46F8FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46F8F8u;
    // 0x46f8fc: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x470D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x470D98u, 0x46F8F8u, 0x46F900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46F900u;
label_46f900:
    // 0x46f900: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x46f900u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x46f904: 0xc11be60  jal         func_46F980
    ctx->pc = 0x46F904u;
    SET_GPR_U32(ctx, 31, 0x46F90Cu);
    ctx->pc = 0x46F908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46F904u;
    // 0x46f908: 0x28603  sra         $s0, $v0, 24 (Delay Slot)
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F980u, 0x46F904u, 0x46F90Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46F90Cu;
label_46f90c:
    // 0x46f90c: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x46f90cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x46f910: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x46F910u;
    {
        const bool branch_taken_0x46f910 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x46F914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46F910u;
        // 0x46f914: 0x24030034  addiu       $v1, $zero, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46f910) {
            ctx->pc = 0x46F928u;
            goto label_46f928;
        }
    }
    ctx->pc = 0x46F918u;
    // 0x46f918: 0x3c020085  lui         $v0, 0x85
    ctx->pc = 0x46f918u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)133 << 16));
    // 0x46f91c: 0x2031818  mult        $v1, $s0, $v1
    ctx->pc = 0x46f91cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x46f920: 0x24423608  addiu       $v0, $v0, 0x3608
    ctx->pc = 0x46f920u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 13832));
    // 0x46f924: 0x628821  addu        $s1, $v1, $v0
    ctx->pc = 0x46f924u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_46f928:
    // 0x46f928: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x46f928u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46f92c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x46f92cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x46f930: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x46f930u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x46f934: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x46f934u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x46f938: 0x3e00008  jr          $ra
    ctx->pc = 0x46F938u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46F93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46F938u;
        // 0x46f93c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46F938u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46F940u;
}
