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

// Function: FUN_00362538
// Address: 0x362538 - 0x36261c
void FUN_00362538_0x362538(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00362538_0x362538");
#endif

    switch (ctx->pc) {
        case 0x362568u: goto label_362568;
        case 0x362570u: goto label_362570;
        case 0x362584u: goto label_362584;
        case 0x362594u: goto label_362594;
        case 0x3625a4u: goto label_3625a4;
        case 0x3625b8u: goto label_3625b8;
        case 0x3625c4u: goto label_3625c4;
        case 0x3625d0u: goto label_3625d0;
        case 0x3625d8u: goto label_3625d8;
        case 0x3625e8u: goto label_3625e8;
        default: break;
    }

    ctx->pc = 0x362538u;

    // 0x362538: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x362538u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x36253c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x36253cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x362540: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x362540u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x362544: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x362544u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x362548: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x362548u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x36254c: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x36254cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x362550: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x362550u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x362554: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x362554u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x362558: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x362558u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36255c: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x36255cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x362560: 0xc117a02  jal         func_45E808
    ctx->pc = 0x362560u;
    SET_GPR_U32(ctx, 31, 0x362568u);
    ctx->pc = 0x362564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x362560u;
    // 0x362564: 0x8eb4002c  lw          $s4, 0x2C($s5) (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x362560u, 0x362568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x362568u;
label_362568:
    // 0x362568: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x362568u;
    SET_GPR_U32(ctx, 31, 0x362570u);
    ctx->pc = 0x36256Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x362568u;
    // 0x36256c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x362568u, 0x362570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x362570u;
label_362570:
    // 0x362570: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x362570u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x362574: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x362574u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x362578: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x362578u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36257c: 0xc115ce6  jal         func_457398
    ctx->pc = 0x36257Cu;
    SET_GPR_U32(ctx, 31, 0x362584u);
    ctx->pc = 0x362580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36257Cu;
    // 0x362580: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x36257Cu, 0x362584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x362584u;
label_362584:
    // 0x362584: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x362584u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x362588: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x362588u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36258c: 0xc115cd0  jal         func_457340
    ctx->pc = 0x36258Cu;
    SET_GPR_U32(ctx, 31, 0x362594u);
    ctx->pc = 0x362590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36258Cu;
    // 0x362590: 0x26110008  addiu       $s1, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x36258Cu, 0x362594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x362594u;
label_362594:
    // 0x362594: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x362594u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x362598: 0x24635a20  addiu       $v1, $v1, 0x5A20
    ctx->pc = 0x362598u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 23072));
    // 0x36259c: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x36259Cu;
    SET_GPR_U32(ctx, 31, 0x3625A4u);
    ctx->pc = 0x3625A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36259Cu;
    // 0x3625a0: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x36259Cu, 0x3625A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3625A4u;
label_3625a4:
    // 0x3625a4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3625a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3625a8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3625a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3625ac: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x3625acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3625b0: 0xc116ece  jal         func_45BB38
    ctx->pc = 0x3625B0u;
    SET_GPR_U32(ctx, 31, 0x3625B8u);
    ctx->pc = 0x3625B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3625B0u;
    // 0x3625b4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB38u, 0x3625B0u, 0x3625B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3625B8u;
label_3625b8:
    // 0x3625b8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3625b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3625bc: 0xc117a4c  jal         func_45E930
    ctx->pc = 0x3625BCu;
    SET_GPR_U32(ctx, 31, 0x3625C4u);
    ctx->pc = 0x3625C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3625BCu;
    // 0x3625c0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3625BCu, 0x3625C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3625C4u;
label_3625c4:
    // 0x3625c4: 0x1280000b  beqz        $s4, . + 4 + (0xB << 2)
    ctx->pc = 0x3625C4u;
    {
        const bool branch_taken_0x3625c4 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x3625C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3625C4u;
        // 0x3625c8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3625c4) {
            ctx->pc = 0x3625F4u;
            goto label_3625f4;
        }
    }
    ctx->pc = 0x3625CCu;
    // 0x3625cc: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x3625ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3625d0:
    // 0x3625d0: 0xc116efa  jal         func_45BBE8
    ctx->pc = 0x3625D0u;
    SET_GPR_U32(ctx, 31, 0x3625D8u);
    ctx->pc = 0x3625D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3625D0u;
    // 0x3625d4: 0x26a40020  addiu       $a0, $s5, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x3625D0u, 0x3625D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3625D8u;
label_3625d8:
    // 0x3625d8: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x3625d8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x3625dc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3625dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3625e0: 0xc116f22  jal         func_45BC88
    ctx->pc = 0x3625E0u;
    SET_GPR_U32(ctx, 31, 0x3625E8u);
    ctx->pc = 0x3625E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3625E0u;
    // 0x3625e4: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x3625E0u, 0x3625E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3625E8u;
label_3625e8:
    // 0x3625e8: 0x274102b  sltu        $v0, $s3, $s4
    ctx->pc = 0x3625e8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x3625ec: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x3625ECu;
    {
        const bool branch_taken_0x3625ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3625F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3625ECu;
        // 0x3625f0: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3625ec) {
            ctx->pc = 0x3625D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3625d0;
        }
    }
    ctx->pc = 0x3625F4u;
label_3625f4:
    // 0x3625f4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3625f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3625f8: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x3625f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3625fc: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x3625fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x362600: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x362600u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x362604: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x362604u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x362608: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x362608u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x36260c: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x36260cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x362610: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x362610u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x362614: 0x3e00008  jr          $ra
    ctx->pc = 0x362614u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x362618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362614u;
        // 0x362618: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x362614u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36261Cu;
}
