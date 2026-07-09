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

// Function: FUN_001fc080
// Address: 0x1fc080 - 0x1fc0f0
void FUN_001fc080_0x1fc080(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001fc080_0x1fc080");
#endif

    switch (ctx->pc) {
        case 0x1fc0a8u: goto label_1fc0a8;
        case 0x1fc0c4u: goto label_1fc0c4;
        case 0x1fc0dcu: goto label_1fc0dc;
        default: break;
    }

    ctx->pc = 0x1fc080u;

    // 0x1fc080: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1fc080u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1fc084: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x1fc084u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x1fc088: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1fc088u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fc08c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x1fc08cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x1fc090: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x1fc090u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fc094: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1fc094u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fc098: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1fc098u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fc09c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1fc09cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1fc0a0: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x1FC0A0u;
    SET_GPR_U32(ctx, 31, 0x1FC0A8u);
    ctx->pc = 0x1FC0A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FC0A0u;
    // 0x1fc0a4: 0x24060013  addiu       $a2, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x1FC0A0u, 0x1FC0A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC0A8u;
label_1fc0a8:
    // 0x1fc0a8: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1fc0a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1fc0ac: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1fc0acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fc0b0: 0x24a53348  addiu       $a1, $a1, 0x3348
    ctx->pc = 0x1fc0b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13128));
    // 0x1fc0b4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1fc0b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fc0b8: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x1fc0b8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fc0bc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1FC0BCu;
    SET_GPR_U32(ctx, 31, 0x1FC0C4u);
    ctx->pc = 0x1FC0C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FC0BCu;
    // 0x1fc0c0: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1FC0BCu, 0x1FC0C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC0C4u;
label_1fc0c4:
    // 0x1fc0c4: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1FC0C4u;
    {
        const bool branch_taken_0x1fc0c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FC0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC0C4u;
        // 0x1fc0c8: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fc0c4) {
            ctx->pc = 0x1FC0E0u;
            goto label_1fc0e0;
        }
    }
    ctx->pc = 0x1FC0CCu;
    // 0x1fc0cc: 0xafb10020  sw          $s1, 0x20($sp)
    ctx->pc = 0x1fc0ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 17));
    // 0x1fc0d0: 0x24040025  addiu       $a0, $zero, 0x25
    ctx->pc = 0x1fc0d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x1fc0d4: 0xc197a10  jal         func_65E840
    ctx->pc = 0x1FC0D4u;
    SET_GPR_U32(ctx, 31, 0x1FC0DCu);
    ctx->pc = 0x1FC0D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FC0D4u;
    // 0x1fc0d8: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65E840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E840u, 0x1FC0D4u, 0x1FC0DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC0DCu;
label_1fc0dc:
    // 0x1fc0dc: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x1fc0dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_1fc0e0:
    // 0x1fc0e0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x1fc0e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1fc0e4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1fc0e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1fc0e8: 0x3e00008  jr          $ra
    ctx->pc = 0x1FC0E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FC0ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC0E8u;
        // 0x1fc0ec: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FC0E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FC0F0u;
}
