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

// Function: sub_0076A0A0
// Address: 0x76a0a0 - 0x76a0e0
void sub_0076A0A0_0x76a0a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0076A0A0_0x76a0a0");
#endif

    switch (ctx->pc) {
        case 0x76a0c8u: goto label_76a0c8;
        default: break;
    }

    ctx->pc = 0x76a0a0u;

    // 0x76a0a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x76a0a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x76a0a4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x76a0a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x76a0a8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x76a0a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x76a0ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x76a0acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x76a0b0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x76a0b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76a0b4: 0x9202000a  lbu         $v0, 0xA($s0)
    ctx->pc = 0x76a0b4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x76a0b8: 0x54430004  bnel        $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x76A0B8u;
    {
        const bool branch_taken_0x76a0b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x76a0b8) {
            ctx->pc = 0x76A0BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x76A0B8u;
            // 0x76a0bc: 0xae000010  sw          $zero, 0x10($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x76A0CCu;
            goto label_76a0cc;
        }
    }
    ctx->pc = 0x76A0C0u;
    // 0x76a0c0: 0xc11b4d8  jal         func_46D360
    ctx->pc = 0x76A0C0u;
    SET_GPR_U32(ctx, 31, 0x76A0C8u);
    ctx->pc = 0x76A0C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76A0C0u;
    // 0x76a0c4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46D360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46D360u, 0x76A0C0u, 0x76A0C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76A0C8u;
label_76a0c8:
    // 0x76a0c8: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x76a0c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
label_76a0cc:
    // 0x76a0cc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x76a0ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x76a0d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x76a0d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x76a0d4: 0x3e00008  jr          $ra
    ctx->pc = 0x76A0D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x76A0D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76A0D4u;
        // 0x76a0d8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x76A0D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x76A0DCu;
    // 0x76a0dc: 0x0  nop
    ctx->pc = 0x76a0dcu;
    // NOP
}
