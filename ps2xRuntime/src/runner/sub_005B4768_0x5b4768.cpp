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

// Function: sub_005B4768
// Address: 0x5b4768 - 0x5b4b08
void sub_005B4768_0x5b4768(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005B4768_0x5b4768");
#endif

    switch (ctx->pc) {
        case 0x5b47acu: goto label_5b47ac;
        case 0x5b47dcu: goto label_5b47dc;
        case 0x5b47ecu: goto label_5b47ec;
        case 0x5b4804u: goto label_5b4804;
        case 0x5b4814u: goto label_5b4814;
        case 0x5b4830u: goto label_5b4830;
        case 0x5b4844u: goto label_5b4844;
        case 0x5b4858u: goto label_5b4858;
        case 0x5b4870u: goto label_5b4870;
        case 0x5b487cu: goto label_5b487c;
        default: break;
    }

    ctx->pc = 0x5b4768u;

    // 0x5b4768: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x5b4768u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x5b476c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5b476cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5b4770: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x5b4770u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
    // 0x5b4774: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x5b4774u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x5b4778: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x5b4778u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x5b477c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5b477cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b4780: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x5b4780u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x5b4784: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x5b4784u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b4788: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x5b4788u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x5b478c: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x5b478cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b4790: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x5b4790u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x5b4794: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x5b4794u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x5b4798: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x5b4798u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x5b479c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5B479Cu;
    {
        const bool branch_taken_0x5b479c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B47A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B479Cu;
        // 0x5b47a0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b479c) {
            ctx->pc = 0x5B47B4u;
            goto label_5b47b4;
        }
    }
    ctx->pc = 0x5B47A4u;
    // 0x5b47a4: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x5B47A4u;
    SET_GPR_U32(ctx, 31, 0x5B47ACu);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x5B47A4u, 0x5B47ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B47ACu;
label_5b47ac:
    // 0x5b47ac: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x5B47ACu;
    {
        const bool branch_taken_0x5b47ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B47B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B47ACu;
        // 0x5b47b0: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b47ac) {
            ctx->pc = 0x5B47BCu;
            goto label_5b47bc;
        }
    }
    ctx->pc = 0x5B47B4u;
label_5b47b4:
    // 0x5b47b4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x5b47b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b47b8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5b47b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5b47bc:
    // 0x5b47bc: 0x144000c8  bnez        $v0, . + 4 + (0xC8 << 2)
    ctx->pc = 0x5B47BCu;
    {
        const bool branch_taken_0x5b47bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5B47C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B47BCu;
        // 0x5b47c0: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b47bc) {
            ctx->pc = 0x5B4AE0u;
            goto label_5b4ae0;
        }
    }
    ctx->pc = 0x5B47C4u;
    // 0x5b47c4: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x5b47c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x5b47c8: 0x90437d2d  lbu         $v1, 0x7D2D($v0)
    ctx->pc = 0x5b47c8u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x887D2Du));
    // 0x5b47cc: 0x546000c5  bnel        $v1, $zero, . + 4 + (0xC5 << 2)
    ctx->pc = 0x5B47CCu;
    {
        const bool branch_taken_0x5b47cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x5b47cc) {
            ctx->pc = 0x5B47D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B47CCu;
            // 0x5b47d0: 0x7bb10060  lq          $s1, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B4AE4u;
            goto label_5b4ae4;
        }
    }
    ctx->pc = 0x5B47D4u;
    // 0x5b47d4: 0xc16dab2  jal         func_5B6AC8
    ctx->pc = 0x5B47D4u;
    SET_GPR_U32(ctx, 31, 0x5B47DCu);
    ctx->pc = 0x5B6AC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6AC8u, 0x5B47D4u, 0x5B47DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B47DCu;
label_5b47dc:
    // 0x5b47dc: 0x544000c0  bnel        $v0, $zero, . + 4 + (0xC0 << 2)
    ctx->pc = 0x5B47DCu;
    {
        const bool branch_taken_0x5b47dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5b47dc) {
            ctx->pc = 0x5B47E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B47DCu;
            // 0x5b47e0: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B4AE0u;
            goto label_5b4ae0;
        }
    }
    ctx->pc = 0x5B47E4u;
    // 0x5b47e4: 0xc16d9a6  jal         func_5B6698
    ctx->pc = 0x5B47E4u;
    SET_GPR_U32(ctx, 31, 0x5B47ECu);
    ctx->pc = 0x5B6698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6698u, 0x5B47E4u, 0x5B47ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B47ECu;
