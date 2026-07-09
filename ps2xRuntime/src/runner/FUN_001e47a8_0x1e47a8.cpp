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

// Function: FUN_001e47a8
// Address: 0x1e47a8 - 0x1e4890
void FUN_001e47a8_0x1e47a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001e47a8_0x1e47a8");
#endif

    switch (ctx->pc) {
        case 0x1e47d4u: goto label_1e47d4;
        case 0x1e47f8u: goto label_1e47f8;
        case 0x1e4844u: goto label_1e4844;
        case 0x1e4858u: goto label_1e4858;
        case 0x1e4874u: goto label_1e4874;
        default: break;
    }

    ctx->pc = 0x1e47a8u;

    // 0x1e47a8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1e47a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1e47ac: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x1e47acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x1e47b0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1e47b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e47b4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1e47b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1e47b8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1e47b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e47bc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1e47bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e47c0: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1e47c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1e47c4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1e47c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1e47c8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e47c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e47cc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E47CCu;
    SET_GPR_U32(ctx, 31, 0x1E47D4u);
    ctx->pc = 0x1E47D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E47CCu;
    // 0x1e47d0: 0x24a58d00  addiu       $a1, $a1, -0x7300 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937856));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E47CCu, 0x1E47D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E47D4u;
label_1e47d4:
    // 0x1e47d4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1e47d4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e47d8: 0x54600028  bnel        $v1, $zero, . + 4 + (0x28 << 2)
    ctx->pc = 0x1E47D8u;
    {
        const bool branch_taken_0x1e47d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e47d8) {
            ctx->pc = 0x1E47DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E47D8u;
            // 0x1e47dc: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E487Cu;
            goto label_1e487c;
        }
    }
    ctx->pc = 0x1E47E0u;
    // 0x1e47e0: 0x16000007  bnez        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1E47E0u;
    {
        const bool branch_taken_0x1e47e0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E47E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E47E0u;
        // 0x1e47e4: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e47e0) {
            ctx->pc = 0x1E4800u;
            goto label_1e4800;
        }
    }
    ctx->pc = 0x1E47E8u;
    // 0x1e47e8: 0x3c04564f  lui         $a0, 0x564F
    ctx->pc = 0x1e47e8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22095 << 16));
    // 0x1e47ec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1e47ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e47f0: 0xc0776a0  jal         func_1DDA80
    ctx->pc = 0x1E47F0u;
    SET_GPR_U32(ctx, 31, 0x1E47F8u);
    ctx->pc = 0x1E47F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E47F0u;
    // 0x1e47f4: 0x34845254  ori         $a0, $a0, 0x5254 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21076);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DDA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DDA80u, 0x1E47F0u, 0x1E47F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E47F8u;
label_1e47f8:
    // 0x1e47f8: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x1E47F8u;
    {
        const bool branch_taken_0x1e47f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E47FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E47F8u;
        // 0x1e47fc: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e47f8) {
            ctx->pc = 0x1E4878u;
            goto label_1e4878;
        }
    }
    ctx->pc = 0x1E4800u;
label_1e4800:
    // 0x1e4800: 0x16020017  bne         $s0, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x1E4800u;
    {
        const bool branch_taken_0x1e4800 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E4804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4800u;
        // 0x1e4804: 0x2602ffce  addiu       $v0, $s0, -0x32 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967246));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4800) {
            ctx->pc = 0x1E4860u;
            goto label_1e4860;
        }
    }
    ctx->pc = 0x1E4808u;
    // 0x1e4808: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x1e4808u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1e480c: 0x24040064  addiu       $a0, $zero, 0x64
    ctx->pc = 0x1e480cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1e4810: 0x641818  mult        $v1, $v1, $a0
    ctx->pc = 0x1e4810u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1e4814: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x1e4814u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e4818: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1E4818u;
    {
        const bool branch_taken_0x1e4818 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e4818) {
            ctx->pc = 0x1E481Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E4818u;
            // 0x1e481c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E4820u;
            goto label_1e4820;
        }
    }
    ctx->pc = 0x1E4820u;
