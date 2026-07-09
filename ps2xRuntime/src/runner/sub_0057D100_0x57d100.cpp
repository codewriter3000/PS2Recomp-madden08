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

// Function: sub_0057D100
// Address: 0x57d100 - 0x57d158
void sub_0057D100_0x57d100(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0057D100_0x57d100");
#endif

    switch (ctx->pc) {
        case 0x57d114u: goto label_57d114;
        case 0x57d124u: goto label_57d124;
        case 0x57d138u: goto label_57d138;
        case 0x57d140u: goto label_57d140;
        default: break;
    }

    ctx->pc = 0x57d100u;

    // 0x57d100: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x57d100u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x57d104: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x57d104u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x57d108: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x57d108u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x57d10c: 0xc15f334  jal         func_57CCD0
    ctx->pc = 0x57D10Cu;
    SET_GPR_U32(ctx, 31, 0x57D114u);
    ctx->pc = 0x57D110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57D10Cu;
    // 0x57d110: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57CCD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57CCD0u, 0x57D10Cu, 0x57D114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57D114u;
label_57d114:
    // 0x57d114: 0x5440000c  bnel        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x57D114u;
    {
        const bool branch_taken_0x57d114 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x57d114) {
            ctx->pc = 0x57D118u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x57D114u;
            // 0x57d118: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x57D148u;
            goto label_57d148;
        }
    }
    ctx->pc = 0x57D11Cu;
    // 0x57d11c: 0xc1fd4a8  jal         func_7F52A0
    ctx->pc = 0x57D11Cu;
    SET_GPR_U32(ctx, 31, 0x57D124u);
    ctx->pc = 0x7F52A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F52A0u, 0x57D11Cu, 0x57D124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57D124u;
label_57d124:
    // 0x57d124: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x57d124u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x57d128: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x57d128u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57d12c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x57d12cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57d130: 0xc1f352a  jal         func_7CD4A8
    ctx->pc = 0x57D130u;
    SET_GPR_U32(ctx, 31, 0x57D138u);
    ctx->pc = 0x57D134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57D130u;
    // 0x57d134: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD4A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD4A8u, 0x57D130u, 0x57D138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57D138u;
label_57d138:
    // 0x57d138: 0xc1f34ce  jal         func_7CD338
    ctx->pc = 0x57D138u;
    SET_GPR_U32(ctx, 31, 0x57D140u);
    ctx->pc = 0x57D13Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57D138u;
    // 0x57d13c: 0x2404000d  addiu       $a0, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD338u, 0x57D138u, 0x57D140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57D140u;
label_57d140:
    // 0x57d140: 0xa380936f  sb          $zero, -0x6C91($gp)
    ctx->pc = 0x57d140u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294939503), (uint8_t)GPR_U32(ctx, 0));
    // 0x57d144: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x57d144u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_57d148:
    // 0x57d148: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x57d148u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x57d14c: 0x3e00008  jr          $ra
    ctx->pc = 0x57D14Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57D150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57D14Cu;
        // 0x57d150: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57D14Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57D154u;
    // 0x57d154: 0x0  nop
    ctx->pc = 0x57d154u;
    // NOP
}