label_5b47ec:
    // 0x5b47ec: 0x104000bc  beqz        $v0, . + 4 + (0xBC << 2)
    ctx->pc = 0x5B47ECu;
    {
        const bool branch_taken_0x5b47ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B47F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B47ECu;
        // 0x5b47f0: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b47ec) {
            ctx->pc = 0x5B4AE0u;
            goto label_5b4ae0;
        }
    }
    ctx->pc = 0x5B47F4u;
    // 0x5b47f4: 0x526000bb  beql        $s3, $zero, . + 4 + (0xBB << 2)
    ctx->pc = 0x5B47F4u;
    {
        const bool branch_taken_0x5b47f4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x5b47f4) {
            ctx->pc = 0x5B47F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B47F4u;
            // 0x5b47f8: 0x7bb10060  lq          $s1, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B4AE4u;
            goto label_5b4ae4;
        }
    }
    ctx->pc = 0x5B47FCu;
    // 0x5b47fc: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5B47FCu;
    SET_GPR_U32(ctx, 31, 0x5B4804u);
    ctx->pc = 0x5B4800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B47FCu;
    // 0x5b4800: 0x92b00001  lbu         $s0, 0x1($s5) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5B47FCu, 0x5B4804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B4804u;
label_5b4804:
    // 0x5b4804: 0x560200b6  bnel        $s0, $v0, . + 4 + (0xB6 << 2)
    ctx->pc = 0x5B4804u;
    {
        const bool branch_taken_0x5b4804 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x5b4804) {
            ctx->pc = 0x5B4808u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B4804u;
            // 0x5b4808: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B4AE0u;
            goto label_5b4ae0;
        }
    }
    ctx->pc = 0x5B480Cu;
    // 0x5b480c: 0xc186728  jal         func_619CA0
    ctx->pc = 0x5B480Cu;
    SET_GPR_U32(ctx, 31, 0x5B4814u);
    ctx->pc = 0x5B4810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B480Cu;
    // 0x5b4810: 0x92a40001  lbu         $a0, 0x1($s5) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x619CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619CA0u, 0x5B480Cu, 0x5B4814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B4814u;
label_5b4814:
    // 0x5b4814: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x5b4814u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x5b4818: 0x144000b1  bnez        $v0, . + 4 + (0xB1 << 2)
    ctx->pc = 0x5B4818u;
    {
        const bool branch_taken_0x5b4818 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5B481Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B4818u;
        // 0x5b481c: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b4818) {
            ctx->pc = 0x5B4AE0u;
            goto label_5b4ae0;
        }
    }
    ctx->pc = 0x5B4820u;
    // 0x5b4820: 0x241400ff  addiu       $s4, $zero, 0xFF
    ctx->pc = 0x5b4820u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5b4824: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x5b4824u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b4828: 0x26360058  addiu       $s6, $s1, 0x58
    ctx->pc = 0x5b4828u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 17), 88));
    // 0x5b482c: 0x0  nop
    ctx->pc = 0x5b482cu;
    // NOP
label_5b4830:
    // 0x5b4830: 0x2e420005  sltiu       $v0, $s2, 0x5
    ctx->pc = 0x5b4830u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x5b4834: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x5B4834u;
    {
        const bool branch_taken_0x5b4834 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B4838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B4834u;
        // 0x5b4838: 0x2d42021  addu        $a0, $s6, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b4834) {
            ctx->pc = 0x5B488Cu;
            goto label_5b488c;
        }
    }
    ctx->pc = 0x5B483Cu;
    // 0x5b483c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5B483Cu;
    SET_GPR_U32(ctx, 31, 0x5B4844u);
    ctx->pc = 0x5B4840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B483Cu;
    // 0x5b4840: 0x325100ff  andi        $s1, $s2, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5B483Cu, 0x5B4844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B4844u;
label_5b4844:
    // 0x5b4844: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5b4844u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b4848: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5b4848u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b484c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5b484cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b4850: 0xc16afce  jal         func_5ABF38
    ctx->pc = 0x5B4850u;
    SET_GPR_U32(ctx, 31, 0x5B4858u);
    ctx->pc = 0x5B4854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B4850u;
    // 0x5b4854: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABF38u, 0x5B4850u, 0x5B4858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B4858u;
