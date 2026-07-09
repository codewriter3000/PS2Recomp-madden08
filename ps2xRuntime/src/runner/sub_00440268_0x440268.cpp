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

// Function: sub_00440268
// Address: 0x440268 - 0x4402b0
void sub_00440268_0x440268(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00440268_0x440268");
#endif

    switch (ctx->pc) {
        case 0x440284u: goto label_440284;
        case 0x440298u: goto label_440298;
        default: break;
    }

    ctx->pc = 0x440268u;

    // 0x440268: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x440268u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x44026c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x44026cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x440270: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x440270u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x440274: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x440274u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x440278: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x440278u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x44027c: 0xc1100de  jal         func_440378
    ctx->pc = 0x44027Cu;
    SET_GPR_U32(ctx, 31, 0x440284u);
    ctx->pc = 0x440280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44027Cu;
    // 0x440280: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x440378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x440378u, 0x44027Cu, 0x440284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x440284u;
label_440284:
    // 0x440284: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x440284u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x440288: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x440288u;
    {
        const bool branch_taken_0x440288 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x44028Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x440288u;
        // 0x44028c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x440288) {
            ctx->pc = 0x44029Cu;
            goto label_44029c;
        }
    }
    ctx->pc = 0x440290u;
    // 0x440290: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x440290u;
    SET_GPR_U32(ctx, 31, 0x440298u);
    ctx->pc = 0x440294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x440290u;
    // 0x440294: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x440290u, 0x440298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x440298u;
label_440298:
    // 0x440298: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x440298u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_44029c:
    // 0x44029c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x44029cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4402a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4402a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4402a4: 0x3e00008  jr          $ra
    ctx->pc = 0x4402A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4402A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4402A4u;
        // 0x4402a8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4402A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4402ACu;
    // 0x4402ac: 0x0  nop
    ctx->pc = 0x4402acu;
    // NOP
}
