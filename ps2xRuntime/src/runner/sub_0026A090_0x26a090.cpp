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

// Function: sub_0026A090
// Address: 0x26a090 - 0x26a118
void sub_0026A090_0x26a090(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0026A090_0x26a090");
#endif

    switch (ctx->pc) {
        case 0x26a0b4u: goto label_26a0b4;
        case 0x26a0d4u: goto label_26a0d4;
        case 0x26a0f4u: goto label_26a0f4;
        default: break;
    }

    ctx->pc = 0x26a090u;

    // 0x26a090: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x26a090u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x26a094: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x26a094u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x26a098: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x26a098u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x26a09c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x26a09cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a0a0: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x26a0a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x26a0a4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x26a0a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x26a0a8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x26a0a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x26a0ac: 0xc1fe512  jal         func_7F9448
    ctx->pc = 0x26A0ACu;
    SET_GPR_U32(ctx, 31, 0x26A0B4u);
    ctx->pc = 0x26A0B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A0ACu;
    // 0x26a0b0: 0x30b300ff  andi        $s3, $a1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9448u, 0x26A0ACu, 0x26A0B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A0B4u;
label_26a0b4:
    // 0x26a0b4: 0x3c030016  lui         $v1, 0x16
    ctx->pc = 0x26a0b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)22 << 16));
    // 0x26a0b8: 0x118880  sll         $s1, $s1, 2
    ctx->pc = 0x26a0b8u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x26a0bc: 0x2463cc00  addiu       $v1, $v1, -0x3400
    ctx->pc = 0x26a0bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953984));
    // 0x26a0c0: 0x3c100016  lui         $s0, 0x16
    ctx->pc = 0x26a0c0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)22 << 16));
    // 0x26a0c4: 0x2238821  addu        $s1, $s1, $v1
    ctx->pc = 0x26a0c4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x26a0c8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x26a0c8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a0cc: 0xc1b133c  jal         func_6C4CF0
    ctx->pc = 0x26A0CCu;
    SET_GPR_U32(ctx, 31, 0x26A0D4u);
    ctx->pc = 0x26A0D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A0CCu;
    // 0x26a0d0: 0x2610bfd8  addiu       $s0, $s0, -0x4028 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294950872));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C4CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C4CF0u, 0x26A0CCu, 0x26A0D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A0D4u;
label_26a0d4:
    // 0x26a0d4: 0x8e270000  lw          $a3, 0x0($s1)
    ctx->pc = 0x26a0d4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x26a0d8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x26a0d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a0dc: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x26a0dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a0e0: 0x260502d  daddu       $t2, $s3, $zero
    ctx->pc = 0x26a0e0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a0e4: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x26a0e4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a0e8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x26a0e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a0ec: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x26A0ECu;
    SET_GPR_U32(ctx, 31, 0x26A0F4u);
    ctx->pc = 0x26A0F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A0ECu;
    // 0x26a0f0: 0x3a0402d  daddu       $t0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x26A0ECu, 0x26A0F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A0F4u;
label_26a0f4:
    // 0x26a0f4: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x26a0f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26a0f8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x26a0f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x26a0fc: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x26a0fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x26a100: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x26a100u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x26a104: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x26a104u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x26a108: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x26a108u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x26a10c: 0x3e00008  jr          $ra
    ctx->pc = 0x26A10Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26A110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A10Cu;
        // 0x26a110: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26A10Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26A114u;
    // 0x26a114: 0x0  nop
    ctx->pc = 0x26a114u;
    // NOP
}
