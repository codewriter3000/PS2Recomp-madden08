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

// Function: FUN_003e59c8
// Address: 0x3e59c8 - 0x3e5a58
void FUN_003e59c8_0x3e59c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003e59c8_0x3e59c8");
#endif

    switch (ctx->pc) {
        case 0x3e5a10u: goto label_3e5a10;
        case 0x3e5a30u: goto label_3e5a30;
        default: break;
    }

    ctx->pc = 0x3e59c8u;

    // 0x3e59c8: 0x27bdfdb0  addiu       $sp, $sp, -0x250
    ctx->pc = 0x3e59c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966704));
    // 0x3e59cc: 0x7fb00240  sq          $s0, 0x240($sp)
    ctx->pc = 0x3e59ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 576), GPR_VEC(ctx, 16));
    // 0x3e59d0: 0x7fb10230  sq          $s1, 0x230($sp)
    ctx->pc = 0x3e59d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 560), GPR_VEC(ctx, 17));
    // 0x3e59d4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3e59d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e59d8: 0x7fb20220  sq          $s2, 0x220($sp)
    ctx->pc = 0x3e59d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 544), GPR_VEC(ctx, 18));
    // 0x3e59dc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3e59dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e59e0: 0x7fb30210  sq          $s3, 0x210($sp)
    ctx->pc = 0x3e59e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 528), GPR_VEC(ctx, 19));
    // 0x3e59e4: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x3e59e4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e59e8: 0xffbf0200  sd          $ra, 0x200($sp)
    ctx->pc = 0x3e59e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 512), GPR_U64(ctx, 31));
    // 0x3e59ec: 0x12000012  beqz        $s0, . + 4 + (0x12 << 2)
    ctx->pc = 0x3E59ECu;
    {
        const bool branch_taken_0x3e59ec = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E59F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E59ECu;
        // 0x3e59f0: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e59ec) {
            ctx->pc = 0x3E5A38u;
            goto label_3e5a38;
        }
    }
    ctx->pc = 0x3E59F4u;
    // 0x3e59f4: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3e59f4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x3e59f8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3e59f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e59fc: 0x24c61188  addiu       $a2, $a2, 0x1188
    ctx->pc = 0x3e59fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4488));
    // 0x3e5a00: 0x24050200  addiu       $a1, $zero, 0x200
    ctx->pc = 0x3e5a00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x3e5a04: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x3e5a04u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e5a08: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x3E5A08u;
    SET_GPR_U32(ctx, 31, 0x3E5A10u);
    ctx->pc = 0x3E5A0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E5A08u;
    // 0x3e5a0c: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x3E5A08u, 0x3E5A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E5A10u;
label_3e5a10:
    // 0x3e5a10: 0x3c05636c  lui         $a1, 0x636C
    ctx->pc = 0x3e5a10u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25452 << 16));
    // 0x3e5a14: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3e5a14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e5a18: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x3e5a18u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e5a1c: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x3e5a1cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e5a20: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x3e5a20u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e5a24: 0x34a5676d  ori         $a1, $a1, 0x676D
    ctx->pc = 0x3e5a24u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)26477);
    // 0x3e5a28: 0xc0f9530  jal         func_3E54C0
    ctx->pc = 0x3E5A28u;
    SET_GPR_U32(ctx, 31, 0x3E5A30u);
    ctx->pc = 0x3E5A2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E5A28u;
    // 0x3e5a2c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E54C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E54C0u, 0x3E5A28u, 0x3E5A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E5A30u;
label_3e5a30:
    // 0x3e5a30: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x3E5A30u;
    {
        const bool branch_taken_0x3e5a30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E5A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E5A30u;
        // 0x3e5a34: 0x7bb00240  lq          $s0, 0x240($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 576)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e5a30) {
            ctx->pc = 0x3E5A40u;
            goto label_3e5a40;
        }
    }
    ctx->pc = 0x3E5A38u;
label_3e5a38:
    // 0x3e5a38: 0x2402ffe7  addiu       $v0, $zero, -0x19
    ctx->pc = 0x3e5a38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967271));
    // 0x3e5a3c: 0x7bb00240  lq          $s0, 0x240($sp)
    ctx->pc = 0x3e5a3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 576)));
label_3e5a40:
    // 0x3e5a40: 0x7bb10230  lq          $s1, 0x230($sp)
    ctx->pc = 0x3e5a40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 560)));
    // 0x3e5a44: 0x7bb20220  lq          $s2, 0x220($sp)
    ctx->pc = 0x3e5a44u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 544)));
    // 0x3e5a48: 0x7bb30210  lq          $s3, 0x210($sp)
    ctx->pc = 0x3e5a48u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x3e5a4c: 0xdfbf0200  ld          $ra, 0x200($sp)
    ctx->pc = 0x3e5a4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x3e5a50: 0x3e00008  jr          $ra
    ctx->pc = 0x3E5A50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E5A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E5A50u;
        // 0x3e5a54: 0x27bd0250  addiu       $sp, $sp, 0x250 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 592));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E5A50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E5A58u;
}
