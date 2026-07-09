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

// Function: sub_00246038
// Address: 0x246038 - 0x246108
void sub_00246038_0x246038(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00246038_0x246038");
#endif

    switch (ctx->pc) {
        case 0x246058u: goto label_246058;
        case 0x246078u: goto label_246078;
        case 0x246080u: goto label_246080;
        case 0x246098u: goto label_246098;
        case 0x2460b4u: goto label_2460b4;
        case 0x2460c0u: goto label_2460c0;
        case 0x2460f4u: goto label_2460f4;
        default: break;
    }

    ctx->pc = 0x246038u;

    // 0x246038: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x246038u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x24603c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x24603cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x246040: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x246040u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246044: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x246044u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x246048: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x246048u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24604c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x24604cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x246050: 0xc091928  jal         func_2464A0
    ctx->pc = 0x246050u;
    SET_GPR_U32(ctx, 31, 0x246058u);
    ctx->pc = 0x246054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246050u;
    // 0x246054: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2464A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2464A0u, 0x246050u, 0x246058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246058u;
label_246058:
    // 0x246058: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x246058u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24605c: 0x9785e2e0  lhu         $a1, -0x1D20($gp)
    ctx->pc = 0x24605cu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294959840)));
    // 0x246060: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x246060u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246064: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x246064u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246068: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x246068u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24606c: 0x3a0482d  daddu       $t1, $sp, $zero
    ctx->pc = 0x24606cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246070: 0xc078eae  jal         func_1E3AB8
    ctx->pc = 0x246070u;
    SET_GPR_U32(ctx, 31, 0x246078u);
    ctx->pc = 0x246074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246070u;
    // 0x246074: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E3AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E3AB8u, 0x246070u, 0x246078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246078u;
label_246078:
    // 0x246078: 0xc1c580c  jal         func_716030
    ctx->pc = 0x246078u;
    SET_GPR_U32(ctx, 31, 0x246080u);
    ctx->pc = 0x24607Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246078u;
    // 0x24607c: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x716030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x716030u, 0x246078u, 0x246080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246080u;
label_246080:
    // 0x246080: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x246080u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x246084: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x246084u;
    {
        const bool branch_taken_0x246084 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x246088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246084u;
        // 0x246088: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246084) {
            ctx->pc = 0x2460A0u;
            goto label_2460a0;
        }
    }
    ctx->pc = 0x24608Cu;
    // 0x24608c: 0x24040086  addiu       $a0, $zero, 0x86
    ctx->pc = 0x24608cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 134));
    // 0x246090: 0xc1c46a0  jal         func_711A80
    ctx->pc = 0x246090u;
    SET_GPR_U32(ctx, 31, 0x246098u);
    ctx->pc = 0x246094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246090u;
    // 0x246094: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x711A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x711A80u, 0x246090u, 0x246098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246098u;
label_246098:
    // 0x246098: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x246098u;
    {
        const bool branch_taken_0x246098 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24609Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246098u;
        // 0x24609c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246098) {
            ctx->pc = 0x2460B8u;
            goto label_2460b8;
        }
    }
    ctx->pc = 0x2460A0u;
label_2460a0:
    // 0x2460a0: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2460A0u;
    {
        const bool branch_taken_0x2460a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2460A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2460A0u;
        // 0x2460a4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2460a0) {
            ctx->pc = 0x2460B8u;
            goto label_2460b8;
        }
    }
    ctx->pc = 0x2460A8u;
    // 0x2460a8: 0x24040087  addiu       $a0, $zero, 0x87
    ctx->pc = 0x2460a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 135));
    // 0x2460ac: 0xc1c46a0  jal         func_711A80
    ctx->pc = 0x2460ACu;
    SET_GPR_U32(ctx, 31, 0x2460B4u);
    ctx->pc = 0x2460B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2460ACu;
    // 0x2460b0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x711A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x711A80u, 0x2460ACu, 0x2460B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2460B4u;
label_2460b4:
    // 0x2460b4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2460b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2460b8:
    // 0x2460b8: 0xc0789c0  jal         func_1E2700
    ctx->pc = 0x2460B8u;
    SET_GPR_U32(ctx, 31, 0x2460C0u);
    ctx->pc = 0x2460BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2460B8u;
    // 0x2460bc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2700u, 0x2460B8u, 0x2460C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2460C0u;
label_2460c0:
    // 0x2460c0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2460c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2460c4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2460c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2460c8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2460c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2460cc: 0x3e00008  jr          $ra
    ctx->pc = 0x2460CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2460D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2460CCu;
        // 0x2460d0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2460CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2460D4u;
    // 0x2460d4: 0x0  nop
    ctx->pc = 0x2460d4u;
    // NOP
    // 0x2460d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2460d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2460dc: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x2460dcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2460e0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2460e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2460e4: 0x14c20004  bne         $a2, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2460E4u;
    {
        const bool branch_taken_0x2460e4 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x2460E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2460E4u;
        // 0x2460e8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2460e4) {
            ctx->pc = 0x2460F8u;
            goto label_2460f8;
        }
    }
    ctx->pc = 0x2460ECu;
    // 0x2460ec: 0xc0789c0  jal         func_1E2700
    ctx->pc = 0x2460ECu;
    SET_GPR_U32(ctx, 31, 0x2460F4u);
    ctx->pc = 0x1E2700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2700u, 0x2460ECu, 0x2460F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2460F4u;
label_2460f4:
    // 0x2460f4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x2460f4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2460f8:
    // 0x2460f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2460f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2460fc: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x2460fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246100: 0x3e00008  jr          $ra
    ctx->pc = 0x246100u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x246104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246100u;
        // 0x246104: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x246100u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x246108u;
}
