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

// Function: FUN_005348a8
// Address: 0x5348a8 - 0x534940
void FUN_005348a8_0x5348a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005348a8_0x5348a8");
#endif

    switch (ctx->pc) {
        case 0x5348bcu: goto label_5348bc;
        case 0x5348d4u: goto label_5348d4;
        case 0x5348e8u: goto label_5348e8;
        case 0x5348f0u: goto label_5348f0;
        case 0x534908u: goto label_534908;
        case 0x534924u: goto label_534924;
        case 0x53492cu: goto label_53492c;
        case 0x534934u: goto label_534934;
        default: break;
    }

    ctx->pc = 0x5348a8u;

    // 0x5348a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5348a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5348ac: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5348acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5348b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5348b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5348b4: 0xc16496e  jal         func_5925B8
    ctx->pc = 0x5348B4u;
    SET_GPR_U32(ctx, 31, 0x5348BCu);
    ctx->pc = 0x5348B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5348B4u;
    // 0x5348b8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5925B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5925B8u, 0x5348B4u, 0x5348BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5348BCu;
label_5348bc:
    // 0x5348bc: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5348bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5348c0: 0x90422748  lbu         $v0, 0x2748($v0)
    ctx->pc = 0x5348c0u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x912748u));
    // 0x5348c4: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x5348C4u;
    {
        const bool branch_taken_0x5348c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5348C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5348C4u;
        // 0x5348c8: 0x8f844fd4  lw          $a0, 0x4FD4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20436)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5348c4) {
            ctx->pc = 0x534934u;
            goto label_534934;
        }
    }
    ctx->pc = 0x5348CCu;
    // 0x5348cc: 0xc14d18c  jal         func_534630
    ctx->pc = 0x5348CCu;
    SET_GPR_U32(ctx, 31, 0x5348D4u);
    ctx->pc = 0x5348D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5348CCu;
    // 0x5348d0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x534630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x534630u, 0x5348CCu, 0x5348D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5348D4u;
label_5348d4:
    // 0x5348d4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x5348d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x5348d8: 0x8ca52744  lw          $a1, 0x2744($a1)
    ctx->pc = 0x5348d8u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x912744u));
    // 0x5348dc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5348dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5348e0: 0xc11b678  jal         func_46D9E0
    ctx->pc = 0x5348E0u;
    SET_GPR_U32(ctx, 31, 0x5348E8u);
    ctx->pc = 0x5348E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5348E0u;
    // 0x5348e4: 0xa3804fd8  sb          $zero, 0x4FD8($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 20440), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46D9E0u, 0x5348E0u, 0x5348E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5348E8u;
label_5348e8:
    // 0x5348e8: 0xc1d6732  jal         func_759CC8
    ctx->pc = 0x5348E8u;
    SET_GPR_U32(ctx, 31, 0x5348F0u);
    ctx->pc = 0x5348ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5348E8u;
    // 0x5348ec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x759CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x759CC8u, 0x5348E8u, 0x5348F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5348F0u;
label_5348f0:
    // 0x5348f0: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5348f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5348f4: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x5348f4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
    // 0x5348f8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5348F8u;
    {
        const bool branch_taken_0x5348f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5348FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5348F8u;
        // 0x5348fc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5348f8) {
            ctx->pc = 0x534910u;
            goto label_534910;
        }
    }
    ctx->pc = 0x534900u;
    // 0x534900: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x534900u;
    SET_GPR_U32(ctx, 31, 0x534908u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x534900u, 0x534908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x534908u;
label_534908:
    // 0x534908: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x534908u;
    {
        const bool branch_taken_0x534908 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x53490Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x534908u;
        // 0x53490c: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x534908) {
            ctx->pc = 0x534914u;
            goto label_534914;
        }
    }
    ctx->pc = 0x534910u;
label_534910:
    // 0x534910: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x534910u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_534914:
    // 0x534914: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x534914u;
    {
        const bool branch_taken_0x534914 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x534914) {
            ctx->pc = 0x534924u;
            goto label_534924;
        }
    }
    ctx->pc = 0x53491Cu;
    // 0x53491c: 0xc152d20  jal         func_54B480
    ctx->pc = 0x53491Cu;
    SET_GPR_U32(ctx, 31, 0x534924u);
    ctx->pc = 0x534920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53491Cu;
    // 0x534920: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54B480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54B480u, 0x53491Cu, 0x534924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x534924u;
label_534924:
    // 0x534924: 0xc1d42ac  jal         func_750AB0
    ctx->pc = 0x534924u;
    SET_GPR_U32(ctx, 31, 0x53492Cu);
    ctx->pc = 0x750AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x750AB0u, 0x534924u, 0x53492Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53492Cu;
label_53492c:
    // 0x53492c: 0xc14adbc  jal         func_52B6F0
    ctx->pc = 0x53492Cu;
    SET_GPR_U32(ctx, 31, 0x534934u);
    ctx->pc = 0x52B6F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52B6F0u, 0x53492Cu, 0x534934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x534934u;
label_534934:
    // 0x534934: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x534934u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x534938: 0x3e00008  jr          $ra
    ctx->pc = 0x534938u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x53493Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x534938u;
        // 0x53493c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x534938u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x534940u;
}
