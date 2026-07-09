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

// Function: sub_003E61B0
// Address: 0x3e61b0 - 0x3e6228
void sub_003E61B0_0x3e61b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003E61B0_0x3e61b0");
#endif

    switch (ctx->pc) {
        case 0x3e61ecu: goto label_3e61ec;
        case 0x3e620cu: goto label_3e620c;
        default: break;
    }

    ctx->pc = 0x3e61b0u;

    // 0x3e61b0: 0x27bdfdc0  addiu       $sp, $sp, -0x240
    ctx->pc = 0x3e61b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966720));
    // 0x3e61b4: 0x7fb00230  sq          $s0, 0x230($sp)
    ctx->pc = 0x3e61b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 560), GPR_VEC(ctx, 16));
    // 0x3e61b8: 0x7fb10220  sq          $s1, 0x220($sp)
    ctx->pc = 0x3e61b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 544), GPR_VEC(ctx, 17));
    // 0x3e61bc: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x3e61bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e61c0: 0x7fb20210  sq          $s2, 0x210($sp)
    ctx->pc = 0x3e61c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 528), GPR_VEC(ctx, 18));
    // 0x3e61c4: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x3e61c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e61c8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3e61c8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e61cc: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x3e61ccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e61d0: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3e61d0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x3e61d4: 0xffbf0200  sd          $ra, 0x200($sp)
    ctx->pc = 0x3e61d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 512), GPR_U64(ctx, 31));
    // 0x3e61d8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3e61d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e61dc: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x3e61dcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x3e61e0: 0x24c61188  addiu       $a2, $a2, 0x1188
    ctx->pc = 0x3e61e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4488));
    // 0x3e61e4: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x3E61E4u;
    SET_GPR_U32(ctx, 31, 0x3E61ECu);
    ctx->pc = 0x3E61E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E61E4u;
    // 0x3e61e8: 0x24050200  addiu       $a1, $zero, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x3E61E4u, 0x3E61ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E61ECu;
label_3e61ec:
    // 0x3e61ec: 0x3c05636c  lui         $a1, 0x636C
    ctx->pc = 0x3e61ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25452 << 16));
    // 0x3e61f0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3e61f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e61f4: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x3e61f4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e61f8: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x3e61f8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e61fc: 0x34a56463  ori         $a1, $a1, 0x6463
    ctx->pc = 0x3e61fcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25699);
    // 0x3e6200: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x3e6200u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e6204: 0xc0f9530  jal         func_3E54C0
    ctx->pc = 0x3E6204u;
    SET_GPR_U32(ctx, 31, 0x3E620Cu);
    ctx->pc = 0x3E6208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E6204u;
    // 0x3e6208: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E54C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E54C0u, 0x3E6204u, 0x3E620Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E620Cu;
label_3e620c:
    // 0x3e620c: 0x7bb00230  lq          $s0, 0x230($sp)
    ctx->pc = 0x3e620cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 560)));
    // 0x3e6210: 0x7bb10220  lq          $s1, 0x220($sp)
    ctx->pc = 0x3e6210u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 544)));
    // 0x3e6214: 0x7bb20210  lq          $s2, 0x210($sp)
    ctx->pc = 0x3e6214u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x3e6218: 0xdfbf0200  ld          $ra, 0x200($sp)
    ctx->pc = 0x3e6218u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x3e621c: 0x3e00008  jr          $ra
    ctx->pc = 0x3E621Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E6220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E621Cu;
        // 0x3e6220: 0x27bd0240  addiu       $sp, $sp, 0x240 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 576));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E621Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E6224u;
    // 0x3e6224: 0x0  nop
    ctx->pc = 0x3e6224u;
    // NOP
}
