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

// Function: FUN_003a7538
// Address: 0x3a7538 - 0x3a75b4
void FUN_003a7538_0x3a7538(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a7538_0x3a7538");
#endif

    switch (ctx->pc) {
        case 0x3a7538u: goto label_3a7538;
        case 0x3a753cu: goto label_3a753c;
        case 0x3a7540u: goto label_3a7540;
        case 0x3a7544u: goto label_3a7544;
        case 0x3a7548u: goto label_3a7548;
        case 0x3a754cu: goto label_3a754c;
        case 0x3a7550u: goto label_3a7550;
        case 0x3a7554u: goto label_3a7554;
        case 0x3a7558u: goto label_3a7558;
        case 0x3a755cu: goto label_3a755c;
        case 0x3a7560u: goto label_3a7560;
        case 0x3a7564u: goto label_3a7564;
        case 0x3a7568u: goto label_3a7568;
        case 0x3a756cu: goto label_3a756c;
        case 0x3a7570u: goto label_3a7570;
        case 0x3a7574u: goto label_3a7574;
        case 0x3a7578u: goto label_3a7578;
        case 0x3a757cu: goto label_3a757c;
        case 0x3a7580u: goto label_3a7580;
        case 0x3a7584u: goto label_3a7584;
        case 0x3a7588u: goto label_3a7588;
        case 0x3a758cu: goto label_3a758c;
        case 0x3a7590u: goto label_3a7590;
        case 0x3a7594u: goto label_3a7594;
        case 0x3a7598u: goto label_3a7598;
        case 0x3a759cu: goto label_3a759c;
        case 0x3a75a0u: goto label_3a75a0;
        case 0x3a75a4u: goto label_3a75a4;
        case 0x3a75a8u: goto label_3a75a8;
        case 0x3a75acu: goto label_3a75ac;
        case 0x3a75b0u: goto label_3a75b0;
        default: break;
    }

    ctx->pc = 0x3a7538u;

label_3a7538:
    // 0x3a7538: 0x27bdfec0  addiu       $sp, $sp, -0x140
    ctx->pc = 0x3a7538u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966976));
label_3a753c:
    // 0x3a753c: 0x7fb20110  sq          $s2, 0x110($sp)
    ctx->pc = 0x3a753cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 18));
label_3a7540:
    // 0x3a7540: 0x7fb00130  sq          $s0, 0x130($sp)
    ctx->pc = 0x3a7540u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 16));
label_3a7544:
    // 0x3a7544: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3a7544u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3a7548:
    // 0x3a7548: 0x7fb10120  sq          $s1, 0x120($sp)
    ctx->pc = 0x3a7548u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 17));
label_3a754c:
    // 0x3a754c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x3a754cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3a7550:
    // 0x3a7550: 0xffbf0100  sd          $ra, 0x100($sp)
    ctx->pc = 0x3a7550u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 31));
label_3a7554:
    // 0x3a7554: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x3a7554u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3a7558:
    // 0x3a7558: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x3a7558u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_3a755c:
    // 0x3a755c: 0xc0e71bc  jal         func_39C6F0
label_3a7560:
    if (ctx->pc == 0x3A7560u) {
        ctx->pc = 0x3A7560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A755Cu;
        // 0x3a7560: 0x8c850094  lw          $a1, 0x94($a0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 148)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A7564u;
        goto label_3a7564;
    }
    ctx->pc = 0x3A755Cu;
    SET_GPR_U32(ctx, 31, 0x3A7564u);
    ctx->pc = 0x3A7560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A755Cu;
    // 0x3a7560: 0x8c850094  lw          $a1, 0x94($a0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 148)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x39C6F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x39C6F0u, 0x3A755Cu, 0x3A7564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A7564u;
label_3a7564:
    // 0x3a7564: 0x8c490018  lw          $t1, 0x18($v0)
    ctx->pc = 0x3a7564u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_3a7568:
    // 0x3a7568: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3a7568u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3a756c:
    // 0x3a756c: 0x24420018  addiu       $v0, $v0, 0x18
    ctx->pc = 0x3a756cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24));
label_3a7570:
    // 0x3a7570: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3a7570u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3a7574:
    // 0x3a7574: 0x85240010  lh          $a0, 0x10($t1)
    ctx->pc = 0x3a7574u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 9), 16)));
label_3a7578:
    // 0x3a7578: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x3a7578u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3a757c:
    // 0x3a757c: 0x8d230014  lw          $v1, 0x14($t1)
    ctx->pc = 0x3a757cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 20)));
label_3a7580:
    // 0x3a7580: 0x24080100  addiu       $t0, $zero, 0x100
    ctx->pc = 0x3a7580u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
label_3a7584:
    // 0x3a7584: 0x60f809  jalr        $v1
label_3a7588:
    if (ctx->pc == 0x3A7588u) {
        ctx->pc = 0x3A7588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7584u;
        // 0x3a7588: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A758Cu;
        goto label_3a758c;
    }
    ctx->pc = 0x3A7584u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3A758Cu);
        ctx->pc = 0x3A7588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7584u;
        // 0x3a7588: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A7584u, 0x3A758Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A758Cu;
label_3a758c:
    // 0x3a758c: 0xc0e9520  jal         func_3A5480
label_3a7590:
    if (ctx->pc == 0x3A7590u) {
        ctx->pc = 0x3A7590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A758Cu;
        // 0x3a7590: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A7594u;
        goto label_3a7594;
    }
    ctx->pc = 0x3A758Cu;
    SET_GPR_U32(ctx, 31, 0x3A7594u);
    ctx->pc = 0x3A7590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A758Cu;
    // 0x3a7590: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3A758Cu, 0x3A7594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A7594u;
label_3a7594:
    // 0x3a7594: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x3a7594u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_3a7598:
    // 0x3a7598: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x3a7598u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3a759c:
    // 0x3a759c: 0x7bb00130  lq          $s0, 0x130($sp)
    ctx->pc = 0x3a759cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
label_3a75a0:
    // 0x3a75a0: 0x7bb10120  lq          $s1, 0x120($sp)
    ctx->pc = 0x3a75a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 288)));
label_3a75a4:
    // 0x3a75a4: 0x7bb20110  lq          $s2, 0x110($sp)
    ctx->pc = 0x3a75a4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 272)));
label_3a75a8:
    // 0x3a75a8: 0xdfbf0100  ld          $ra, 0x100($sp)
    ctx->pc = 0x3a75a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 256)));
label_3a75ac:
    // 0x3a75ac: 0x3e00008  jr          $ra
label_3a75b0:
    if (ctx->pc == 0x3A75B0u) {
        ctx->pc = 0x3A75B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A75ACu;
        // 0x3a75b0: 0x27bd0140  addiu       $sp, $sp, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A75B4u;
        goto label_fallthrough_0x3a75ac;
    }
    ctx->pc = 0x3A75ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A75B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A75ACu;
        // 0x3a75b0: 0x27bd0140  addiu       $sp, $sp, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A75ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3a75ac:
    ctx->pc = 0x3A75B4u;
}
