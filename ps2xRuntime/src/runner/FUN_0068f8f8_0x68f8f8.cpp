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

// Function: FUN_0068f8f8
// Address: 0x68f8f8 - 0x68f948
void FUN_0068f8f8_0x68f8f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0068f8f8_0x68f8f8");
#endif

    switch (ctx->pc) {
        case 0x68f91cu: goto label_68f91c;
        case 0x68f930u: goto label_68f930;
        default: break;
    }

    ctx->pc = 0x68f8f8u;

    // 0x68f8f8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x68f8f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x68f8fc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x68f8fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x68f900: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x68f900u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x68f904: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x68f904u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68f908: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x68f908u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x68f90c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x68f90cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68f910: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x68f910u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x68f914: 0xc11b7e0  jal         func_46DF80
    ctx->pc = 0x68F914u;
    SET_GPR_U32(ctx, 31, 0x68F91Cu);
    ctx->pc = 0x68F918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68F914u;
    // 0x68f918: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46DF80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46DF80u, 0x68F914u, 0x68F91Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68F91Cu;
label_68f91c:
    // 0x68f91c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x68F91Cu;
    {
        const bool branch_taken_0x68f91c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x68F920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68F91Cu;
        // 0x68f920: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68f91c) {
            ctx->pc = 0x68F930u;
            goto label_68f930;
        }
    }
    ctx->pc = 0x68F924u;
    // 0x68f924: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x68f924u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68f928: 0xc120652  jal         func_481948
    ctx->pc = 0x68F928u;
    SET_GPR_U32(ctx, 31, 0x68F930u);
    ctx->pc = 0x68F92Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68F928u;
    // 0x68f92c: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481948u, 0x68F928u, 0x68F930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68F930u;
label_68f930:
    // 0x68f930: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x68f930u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x68f934: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x68f934u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x68f938: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x68f938u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x68f93c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x68f93cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x68f940: 0x3e00008  jr          $ra
    ctx->pc = 0x68F940u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68F944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68F940u;
        // 0x68f944: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68F940u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68F948u;
}
