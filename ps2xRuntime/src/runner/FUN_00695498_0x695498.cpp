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

// Function: FUN_00695498
// Address: 0x695498 - 0x695570
void FUN_00695498_0x695498(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00695498_0x695498");
#endif

    switch (ctx->pc) {
        case 0x6954c0u: goto label_6954c0;
        case 0x6954d4u: goto label_6954d4;
        case 0x6954f8u: goto label_6954f8;
        case 0x69550cu: goto label_69550c;
        case 0x695520u: goto label_695520;
        default: break;
    }

    ctx->pc = 0x695498u;

    // 0x695498: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x695498u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x69549c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x69549cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6954a0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x6954a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x6954a4: 0x30b100ff  andi        $s1, $a1, 0xFF
    ctx->pc = 0x6954a4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x6954a8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6954a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6954ac: 0x309200ff  andi        $s2, $a0, 0xFF
    ctx->pc = 0x6954acu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x6954b0: 0x16400006  bnez        $s2, . + 4 + (0x6 << 2)
    ctx->pc = 0x6954B0u;
    {
        const bool branch_taken_0x6954b0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x6954B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6954B0u;
        // 0x6954b4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6954b0) {
            ctx->pc = 0x6954CCu;
            goto label_6954cc;
        }
    }
    ctx->pc = 0x6954B8u;
    // 0x6954b8: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x6954B8u;
    SET_GPR_U32(ctx, 31, 0x6954C0u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x6954B8u, 0x6954C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6954C0u;
label_6954c0:
    // 0x6954c0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6954c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6954c4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x6954C4u;
    {
        const bool branch_taken_0x6954c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6954C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6954C4u;
        // 0x6954c8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6954c4) {
            ctx->pc = 0x6954DCu;
            goto label_6954dc;
        }
    }
    ctx->pc = 0x6954CCu;
label_6954cc:
    // 0x6954cc: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x6954CCu;
    SET_GPR_U32(ctx, 31, 0x6954D4u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x6954CCu, 0x6954D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6954D4u;
label_6954d4:
    // 0x6954d4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6954d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6954d8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6954d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6954dc:
    // 0x6954dc: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x6954DCu;
    {
        const bool branch_taken_0x6954dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6954E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6954DCu;
        // 0x6954e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6954dc) {
            ctx->pc = 0x695518u;
            goto label_695518;
        }
    }
    ctx->pc = 0x6954E4u;
    // 0x6954e4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6954e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6954e8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6954e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6954ec: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x6954ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6954f0: 0xc16b2a8  jal         func_5ACAA0
    ctx->pc = 0x6954F0u;
    SET_GPR_U32(ctx, 31, 0x6954F8u);
    ctx->pc = 0x6954F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6954F0u;
    // 0x6954f4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ACAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ACAA0u, 0x6954F0u, 0x6954F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6954F8u;
label_6954f8:
    // 0x6954f8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6954F8u;
    {
        const bool branch_taken_0x6954f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6954FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6954F8u;
        // 0x6954fc: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6954f8) {
            ctx->pc = 0x695514u;
            goto label_695514;
        }
    }
    ctx->pc = 0x695500u;
    // 0x695500: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x695500u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x695504: 0xc16b332  jal         func_5ACCC8
    ctx->pc = 0x695504u;
    SET_GPR_U32(ctx, 31, 0x69550Cu);
    ctx->pc = 0x695508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x695504u;
    // 0x695508: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ACCC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ACCC8u, 0x695504u, 0x69550Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69550Cu;
label_69550c:
    // 0x69550c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x69550Cu;
    {
        const bool branch_taken_0x69550c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x695510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69550Cu;
        // 0x695510: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69550c) {
            ctx->pc = 0x695524u;
            goto label_695524;
        }
    }
    ctx->pc = 0x695514u;
label_695514:
    // 0x695514: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x695514u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_695518:
    // 0x695518: 0xc16a9b2  jal         func_5AA6C8
    ctx->pc = 0x695518u;
    SET_GPR_U32(ctx, 31, 0x695520u);
    ctx->pc = 0x69551Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x695518u;
    // 0x69551c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AA6C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AA6C8u, 0x695518u, 0x695520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x695520u;
label_695520:
    // 0x695520: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x695520u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_695524:
    // 0x695524: 0x24060016  addiu       $a2, $zero, 0x16
    ctx->pc = 0x695524u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x695528: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x695528u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x69552c: 0x2463018  mult        $a2, $s2, $a2
    ctx->pc = 0x69552cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x695530: 0x112040  sll         $a0, $s1, 1
    ctx->pc = 0x695530u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x695534: 0x2442ea68  addiu       $v0, $v0, -0x1598
    ctx->pc = 0x695534u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961768));
    // 0x695538: 0x71880  sll         $v1, $a3, 2
    ctx->pc = 0x695538u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x69553c: 0x3c050093  lui         $a1, 0x93
    ctx->pc = 0x69553cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)147 << 16));
    // 0x695540: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x695540u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x695544: 0x24a53848  addiu       $a1, $a1, 0x3848
    ctx->pc = 0x695544u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14408));
    // 0x695548: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x695548u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x69554c: 0x862021  addu        $a0, $a0, $a2
    ctx->pc = 0x69554cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x695550: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x695550u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x695554: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x695554u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x695558: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x695558u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x69555c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x69555cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x695560: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x695560u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x695564: 0xa4870000  sh          $a3, 0x0($a0)
    ctx->pc = 0x695564u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 7));
    // 0x695568: 0x3e00008  jr          $ra
    ctx->pc = 0x695568u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x69556Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x695568u;
        // 0x69556c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x695568u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x695570u;
}
