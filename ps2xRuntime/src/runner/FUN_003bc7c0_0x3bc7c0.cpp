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

// Function: FUN_003bc7c0
// Address: 0x3bc7c0 - 0x3bc814
void FUN_003bc7c0_0x3bc7c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003bc7c0_0x3bc7c0");
#endif

    switch (ctx->pc) {
        case 0x3bc7ecu: goto label_3bc7ec;
        case 0x3bc800u: goto label_3bc800;
        default: break;
    }

    ctx->pc = 0x3bc7c0u;

    // 0x3bc7c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3bc7c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3bc7c4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3bc7c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3bc7c8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3bc7c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3bc7cc: 0x24421f08  addiu       $v0, $v0, 0x1F08
    ctx->pc = 0x3bc7ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7944));
    // 0x3bc7d0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3bc7d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3bc7d4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3bc7d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bc7d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3bc7d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3bc7dc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3bc7dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bc7e0: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3bc7e0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x3bc7e4: 0xc115cda  jal         func_457368
    ctx->pc = 0x3BC7E4u;
    SET_GPR_U32(ctx, 31, 0x3BC7ECu);
    ctx->pc = 0x3BC7E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BC7E4u;
    // 0x3bc7e8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x3BC7E4u, 0x3BC7ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BC7ECu;
label_3bc7ec:
    // 0x3bc7ec: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3bc7ecu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x3bc7f0: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3BC7F0u;
    {
        const bool branch_taken_0x3bc7f0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BC7F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC7F0u;
        // 0x3bc7f4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bc7f0) {
            ctx->pc = 0x3BC804u;
            goto label_3bc804;
        }
    }
    ctx->pc = 0x3BC7F8u;
    // 0x3bc7f8: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x3BC7F8u;
    SET_GPR_U32(ctx, 31, 0x3BC800u);
    ctx->pc = 0x3BC7FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BC7F8u;
    // 0x3bc7fc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3BC7F8u, 0x3BC800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BC800u;
label_3bc800:
    // 0x3bc800: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3bc800u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3bc804:
    // 0x3bc804: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3bc804u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3bc808: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bc808u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3bc80c: 0x3e00008  jr          $ra
    ctx->pc = 0x3BC80Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BC810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC80Cu;
        // 0x3bc810: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BC80Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BC814u;
}
