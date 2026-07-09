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

// Function: sub_0058C988
// Address: 0x58c988 - 0x58ca10
void sub_0058C988_0x58c988(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0058C988_0x58c988");
#endif

    switch (ctx->pc) {
        case 0x58c998u: goto label_58c998;
        case 0x58c9a0u: goto label_58c9a0;
        case 0x58c9d8u: goto label_58c9d8;
        case 0x58c9e8u: goto label_58c9e8;
        case 0x58c9f8u: goto label_58c9f8;
        default: break;
    }

    ctx->pc = 0x58c988u;

    // 0x58c988: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x58c988u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x58c98c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x58c98cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x58c990: 0xc1fd4a8  jal         func_7F52A0
    ctx->pc = 0x58C990u;
    SET_GPR_U32(ctx, 31, 0x58C998u);
    ctx->pc = 0x7F52A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F52A0u, 0x58C990u, 0x58C998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58C998u;
label_58c998:
    // 0x58c998: 0xc1f34ce  jal         func_7CD338
    ctx->pc = 0x58C998u;
    SET_GPR_U32(ctx, 31, 0x58C9A0u);
    ctx->pc = 0x58C99Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58C998u;
    // 0x58c99c: 0x2404001e  addiu       $a0, $zero, 0x1E (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD338u, 0x58C998u, 0x58C9A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58C9A0u;
label_58c9a0:
    // 0x58c9a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x58c9a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x58c9a4: 0x3e00008  jr          $ra
    ctx->pc = 0x58C9A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58C9A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58C9A4u;
        // 0x58c9a8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58C9A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58C9ACu;
    // 0x58c9ac: 0x0  nop
    ctx->pc = 0x58c9acu;
    // NOP
    // 0x58c9b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x58c9b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x58c9b4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x58c9b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x58c9b8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x58c9b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x58c9bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x58c9bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x58c9c0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x58c9c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58c9c4: 0x9202003c  lbu         $v0, 0x3C($s0)
    ctx->pc = 0x58c9c4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 60)));
    // 0x58c9c8: 0x5443000c  bnel        $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x58C9C8u;
    {
        const bool branch_taken_0x58c9c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x58c9c8) {
            ctx->pc = 0x58C9CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x58C9C8u;
            // 0x58c9cc: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x58C9FCu;
            goto label_58c9fc;
        }
    }
    ctx->pc = 0x58C9D0u;
    // 0x58c9d0: 0xc11e670  jal         func_4799C0
    ctx->pc = 0x58C9D0u;
    SET_GPR_U32(ctx, 31, 0x58C9D8u);
    ctx->pc = 0x58C9D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58C9D0u;
    // 0x58c9d4: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4799C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4799C0u, 0x58C9D0u, 0x58C9D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58C9D8u;
label_58c9d8:
    // 0x58c9d8: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x58C9D8u;
    {
        const bool branch_taken_0x58c9d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x58c9d8) {
            ctx->pc = 0x58C9DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x58C9D8u;
            // 0x58c9dc: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x58C9FCu;
            goto label_58c9fc;
        }
    }
    ctx->pc = 0x58C9E0u;
    // 0x58c9e0: 0xc1bae0c  jal         func_6EB830
    ctx->pc = 0x58C9E0u;
    SET_GPR_U32(ctx, 31, 0x58C9E8u);
    ctx->pc = 0x6EB830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB830u, 0x58C9E0u, 0x58C9E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58C9E8u;
label_58c9e8:
    // 0x58c9e8: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x58C9E8u;
    {
        const bool branch_taken_0x58c9e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x58c9e8) {
            ctx->pc = 0x58C9ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x58C9E8u;
            // 0x58c9ec: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x58C9FCu;
            goto label_58c9fc;
        }
    }
    ctx->pc = 0x58C9F0u;
    // 0x58c9f0: 0xc1d8f94  jal         func_763E50
    ctx->pc = 0x58C9F0u;
    SET_GPR_U32(ctx, 31, 0x58C9F8u);
    ctx->pc = 0x58C9F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58C9F0u;
    // 0x58c9f4: 0x26040014  addiu       $a0, $s0, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x763E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x763E50u, 0x58C9F0u, 0x58C9F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58C9F8u;
label_58c9f8:
    // 0x58c9f8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x58c9f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_58c9fc:
    // 0x58c9fc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x58c9fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58ca00: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x58ca00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x58ca04: 0x3e00008  jr          $ra
    ctx->pc = 0x58CA04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58CA08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58CA04u;
        // 0x58ca08: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58CA04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58CA0Cu;
    // 0x58ca0c: 0x0  nop
    ctx->pc = 0x58ca0cu;
    // NOP
}
