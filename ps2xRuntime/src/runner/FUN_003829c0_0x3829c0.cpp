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

// Function: FUN_003829c0
// Address: 0x3829c0 - 0x382a18
void FUN_003829c0_0x3829c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003829c0_0x3829c0");
#endif

    switch (ctx->pc) {
        case 0x3829c0u: goto label_3829c0;
        case 0x3829c4u: goto label_3829c4;
        case 0x3829c8u: goto label_3829c8;
        case 0x3829ccu: goto label_3829cc;
        case 0x3829d0u: goto label_3829d0;
        case 0x3829d4u: goto label_3829d4;
        case 0x3829d8u: goto label_3829d8;
        case 0x3829dcu: goto label_3829dc;
        case 0x3829e0u: goto label_3829e0;
        case 0x3829e4u: goto label_3829e4;
        case 0x3829e8u: goto label_3829e8;
        case 0x3829ecu: goto label_3829ec;
        case 0x3829f0u: goto label_3829f0;
        case 0x3829f4u: goto label_3829f4;
        case 0x3829f8u: goto label_3829f8;
        case 0x3829fcu: goto label_3829fc;
        case 0x382a00u: goto label_382a00;
        case 0x382a04u: goto label_382a04;
        case 0x382a08u: goto label_382a08;
        case 0x382a0cu: goto label_382a0c;
        case 0x382a10u: goto label_382a10;
        case 0x382a14u: goto label_382a14;
        default: break;
    }

    ctx->pc = 0x3829c0u;

label_3829c0:
    // 0x3829c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3829c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3829c4:
    // 0x3829c4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3829c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3829c8:
    // 0x3829c8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3829c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3829cc:
    // 0x3829cc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3829ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3829d0:
    // 0x3829d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3829d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3829d4:
    // 0x3829d4: 0x26050028  addiu       $a1, $s0, 0x28
    ctx->pc = 0x3829d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
label_3829d8:
    // 0x3829d8: 0x8e06003c  lw          $a2, 0x3C($s0)
    ctx->pc = 0x3829d8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
label_3829dc:
    // 0x3829dc: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x3829dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3829e0:
    // 0x3829e0: 0x84640190  lh          $a0, 0x190($v1)
    ctx->pc = 0x3829e0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 400)));
label_3829e4:
    // 0x3829e4: 0x8c620194  lw          $v0, 0x194($v1)
    ctx->pc = 0x3829e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 404)));
label_3829e8:
    // 0x3829e8: 0x40f809  jalr        $v0
label_3829ec:
    if (ctx->pc == 0x3829ECu) {
        ctx->pc = 0x3829ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3829E8u;
        // 0x3829ec: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3829F0u;
        goto label_3829f0;
    }
    ctx->pc = 0x3829E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3829F0u);
        ctx->pc = 0x3829ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3829E8u;
        // 0x3829ec: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3829E8u, 0x3829F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3829F0u;
label_3829f0:
    // 0x3829f0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3829f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3829f4:
    // 0x3829f4: 0x8e040038  lw          $a0, 0x38($s0)
    ctx->pc = 0x3829f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
label_3829f8:
    // 0x3829f8: 0xc115d5a  jal         func_457568
label_3829fc:
    if (ctx->pc == 0x3829FCu) {
        ctx->pc = 0x3829FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3829F8u;
        // 0x3829fc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x382A00u;
        goto label_382a00;
    }
    ctx->pc = 0x3829F8u;
    SET_GPR_U32(ctx, 31, 0x382A00u);
    ctx->pc = 0x3829FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3829F8u;
    // 0x3829fc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3829F8u, 0x382A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x382A00u;
label_382a00:
    // 0x382a00: 0xae110038  sw          $s1, 0x38($s0)
    ctx->pc = 0x382a00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 17));
label_382a04:
    // 0x382a04: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x382a04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_382a08:
    // 0x382a08: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x382a08u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_382a0c:
    // 0x382a0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x382a0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_382a10:
    // 0x382a10: 0x3e00008  jr          $ra
label_382a14:
    if (ctx->pc == 0x382A14u) {
        ctx->pc = 0x382A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382A10u;
        // 0x382a14: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x382A18u;
        goto label_fallthrough_0x382a10;
    }
    ctx->pc = 0x382A10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x382A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382A10u;
        // 0x382a14: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x382A10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x382a10:
    ctx->pc = 0x382A18u;
}