label_5b4858:
    // 0x5b4858: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5b4858u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b485c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x5b485cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5b4860: 0x5202fff3  beql        $s0, $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x5B4860u;
    {
        const bool branch_taken_0x5b4860 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x5b4860) {
            ctx->pc = 0x5B4864u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B4860u;
            // 0x5b4864: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B4830u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5b4830;
        }
    }
    ctx->pc = 0x5B4868u;
    // 0x5b4868: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5B4868u;
    SET_GPR_U32(ctx, 31, 0x5B4870u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5B4868u, 0x5B4870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B4870u;
label_5b4870:
    // 0x5b4870: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5b4870u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b4874: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5B4874u;
    SET_GPR_U32(ctx, 31, 0x5B487Cu);
    ctx->pc = 0x5B4878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B4874u;
    // 0x5b4878: 0x3205ffff  andi        $a1, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5B4874u, 0x5B487Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B487Cu;
label_5b487c:
    // 0x5b487c: 0x5453ffec  bnel        $v0, $s3, . + 4 + (-0x14 << 2)
    ctx->pc = 0x5B487Cu;
    {
        const bool branch_taken_0x5b487c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        if (branch_taken_0x5b487c) {
            ctx->pc = 0x5B4880u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B487Cu;
            // 0x5b4880: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B4830u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5b4830;
        }
    }
    ctx->pc = 0x5B4884u;
    // 0x5b4884: 0x220a02d  daddu       $s4, $s1, $zero
    ctx->pc = 0x5b4884u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b4888: 0x2d42021  addu        $a0, $s6, $s4
    ctx->pc = 0x5b4888u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 20)));
label_5b488c:
    // 0x5b488c: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x5b488cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x5b4890: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x5b4890u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x5b4894: 0x54400092  bnel        $v0, $zero, . + 4 + (0x92 << 2)
    ctx->pc = 0x5B4894u;
    {
        const bool branch_taken_0x5b4894 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5b4894) {
            ctx->pc = 0x5B4898u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B4894u;
            // 0x5b4898: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B4AE0u;
            goto label_5b4ae0;
        }
    }
    ctx->pc = 0x5B489Cu;
    // 0x5b489c: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x5b489cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x5b48a0: 0x2463fffe  addiu       $v1, $v1, -0x2
    ctx->pc = 0x5b48a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
    // 0x5b48a4: 0x2c620005  sltiu       $v0, $v1, 0x5
    ctx->pc = 0x5b48a4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x5b48a8: 0x1040004b  beqz        $v0, . + 4 + (0x4B << 2)
    ctx->pc = 0x5B48A8u;
    {
        const bool branch_taken_0x5b48a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B48ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B48A8u;
        // 0x5b48ac: 0x26a50b98  addiu       $a1, $s5, 0xB98 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 2968));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b48a8) {
            ctx->pc = 0x5B49D8u;
            goto label_5b49d8;
        }
    }
    ctx->pc = 0x5B48B0u;
    // 0x5b48b0: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x5b48b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x5b48b4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x5b48b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x5b48b8: 0x2442a980  addiu       $v0, $v0, -0x5680
    ctx->pc = 0x5b48b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945152));
    // 0x5b48bc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5b48bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5b48c0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x5b48c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5b48c4: 0x800008  jr          $a0
    ctx->pc = 0x5B48C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x5B48CCu: goto label_5b48cc;
            case 0x5B48E0u: goto label_5b48e0;
            case 0x5B4918u: goto label_5b4918;
            case 0x5B4924u: goto label_5b4924;
            case 0x5B4964u: goto label_5b4964;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B48C4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x5B48CCu;
label_5b48cc:
    // 0x5b48cc: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x5b48ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x5b48d0: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x5b48d0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x5b48d4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5b48d4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5b48d8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x5B48D8u;
    {
        const bool branch_taken_0x5b48d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B48DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B48D8u;
        // 0x5b48dc: 0x84a30008  lh          $v1, 0x8($a1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b48d8) {
            ctx->pc = 0x5B48F0u;
            goto label_5b48f0;
        }
    }
    ctx->pc = 0x5B48E0u;