label_1e4820:
    // 0x1e4820: 0x62001b  divu        $zero, $v1, $v0
    ctx->pc = 0x1e4820u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x1e4824: 0x1812  mflo        $v1
    ctx->pc = 0x1e4824u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x1e4828: 0x2c630022  sltiu       $v1, $v1, 0x22
    ctx->pc = 0x1e4828u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)34) ? 1 : 0);
    // 0x1e482c: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1E482Cu;
    {
        const bool branch_taken_0x1e482c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E4830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E482Cu;
        // 0x1e4830: 0x3c04564f  lui         $a0, 0x564F (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22095 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e482c) {
            ctx->pc = 0x1E484Cu;
            goto label_1e484c;
        }
    }
    ctx->pc = 0x1E4834u;
    // 0x1e4834: 0x3c04736e  lui         $a0, 0x736E
    ctx->pc = 0x1e4834u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)29550 << 16));
    // 0x1e4838: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1e4838u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e483c: 0xc0776a0  jal         func_1DDA80
    ctx->pc = 0x1E483Cu;
    SET_GPR_U32(ctx, 31, 0x1E4844u);
    ctx->pc = 0x1E4840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E483Cu;
    // 0x1e4840: 0x34847374  ori         $a0, $a0, 0x7374 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)29556);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DDA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DDA80u, 0x1E483Cu, 0x1E4844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4844u;
label_1e4844:
    // 0x1e4844: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1E4844u;
    {
        const bool branch_taken_0x1e4844 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E4848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4844u;
        // 0x1e4848: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4844) {
            ctx->pc = 0x1E4878u;
            goto label_1e4878;
        }
    }
    ctx->pc = 0x1E484Cu;
label_1e484c:
    // 0x1e484c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1e484cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e4850: 0xc0776a0  jal         func_1DDA80
    ctx->pc = 0x1E4850u;
    SET_GPR_U32(ctx, 31, 0x1E4858u);
    ctx->pc = 0x1E4854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4850u;
    // 0x1e4854: 0x34845254  ori         $a0, $a0, 0x5254 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21076);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DDA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DDA80u, 0x1E4850u, 0x1E4858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4858u;
label_1e4858:
    // 0x1e4858: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1E4858u;
    {
        const bool branch_taken_0x1e4858 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E485Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4858u;
        // 0x1e485c: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4858) {
            ctx->pc = 0x1E4878u;
            goto label_1e4878;
        }
    }
    ctx->pc = 0x1E4860u;
label_1e4860:
    // 0x1e4860: 0x2c42004c  sltiu       $v0, $v0, 0x4C
    ctx->pc = 0x1e4860u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)76) ? 1 : 0);
    // 0x1e4864: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E4864u;
    {
        const bool branch_taken_0x1e4864 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E4868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4864u;
        // 0x1e4868: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4864) {
            ctx->pc = 0x1E4878u;
            goto label_1e4878;
        }
    }
    ctx->pc = 0x1E486Cu;
    // 0x1e486c: 0xc0777b6  jal         func_1DDED8
    ctx->pc = 0x1E486Cu;
    SET_GPR_U32(ctx, 31, 0x1E4874u);
    ctx->pc = 0x1E4870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E486Cu;
    // 0x1e4870: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DDED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DDED8u, 0x1E486Cu, 0x1E4874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4874u;
label_1e4874:
    // 0x1e4874: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1e4874u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e4878:
    // 0x1e4878: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x1e4878u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1e487c:
    // 0x1e487c: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x1e487cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e4880: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1e4880u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e4884: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1e4884u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e4888: 0x3e00008  jr          $ra
    ctx->pc = 0x1E4888u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E488Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4888u;
        // 0x1e488c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E4888u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E4890u;
}
