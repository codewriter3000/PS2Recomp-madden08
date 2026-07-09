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

// Function: FUN_0055f4c8
// Address: 0x55f4c8 - 0x55f558
void FUN_0055f4c8_0x55f4c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0055f4c8_0x55f4c8");
#endif

    switch (ctx->pc) {
        case 0x55f4e8u: goto label_55f4e8;
        case 0x55f528u: goto label_55f528;
        case 0x55f530u: goto label_55f530;
        case 0x55f538u: goto label_55f538;
        case 0x55f540u: goto label_55f540;
        default: break;
    }

    ctx->pc = 0x55f4c8u;

    // 0x55f4c8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x55f4c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x55f4cc: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x55f4ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x55f4d0: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x55f4d0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
    // 0x55f4d4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x55f4d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x55f4d8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x55F4D8u;
    {
        const bool branch_taken_0x55f4d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55F4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55F4D8u;
        // 0x55f4dc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55f4d8) {
            ctx->pc = 0x55F4F0u;
            goto label_55f4f0;
        }
    }
    ctx->pc = 0x55F4E0u;
    // 0x55f4e0: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x55F4E0u;
    SET_GPR_U32(ctx, 31, 0x55F4E8u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x55F4E0u, 0x55F4E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55F4E8u;
label_55f4e8:
    // 0x55f4e8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x55F4E8u;
    {
        const bool branch_taken_0x55f4e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x55F4ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55F4E8u;
        // 0x55f4ec: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x55f4e8) {
            ctx->pc = 0x55F4F8u;
            goto label_55f4f8;
        }
    }
    ctx->pc = 0x55F4F0u;
label_55f4f0:
    // 0x55f4f0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x55f4f0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55f4f4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x55f4f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_55f4f8:
    // 0x55f4f8: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x55F4F8u;
    {
        const bool branch_taken_0x55f4f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x55F4FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55F4F8u;
        // 0x55f4fc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55f4f8) {
            ctx->pc = 0x55F548u;
            goto label_55f548;
        }
    }
    ctx->pc = 0x55F500u;
    // 0x55f500: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x55f500u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x55f504: 0x8c63a50c  lw          $v1, -0x5AF4($v1)
    ctx->pc = 0x55f504u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x55f508: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x55F508u;
    {
        const bool branch_taken_0x55f508 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x55f508) {
            ctx->pc = 0x55F518u;
            goto label_55f518;
        }
    }
    ctx->pc = 0x55F510u;
    // 0x55f510: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x55f510u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x55f514: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x55f514u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_55f518:
    // 0x55f518: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x55F518u;
    {
        const bool branch_taken_0x55f518 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x55F51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55F518u;
        // 0x55f51c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55f518) {
            ctx->pc = 0x55F548u;
            goto label_55f548;
        }
    }
    ctx->pc = 0x55F520u;
    // 0x55f520: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x55F520u;
    SET_GPR_U32(ctx, 31, 0x55F528u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x55F520u, 0x55F528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55F528u;
label_55f528:
    // 0x55f528: 0xc157144  jal         func_55C510
    ctx->pc = 0x55F528u;
    SET_GPR_U32(ctx, 31, 0x55F530u);
    ctx->pc = 0x55F52Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55F528u;
    // 0x55f52c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C510u, 0x55F528u, 0x55F530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55F530u;
label_55f530:
    // 0x55f530: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x55F530u;
    SET_GPR_U32(ctx, 31, 0x55F538u);
    ctx->pc = 0x55F534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55F530u;
    // 0x55f534: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x55F530u, 0x55F538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55F538u;
label_55f538:
    // 0x55f538: 0xc157144  jal         func_55C510
    ctx->pc = 0x55F538u;
    SET_GPR_U32(ctx, 31, 0x55F540u);
    ctx->pc = 0x55F53Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55F538u;
    // 0x55f53c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C510u, 0x55F538u, 0x55F540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55F540u;
label_55f540:
    // 0x55f540: 0x2028026  xor         $s0, $s0, $v0
    ctx->pc = 0x55f540u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 2));
    // 0x55f544: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x55f544u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_55f548:
    // 0x55f548: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x55f548u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x55f54c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x55f54cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x55f550: 0x3e00008  jr          $ra
    ctx->pc = 0x55F550u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x55F554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55F550u;
        // 0x55f554: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55F550u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x55F558u;
}