label_5b48e0:
    // 0x5b48e0: 0x84a30008  lh          $v1, 0x8($a1)
    ctx->pc = 0x5b48e0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x5b48e4: 0x3c013ecc  lui         $at, 0x3ECC
    ctx->pc = 0x5b48e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16076 << 16));
    // 0x5b48e8: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x5b48e8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x5b48ec: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5b48ecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_5b48f0:
    // 0x5b48f0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x5b48f0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5b48f4: 0x0  nop
    ctx->pc = 0x5b48f4u;
    // NOP
    // 0x5b48f8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5b48f8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5b48fc: 0x94a20008  lhu         $v0, 0x8($a1)
    ctx->pc = 0x5b48fcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x5b4900: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x5b4900u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x5b4904: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5b4904u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x5b4908: 0x44032000  mfc1        $v1, $f4
    ctx->pc = 0x5b4908u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x5b490c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5b490cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5b4910: 0x1000005a  b           . + 4 + (0x5A << 2)
    ctx->pc = 0x5B4910u;
    {
        const bool branch_taken_0x5b4910 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B4914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B4910u;
        // 0x5b4914: 0xa4a20008  sh          $v0, 0x8($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 8), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b4910) {
            ctx->pc = 0x5B4A7Cu;
            goto label_5b4a7c;
        }
    }
    ctx->pc = 0x5B4918u;
label_5b4918:
    // 0x5b4918: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x5b4918u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5b491c: 0x10000057  b           . + 4 + (0x57 << 2)
    ctx->pc = 0x5B491Cu;
    {
        const bool branch_taken_0x5b491c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B4920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B491Cu;
        // 0x5b4920: 0xa4a20008  sh          $v0, 0x8($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 8), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b491c) {
            ctx->pc = 0x5B4A7Cu;
            goto label_5b4a7c;
        }
    }
    ctx->pc = 0x5B4924u;
label_5b4924:
    // 0x5b4924: 0x84a20002  lh          $v0, 0x2($a1)
    ctx->pc = 0x5b4924u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x5b4928: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x5b4928u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5b492c: 0x3c013ecc  lui         $at, 0x3ECC
    ctx->pc = 0x5b492cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16076 << 16));
    // 0x5b4930: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x5b4930u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x5b4934: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5b4934u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5b4938: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x5b4938u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5b493c: 0x0  nop
    ctx->pc = 0x5b493cu;
    // NOP
    // 0x5b4940: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5b4940u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5b4944: 0xa4a30008  sh          $v1, 0x8($a1)
    ctx->pc = 0x5b4944u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 8), (uint16_t)GPR_U32(ctx, 3));
    // 0x5b4948: 0x94a20002  lhu         $v0, 0x2($a1)
    ctx->pc = 0x5b4948u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x5b494c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x5b494cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x5b4950: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5b4950u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x5b4954: 0x44032000  mfc1        $v1, $f4
    ctx->pc = 0x5b4954u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x5b4958: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5b4958u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5b495c: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x5B495Cu;
    {
        const bool branch_taken_0x5b495c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B4960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B495Cu;
        // 0x5b4960: 0xa4a20002  sh          $v0, 0x2($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 2), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b495c) {
            ctx->pc = 0x5B4A7Cu;
            goto label_5b4a7c;
        }
    }
    ctx->pc = 0x5B4964u;
label_5b4964:
    // 0x5b4964: 0x84a20002  lh          $v0, 0x2($a1)
    ctx->pc = 0x5b4964u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x5b4968: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x5b4968u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5b496c: 0x3c013ecc  lui         $at, 0x3ECC
    ctx->pc = 0x5b496cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16076 << 16));
    // 0x5b4970: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x5b4970u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x5b4974: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5b4974u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5b4978: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x5b4978u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5b497c: 0x0  nop
    ctx->pc = 0x5b497cu;
    // NOP
    // 0x5b4980: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5b4980u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5b4984: 0x94a30002  lhu         $v1, 0x2($a1)
    ctx->pc = 0x5b4984u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x5b4988: 0xa4a40008  sh          $a0, 0x8($a1)
    ctx->pc = 0x5b4988u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 8), (uint16_t)GPR_U32(ctx, 4));
    // 0x5b498c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x5b498cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x5b4990: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5b4990u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x5b4994: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x5b4994u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x5b4998: 0x84a4000a  lh          $a0, 0xA($a1)
    ctx->pc = 0x5b4998u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 10)));
    // 0x5b499c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5b499cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5b49a0: 0x3c013f33  lui         $at, 0x3F33
    ctx->pc = 0x5b49a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16179 << 16));
    // 0x5b49a4: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x5b49a4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x5b49a8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5b49a8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5b49ac: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x5b49acu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5b49b0: 0x0  nop
    ctx->pc = 0x5b49b0u;
    // NOP
    // 0x5b49b4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5b49b4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5b49b8: 0x94a2000a  lhu         $v0, 0xA($a1)
    ctx->pc = 0x5b49b8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 10)));
    // 0x5b49bc: 0xa4a30002  sh          $v1, 0x2($a1)
    ctx->pc = 0x5b49bcu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x5b49c0: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x5b49c0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x5b49c4: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5b49c4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x5b49c8: 0x44032000  mfc1        $v1, $f4
    ctx->pc = 0x5b49c8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x5b49cc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5b49ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5b49d0: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x5B49D0u;
    {
        const bool branch_taken_0x5b49d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B49D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B49D0u;
        // 0x5b49d4: 0xa4a2000a  sh          $v0, 0xA($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 10), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b49d0) {
            ctx->pc = 0x5B4A7Cu;
            goto label_5b4a7c;
        }
    }
    ctx->pc = 0x5B49D8u;
