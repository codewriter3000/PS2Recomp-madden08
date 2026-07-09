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

// Function: sub_00813538
// Address: 0x813538 - 0x8135a0
void sub_00813538_0x813538(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00813538_0x813538");
#endif

    ctx->pc = 0x813538u;

    // 0x813538: 0x80482d  daddu       $t1, $a0, $zero
    ctx->pc = 0x813538u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81353c: 0x8d220008  lw          $v0, 0x8($t1)
    ctx->pc = 0x81353cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x813540: 0xa2102b  sltu        $v0, $a1, $v0
    ctx->pc = 0x813540u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x813544: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x813544u;
    {
        const bool branch_taken_0x813544 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x813548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x813544u;
        // 0x813548: 0x8d24000c  lw          $a0, 0xC($t1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x813544) {
            ctx->pc = 0x813594u;
            goto label_813594;
        }
    }
    ctx->pc = 0x81354Cu;
    // 0x81354c: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x81354cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x813550: 0x442821  addu        $a1, $v0, $a0
    ctx->pc = 0x813550u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x813554: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x813554u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x813558: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x813558u;
    {
        const bool branch_taken_0x813558 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x81355Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x813558u;
        // 0x81355c: 0x61880  sll         $v1, $a2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x813558) {
            ctx->pc = 0x813594u;
            goto label_813594;
        }
    }
    ctx->pc = 0x813560u;
    // 0x813560: 0x62040  sll         $a0, $a2, 1
    ctx->pc = 0x813560u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x813564: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x813564u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x813568: 0xac67000c  sw          $a3, 0xC($v1)
    ctx->pc = 0x813568u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 7));
    // 0x81356c: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x81356cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x813570: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x813570u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x813574: 0xa4480014  sh          $t0, 0x14($v0)
    ctx->pc = 0x813574u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 20), (uint16_t)GPR_U32(ctx, 8));
    // 0x813578: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x813578u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x81357c: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x81357cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x813580: 0x34420018  ori         $v0, $v0, 0x18
    ctx->pc = 0x813580u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24);
    // 0x813584: 0xa4820000  sh          $v0, 0x0($a0)
    ctx->pc = 0x813584u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x813588: 0x8d230000  lw          $v1, 0x0($t1)
    ctx->pc = 0x813588u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x81358c: 0x34630018  ori         $v1, $v1, 0x18
    ctx->pc = 0x81358cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)24);
    // 0x813590: 0xad230000  sw          $v1, 0x0($t1)
    ctx->pc = 0x813590u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 0), GPR_U32(ctx, 3));
label_813594:
    // 0x813594: 0x3e00008  jr          $ra
    ctx->pc = 0x813594u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x813594u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x81359Cu;
    // 0x81359c: 0x0  nop
    ctx->pc = 0x81359cu;
    // NOP
}
