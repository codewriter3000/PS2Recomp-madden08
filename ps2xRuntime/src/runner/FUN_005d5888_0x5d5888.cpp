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

// Function: FUN_005d5888
// Address: 0x5d5888 - 0x5d5920
void FUN_005d5888_0x5d5888(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005d5888_0x5d5888");
#endif

    switch (ctx->pc) {
        case 0x5d58c0u: goto label_5d58c0;
        case 0x5d58d8u: goto label_5d58d8;
        default: break;
    }

    ctx->pc = 0x5d5888u;

    // 0x5d5888: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5d5888u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x5d588c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x5d588cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x5d5890: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x5d5890u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x5d5894: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5d5894u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d5898: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x5d5898u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x5d589c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x5d589cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d58a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5d58a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5d58a4: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x5d58a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x5d58a8: 0x223102b  sltu        $v0, $s1, $v1
    ctx->pc = 0x5d58a8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x5d58ac: 0x54400014  bnel        $v0, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x5D58ACu;
    {
        const bool branch_taken_0x5d58ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5d58ac) {
            ctx->pc = 0x5D58B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5D58ACu;
            // 0x5d58b0: 0x8e020010  lw          $v0, 0x10($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5D5900u;
            goto label_5d5900;
        }
    }
    ctx->pc = 0x5D58B4u;
    // 0x5d58b4: 0x3c120001  lui         $s2, 0x1
    ctx->pc = 0x5d58b4u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)1 << 16));
    // 0x5d58b8: 0x3652517f  ori         $s2, $s2, 0x517F
    ctx->pc = 0x5d58b8u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)20863);
    // 0x5d58bc: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x5d58bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_5d58c0:
    // 0x5d58c0: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x5d58c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x5d58c4: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x5D58C4u;
    {
        const bool branch_taken_0x5d58c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5d58c4) {
            ctx->pc = 0x5D58C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5D58C4u;
            // 0x5d58c8: 0xae000008  sw          $zero, 0x8($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5D58ECu;
            goto label_5d58ec;
        }
    }
    ctx->pc = 0x5D58CCu;
    // 0x5d58cc: 0x2238821  addu        $s1, $s1, $v1
    ctx->pc = 0x5d58ccu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x5d58d0: 0xc17561c  jal         func_5D5870
    ctx->pc = 0x5D58D0u;
    SET_GPR_U32(ctx, 31, 0x5D58D8u);
    ctx->pc = 0x5D58D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D58D0u;
    // 0x5d58d4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5870u, 0x5D58D0u, 0x5D58D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D58D8u;
label_5d58d8:
    // 0x5d58d8: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x5d58d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x5d58dc: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x5d58dcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x5d58e0: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x5D58E0u;
    {
        const bool branch_taken_0x5d58e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5d58e0) {
            ctx->pc = 0x5D58E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5D58E0u;
            // 0x5d58e4: 0x8e030010  lw          $v1, 0x10($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5D58F0u;
            goto label_5d58f0;
        }
    }
    ctx->pc = 0x5D58E8u;
    // 0x5d58e8: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x5d58e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_5d58ec:
    // 0x5d58ec: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x5d58ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_5d58f0:
    // 0x5d58f0: 0x223102b  sltu        $v0, $s1, $v1
    ctx->pc = 0x5d58f0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x5d58f4: 0x5040fff2  beql        $v0, $zero, . + 4 + (-0xE << 2)
    ctx->pc = 0x5D58F4u;
    {
        const bool branch_taken_0x5d58f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5d58f4) {
            ctx->pc = 0x5D58F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5D58F4u;
            // 0x5d58f8: 0x8e020008  lw          $v0, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5D58C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5d58c0;
        }
    }
    ctx->pc = 0x5D58FCu;
    // 0x5d58fc: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x5d58fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_5d5900:
    // 0x5d5900: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x5d5900u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5d5904: 0x511023  subu        $v0, $v0, $s1
    ctx->pc = 0x5d5904u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x5d5908: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5d5908u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5d590c: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x5d590cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    // 0x5d5910: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x5d5910u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5d5914: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x5d5914u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5d5918: 0x3e00008  jr          $ra
    ctx->pc = 0x5D5918u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5D591Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D5918u;
        // 0x5d591c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D5918u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5D5920u;
}
