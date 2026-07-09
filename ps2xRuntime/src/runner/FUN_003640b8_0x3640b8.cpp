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

// Function: FUN_003640b8
// Address: 0x3640b8 - 0x36410c
void FUN_003640b8_0x3640b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003640b8_0x3640b8");
#endif

    switch (ctx->pc) {
        case 0x3640ccu: goto label_3640cc;
        case 0x3640d4u: goto label_3640d4;
        case 0x3640e8u: goto label_3640e8;
        case 0x3640f0u: goto label_3640f0;
        case 0x3640fcu: goto label_3640fc;
        default: break;
    }

    ctx->pc = 0x3640b8u;

    // 0x3640b8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3640b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3640bc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3640bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3640c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3640c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3640c4: 0xc117a02  jal         func_45E808
    ctx->pc = 0x3640C4u;
    SET_GPR_U32(ctx, 31, 0x3640CCu);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3640C4u, 0x3640CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3640CCu;
label_3640cc:
    // 0x3640cc: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x3640CCu;
    SET_GPR_U32(ctx, 31, 0x3640D4u);
    ctx->pc = 0x3640D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3640CCu;
    // 0x3640d0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3640CCu, 0x3640D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3640D4u;
label_3640d4:
    // 0x3640d4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3640d4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3640d8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3640d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3640dc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3640dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3640e0: 0xc115ce6  jal         func_457398
    ctx->pc = 0x3640E0u;
    SET_GPR_U32(ctx, 31, 0x3640E8u);
    ctx->pc = 0x3640E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3640E0u;
    // 0x3640e4: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3640E0u, 0x3640E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3640E8u;
label_3640e8:
    // 0x3640e8: 0xc0db3ec  jal         func_36CFB0
    ctx->pc = 0x3640E8u;
    SET_GPR_U32(ctx, 31, 0x3640F0u);
    ctx->pc = 0x3640ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3640E8u;
    // 0x3640ec: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36CFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36CFB0u, 0x3640E8u, 0x3640F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3640F0u;
label_3640f0:
    // 0x3640f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3640f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3640f4: 0xc117a4c  jal         func_45E930
    ctx->pc = 0x3640F4u;
    SET_GPR_U32(ctx, 31, 0x3640FCu);
    ctx->pc = 0x3640F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3640F4u;
    // 0x3640f8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3640F4u, 0x3640FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3640FCu;
label_3640fc:
    // 0x3640fc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3640fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x364100: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x364100u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x364104: 0x3e00008  jr          $ra
    ctx->pc = 0x364104u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x364108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364104u;
        // 0x364108: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x364104u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36410Cu;
}