label_5b49d8:
    // 0x5b49d8: 0x84a20002  lh          $v0, 0x2($a1)
    ctx->pc = 0x5b49d8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x5b49dc: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x5b49dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5b49e0: 0x3c013ecc  lui         $at, 0x3ECC
    ctx->pc = 0x5b49e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16076 << 16));
    // 0x5b49e4: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x5b49e4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x5b49e8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5b49e8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5b49ec: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x5b49ecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5b49f0: 0x0  nop
    ctx->pc = 0x5b49f0u;
    // NOP
    // 0x5b49f4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5b49f4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5b49f8: 0xa4a30008  sh          $v1, 0x8($a1)
    ctx->pc = 0x5b49f8u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 8), (uint16_t)GPR_U32(ctx, 3));
    // 0x5b49fc: 0x94a20002  lhu         $v0, 0x2($a1)
    ctx->pc = 0x5b49fcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x5b4a00: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x5b4a00u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x5b4a04: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5b4a04u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x5b4a08: 0x44032000  mfc1        $v1, $f4
    ctx->pc = 0x5b4a08u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x5b4a0c: 0x84a4000a  lh          $a0, 0xA($a1)
    ctx->pc = 0x5b4a0cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 10)));
    // 0x5b4a10: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5b4a10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5b4a14: 0x3c013f66  lui         $at, 0x3F66
    ctx->pc = 0x5b4a14u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16230 << 16));
    // 0x5b4a18: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x5b4a18u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x5b4a1c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5b4a1cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5b4a20: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x5b4a20u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5b4a24: 0x0  nop
    ctx->pc = 0x5b4a24u;
    // NOP
    // 0x5b4a28: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5b4a28u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5b4a2c: 0x94a3000a  lhu         $v1, 0xA($a1)
    ctx->pc = 0x5b4a2cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 10)));
    // 0x5b4a30: 0xa4a20002  sh          $v0, 0x2($a1)
    ctx->pc = 0x5b4a30u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x5b4a34: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x5b4a34u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x5b4a38: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5b4a38u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x5b4a3c: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x5b4a3cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x5b4a40: 0x84a40004  lh          $a0, 0x4($a1)
    ctx->pc = 0x5b4a40u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x5b4a44: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5b4a44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5b4a48: 0x3c013e4c  lui         $at, 0x3E4C
    ctx->pc = 0x5b4a48u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15948 << 16));
    // 0x5b4a4c: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x5b4a4cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x5b4a50: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5b4a50u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5b4a54: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x5b4a54u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5b4a58: 0x0  nop
    ctx->pc = 0x5b4a58u;
    // NOP
    // 0x5b4a5c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5b4a5cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5b4a60: 0x94a20004  lhu         $v0, 0x4($a1)
    ctx->pc = 0x5b4a60u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x5b4a64: 0xa4a3000a  sh          $v1, 0xA($a1)
    ctx->pc = 0x5b4a64u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 10), (uint16_t)GPR_U32(ctx, 3));
    // 0x5b4a68: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x5b4a68u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x5b4a6c: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5b4a6cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x5b4a70: 0x44032000  mfc1        $v1, $f4
    ctx->pc = 0x5b4a70u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x5b4a74: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5b4a74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5b4a78: 0xa4a20004  sh          $v0, 0x4($a1)
    ctx->pc = 0x5b4a78u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 4), (uint16_t)GPR_U32(ctx, 2));
