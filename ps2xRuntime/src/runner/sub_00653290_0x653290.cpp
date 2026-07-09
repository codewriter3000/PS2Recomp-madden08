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

// Function: sub_00653290
// Address: 0x653290 - 0x653300
void sub_00653290_0x653290(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00653290_0x653290");
#endif

    switch (ctx->pc) {
        case 0x6532c8u: goto label_6532c8;
        default: break;
    }

    ctx->pc = 0x653290u;

    // 0x653290: 0x28820057  slti        $v0, $a0, 0x57
    ctx->pc = 0x653290u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)87) ? 1 : 0);
    // 0x653294: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x653294u;
    {
        const bool branch_taken_0x653294 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x653298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x653294u;
        // 0x653298: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x653294) {
            ctx->pc = 0x6532F4u;
            goto label_6532f4;
        }
    }
    ctx->pc = 0x65329Cu;
    // 0x65329c: 0x8f83a0b0  lw          $v1, -0x5F50($gp)
    ctx->pc = 0x65329cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942896)));
    // 0x6532a0: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x6532a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x6532a4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6532a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6532a8: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x6532a8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6532ac: 0x10e00011  beqz        $a3, . + 4 + (0x11 << 2)
    ctx->pc = 0x6532ACu;
    {
        const bool branch_taken_0x6532ac = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x6532ac) {
            ctx->pc = 0x6532F4u;
            goto label_6532f4;
        }
    }
    ctx->pc = 0x6532B4u;
    // 0x6532b4: 0x94e20002  lhu         $v0, 0x2($a3)
    ctx->pc = 0x6532b4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 2)));
    // 0x6532b8: 0x1444000e  bne         $v0, $a0, . + 4 + (0xE << 2)
    ctx->pc = 0x6532B8u;
    {
        const bool branch_taken_0x6532b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x6532BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6532B8u;
        // 0x6532bc: 0x24e20023  addiu       $v0, $a3, 0x23 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 35));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6532b8) {
            ctx->pc = 0x6532F4u;
            goto label_6532f4;
        }
    }
    ctx->pc = 0x6532C0u;
    // 0x6532c0: 0x452821  addu        $a1, $v0, $a1
    ctx->pc = 0x6532c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x6532c4: 0x90a20000  lbu         $v0, 0x0($a1)
    ctx->pc = 0x6532c4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
label_6532c8:
    // 0x6532c8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6532C8u;
    {
        const bool branch_taken_0x6532c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6532CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6532C8u;
        // 0x6532cc: 0x25030001  addiu       $v1, $t0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6532c8) {
            ctx->pc = 0x6532DCu;
            goto label_6532dc;
        }
    }
    ctx->pc = 0x6532D0u;
    // 0x6532d0: 0x94e20004  lhu         $v0, 0x4($a3)
    ctx->pc = 0x6532d0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x6532d4: 0x461024  and         $v0, $v0, $a2
    ctx->pc = 0x6532d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 6));
    // 0x6532d8: 0x62400b  movn        $t0, $v1, $v0
    ctx->pc = 0x6532d8u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 8, GPR_VEC(ctx, 3));
label_6532dc:
    // 0x6532dc: 0x24e70044  addiu       $a3, $a3, 0x44
    ctx->pc = 0x6532dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 68));
    // 0x6532e0: 0x10e00004  beqz        $a3, . + 4 + (0x4 << 2)
    ctx->pc = 0x6532E0u;
    {
        const bool branch_taken_0x6532e0 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x6532E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6532E0u;
        // 0x6532e4: 0x24a50044  addiu       $a1, $a1, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 68));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6532e0) {
            ctx->pc = 0x6532F4u;
            goto label_6532f4;
        }
    }
    ctx->pc = 0x6532E8u;
    // 0x6532e8: 0x94e20002  lhu         $v0, 0x2($a3)
    ctx->pc = 0x6532e8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 2)));
    // 0x6532ec: 0x5044fff6  beql        $v0, $a0, . + 4 + (-0xA << 2)
    ctx->pc = 0x6532ECu;
    {
        const bool branch_taken_0x6532ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x6532ec) {
            ctx->pc = 0x6532F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6532ECu;
            // 0x6532f0: 0x90a20000  lbu         $v0, 0x0($a1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6532C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6532c8;
        }
    }
    ctx->pc = 0x6532F4u;
label_6532f4:
    // 0x6532f4: 0x3e00008  jr          $ra
    ctx->pc = 0x6532F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6532F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6532F4u;
        // 0x6532f8: 0x100102d  daddu       $v0, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6532F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6532FCu;
    // 0x6532fc: 0x0  nop
    ctx->pc = 0x6532fcu;
    // NOP
}
