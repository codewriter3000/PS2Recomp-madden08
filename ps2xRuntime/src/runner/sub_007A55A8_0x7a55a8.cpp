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

// Function: sub_007A55A8
// Address: 0x7a55a8 - 0x7a55f8
void sub_007A55A8_0x7a55a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007A55A8_0x7a55a8");
#endif

    switch (ctx->pc) {
        case 0x7a55dcu: goto label_7a55dc;
        default: break;
    }

    ctx->pc = 0x7a55a8u;

    // 0x7a55a8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7a55a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7a55ac: 0x93821a00  lbu         $v0, 0x1A00($gp)
    ctx->pc = 0x7a55acu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 6656)));
    // 0x7a55b0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7a55b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7a55b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7a55b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7a55b8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7A55B8u;
    {
        const bool branch_taken_0x7a55b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A55BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A55B8u;
        // 0x7a55bc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a55b8) {
            ctx->pc = 0x7A55CCu;
            goto label_7a55cc;
        }
    }
    ctx->pc = 0x7A55C0u;
    // 0x7a55c0: 0xaf801a04  sw          $zero, 0x1A04($gp)
    ctx->pc = 0x7a55c0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 6660), GPR_U32(ctx, 0));
    // 0x7a55c4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7A55C4u;
    {
        const bool branch_taken_0x7a55c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A55C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A55C4u;
        // 0x7a55c8: 0xa3801a00  sb          $zero, 0x1A00($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 6656), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a55c4) {
            ctx->pc = 0x7A55D4u;
            goto label_7a55d4;
        }
    }
    ctx->pc = 0x7A55CCu;
label_7a55cc:
    // 0x7a55cc: 0x3c100014  lui         $s0, 0x14
    ctx->pc = 0x7a55ccu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)20 << 16));
    // 0x7a55d0: 0x36100002  ori         $s0, $s0, 0x2
    ctx->pc = 0x7a55d0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)2);
label_7a55d4:
    // 0x7a55d4: 0xc1f8062  jal         func_7E0188
    ctx->pc = 0x7A55D4u;
    SET_GPR_U32(ctx, 31, 0x7A55DCu);
    ctx->pc = 0x7A55D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A55D4u;
    // 0x7a55d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7A55D4u, 0x7A55DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A55DCu;
label_7a55dc:
    // 0x7a55dc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7a55dcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a55e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7a55e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7a55e4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7a55e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7a55e8: 0x3e00008  jr          $ra
    ctx->pc = 0x7A55E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A55ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A55E8u;
        // 0x7a55ec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A55E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A55F0u;
    // 0x7a55f0: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x7a55f0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7a55f4: 0x0  nop
    ctx->pc = 0x7a55f4u;
    // NOP
}
