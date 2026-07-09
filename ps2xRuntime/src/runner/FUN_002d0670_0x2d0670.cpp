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

// Function: FUN_002d0670
// Address: 0x2d0670 - 0x2d06e8
void FUN_002d0670_0x2d0670(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002d0670_0x2d0670");
#endif

    switch (ctx->pc) {
        case 0x2d06b8u: goto label_2d06b8;
        case 0x2d06c0u: goto label_2d06c0;
        default: break;
    }

    ctx->pc = 0x2d0670u;

    // 0x2d0670: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2d0670u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2d0674: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2d0674u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d0678: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2d0678u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2d067c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2d067cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2d0680: 0x3c100001  lui         $s0, 0x1
    ctx->pc = 0x2d0680u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)1 << 16));
    // 0x2d0684: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2d0684u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2d0688: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2d0688u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d068c: 0x2308021  addu        $s0, $s1, $s0
    ctx->pc = 0x2d068cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x2d0690: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2d0690u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d0694: 0x8e064338  lw          $a2, 0x4338($s0)
    ctx->pc = 0x2d0694u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17208)));
    // 0x2d0698: 0x8e024358  lw          $v0, 0x4358($s0)
    ctx->pc = 0x2d0698u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17240)));
    // 0x2d069c: 0x38c30001  xori        $v1, $a2, 0x1
    ctx->pc = 0x2d069cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) ^ (uint64_t)(uint16_t)1);
    // 0x2d06a0: 0xae004364  sw          $zero, 0x4364($s0)
    ctx->pc = 0x2d06a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 17252), GPR_U32(ctx, 0));
    // 0x2d06a4: 0x21023  negu        $v0, $v0
    ctx->pc = 0x2d06a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x2d06a8: 0xae034338  sw          $v1, 0x4338($s0)
    ctx->pc = 0x2d06a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 17208), GPR_U32(ctx, 3));
    // 0x2d06ac: 0xae06433c  sw          $a2, 0x433C($s0)
    ctx->pc = 0x2d06acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 17212), GPR_U32(ctx, 6));
    // 0x2d06b0: 0xc0b237e  jal         func_2C8DF8
    ctx->pc = 0x2D06B0u;
    SET_GPR_U32(ctx, 31, 0x2D06B8u);
    ctx->pc = 0x2D06B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D06B0u;
    // 0x2d06b4: 0xae024358  sw          $v0, 0x4358($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 17240), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C8DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C8DF8u, 0x2D06B0u, 0x2D06B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D06B8u;
label_2d06b8:
    // 0x2d06b8: 0xc19047c  jal         func_6411F0
    ctx->pc = 0x2D06B8u;
    SET_GPR_U32(ctx, 31, 0x2D06C0u);
    ctx->pc = 0x2D06BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D06B8u;
    // 0x2d06bc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6411F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6411F0u, 0x2D06B8u, 0x2D06C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D06C0u;
label_2d06c0:
    // 0x2d06c0: 0x96024358  lhu         $v0, 0x4358($s0)
    ctx->pc = 0x2d06c0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 17240)));
    // 0x2d06c4: 0xae20001c  sw          $zero, 0x1C($s1)
    ctx->pc = 0x2d06c4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 0));
    // 0x2d06c8: 0x21023  negu        $v0, $v0
    ctx->pc = 0x2d06c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x2d06cc: 0xa220001a  sb          $zero, 0x1A($s1)
    ctx->pc = 0x2d06ccu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 26), (uint8_t)GPR_U32(ctx, 0));
    // 0x2d06d0: 0xa6220018  sh          $v0, 0x18($s1)
    ctx->pc = 0x2d06d0u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 24), (uint16_t)GPR_U32(ctx, 2));
    // 0x2d06d4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2d06d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2d06d8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2d06d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2d06dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2d06dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2d06e0: 0x3e00008  jr          $ra
    ctx->pc = 0x2D06E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D06E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D06E0u;
        // 0x2d06e4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D06E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D06E8u;
}
