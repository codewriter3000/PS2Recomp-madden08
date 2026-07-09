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

// Function: sub_006CB140
// Address: 0x6cb140 - 0x6cb1a8
void sub_006CB140_0x6cb140(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006CB140_0x6cb140");
#endif

    switch (ctx->pc) {
        case 0x6cb154u: goto label_6cb154;
        case 0x6cb160u: goto label_6cb160;
        case 0x6cb180u: goto label_6cb180;
        case 0x6cb18cu: goto label_6cb18c;
        default: break;
    }

    ctx->pc = 0x6cb140u;

    // 0x6cb140: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6cb140u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6cb144: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6cb144u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6cb148: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6cb148u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6cb14c: 0xc1b8432  jal         func_6E10C8
    ctx->pc = 0x6CB14Cu;
    SET_GPR_U32(ctx, 31, 0x6CB154u);
    ctx->pc = 0x6CB150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CB14Cu;
    // 0x6cb150: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E10C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E10C8u, 0x6CB14Cu, 0x6CB154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CB154u;
label_6cb154:
    // 0x6cb154: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6cb154u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cb158: 0xc1b8604  jal         func_6E1810
    ctx->pc = 0x6CB158u;
    SET_GPR_U32(ctx, 31, 0x6CB160u);
    ctx->pc = 0x6CB15Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CB158u;
    // 0x6cb15c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E1810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E1810u, 0x6CB158u, 0x6CB160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CB160u;
label_6cb160:
    // 0x6cb160: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6cb160u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cb164: 0x2402002d  addiu       $v0, $zero, 0x2D
    ctx->pc = 0x6cb164u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x6cb168: 0x5462000a  bnel        $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x6CB168u;
    {
        const bool branch_taken_0x6cb168 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x6cb168) {
            ctx->pc = 0x6CB16Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6CB168u;
            // 0x6cb16c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6CB194u;
            goto label_6cb194;
        }
    }
    ctx->pc = 0x6CB170u;
    // 0x6cb170: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6CB170u;
    {
        const bool branch_taken_0x6cb170 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6CB174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CB170u;
        // 0x6cb174: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cb170) {
            ctx->pc = 0x6CB194u;
            goto label_6cb194;
        }
    }
    ctx->pc = 0x6CB178u;
    // 0x6cb178: 0xc1b8432  jal         func_6E10C8
    ctx->pc = 0x6CB178u;
    SET_GPR_U32(ctx, 31, 0x6CB180u);
    ctx->pc = 0x6E10C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E10C8u, 0x6CB178u, 0x6CB180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CB180u;
label_6cb180:
    // 0x6cb180: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6cb180u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cb184: 0xc1b8604  jal         func_6E1810
    ctx->pc = 0x6CB184u;
    SET_GPR_U32(ctx, 31, 0x6CB18Cu);
    ctx->pc = 0x6CB188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CB184u;
    // 0x6cb188: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E1810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E1810u, 0x6CB184u, 0x6CB18Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CB18Cu;
label_6cb18c:
    // 0x6cb18c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6cb18cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cb190: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6cb190u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_6cb194:
    // 0x6cb194: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x6cb194u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cb198: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6cb198u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6cb19c: 0x3e00008  jr          $ra
    ctx->pc = 0x6CB19Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6CB1A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CB19Cu;
        // 0x6cb1a0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6CB19Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6CB1A4u;
    // 0x6cb1a4: 0x0  nop
    ctx->pc = 0x6cb1a4u;
    // NOP
}
