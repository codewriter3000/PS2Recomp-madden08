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

// Function: FUN_0037b0a8
// Address: 0x37b0a8 - 0x37b0fc
void FUN_0037b0a8_0x37b0a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0037b0a8_0x37b0a8");
#endif

    switch (ctx->pc) {
        case 0x37b0d4u: goto label_37b0d4;
        case 0x37b0e8u: goto label_37b0e8;
        default: break;
    }

    ctx->pc = 0x37b0a8u;

    // 0x37b0a8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x37b0a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x37b0ac: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x37b0acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x37b0b0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x37b0b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x37b0b4: 0x24429820  addiu       $v0, $v0, -0x67E0
    ctx->pc = 0x37b0b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940704));
    // 0x37b0b8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x37b0b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x37b0bc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x37b0bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37b0c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x37b0c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x37b0c4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x37b0c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37b0c8: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x37b0c8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x37b0cc: 0xc1197de  jal         func_465F78
    ctx->pc = 0x37B0CCu;
    SET_GPR_U32(ctx, 31, 0x37B0D4u);
    ctx->pc = 0x37B0D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37B0CCu;
    // 0x37b0d0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465F78u, 0x37B0CCu, 0x37B0D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37B0D4u;
label_37b0d4:
    // 0x37b0d4: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x37b0d4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x37b0d8: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x37B0D8u;
    {
        const bool branch_taken_0x37b0d8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x37B0DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37B0D8u;
        // 0x37b0dc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37b0d8) {
            ctx->pc = 0x37B0ECu;
            goto label_37b0ec;
        }
    }
    ctx->pc = 0x37B0E0u;
    // 0x37b0e0: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x37B0E0u;
    SET_GPR_U32(ctx, 31, 0x37B0E8u);
    ctx->pc = 0x37B0E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37B0E0u;
    // 0x37b0e4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x37B0E0u, 0x37B0E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37B0E8u;
label_37b0e8:
    // 0x37b0e8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x37b0e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_37b0ec:
    // 0x37b0ec: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x37b0ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x37b0f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37b0f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x37b0f4: 0x3e00008  jr          $ra
    ctx->pc = 0x37B0F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37B0F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37B0F4u;
        // 0x37b0f8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37B0F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x37B0FCu;
}
