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

// Function: FUN_00846940
// Address: 0x846940 - 0x8469c8
void FUN_00846940_0x846940(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00846940_0x846940");
#endif

    switch (ctx->pc) {
        case 0x846958u: goto label_846958;
        case 0x846970u: goto label_846970;
        default: break;
    }

    ctx->pc = 0x846940u;

    // 0x846940: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x846940u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x846944: 0x24c02  srl         $t1, $v0, 16
    ctx->pc = 0x846944u;
    SET_GPR_S32(ctx, 9, (int32_t)SRL32(GPR_U32(ctx, 2), 16));
    // 0x846948: 0x10c0001b  beqz        $a2, . + 4 + (0x1B << 2)
    ctx->pc = 0x846948u;
    {
        const bool branch_taken_0x846948 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x84694Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x846948u;
        // 0x84694c: 0x3048ffff  andi        $t0, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x846948) {
            ctx->pc = 0x8469B8u;
            goto label_8469b8;
        }
    }
    ctx->pc = 0x846950u;
    // 0x846950: 0x340afff1  ori         $t2, $zero, 0xFFF1
    ctx->pc = 0x846950u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65521);
    // 0x846954: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x846954u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_846958:
    // 0x846958: 0x240715b0  addiu       $a3, $zero, 0x15B0
    ctx->pc = 0x846958u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5552));
    // 0x84695c: 0x30c3ffff  andi        $v1, $a2, 0xFFFF
    ctx->pc = 0x84695cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x846960: 0xe6102b  sltu        $v0, $a3, $a2
    ctx->pc = 0x846960u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x846964: 0x62380a  movz        $a3, $v1, $v0
    ctx->pc = 0x846964u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 3));
    // 0x846968: 0xc73023  subu        $a2, $a2, $a3
    ctx->pc = 0x846968u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x84696c: 0x0  nop
    ctx->pc = 0x84696cu;
    // NOP
label_846970:
    // 0x846970: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x846970u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x846974: 0x24e2ffff  addiu       $v0, $a3, -0x1
    ctx->pc = 0x846974u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x846978: 0x3047ffff  andi        $a3, $v0, 0xFFFF
    ctx->pc = 0x846978u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x84697c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x84697cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x846980: 0x1034021  addu        $t0, $t0, $v1
    ctx->pc = 0x846980u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
    // 0x846984: 0x14e0fffa  bnez        $a3, . + 4 + (-0x6 << 2)
    ctx->pc = 0x846984u;
    {
        const bool branch_taken_0x846984 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x846988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x846984u;
        // 0x846988: 0x1284821  addu        $t1, $t1, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x846984) {
            ctx->pc = 0x846970u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_846970;
        }
    }
    ctx->pc = 0x84698Cu;
    // 0x84698c: 0x10a001b  divu        $zero, $t0, $t2
    ctx->pc = 0x84698cu;
    { uint32_t divisor = GPR_U32(ctx, 10); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 8) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 8) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,8); } }
    // 0x846990: 0x514b0001  beql        $t2, $t3, . + 4 + (0x1 << 2)
    ctx->pc = 0x846990u;
    {
        const bool branch_taken_0x846990 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 11));
        if (branch_taken_0x846990) {
            ctx->pc = 0x846994u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x846990u;
            // 0x846994: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x846998u;
            goto label_846998;
        }
    }
    ctx->pc = 0x846998u;
label_846998:
    // 0x846998: 0x514b0001  beql        $t2, $t3, . + 4 + (0x1 << 2)
    ctx->pc = 0x846998u;
    {
        const bool branch_taken_0x846998 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 11));
        if (branch_taken_0x846998) {
            ctx->pc = 0x84699Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x846998u;
            // 0x84699c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x8469A0u;
            goto label_8469a0;
        }
    }
    ctx->pc = 0x8469A0u;
label_8469a0:
    // 0x8469a0: 0x1010  mfhi        $v0
    ctx->pc = 0x8469a0u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x8469a4: 0x12a001b  divu        $zero, $t1, $t2
    ctx->pc = 0x8469a4u;
    { uint32_t divisor = GPR_U32(ctx, 10); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 9) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 9) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,9); } }
    // 0x8469a8: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x8469a8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8469ac: 0x1810  mfhi        $v1
    ctx->pc = 0x8469acu;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x8469b0: 0x14c0ffe9  bnez        $a2, . + 4 + (-0x17 << 2)
    ctx->pc = 0x8469B0u;
    {
        const bool branch_taken_0x8469b0 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x8469B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8469B0u;
        // 0x8469b4: 0x60482d  daddu       $t1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8469b0) {
            ctx->pc = 0x846958u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_846958;
        }
    }
    ctx->pc = 0x8469B8u;
label_8469b8:
    // 0x8469b8: 0x91400  sll         $v0, $t1, 16
    ctx->pc = 0x8469b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 9), 16));
    // 0x8469bc: 0x481025  or          $v0, $v0, $t0
    ctx->pc = 0x8469bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 8));
    // 0x8469c0: 0x3e00008  jr          $ra
    ctx->pc = 0x8469C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8469C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8469C0u;
        // 0x8469c4: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8469C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8469C8u;
}
