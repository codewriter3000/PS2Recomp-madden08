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

// Function: sub_00719128
// Address: 0x719128 - 0x719178
void sub_00719128_0x719128(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00719128_0x719128");
#endif

    switch (ctx->pc) {
        case 0x719148u: goto label_719148;
        case 0x719160u: goto label_719160;
        default: break;
    }

    ctx->pc = 0x719128u;

    // 0x719128: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x719128u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x71912c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x71912cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x719130: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x719130u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x719134: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x719134u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x719138: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x719138u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x71913c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x71913cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x719140: 0xc1c6432  jal         func_7190C8
    ctx->pc = 0x719140u;
    SET_GPR_U32(ctx, 31, 0x719148u);
    ctx->pc = 0x719144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x719140u;
    // 0x719144: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7190C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7190C8u, 0x719140u, 0x719148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x719148u;
label_719148:
    // 0x719148: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x719148u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x71914c: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x71914cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x719150: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x719150u;
    {
        const bool branch_taken_0x719150 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x719154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719150u;
        // 0x719154: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x719150) {
            ctx->pc = 0x719160u;
            goto label_719160;
        }
    }
    ctx->pc = 0x719158u;
    // 0x719158: 0xc1d3332  jal         func_74CCC8
    ctx->pc = 0x719158u;
    SET_GPR_U32(ctx, 31, 0x719160u);
    ctx->pc = 0x71915Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x719158u;
    // 0x71915c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x74CCC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74CCC8u, 0x719158u, 0x719160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x719160u;
label_719160:
    // 0x719160: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x719160u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x719164: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x719164u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x719168: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x719168u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x71916c: 0x3e00008  jr          $ra
    ctx->pc = 0x71916Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x719170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71916Cu;
        // 0x719170: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x71916Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x719174u;
    // 0x719174: 0x0  nop
    ctx->pc = 0x719174u;
    // NOP
}
