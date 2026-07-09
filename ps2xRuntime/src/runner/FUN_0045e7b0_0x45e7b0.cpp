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

// Function: FUN_0045e7b0
// Address: 0x45e7b0 - 0x45e808
void FUN_0045e7b0_0x45e7b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0045e7b0_0x45e7b0");
#endif

    switch (ctx->pc) {
        case 0x45e7b0u: goto label_45e7b0;
        case 0x45e7b4u: goto label_45e7b4;
        case 0x45e7b8u: goto label_45e7b8;
        case 0x45e7bcu: goto label_45e7bc;
        case 0x45e7c0u: goto label_45e7c0;
        case 0x45e7c4u: goto label_45e7c4;
        case 0x45e7c8u: goto label_45e7c8;
        case 0x45e7ccu: goto label_45e7cc;
        case 0x45e7d0u: goto label_45e7d0;
        case 0x45e7d4u: goto label_45e7d4;
        case 0x45e7d8u: goto label_45e7d8;
        case 0x45e7dcu: goto label_45e7dc;
        case 0x45e7e0u: goto label_45e7e0;
        case 0x45e7e4u: goto label_45e7e4;
        case 0x45e7e8u: goto label_45e7e8;
        case 0x45e7ecu: goto label_45e7ec;
        case 0x45e7f0u: goto label_45e7f0;
        case 0x45e7f4u: goto label_45e7f4;
        case 0x45e7f8u: goto label_45e7f8;
        case 0x45e7fcu: goto label_45e7fc;
        case 0x45e800u: goto label_45e800;
        case 0x45e804u: goto label_45e804;
        default: break;
    }

    ctx->pc = 0x45e7b0u;

label_45e7b0:
    // 0x45e7b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x45e7b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_45e7b4:
    // 0x45e7b4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x45e7b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_45e7b8:
    // 0x45e7b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45e7b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_45e7bc:
    // 0x45e7bc: 0xc117188  jal         func_45C620
label_45e7c0:
    if (ctx->pc == 0x45E7C0u) {
        ctx->pc = 0x45E7C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E7BCu;
        // 0x45e7c0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45E7C4u;
        goto label_45e7c4;
    }
    ctx->pc = 0x45E7BCu;
    SET_GPR_U32(ctx, 31, 0x45E7C4u);
    ctx->pc = 0x45E7C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45E7BCu;
    // 0x45e7c0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C620u, 0x45E7BCu, 0x45E7C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45E7C4u;
label_45e7c4:
    // 0x45e7c4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x45e7c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_45e7c8:
    // 0x45e7c8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x45e7c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45e7cc:
    // 0x45e7cc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x45e7ccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45e7d0:
    // 0x45e7d0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x45e7d0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45e7d4:
    // 0x45e7d4: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x45e7d4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_45e7d8:
    // 0x45e7d8: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x45e7d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_45e7dc:
    // 0x45e7dc: 0x8c69000c  lw          $t1, 0xC($v1)
    ctx->pc = 0x45e7dcu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_45e7e0:
    // 0x45e7e0: 0x120f809  jalr        $t1
label_45e7e4:
    if (ctx->pc == 0x45E7E4u) {
        ctx->pc = 0x45E7E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E7E0u;
        // 0x45e7e4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45E7E8u;
        goto label_45e7e8;
    }
    ctx->pc = 0x45E7E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 9);
        SET_GPR_U32(ctx, 31, 0x45E7E8u);
        ctx->pc = 0x45E7E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E7E0u;
        // 0x45e7e4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45E7E0u, 0x45E7E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45E7E8u;
label_45e7e8:
    // 0x45e7e8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x45e7e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_45e7ec:
    // 0x45e7ec: 0xc117a0e  jal         func_45E838
label_45e7f0:
    if (ctx->pc == 0x45E7F0u) {
        ctx->pc = 0x45E7F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E7ECu;
        // 0x45e7f0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45E7F4u;
        goto label_45e7f4;
    }
    ctx->pc = 0x45E7ECu;
    SET_GPR_U32(ctx, 31, 0x45E7F4u);
    ctx->pc = 0x45E7F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45E7ECu;
    // 0x45e7f0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E838u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E838u, 0x45E7ECu, 0x45E7F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45E7F4u;
label_45e7f4:
    // 0x45e7f4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x45e7f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_45e7f8:
    // 0x45e7f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45e7f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_45e7fc:
    // 0x45e7fc: 0xaf8221c8  sw          $v0, 0x21C8($gp)
    ctx->pc = 0x45e7fcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 8648), GPR_U32(ctx, 2));
label_45e800:
    // 0x45e800: 0x3e00008  jr          $ra
label_45e804:
    if (ctx->pc == 0x45E804u) {
        ctx->pc = 0x45E804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E800u;
        // 0x45e804: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45E808u;
        goto label_fallthrough_0x45e800;
    }
    ctx->pc = 0x45E800u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45E804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E800u;
        // 0x45e804: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45E800u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x45e800:
    ctx->pc = 0x45E808u;
}
