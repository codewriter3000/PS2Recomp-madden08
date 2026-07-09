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

// Function: FUN_003594a8
// Address: 0x3594a8 - 0x359518
void FUN_003594a8_0x3594a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003594a8_0x3594a8");
#endif

    switch (ctx->pc) {
        case 0x3594c0u: goto label_3594c0;
        case 0x3594c8u: goto label_3594c8;
        case 0x3594dcu: goto label_3594dc;
        case 0x3594f0u: goto label_3594f0;
        case 0x3594fcu: goto label_3594fc;
        case 0x359504u: goto label_359504;
        default: break;
    }

    ctx->pc = 0x3594a8u;

    // 0x3594a8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3594a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3594ac: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3594acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3594b0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3594b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3594b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3594b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3594b8: 0xc117a02  jal         func_45E808
    ctx->pc = 0x3594B8u;
    SET_GPR_U32(ctx, 31, 0x3594C0u);
    ctx->pc = 0x3594BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3594B8u;
    // 0x3594bc: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3594B8u, 0x3594C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3594C0u;
label_3594c0:
    // 0x3594c0: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x3594C0u;
    SET_GPR_U32(ctx, 31, 0x3594C8u);
    ctx->pc = 0x3594C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3594C0u;
    // 0x3594c4: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3594C0u, 0x3594C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3594C8u;
label_3594c8:
    // 0x3594c8: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3594c8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3594cc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3594ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3594d0: 0x2404001c  addiu       $a0, $zero, 0x1C
    ctx->pc = 0x3594d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x3594d4: 0xc115ce6  jal         func_457398
    ctx->pc = 0x3594D4u;
    SET_GPR_U32(ctx, 31, 0x3594DCu);
    ctx->pc = 0x3594D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3594D4u;
    // 0x3594d8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3594D4u, 0x3594DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3594DCu;
label_3594dc:
    // 0x3594dc: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3594dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x3594e0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3594e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3594e4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3594e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3594e8: 0xc0d649a  jal         func_359268
    ctx->pc = 0x3594E8u;
    SET_GPR_U32(ctx, 31, 0x3594F0u);
    ctx->pc = 0x3594ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3594E8u;
    // 0x3594ec: 0x24a5e858  addiu       $a1, $a1, -0x17A8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x359268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x359268u, 0x3594E8u, 0x3594F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3594F0u;
label_3594f0:
    // 0x3594f0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3594f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3594f4: 0xc117a4c  jal         func_45E930
    ctx->pc = 0x3594F4u;
    SET_GPR_U32(ctx, 31, 0x3594FCu);
    ctx->pc = 0x3594F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3594F4u;
    // 0x3594f8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3594F4u, 0x3594FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3594FCu;
label_3594fc:
    // 0x3594fc: 0xc1197a2  jal         func_465E88
    ctx->pc = 0x3594FCu;
    SET_GPR_U32(ctx, 31, 0x359504u);
    ctx->pc = 0x359500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3594FCu;
    // 0x359500: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465E88u, 0x3594FCu, 0x359504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x359504u;
label_359504:
    // 0x359504: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x359504u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x359508: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x359508u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x35950c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35950cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x359510: 0x3e00008  jr          $ra
    ctx->pc = 0x359510u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x359514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359510u;
        // 0x359514: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x359510u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x359518u;
}
