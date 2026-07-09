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

// Function: sub_006E17B8
// Address: 0x6e17b8 - 0x6e1810
void sub_006E17B8_0x6e17b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006E17B8_0x6e17b8");
#endif

    switch (ctx->pc) {
        case 0x6e17e8u: goto label_6e17e8;
        case 0x6e17f8u: goto label_6e17f8;
        default: break;
    }

    ctx->pc = 0x6e17b8u;

    // 0x6e17b8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6e17b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6e17bc: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x6e17bcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e17c0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6e17c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6e17c4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6e17c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e17c8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x6e17c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e17cc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6e17ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6e17d0: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x6e17d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e17d4: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6e17d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6e17d8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6e17d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6e17dc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6e17dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e17e0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6E17E0u;
    SET_GPR_U32(ctx, 31, 0x6E17E8u);
    ctx->pc = 0x6E17E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E17E0u;
    // 0x6e17e4: 0x24a5c9f8  addiu       $a1, $a1, -0x3608 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953464));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6E17E0u, 0x6E17E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E17E8u;
label_6e17e8:
    // 0x6e17e8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6e17e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e17ec: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6e17ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e17f0: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6E17F0u;
    SET_GPR_U32(ctx, 31, 0x6E17F8u);
    ctx->pc = 0x6E17F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E17F0u;
    // 0x6e17f4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6E17F0u, 0x6E17F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E17F8u;
label_6e17f8:
    // 0x6e17f8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6e17f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6e17fc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6e17fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6e1800: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6e1800u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6e1804: 0x3e00008  jr          $ra
    ctx->pc = 0x6E1804u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E1808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E1804u;
        // 0x6e1808: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E1804u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E180Cu;
    // 0x6e180c: 0x0  nop
    ctx->pc = 0x6e180cu;
    // NOP
}
