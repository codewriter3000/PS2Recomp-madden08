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

// Function: FUN_002274f0
// Address: 0x2274f0 - 0x2275a0
void FUN_002274f0_0x2274f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002274f0_0x2274f0");
#endif

    switch (ctx->pc) {
        case 0x22752cu: goto label_22752c;
        case 0x227554u: goto label_227554;
        default: break;
    }

    ctx->pc = 0x2274f0u;

    // 0x2274f0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2274f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2274f4: 0x8f82d9c0  lw          $v0, -0x2640($gp)
    ctx->pc = 0x2274f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957504)));
    // 0x2274f8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2274f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x2274fc: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x2274fcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x227500: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x227500u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x227504: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x227504u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x227508: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x227508u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x22750c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x22750cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x227510: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x227510u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x227514: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x227514u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x227518: 0xa4440034  sh          $a0, 0x34($v0)
    ctx->pc = 0x227518u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 52), (uint16_t)GPR_U32(ctx, 4));
    // 0x22751c: 0x24a55348  addiu       $a1, $a1, 0x5348
    ctx->pc = 0x22751cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21320));
    // 0x227520: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x227520u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x227524: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x227524u;
    SET_GPR_U32(ctx, 31, 0x22752Cu);
    ctx->pc = 0x227528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x227524u;
    // 0x227528: 0x24460030  addiu       $a2, $v0, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x227524u, 0x22752Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22752Cu;
label_22752c:
    // 0x22752c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x22752cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x227530: 0x1480000a  bnez        $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x227530u;
    {
        const bool branch_taken_0x227530 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x227534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227530u;
        // 0x227534: 0x8f83d9c0  lw          $v1, -0x2640($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957504)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x227530) {
            ctx->pc = 0x22755Cu;
            goto label_22755c;
        }
    }
    ctx->pc = 0x227538u;
    // 0x227538: 0x8fa80000  lw          $t0, 0x0($sp)
    ctx->pc = 0x227538u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22753c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x22753cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x227540: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x227540u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x227544: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x227544u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x227548: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x227548u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22754c: 0xc19e6ec  jal         func_679BB0
    ctx->pc = 0x22754Cu;
    SET_GPR_U32(ctx, 31, 0x227554u);
    ctx->pc = 0x227550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22754Cu;
    // 0x227550: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679BB0u, 0x22754Cu, 0x227554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x227554u;
label_227554:
    // 0x227554: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x227554u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x227558: 0x8f83d9c0  lw          $v1, -0x2640($gp)
    ctx->pc = 0x227558u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957504)));
label_22755c:
    // 0x22755c: 0x8c620050  lw          $v0, 0x50($v1)
    ctx->pc = 0x22755cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 80)));
    // 0x227560: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x227560u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x227564: 0xac620050  sw          $v0, 0x50($v1)
    ctx->pc = 0x227564u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 80), GPR_U32(ctx, 2));
    // 0x227568: 0x2c420004  sltiu       $v0, $v0, 0x4
    ctx->pc = 0x227568u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x22756c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x22756Cu;
    {
        const bool branch_taken_0x22756c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x227570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22756Cu;
        // 0x227570: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22756c) {
            ctx->pc = 0x227580u;
            goto label_227580;
        }
    }
    ctx->pc = 0x227574u;
    // 0x227574: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x227574u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x227578: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x227578u;
    {
        const bool branch_taken_0x227578 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22757Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227578u;
        // 0x22757c: 0xa2220000  sb          $v0, 0x0($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x227578) {
            ctx->pc = 0x227588u;
            goto label_227588;
        }
    }
    ctx->pc = 0x227580u;
label_227580:
    // 0x227580: 0xa2000000  sb          $zero, 0x0($s0)
    ctx->pc = 0x227580u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x227584: 0xa2200000  sb          $zero, 0x0($s1)
    ctx->pc = 0x227584u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 0));
label_227588:
    // 0x227588: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x227588u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x22758c: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x22758cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x227590: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x227590u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x227594: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x227594u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x227598: 0x3e00008  jr          $ra
    ctx->pc = 0x227598u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22759Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227598u;
        // 0x22759c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x227598u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2275A0u;
}
