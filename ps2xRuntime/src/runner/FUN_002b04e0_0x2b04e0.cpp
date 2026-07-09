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

// Function: FUN_002b04e0
// Address: 0x2b04e0 - 0x2b0570
void FUN_002b04e0_0x2b04e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002b04e0_0x2b04e0");
#endif

    switch (ctx->pc) {
        case 0x2b0514u: goto label_2b0514;
        case 0x2b0544u: goto label_2b0544;
        case 0x2b0558u: goto label_2b0558;
        default: break;
    }

    ctx->pc = 0x2b04e0u;

    // 0x2b04e0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2b04e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2b04e4: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x2b04e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x2b04e8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2b04e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x2b04ec: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2b04ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x2b04f0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2b04f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b04f4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2b04f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2b04f8: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x2b04f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b04fc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2b04fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2b0500: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x2b0500u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b0504: 0x14800005  bnez        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2B0504u;
    {
        const bool branch_taken_0x2b0504 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B0508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B0504u;
        // 0x2b0508: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b0504) {
            ctx->pc = 0x2B051Cu;
            goto label_2b051c;
        }
    }
    ctx->pc = 0x2B050Cu;
    // 0x2b050c: 0xc0ac0d0  jal         func_2B0340
    ctx->pc = 0x2B050Cu;
    SET_GPR_U32(ctx, 31, 0x2B0514u);
    ctx->pc = 0x2B0510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B050Cu;
    // 0x2b0510: 0x8f8401f8  lw          $a0, 0x1F8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 504)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B0340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B0340u, 0x2B050Cu, 0x2B0514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B0514u;
label_2b0514:
    // 0x2b0514: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x2B0514u;
    {
        const bool branch_taken_0x2b0514 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B0518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B0514u;
        // 0x2b0518: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b0514) {
            ctx->pc = 0x2B055Cu;
            goto label_2b055c;
        }
    }
    ctx->pc = 0x2B051Cu;
label_2b051c:
    // 0x2b051c: 0x978201f4  lhu         $v0, 0x1F4($gp)
    ctx->pc = 0x2b051cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 500)));
    // 0x2b0520: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x2b0520u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x2b0524: 0x24636248  addiu       $v1, $v1, 0x6248
    ctx->pc = 0x2b0524u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 25160));
    // 0x2b0528: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b0528u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b052c: 0x24a50f68  addiu       $a1, $a1, 0xF68
    ctx->pc = 0x2b052cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3944));
    // 0x2b0530: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x2b0530u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b0534: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b0534u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b0538: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x2b0538u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b053c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B053Cu;
    SET_GPR_U32(ctx, 31, 0x2B0544u);
    ctx->pc = 0x2B0540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B053Cu;
    // 0x2b0540: 0xa4620004  sh          $v0, 0x4($v1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B053Cu, 0x2B0544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B0544u;
label_2b0544:
    // 0x2b0544: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2b0544u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b0548: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2b0548u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b054c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2b054cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b0550: 0xc0ac062  jal         func_2B0188
    ctx->pc = 0x2B0550u;
    SET_GPR_U32(ctx, 31, 0x2B0558u);
    ctx->pc = 0x2B0554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B0550u;
    // 0x2b0554: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B0188u, 0x2B0550u, 0x2B0558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B0558u;
label_2b0558:
    // 0x2b0558: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2b0558u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2b055c:
    // 0x2b055c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2b055cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2b0560: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2b0560u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2b0564: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2b0564u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b0568: 0x3e00008  jr          $ra
    ctx->pc = 0x2B0568u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B056Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B0568u;
        // 0x2b056c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B0568u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B0570u;
}
