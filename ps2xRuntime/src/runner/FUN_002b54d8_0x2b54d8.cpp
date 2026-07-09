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

// Function: FUN_002b54d8
// Address: 0x2b54d8 - 0x2b5568
void FUN_002b54d8_0x2b54d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002b54d8_0x2b54d8");
#endif

    switch (ctx->pc) {
        case 0x2b54f4u: goto label_2b54f4;
        case 0x2b5510u: goto label_2b5510;
        case 0x2b5518u: goto label_2b5518;
        default: break;
    }

    ctx->pc = 0x2b54d8u;

    // 0x2b54d8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2b54d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2b54dc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2b54dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2b54e0: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x2b54e0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x2b54e4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2b54e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2b54e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2b54e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2b54ec: 0xc0981be  jal         func_2606F8
    ctx->pc = 0x2B54ECu;
    SET_GPR_U32(ctx, 31, 0x2B54F4u);
    ctx->pc = 0x2B54F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B54ECu;
    // 0x2b54f0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2606F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2606F8u, 0x2B54ECu, 0x2B54F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B54F4u;
label_2b54f4:
    // 0x2b54f4: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x2b54f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x2b54f8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2b54f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2b54fc: 0x24516348  addiu       $s1, $v0, 0x6348
    ctx->pc = 0x2b54fcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 25416));
    // 0x2b5500: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x2b5500u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2b5504: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2b5504u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b5508: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2B5508u;
    SET_GPR_U32(ctx, 31, 0x2B5510u);
    ctx->pc = 0x2B550Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B5508u;
    // 0x2b550c: 0x24a5da28  addiu       $a1, $a1, -0x25D8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957608));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2B5508u, 0x2B5510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B5510u;
label_2b5510:
    // 0x2b5510: 0xc0ae058  jal         func_2B8160
    ctx->pc = 0x2B5510u;
    SET_GPR_U32(ctx, 31, 0x2B5518u);
    ctx->pc = 0x2B8160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B8160u, 0x2B5510u, 0x2B5518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B5518u;
label_2b5518:
    // 0x2b5518: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x2b5518u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x2b551c: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x2b551cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2b5520: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x2b5520u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x2b5524: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x2b5524u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x2b5528: 0xae230014  sw          $v1, 0x14($s1)
    ctx->pc = 0x2b5528u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 3));
    // 0x2b552c: 0xa624001a  sh          $a0, 0x1A($s1)
    ctx->pc = 0x2b552cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 26), (uint16_t)GPR_U32(ctx, 4));
    // 0x2b5530: 0xae230010  sw          $v1, 0x10($s1)
    ctx->pc = 0x2b5530u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 3));
    // 0x2b5534: 0xa220001c  sb          $zero, 0x1C($s1)
    ctx->pc = 0x2b5534u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 28), (uint8_t)GPR_U32(ctx, 0));
    // 0x2b5538: 0xa220001d  sb          $zero, 0x1D($s1)
    ctx->pc = 0x2b5538u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 29), (uint8_t)GPR_U32(ctx, 0));
    // 0x2b553c: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2B553Cu;
    {
        const bool branch_taken_0x2b553c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B5540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B553Cu;
        // 0x2b5540: 0xa220001e  sb          $zero, 0x1E($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 30), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b553c) {
            ctx->pc = 0x2B554Cu;
            goto label_2b554c;
        }
    }
    ctx->pc = 0x2B5544u;
    // 0x2b5544: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2B5544u;
    {
        const bool branch_taken_0x2b5544 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B5548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B5544u;
        // 0x2b5548: 0xa6200018  sh          $zero, 0x18($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 24), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b5544) {
            ctx->pc = 0x2B5554u;
            goto label_2b5554;
        }
    }
    ctx->pc = 0x2B554Cu;
label_2b554c:
    // 0x2b554c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2b554cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b5550: 0xa6220018  sh          $v0, 0x18($s1)
    ctx->pc = 0x2b5550u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 24), (uint16_t)GPR_U32(ctx, 2));
label_2b5554:
    // 0x2b5554: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2b5554u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2b5558: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2b5558u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b555c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2b555cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b5560: 0x3e00008  jr          $ra
    ctx->pc = 0x2B5560u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B5564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B5560u;
        // 0x2b5564: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B5560u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B5568u;
}
