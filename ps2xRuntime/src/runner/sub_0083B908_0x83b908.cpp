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

// Function: sub_0083B908
// Address: 0x83b908 - 0x83b960
void sub_0083B908_0x83b908(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0083B908_0x83b908");
#endif

    switch (ctx->pc) {
        case 0x83b930u: goto label_83b930;
        case 0x83b93cu: goto label_83b93c;
        default: break;
    }

    ctx->pc = 0x83b908u;

    // 0x83b908: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x83b908u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x83b90c: 0x2ca20008  sltiu       $v0, $a1, 0x8
    ctx->pc = 0x83b90cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x83b910: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x83b910u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x83b914: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x83b914u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x83b918: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x83b918u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83b91c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x83b91cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x83b920: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x83B920u;
    {
        const bool branch_taken_0x83b920 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x83B924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83B920u;
        // 0x83b924: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83b920) {
            ctx->pc = 0x83B93Cu;
            goto label_83b93c;
        }
    }
    ctx->pc = 0x83B928u;
    // 0x83b928: 0xc20ee0a  jal         func_83B828
    ctx->pc = 0x83B928u;
    SET_GPR_U32(ctx, 31, 0x83B930u);
    ctx->pc = 0x83B828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83B828u, 0x83B928u, 0x83B930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83B930u;
label_83b930:
    // 0x83b930: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x83b930u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83b934: 0xc20ee84  jal         func_83BA10
    ctx->pc = 0x83B934u;
    SET_GPR_U32(ctx, 31, 0x83B93Cu);
    ctx->pc = 0x83B938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83B934u;
    // 0x83b938: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83BA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83BA10u, 0x83B934u, 0x83B93Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83B93Cu;
label_83b93c:
    // 0x83b93c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x83b93cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83b940: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x83b940u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x83b944: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x83b944u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x83b948: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x83b948u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x83b94c: 0x3e00008  jr          $ra
    ctx->pc = 0x83B94Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83B950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83B94Cu;
        // 0x83b950: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83B94Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83B954u;
    // 0x83b954: 0x0  nop
    ctx->pc = 0x83b954u;
    // NOP
    // 0x83b958: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x83b958u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x83b95c: 0x0  nop
    ctx->pc = 0x83b95cu;
    // NOP
}
