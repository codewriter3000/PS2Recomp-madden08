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

// Function: sub_0057E098
// Address: 0x57e098 - 0x57e100
void sub_0057E098_0x57e098(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0057E098_0x57e098");
#endif

    switch (ctx->pc) {
        case 0x57e0ccu: goto label_57e0cc;
        case 0x57e0dcu: goto label_57e0dc;
        default: break;
    }

    ctx->pc = 0x57e098u;

    // 0x57e098: 0x8f839384  lw          $v1, -0x6C7C($gp)
    ctx->pc = 0x57e098u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939524)));
    // 0x57e09c: 0x90620004  lbu         $v0, 0x4($v1)
    ctx->pc = 0x57e09cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x57e0a0: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x57e0a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x57e0a4: 0x3e00008  jr          $ra
    ctx->pc = 0x57E0A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57E0A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57E0A4u;
        // 0x57e0a8: 0x2c420001  sltiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57E0A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57E0ACu;
    // 0x57e0ac: 0x0  nop
    ctx->pc = 0x57e0acu;
    // NOP
    // 0x57e0b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x57e0b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x57e0b4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x57e0b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x57e0b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x57e0b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x57e0bc: 0x1500000c  bnez        $t0, . + 4 + (0xC << 2)
    ctx->pc = 0x57E0BCu;
    {
        const bool branch_taken_0x57e0bc = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        ctx->pc = 0x57E0C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57E0BCu;
        // 0x57e0c0: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57e0bc) {
            ctx->pc = 0x57E0F0u;
            goto label_57e0f0;
        }
    }
    ctx->pc = 0x57E0C4u;
    // 0x57e0c4: 0xc1f878c  jal         func_7E1E30
    ctx->pc = 0x57E0C4u;
    SET_GPR_U32(ctx, 31, 0x57E0CCu);
    ctx->pc = 0x57E0C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57E0C4u;
    // 0x57e0c8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E1E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E1E30u, 0x57E0C4u, 0x57E0CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57E0CCu;
label_57e0cc:
    // 0x57e0cc: 0x8f859380  lw          $a1, -0x6C80($gp)
    ctx->pc = 0x57e0ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939520)));
    // 0x57e0d0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x57e0d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57e0d4: 0xc204e0c  jal         func_813830
    ctx->pc = 0x57E0D4u;
    SET_GPR_U32(ctx, 31, 0x57E0DCu);
    ctx->pc = 0x57E0D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57E0D4u;
    // 0x57e0d8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x813830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x813830u, 0x57E0D4u, 0x57E0DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57E0DCu;
label_57e0dc:
    // 0x57e0dc: 0x8f829384  lw          $v0, -0x6C7C($gp)
    ctx->pc = 0x57e0dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939524)));
    // 0x57e0e0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x57e0e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x57e0e4: 0x8f849380  lw          $a0, -0x6C80($gp)
    ctx->pc = 0x57e0e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939520)));
    // 0x57e0e8: 0xa0430005  sb          $v1, 0x5($v0)
    ctx->pc = 0x57e0e8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 5), (uint8_t)GPR_U32(ctx, 3));
    // 0x57e0ec: 0xac44000c  sw          $a0, 0xC($v0)
    ctx->pc = 0x57e0ecu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 4));
label_57e0f0:
    // 0x57e0f0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x57e0f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x57e0f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x57e0f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x57e0f8: 0x3e00008  jr          $ra
    ctx->pc = 0x57E0F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57E0FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57E0F8u;
        // 0x57e0fc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57E0F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57E100u;
}
