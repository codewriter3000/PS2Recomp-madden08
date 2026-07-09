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

// Function: FUN_004e34a8
// Address: 0x4e34a8 - 0x4e3548
void FUN_004e34a8_0x4e34a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004e34a8_0x4e34a8");
#endif

    switch (ctx->pc) {
        case 0x4e3510u: goto label_4e3510;
        case 0x4e3530u: goto label_4e3530;
        default: break;
    }

    ctx->pc = 0x4e34a8u;

    // 0x4e34a8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4e34a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4e34ac: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x4e34acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e34b0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4e34b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4e34b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4e34b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4e34b8: 0x8ca2031c  lw          $v0, 0x31C($a1)
    ctx->pc = 0x4e34b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 796)));
    // 0x4e34bc: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x4e34bcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4e34c0: 0x2463fffb  addiu       $v1, $v1, -0x5
    ctx->pc = 0x4e34c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967291));
    // 0x4e34c4: 0x2c62005f  sltiu       $v0, $v1, 0x5F
    ctx->pc = 0x4e34c4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)95) ? 1 : 0);
    // 0x4e34c8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4E34C8u;
    {
        const bool branch_taken_0x4e34c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E34CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E34C8u;
        // 0x4e34cc: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e34c8) {
            ctx->pc = 0x4E34F0u;
            goto label_4e34f0;
        }
    }
    ctx->pc = 0x4E34D0u;
    // 0x4e34d0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x4e34d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x4e34d4: 0x244210f0  addiu       $v0, $v0, 0x10F0
    ctx->pc = 0x4e34d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4336));
    // 0x4e34d8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4e34d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4e34dc: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4e34dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4e34e0: 0x800008  jr          $a0
    ctx->pc = 0x4E34E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4E34E8u: goto label_4e34e8;
            case 0x4E34F0u: goto label_4e34f0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4E34E0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4E34E8u;
label_4e34e8:
    // 0x4e34e8: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x4E34E8u;
    {
        const bool branch_taken_0x4e34e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E34ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E34E8u;
        // 0x4e34ec: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e34e8) {
            ctx->pc = 0x4E3534u;
            goto label_4e3534;
        }
    }
    ctx->pc = 0x4E34F0u;
label_4e34f0:
    // 0x4e34f0: 0x8ca20400  lw          $v0, 0x400($a1)
    ctx->pc = 0x4e34f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 1024)));
    // 0x4e34f4: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x4e34f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x4e34f8: 0x8c63e060  lw          $v1, -0x1FA0($v1)
    ctx->pc = 0x4e34f8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x90E060u));
    // 0x4e34fc: 0x38420004  xori        $v0, $v0, 0x4
    ctx->pc = 0x4e34fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)4);
    // 0x4e3500: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x4E3500u;
    {
        const bool branch_taken_0x4e3500 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E3504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E3500u;
        // 0x4e3504: 0x2802b  sltu        $s0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e3500) {
            ctx->pc = 0x4E3518u;
            goto label_4e3518;
        }
    }
    ctx->pc = 0x4E3508u;
    // 0x4e3508: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x4E3508u;
    SET_GPR_U32(ctx, 31, 0x4E3510u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x4E3508u, 0x4E3510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E3510u;
label_4e3510:
    // 0x4e3510: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4E3510u;
    {
        const bool branch_taken_0x4e3510 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E3514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E3510u;
        // 0x4e3514: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e3510) {
            ctx->pc = 0x4E3520u;
            goto label_4e3520;
        }
    }
    ctx->pc = 0x4E3518u;
label_4e3518:
    // 0x4e3518: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4e3518u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e351c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x4e351cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_4e3520:
    // 0x4e3520: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4E3520u;
    {
        const bool branch_taken_0x4e3520 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E3524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E3520u;
        // 0x4e3524: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e3520) {
            ctx->pc = 0x4E3538u;
            goto label_4e3538;
        }
    }
    ctx->pc = 0x4E3528u;
    // 0x4e3528: 0xc1783f0  jal         func_5E0FC0
    ctx->pc = 0x4E3528u;
    SET_GPR_U32(ctx, 31, 0x4E3530u);
    ctx->pc = 0x5E0FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0FC0u, 0x4E3528u, 0x4E3530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E3530u;
label_4e3530:
    // 0x4e3530: 0x2800b  movn        $s0, $zero, $v0
    ctx->pc = 0x4e3530u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_4e3534:
    // 0x4e3534: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x4e3534u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4e3538:
    // 0x4e3538: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4e3538u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4e353c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4e353cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4e3540: 0x3e00008  jr          $ra
    ctx->pc = 0x4E3540u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4E3544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E3540u;
        // 0x4e3544: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4E3540u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4E3548u;
}
