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

// Function: sub_0072A130
// Address: 0x72a130 - 0x72a190
void sub_0072A130_0x72a130(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0072A130_0x72a130");
#endif

    switch (ctx->pc) {
        case 0x72a144u: goto label_72a144;
        case 0x72a15cu: goto label_72a15c;
        case 0x72a178u: goto label_72a178;
        default: break;
    }

    ctx->pc = 0x72a130u;

    // 0x72a130: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x72a130u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x72a134: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x72a134u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x72a138: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x72a138u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x72a13c: 0xc1a0da8  jal         func_6836A0
    ctx->pc = 0x72A13Cu;
    SET_GPR_U32(ctx, 31, 0x72A144u);
    ctx->pc = 0x72A140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72A13Cu;
    // 0x72a140: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6836A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6836A0u, 0x72A13Cu, 0x72A144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72A144u;
label_72a144:
    // 0x72a144: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x72a144u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x72a148: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x72a148u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72a14c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x72a14cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72a150: 0x24a58c08  addiu       $a1, $a1, -0x73F8
    ctx->pc = 0x72a150u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937608));
    // 0x72a154: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x72A154u;
    SET_GPR_U32(ctx, 31, 0x72A15Cu);
    ctx->pc = 0x72A158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72A154u;
    // 0x72a158: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x72A154u, 0x72A15Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72A15Cu;
label_72a15c:
    // 0x72a15c: 0x8fa80000  lw          $t0, 0x0($sp)
    ctx->pc = 0x72a15cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x72a160: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x72a160u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x72a164: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x72a164u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72a168: 0x24a58c30  addiu       $a1, $a1, -0x73D0
    ctx->pc = 0x72a168u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937648));
    // 0x72a16c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x72a16cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72a170: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x72A170u;
    SET_GPR_U32(ctx, 31, 0x72A178u);
    ctx->pc = 0x72A174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72A170u;
    // 0x72a174: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x72A170u, 0x72A178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72A178u;
label_72a178:
    // 0x72a178: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x72a178u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x72a17c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x72a17cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x72a180: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x72a180u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x72a184: 0x3e00008  jr          $ra
    ctx->pc = 0x72A184u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x72A188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72A184u;
        // 0x72a188: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x72A184u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x72A18Cu;
    // 0x72a18c: 0x0  nop
    ctx->pc = 0x72a18cu;
    // NOP
}
