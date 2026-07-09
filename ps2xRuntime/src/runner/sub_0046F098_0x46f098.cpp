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

// Function: sub_0046F098
// Address: 0x46f098 - 0x46f0e8
void sub_0046F098_0x46f098(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0046F098_0x46f098");
#endif

    switch (ctx->pc) {
        case 0x46f0bcu: goto label_46f0bc;
        case 0x46f0c4u: goto label_46f0c4;
        case 0x46f0ccu: goto label_46f0cc;
        case 0x46f0d4u: goto label_46f0d4;
        default: break;
    }

    ctx->pc = 0x46f098u;

    // 0x46f098: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x46f098u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x46f09c: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x46f09cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x46f0a0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x46f0a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x46f0a4: 0x90627d2d  lbu         $v0, 0x7D2D($v1)
    ctx->pc = 0x46f0a4u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x887D2Du));
    // 0x46f0a8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x46f0a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46f0ac: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x46F0ACu;
    {
        const bool branch_taken_0x46f0ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x46F0B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46F0ACu;
        // 0x46f0b0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46f0ac) {
            ctx->pc = 0x46F0D4u;
            goto label_46f0d4;
        }
    }
    ctx->pc = 0x46F0B4u;
    // 0x46f0b4: 0xc11b9b2  jal         func_46E6C8
    ctx->pc = 0x46F0B4u;
    SET_GPR_U32(ctx, 31, 0x46F0BCu);
    ctx->pc = 0x46E6C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46E6C8u, 0x46F0B4u, 0x46F0BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46F0BCu;
label_46f0bc:
    // 0x46f0bc: 0xc11b944  jal         func_46E510
    ctx->pc = 0x46F0BCu;
    SET_GPR_U32(ctx, 31, 0x46F0C4u);
    ctx->pc = 0x46F0C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46F0BCu;
    // 0x46f0c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46E510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46E510u, 0x46F0BCu, 0x46F0C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46F0C4u;
label_46f0c4:
    // 0x46f0c4: 0xc11baae  jal         func_46EAB8
    ctx->pc = 0x46F0C4u;
    SET_GPR_U32(ctx, 31, 0x46F0CCu);
    ctx->pc = 0x46F0C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46F0C4u;
    // 0x46f0c8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46EAB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46EAB8u, 0x46F0C4u, 0x46F0CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46F0CCu;
label_46f0cc:
    // 0x46f0cc: 0xc11bace  jal         func_46EB38
    ctx->pc = 0x46F0CCu;
    SET_GPR_U32(ctx, 31, 0x46F0D4u);
    ctx->pc = 0x46F0D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46F0CCu;
    // 0x46f0d0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46EB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46EB38u, 0x46F0CCu, 0x46F0D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46F0D4u;
label_46f0d4:
    // 0x46f0d4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x46f0d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x46f0d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x46f0d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x46f0dc: 0x3e00008  jr          $ra
    ctx->pc = 0x46F0DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46F0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46F0DCu;
        // 0x46f0e0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46F0DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46F0E4u;
    // 0x46f0e4: 0x0  nop
    ctx->pc = 0x46f0e4u;
    // NOP
}