label_5b4a7c:
    // 0x5b4a7c: 0x84a20008  lh          $v0, 0x8($a1)
    ctx->pc = 0x5b4a7cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x5b4a80: 0x28420100  slti        $v0, $v0, 0x100
    ctx->pc = 0x5b4a80u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x5b4a84: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x5B4A84u;
    {
        const bool branch_taken_0x5b4a84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5B4A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B4A84u;
        // 0x5b4a88: 0x94a30008  lhu         $v1, 0x8($a1) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b4a84) {
            ctx->pc = 0x5B4A90u;
            goto label_5b4a90;
        }
    }
    ctx->pc = 0x5B4A8Cu;
    // 0x5b4a8c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x5b4a8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_5b4a90:
    // 0x5b4a90: 0x84a20002  lh          $v0, 0x2($a1)
    ctx->pc = 0x5b4a90u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x5b4a94: 0xa4a30008  sh          $v1, 0x8($a1)
    ctx->pc = 0x5b4a94u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 8), (uint16_t)GPR_U32(ctx, 3));
    // 0x5b4a98: 0x28420100  slti        $v0, $v0, 0x100
    ctx->pc = 0x5b4a98u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x5b4a9c: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x5B4A9Cu;
    {
        const bool branch_taken_0x5b4a9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5B4AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B4A9Cu;
        // 0x5b4aa0: 0x94a30002  lhu         $v1, 0x2($a1) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b4a9c) {
            ctx->pc = 0x5B4AA8u;
            goto label_5b4aa8;
        }
    }
    ctx->pc = 0x5B4AA4u;
    // 0x5b4aa4: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x5b4aa4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_5b4aa8:
    // 0x5b4aa8: 0x84a2000a  lh          $v0, 0xA($a1)
    ctx->pc = 0x5b4aa8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 10)));
    // 0x5b4aac: 0xa4a30002  sh          $v1, 0x2($a1)
    ctx->pc = 0x5b4aacu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x5b4ab0: 0x28420100  slti        $v0, $v0, 0x100
    ctx->pc = 0x5b4ab0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x5b4ab4: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x5B4AB4u;
    {
        const bool branch_taken_0x5b4ab4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5B4AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B4AB4u;
        // 0x5b4ab8: 0x94a3000a  lhu         $v1, 0xA($a1) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 10)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b4ab4) {
            ctx->pc = 0x5B4AC0u;
            goto label_5b4ac0;
        }
    }
    ctx->pc = 0x5B4ABCu;
    // 0x5b4abc: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x5b4abcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_5b4ac0:
    // 0x5b4ac0: 0x84a20004  lh          $v0, 0x4($a1)
    ctx->pc = 0x5b4ac0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x5b4ac4: 0xa4a3000a  sh          $v1, 0xA($a1)
    ctx->pc = 0x5b4ac4u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 10), (uint16_t)GPR_U32(ctx, 3));
    // 0x5b4ac8: 0x28420100  slti        $v0, $v0, 0x100
    ctx->pc = 0x5b4ac8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x5b4acc: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x5B4ACCu;
    {
        const bool branch_taken_0x5b4acc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5B4AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B4ACCu;
        // 0x5b4ad0: 0x94a30004  lhu         $v1, 0x4($a1) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b4acc) {
            ctx->pc = 0x5B4AD8u;
            goto label_5b4ad8;
        }
    }
    ctx->pc = 0x5B4AD4u;
    // 0x5b4ad4: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x5b4ad4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_5b4ad8:
    // 0x5b4ad8: 0xa4a30004  sh          $v1, 0x4($a1)
    ctx->pc = 0x5b4ad8u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x5b4adc: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x5b4adcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_5b4ae0:
    // 0x5b4ae0: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x5b4ae0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_5b4ae4:
    // 0x5b4ae4: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x5b4ae4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5b4ae8: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x5b4ae8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5b4aec: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x5b4aecu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5b4af0: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x5b4af0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5b4af4: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x5b4af4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5b4af8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5b4af8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5b4afc: 0x3e00008  jr          $ra
    ctx->pc = 0x5B4AFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B4B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B4AFCu;
        // 0x5b4b00: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B4AFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B4B04u;
    // 0x5b4b04: 0x0  nop
    ctx->pc = 0x5b4b04u;
    // NOP
}
