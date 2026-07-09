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

// Function: sub_00774398
// Address: 0x774398 - 0x774400
void sub_00774398_0x774398(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00774398_0x774398");
#endif

    switch (ctx->pc) {
        case 0x7743c0u: goto label_7743c0;
        case 0x7743d4u: goto label_7743d4;
        default: break;
    }

    ctx->pc = 0x774398u;

    // 0x774398: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x774398u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x77439c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x77439cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7743a0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7743a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7743a4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7743a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7743a8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7743a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x7743ac: 0x26110ce0  addiu       $s1, $s0, 0xCE0
    ctx->pc = 0x7743acu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 3296));
    // 0x7743b0: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x7743b0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7743b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7743b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7743b8: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x7743B8u;
    SET_GPR_U32(ctx, 31, 0x7743C0u);
    ctx->pc = 0x7743BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7743B8u;
    // 0x7743bc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x7743B8u, 0x7743C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7743C0u;
label_7743c0:
    // 0x7743c0: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x7743C0u;
    {
        const bool branch_taken_0x7743c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7743C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7743C0u;
        // 0x7743c4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7743c0) {
            ctx->pc = 0x7743E4u;
            goto label_7743e4;
        }
    }
    ctx->pc = 0x7743C8u;
    // 0x7743c8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x7743c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7743cc: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x7743CCu;
    SET_GPR_U32(ctx, 31, 0x7743D4u);
    ctx->pc = 0x7743D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7743CCu;
    // 0x7743d0: 0x2406001f  addiu       $a2, $zero, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x7743CCu, 0x7743D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7743D4u;
label_7743d4:
    // 0x7743d4: 0x8e0301b0  lw          $v1, 0x1B0($s0)
    ctx->pc = 0x7743d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 432)));
    // 0x7743d8: 0xa2000cff  sb          $zero, 0xCFF($s0)
    ctx->pc = 0x7743d8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 3327), (uint8_t)GPR_U32(ctx, 0));
    // 0x7743dc: 0x34630004  ori         $v1, $v1, 0x4
    ctx->pc = 0x7743dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4);
    // 0x7743e0: 0xae0301b0  sw          $v1, 0x1B0($s0)
    ctx->pc = 0x7743e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 432), GPR_U32(ctx, 3));
label_7743e4:
    // 0x7743e4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7743e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7743e8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7743e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7743ec: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7743ecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7743f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7743f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7743f4: 0x3e00008  jr          $ra
    ctx->pc = 0x7743F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7743F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7743F4u;
        // 0x7743f8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7743F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7743FCu;
    // 0x7743fc: 0x0  nop
    ctx->pc = 0x7743fcu;
    // NOP
}
