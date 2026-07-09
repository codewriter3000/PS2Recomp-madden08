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

// Function: FUN_0023c7c8
// Address: 0x23c7c8 - 0x23c838
void FUN_0023c7c8_0x23c7c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0023c7c8_0x23c7c8");
#endif

    switch (ctx->pc) {
        case 0x23c7e8u: goto label_23c7e8;
        case 0x23c804u: goto label_23c804;
        default: break;
    }

    ctx->pc = 0x23c7c8u;

    // 0x23c7c8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x23c7c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x23c7cc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x23c7ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x23c7d0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x23c7d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x23c7d4: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x23c7d4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x23c7d8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x23c7d8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23c7dc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23c7dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x23c7e0: 0xc08f126  jal         func_23C498
    ctx->pc = 0x23C7E0u;
    SET_GPR_U32(ctx, 31, 0x23C7E8u);
    ctx->pc = 0x23C7E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23C7E0u;
    // 0x23c7e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C498u, 0x23C7E0u, 0x23C7E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C7E8u;
label_23c7e8:
    // 0x23c7e8: 0x3c030015  lui         $v1, 0x15
    ctx->pc = 0x23c7e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21 << 16));
    // 0x23c7ec: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x23c7ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x23c7f0: 0x2463c448  addiu       $v1, $v1, -0x3BB8
    ctx->pc = 0x23c7f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294952008));
    // 0x23c7f4: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x23c7f4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
    // 0x23c7f8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x23c7f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23c7fc: 0xc0997c2  jal         func_265F08
    ctx->pc = 0x23C7FCu;
    SET_GPR_U32(ctx, 31, 0x23C804u);
    ctx->pc = 0x23C800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23C7FCu;
    // 0x23c800: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x265F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265F08u, 0x23C7FCu, 0x23C804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C804u;
label_23c804:
    // 0x23c804: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x23c804u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x23c808: 0x24030063  addiu       $v1, $zero, 0x63
    ctx->pc = 0x23c808u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x23c80c: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x23c80cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
    // 0x23c810: 0x2782ded0  addiu       $v0, $gp, -0x2130
    ctx->pc = 0x23c810u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294958800));
    // 0x23c814: 0x108040  sll         $s0, $s0, 1
    ctx->pc = 0x23c814u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x23c818: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23c818u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23c81c: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x23c81cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x23c820: 0x96030000  lhu         $v1, 0x0($s0)
    ctx->pc = 0x23c820u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x23c824: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x23c824u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23c828: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x23c828u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
    // 0x23c82c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x23c82cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23c830: 0x3e00008  jr          $ra
    ctx->pc = 0x23C830u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23C834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C830u;
        // 0x23c834: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23C830u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23C838u;
}
