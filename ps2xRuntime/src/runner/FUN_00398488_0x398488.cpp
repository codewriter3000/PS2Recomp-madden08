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

// Function: FUN_00398488
// Address: 0x398488 - 0x39852c
void FUN_00398488_0x398488(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00398488_0x398488");
#endif

    switch (ctx->pc) {
        case 0x3984acu: goto label_3984ac;
        case 0x3984c4u: goto label_3984c4;
        case 0x3984d4u: goto label_3984d4;
        case 0x3984e0u: goto label_3984e0;
        case 0x3984e8u: goto label_3984e8;
        case 0x3984fcu: goto label_3984fc;
        default: break;
    }

    ctx->pc = 0x398488u;

    // 0x398488: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x398488u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x39848c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39848cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x398490: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x398490u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x398494: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x398494u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x398498: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x398498u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x39849c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x39849Cu;
    {
        const bool branch_taken_0x39849c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3984A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39849Cu;
        // 0x3984a0: 0xffbf0030  sd          $ra, 0x30($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39849c) {
            ctx->pc = 0x3984B4u;
            goto label_3984b4;
        }
    }
    ctx->pc = 0x3984A4u;
    // 0x3984a4: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3984A4u;
    SET_GPR_U32(ctx, 31, 0x3984ACu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3984A4u, 0x3984ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3984ACu;
label_3984ac:
    // 0x3984ac: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x3984ACu;
    {
        const bool branch_taken_0x3984ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3984B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3984ACu;
        // 0x3984b0: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3984ac) {
            ctx->pc = 0x398518u;
            goto label_398518;
        }
    }
    ctx->pc = 0x3984B4u;
label_3984b4:
    // 0x3984b4: 0x8f923640  lw          $s2, 0x3640($gp)
    ctx->pc = 0x3984b4u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 13888)));
    // 0x3984b8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x3984b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3984bc: 0xc0e09b0  jal         func_3826C0
    ctx->pc = 0x3984BCu;
    SET_GPR_U32(ctx, 31, 0x3984C4u);
    ctx->pc = 0x3984C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3984BCu;
    // 0x3984c0: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3826C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3826C0u, 0x3984BCu, 0x3984C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3984C4u;
label_3984c4:
    // 0x3984c4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3984c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3984c8: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x3984c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3984cc: 0xc0eafba  jal         func_3ABEE8
    ctx->pc = 0x3984CCu;
    SET_GPR_U32(ctx, 31, 0x3984D4u);
    ctx->pc = 0x3984D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3984CCu;
    // 0x3984d0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABEE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABEE8u, 0x3984CCu, 0x3984D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3984D4u;
label_3984d4:
    // 0x3984d4: 0x1220000e  beqz        $s1, . + 4 + (0xE << 2)
    ctx->pc = 0x3984D4u;
    {
        const bool branch_taken_0x3984d4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x3984D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3984D4u;
        // 0x3984d8: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3984d4) {
            ctx->pc = 0x398510u;
            goto label_398510;
        }
    }
    ctx->pc = 0x3984DCu;
    // 0x3984dc: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x3984dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_3984e0:
    // 0x3984e0: 0xc0e09b4  jal         func_3826D0
    ctx->pc = 0x3984E0u;
    SET_GPR_U32(ctx, 31, 0x3984E8u);
    ctx->pc = 0x3984E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3984E0u;
    // 0x3984e4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3826D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3826D0u, 0x3984E0u, 0x3984E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3984E8u;
label_3984e8:
    // 0x3984e8: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x3984e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x3984ec: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3984ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3984f0: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x3984f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3984f4: 0xc0eafc8  jal         func_3ABF20
    ctx->pc = 0x3984F4u;
    SET_GPR_U32(ctx, 31, 0x3984FCu);
    ctx->pc = 0x3984F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3984F4u;
    // 0x3984f8: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABF20u, 0x3984F4u, 0x3984FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3984FCu;
label_3984fc:
    // 0x3984fc: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x3984fcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x398500: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x398500u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x398504: 0x5440fff6  bnel        $v0, $zero, . + 4 + (-0xA << 2)
    ctx->pc = 0x398504u;
    {
        const bool branch_taken_0x398504 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x398504) {
            ctx->pc = 0x398508u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x398504u;
            // 0x398508: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3984E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3984e0;
        }
    }
    ctx->pc = 0x39850Cu;
    // 0x39850c: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x39850cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_398510:
    // 0x398510: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x398510u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x398514: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x398514u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_398518:
    // 0x398518: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x398518u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x39851c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x39851cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x398520: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x398520u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x398524: 0x3e00008  jr          $ra
    ctx->pc = 0x398524u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x398528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398524u;
        // 0x398528: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x398524u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39852Cu;
}
