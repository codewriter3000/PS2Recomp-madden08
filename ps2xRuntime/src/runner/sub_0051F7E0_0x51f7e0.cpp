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

// Function: sub_0051F7E0
// Address: 0x51f7e0 - 0x51f840
void sub_0051F7E0_0x51f7e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0051F7E0_0x51f7e0");
#endif

    switch (ctx->pc) {
        case 0x51f800u: goto label_51f800;
        case 0x51f814u: goto label_51f814;
        case 0x51f824u: goto label_51f824;
        default: break;
    }

    ctx->pc = 0x51f7e0u;

    // 0x51f7e0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x51f7e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x51f7e4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x51f7e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x51f7e8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x51f7e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x51f7ec: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x51f7ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51f7f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x51f7f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x51f7f4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x51f7f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x51f7f8: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x51F7F8u;
    SET_GPR_U32(ctx, 31, 0x51F800u);
    ctx->pc = 0x51F7FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51F7F8u;
    // 0x51f7fc: 0x8e110000  lw          $s1, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x51F7F8u, 0x51F800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51F800u;
label_51f800:
    // 0x51f800: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x51f800u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51f804: 0x26240004  addiu       $a0, $s1, 0x4
    ctx->pc = 0x51f804u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x51f808: 0x2605000c  addiu       $a1, $s0, 0xC
    ctx->pc = 0x51f808u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x51f80c: 0xc147d06  jal         func_51F418
    ctx->pc = 0x51F80Cu;
    SET_GPR_U32(ctx, 31, 0x51F814u);
    ctx->pc = 0x51F810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51F80Cu;
    // 0x51f810: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51F418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51F418u, 0x51F80Cu, 0x51F814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51F814u;
label_51f814:
    // 0x51f814: 0x2624006c  addiu       $a0, $s1, 0x6C
    ctx->pc = 0x51f814u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 108));
    // 0x51f818: 0x26050018  addiu       $a1, $s0, 0x18
    ctx->pc = 0x51f818u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    // 0x51f81c: 0xc147d14  jal         func_51F450
    ctx->pc = 0x51F81Cu;
    SET_GPR_U32(ctx, 31, 0x51F824u);
    ctx->pc = 0x51F820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51F81Cu;
    // 0x51f820: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51F450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51F450u, 0x51F81Cu, 0x51F824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51F824u;
label_51f824:
    // 0x51f824: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x51f824u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x51f828: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x51f828u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x51f82c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x51f82cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x51f830: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x51f830u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x51f834: 0x3e00008  jr          $ra
    ctx->pc = 0x51F834u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x51F838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51F834u;
        // 0x51f838: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51F834u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51F83Cu;
    // 0x51f83c: 0x0  nop
    ctx->pc = 0x51f83cu;
    // NOP
}
