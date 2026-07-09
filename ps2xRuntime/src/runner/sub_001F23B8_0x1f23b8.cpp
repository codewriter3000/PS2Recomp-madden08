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

// Function: sub_001F23B8
// Address: 0x1f23b8 - 0x1f2400
void sub_001F23B8_0x1f23b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F23B8_0x1f23b8");
#endif

    switch (ctx->pc) {
        case 0x1f23ccu: goto label_1f23cc;
        case 0x1f23d4u: goto label_1f23d4;
        case 0x1f23e8u: goto label_1f23e8;
        default: break;
    }

    ctx->pc = 0x1f23b8u;

    // 0x1f23b8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1f23b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1f23bc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1f23bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1f23c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1f23c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1f23c4: 0xc07c5d0  jal         func_1F1740
    ctx->pc = 0x1F23C4u;
    SET_GPR_U32(ctx, 31, 0x1F23CCu);
    ctx->pc = 0x1F23C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F23C4u;
    // 0x1f23c8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F1740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1740u, 0x1F23C4u, 0x1F23CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F23CCu;
label_1f23cc:
    // 0x1f23cc: 0xc19443e  jal         func_6510F8
    ctx->pc = 0x1F23CCu;
    SET_GPR_U32(ctx, 31, 0x1F23D4u);
    ctx->pc = 0x1F23D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F23CCu;
    // 0x1f23d0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6510F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6510F8u, 0x1F23CCu, 0x1F23D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F23D4u;
label_1f23d4:
    // 0x1f23d4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1f23d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f23d8: 0x54430004  bnel        $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F23D8u;
    {
        const bool branch_taken_0x1f23d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1f23d8) {
            ctx->pc = 0x1F23DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F23D8u;
            // 0x1f23dc: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F23ECu;
            goto label_1f23ec;
        }
    }
    ctx->pc = 0x1F23E0u;
    // 0x1f23e0: 0xc07c586  jal         func_1F1618
    ctx->pc = 0x1F23E0u;
    SET_GPR_U32(ctx, 31, 0x1F23E8u);
    ctx->pc = 0x1F23E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F23E0u;
    // 0x1f23e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F1618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1618u, 0x1F23E0u, 0x1F23E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F23E8u;
label_1f23e8:
    // 0x1f23e8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1f23e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1f23ec:
    // 0x1f23ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1f23ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f23f0: 0xaf80d86c  sw          $zero, -0x2794($gp)
    ctx->pc = 0x1f23f0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957164), GPR_U32(ctx, 0));
    // 0x1f23f4: 0x3e00008  jr          $ra
    ctx->pc = 0x1F23F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F23F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F23F4u;
        // 0x1f23f8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F23F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F23FCu;
    // 0x1f23fc: 0x0  nop
    ctx->pc = 0x1f23fcu;
    // NOP
}
