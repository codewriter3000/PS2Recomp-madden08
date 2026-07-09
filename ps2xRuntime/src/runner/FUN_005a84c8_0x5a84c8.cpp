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

// Function: FUN_005a84c8
// Address: 0x5a84c8 - 0x5a8570
void FUN_005a84c8_0x5a84c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005a84c8_0x5a84c8");
#endif

    switch (ctx->pc) {
        case 0x5a8528u: goto label_5a8528;
        case 0x5a853cu: goto label_5a853c;
        case 0x5a8548u: goto label_5a8548;
        case 0x5a8554u: goto label_5a8554;
        default: break;
    }

    ctx->pc = 0x5a84c8u;

    // 0x5a84c8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x5a84c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x5a84cc: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x5a84ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x5a84d0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x5a84d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x5a84d4: 0x34422044  ori         $v0, $v0, 0x2044
    ctx->pc = 0x5a84d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8260);
    // 0x5a84d8: 0x309200ff  andi        $s2, $a0, 0xFF
    ctx->pc = 0x5a84d8u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5a84dc: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x5a84dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x5a84e0: 0x2421018  mult        $v0, $s2, $v0
    ctx->pc = 0x5a84e0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5a84e4: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x5a84e4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x5a84e8: 0x8e102828  lw          $s0, 0x2828($s0)
    ctx->pc = 0x5a84e8u;
    SET_GPR_S32(ctx, 16, (int32_t)FAST_READ32(0x912828u));
    // 0x5a84ec: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x5a84ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x5a84f0: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x5a84f0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a84f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5a84f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5a84f8: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x5a84f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x5a84fc: 0x24430004  addiu       $v1, $v0, 0x4
    ctx->pc = 0x5a84fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x5a8500: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x5a8500u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x5a8504: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x5a8504u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x5a8508: 0x8c53000c  lw          $s3, 0xC($v0)
    ctx->pc = 0x5a8508u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x5a850c: 0x2611003c  addiu       $s1, $s0, 0x3C
    ctx->pc = 0x5a850cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 60));
    // 0x5a8510: 0x8e060030  lw          $a2, 0x30($s0)
    ctx->pc = 0x5a8510u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x5a8514: 0x8e251588  lw          $a1, 0x1588($s1)
    ctx->pc = 0x5a8514u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 5512)));
    // 0x5a8518: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x5a8518u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a851c: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x5a851cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a8520: 0xc169c38  jal         func_5A70E0
    ctx->pc = 0x5A8520u;
    SET_GPR_U32(ctx, 31, 0x5A8528u);
    ctx->pc = 0x5A8524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A8520u;
    // 0x5a8524: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A70E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A70E0u, 0x5A8520u, 0x5A8528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A8528u;
label_5a8528:
    // 0x5a8528: 0x3c040001  lui         $a0, 0x1
    ctx->pc = 0x5a8528u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
    // 0x5a852c: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x5a852cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x5a8530: 0x34841fec  ori         $a0, $a0, 0x1FEC
    ctx->pc = 0x5a8530u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)8172);
    // 0x5a8534: 0xc1695c0  jal         func_5A5700
    ctx->pc = 0x5A8534u;
    SET_GPR_U32(ctx, 31, 0x5A853Cu);
    ctx->pc = 0x5A8538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A8534u;
    // 0x5a8538: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A5700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A5700u, 0x5A8534u, 0x5A853Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A853Cu;
label_5a853c:
    // 0x5a853c: 0x8e251550  lw          $a1, 0x1550($s1)
    ctx->pc = 0x5a853cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 5456)));
    // 0x5a8540: 0xc1bcc78  jal         func_6F31E0
    ctx->pc = 0x5A8540u;
    SET_GPR_U32(ctx, 31, 0x5A8548u);
    ctx->pc = 0x5A8544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A8540u;
    // 0x5a8544: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F31E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F31E0u, 0x5A8540u, 0x5A8548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A8548u;
label_5a8548:
    // 0x5a8548: 0xa602001c  sh          $v0, 0x1C($s0)
    ctx->pc = 0x5a8548u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 2));
    // 0x5a854c: 0xc16a5c6  jal         func_5A9718
    ctx->pc = 0x5A854Cu;
    SET_GPR_U32(ctx, 31, 0x5A8554u);
    ctx->pc = 0x5A8550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A854Cu;
    // 0x5a8550: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9718u, 0x5A854Cu, 0x5A8554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A8554u;
label_5a8554:
    // 0x5a8554: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x5a8554u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5a8558: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x5a8558u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5a855c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x5a855cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5a8560: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x5a8560u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5a8564: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5a8564u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5a8568: 0x3e00008  jr          $ra
    ctx->pc = 0x5A8568u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5A856Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A8568u;
        // 0x5a856c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A8568u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5A8570u;
}
