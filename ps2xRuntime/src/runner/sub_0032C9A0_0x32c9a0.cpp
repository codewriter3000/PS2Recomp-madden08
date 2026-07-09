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

// Function: sub_0032C9A0
// Address: 0x32c9a0 - 0x32c9f8
void sub_0032C9A0_0x32c9a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0032C9A0_0x32c9a0");
#endif

    switch (ctx->pc) {
        case 0x32c9d4u: goto label_32c9d4;
        case 0x32c9e4u: goto label_32c9e4;
        default: break;
    }

    ctx->pc = 0x32c9a0u;

    // 0x32c9a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x32c9a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x32c9a4: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x32c9a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x32c9a8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x32c9a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x32c9ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x32c9acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x32c9b0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x32c9b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32c9b4: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x32c9b4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x32c9b8: 0x5043000b  beql        $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x32C9B8u;
    {
        const bool branch_taken_0x32c9b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x32c9b8) {
            ctx->pc = 0x32C9BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32C9B8u;
            // 0x32c9bc: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32C9E8u;
            goto label_32c9e8;
        }
    }
    ctx->pc = 0x32C9C0u;
    // 0x32c9c0: 0x96020002  lhu         $v0, 0x2($s0)
    ctx->pc = 0x32c9c0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x32c9c4: 0x50430008  beql        $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x32C9C4u;
    {
        const bool branch_taken_0x32c9c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x32c9c4) {
            ctx->pc = 0x32C9C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32C9C4u;
            // 0x32c9c8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32C9E8u;
            goto label_32c9e8;
        }
    }
    ctx->pc = 0x32C9CCu;
    // 0x32c9cc: 0xc1fb04a  jal         func_7EC128
    ctx->pc = 0x32C9CCu;
    SET_GPR_U32(ctx, 31, 0x32C9D4u);
    ctx->pc = 0x32C9D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C9CCu;
    // 0x32c9d0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC128u, 0x32C9CCu, 0x32C9D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C9D4u;
label_32c9d4:
    // 0x32c9d4: 0x96060002  lhu         $a2, 0x2($s0)
    ctx->pc = 0x32c9d4u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x32c9d8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x32c9d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32c9dc: 0xc1fa824  jal         func_7EA090
    ctx->pc = 0x32C9DCu;
    SET_GPR_U32(ctx, 31, 0x32C9E4u);
    ctx->pc = 0x32C9E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C9DCu;
    // 0x32c9e0: 0x96050000  lhu         $a1, 0x0($s0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EA090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EA090u, 0x32C9DCu, 0x32C9E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C9E4u;
label_32c9e4:
    // 0x32c9e4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x32c9e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_32c9e8:
    // 0x32c9e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x32c9e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x32c9ec: 0x3e00008  jr          $ra
    ctx->pc = 0x32C9ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32C9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C9ECu;
        // 0x32c9f0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32C9ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32C9F4u;
    // 0x32c9f4: 0x0  nop
    ctx->pc = 0x32c9f4u;
    // NOP
}
