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

// Function: FUN_003785b0
// Address: 0x3785b0 - 0x378604
void FUN_003785b0_0x3785b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003785b0_0x3785b0");
#endif

    switch (ctx->pc) {
        case 0x3785b0u: goto label_3785b0;
        case 0x3785b4u: goto label_3785b4;
        case 0x3785b8u: goto label_3785b8;
        case 0x3785bcu: goto label_3785bc;
        case 0x3785c0u: goto label_3785c0;
        case 0x3785c4u: goto label_3785c4;
        case 0x3785c8u: goto label_3785c8;
        case 0x3785ccu: goto label_3785cc;
        case 0x3785d0u: goto label_3785d0;
        case 0x3785d4u: goto label_3785d4;
        case 0x3785d8u: goto label_3785d8;
        case 0x3785dcu: goto label_3785dc;
        case 0x3785e0u: goto label_3785e0;
        case 0x3785e4u: goto label_3785e4;
        case 0x3785e8u: goto label_3785e8;
        case 0x3785ecu: goto label_3785ec;
        case 0x3785f0u: goto label_3785f0;
        case 0x3785f4u: goto label_3785f4;
        case 0x3785f8u: goto label_3785f8;
        case 0x3785fcu: goto label_3785fc;
        case 0x378600u: goto label_378600;
        default: break;
    }

    ctx->pc = 0x3785b0u;

label_3785b0:
    // 0x3785b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3785b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3785b4:
    // 0x3785b4: 0x8f8520f0  lw          $a1, 0x20F0($gp)
    ctx->pc = 0x3785b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_3785b8:
    // 0x3785b8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3785b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3785bc:
    // 0x3785bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3785bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3785c0:
    // 0x3785c0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3785c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3785c4:
    // 0x3785c4: 0x26100020  addiu       $s0, $s0, 0x20
    ctx->pc = 0x3785c4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
label_3785c8:
    // 0x3785c8: 0x8ca20018  lw          $v0, 0x18($a1)
    ctx->pc = 0x3785c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
label_3785cc:
    // 0x3785cc: 0x8c430038  lw          $v1, 0x38($v0)
    ctx->pc = 0x3785ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 56)));
label_3785d0:
    // 0x3785d0: 0xc0da9bc  jal         func_36A6F0
label_3785d4:
    if (ctx->pc == 0x3785D4u) {
        ctx->pc = 0x3785D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3785D0u;
        // 0x3785d4: 0x8c640008  lw          $a0, 0x8($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3785D8u;
        goto label_3785d8;
    }
    ctx->pc = 0x3785D0u;
    SET_GPR_U32(ctx, 31, 0x3785D8u);
    ctx->pc = 0x3785D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3785D0u;
    // 0x3785d4: 0x8c640008  lw          $a0, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36A6F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36A6F0u, 0x3785D0u, 0x3785D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3785D8u;
label_3785d8:
    // 0x3785d8: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3785d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3785dc:
    // 0x3785dc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3785dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3785e0:
    // 0x3785e0: 0x84640258  lh          $a0, 0x258($v1)
    ctx->pc = 0x3785e0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 600)));
label_3785e4:
    // 0x3785e4: 0x8c66025c  lw          $a2, 0x25C($v1)
    ctx->pc = 0x3785e4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 604)));
label_3785e8:
    // 0x3785e8: 0xc0f809  jalr        $a2
label_3785ec:
    if (ctx->pc == 0x3785ECu) {
        ctx->pc = 0x3785ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3785E8u;
        // 0x3785ec: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3785F0u;
        goto label_3785f0;
    }
    ctx->pc = 0x3785E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x3785F0u);
        ctx->pc = 0x3785ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3785E8u;
        // 0x3785ec: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3785E8u, 0x3785F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3785F0u;
label_3785f0:
    // 0x3785f0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3785f0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3785f4:
    // 0x3785f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3785f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3785f8:
    // 0x3785f8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3785f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3785fc:
    // 0x3785fc: 0x3e00008  jr          $ra
label_378600:
    if (ctx->pc == 0x378600u) {
        ctx->pc = 0x378600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3785FCu;
        // 0x378600: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378604u;
        goto label_fallthrough_0x3785fc;
    }
    ctx->pc = 0x3785FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x378600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3785FCu;
        // 0x378600: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3785FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3785fc:
    ctx->pc = 0x378604u;
}
