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

// Function: sub_0081A098
// Address: 0x81a098 - 0x81a0f0
void sub_0081A098_0x81a098(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0081A098_0x81a098");
#endif

    switch (ctx->pc) {
        case 0x81a0b8u: goto label_81a0b8;
        case 0x81a0ccu: goto label_81a0cc;
        case 0x81a0d4u: goto label_81a0d4;
        default: break;
    }

    ctx->pc = 0x81a098u;

    // 0x81a098: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x81a098u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x81a09c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x81a09cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x81a0a0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x81a0a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x81a0a4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x81a0a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81a0a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x81a0a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x81a0ac: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x81a0acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81a0b0: 0xc20676a  jal         func_819DA8
    ctx->pc = 0x81A0B0u;
    SET_GPR_U32(ctx, 31, 0x81A0B8u);
    ctx->pc = 0x81A0B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81A0B0u;
    // 0x81a0b4: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x819DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x819DA8u, 0x81A0B0u, 0x81A0B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81A0B8u;
label_81a0b8:
    // 0x81a0b8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x81a0b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81a0bc: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x81A0BCu;
    {
        const bool branch_taken_0x81a0bc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x81a0bc) {
            ctx->pc = 0x81A0CCu;
            goto label_81a0cc;
        }
    }
    ctx->pc = 0x81A0C4u;
    // 0x81a0c4: 0xc2066d6  jal         func_819B58
    ctx->pc = 0x81A0C4u;
    SET_GPR_U32(ctx, 31, 0x81A0CCu);
    ctx->pc = 0x81A0C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81A0C4u;
    // 0x81a0c8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x819B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x819B58u, 0x81A0C4u, 0x81A0CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81A0CCu;
label_81a0cc:
    // 0x81a0cc: 0xc2066b2  jal         func_819AC8
    ctx->pc = 0x81A0CCu;
    SET_GPR_U32(ctx, 31, 0x81A0D4u);
    ctx->pc = 0x81A0D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81A0CCu;
    // 0x81a0d0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x819AC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x819AC8u, 0x81A0CCu, 0x81A0D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81A0D4u;
label_81a0d4:
    // 0x81a0d4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x81a0d4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81a0d8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x81a0d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x81a0dc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x81a0dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x81a0e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x81a0e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x81a0e4: 0x3e00008  jr          $ra
    ctx->pc = 0x81A0E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x81A0E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81A0E4u;
        // 0x81a0e8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x81A0E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x81A0ECu;
    // 0x81a0ec: 0x0  nop
    ctx->pc = 0x81a0ecu;
    // NOP
}
