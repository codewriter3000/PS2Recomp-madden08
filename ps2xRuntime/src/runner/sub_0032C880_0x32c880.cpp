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

// Function: sub_0032C880
// Address: 0x32c880 - 0x32c8d8
void sub_0032C880_0x32c880(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0032C880_0x32c880");
#endif

    switch (ctx->pc) {
        case 0x32c8b4u: goto label_32c8b4;
        case 0x32c8c4u: goto label_32c8c4;
        default: break;
    }

    ctx->pc = 0x32c880u;

    // 0x32c880: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x32c880u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x32c884: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x32c884u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x32c888: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x32c888u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x32c88c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x32c88cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x32c890: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x32c890u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32c894: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x32c894u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x32c898: 0x5043000b  beql        $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x32C898u;
    {
        const bool branch_taken_0x32c898 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x32c898) {
            ctx->pc = 0x32C89Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32C898u;
            // 0x32c89c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32C8C8u;
            goto label_32c8c8;
        }
    }
    ctx->pc = 0x32C8A0u;
    // 0x32c8a0: 0x96020002  lhu         $v0, 0x2($s0)
    ctx->pc = 0x32c8a0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x32c8a4: 0x50430008  beql        $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x32C8A4u;
    {
        const bool branch_taken_0x32c8a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x32c8a4) {
            ctx->pc = 0x32C8A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32C8A4u;
            // 0x32c8a8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32C8C8u;
            goto label_32c8c8;
        }
    }
    ctx->pc = 0x32C8ACu;
    // 0x32c8ac: 0xc1fb04a  jal         func_7EC128
    ctx->pc = 0x32C8ACu;
    SET_GPR_U32(ctx, 31, 0x32C8B4u);
    ctx->pc = 0x32C8B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C8ACu;
    // 0x32c8b0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC128u, 0x32C8ACu, 0x32C8B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C8B4u;
label_32c8b4:
    // 0x32c8b4: 0x96060002  lhu         $a2, 0x2($s0)
    ctx->pc = 0x32c8b4u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x32c8b8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x32c8b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32c8bc: 0xc1fadce  jal         func_7EB738
    ctx->pc = 0x32C8BCu;
    SET_GPR_U32(ctx, 31, 0x32C8C4u);
    ctx->pc = 0x32C8C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C8BCu;
    // 0x32c8c0: 0x96050000  lhu         $a1, 0x0($s0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EB738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EB738u, 0x32C8BCu, 0x32C8C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C8C4u;
label_32c8c4:
    // 0x32c8c4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x32c8c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_32c8c8:
    // 0x32c8c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x32c8c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x32c8cc: 0x3e00008  jr          $ra
    ctx->pc = 0x32C8CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32C8D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C8CCu;
        // 0x32c8d0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32C8CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32C8D4u;
    // 0x32c8d4: 0x0  nop
    ctx->pc = 0x32c8d4u;
    // NOP
}
