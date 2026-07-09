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

// Function: sub_0035D998
// Address: 0x35d998 - 0x35d9f0
void sub_0035D998_0x35d998(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0035D998_0x35d998");
#endif

    switch (ctx->pc) {
        case 0x35d9c4u: goto label_35d9c4;
        case 0x35d9d8u: goto label_35d9d8;
        default: break;
    }

    ctx->pc = 0x35d998u;

    // 0x35d998: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x35d998u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x35d99c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x35d99cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x35d9a0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x35d9a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x35d9a4: 0x24429ef8  addiu       $v0, $v0, -0x6108
    ctx->pc = 0x35d9a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942456));
    // 0x35d9a8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x35d9a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x35d9ac: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x35d9acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35d9b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35d9b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x35d9b4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x35d9b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35d9b8: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x35d9b8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x35d9bc: 0xc115cda  jal         func_457368
    ctx->pc = 0x35D9BCu;
    SET_GPR_U32(ctx, 31, 0x35D9C4u);
    ctx->pc = 0x35D9C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35D9BCu;
    // 0x35d9c0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x35D9BCu, 0x35D9C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35D9C4u;
label_35d9c4:
    // 0x35d9c4: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x35d9c4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x35d9c8: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x35D9C8u;
    {
        const bool branch_taken_0x35d9c8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x35D9CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D9C8u;
        // 0x35d9cc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35d9c8) {
            ctx->pc = 0x35D9DCu;
            goto label_35d9dc;
        }
    }
    ctx->pc = 0x35D9D0u;
    // 0x35d9d0: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x35D9D0u;
    SET_GPR_U32(ctx, 31, 0x35D9D8u);
    ctx->pc = 0x35D9D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35D9D0u;
    // 0x35d9d4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x35D9D0u, 0x35D9D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35D9D8u;
label_35d9d8:
    // 0x35d9d8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x35d9d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_35d9dc:
    // 0x35d9dc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x35d9dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x35d9e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35d9e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x35d9e4: 0x3e00008  jr          $ra
    ctx->pc = 0x35D9E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35D9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D9E4u;
        // 0x35d9e8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35D9E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35D9ECu;
    // 0x35d9ec: 0x0  nop
    ctx->pc = 0x35d9ecu;
    // NOP
}
