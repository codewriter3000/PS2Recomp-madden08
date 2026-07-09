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

// Function: FUN_005a7708
// Address: 0x5a7708 - 0x5a7808
void FUN_005a7708_0x5a7708(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005a7708_0x5a7708");
#endif

    switch (ctx->pc) {
        case 0x5a7764u: goto label_5a7764;
        case 0x5a7770u: goto label_5a7770;
        case 0x5a7780u: goto label_5a7780;
        case 0x5a779cu: goto label_5a779c;
        case 0x5a77a4u: goto label_5a77a4;
        case 0x5a77acu: goto label_5a77ac;
        case 0x5a77b4u: goto label_5a77b4;
        case 0x5a77c8u: goto label_5a77c8;
        case 0x5a77d4u: goto label_5a77d4;
        case 0x5a77e0u: goto label_5a77e0;
        default: break;
    }

    ctx->pc = 0x5a7708u;

    // 0x5a7708: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x5a7708u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x5a770c: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x5a770cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x5a7710: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x5a7710u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x5a7714: 0x34422044  ori         $v0, $v0, 0x2044
    ctx->pc = 0x5a7714u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8260);
    // 0x5a7718: 0x309300ff  andi        $s3, $a0, 0xFF
    ctx->pc = 0x5a7718u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5a771c: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x5a771cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x5a7720: 0x2621018  mult        $v0, $s3, $v0
    ctx->pc = 0x5a7720u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5a7724: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x5a7724u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x5a7728: 0x8c842828  lw          $a0, 0x2828($a0)
    ctx->pc = 0x5a7728u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912828u));
    // 0x5a772c: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x5a772cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x5a7730: 0x30b000ff  andi        $s0, $a1, 0xFF
    ctx->pc = 0x5a7730u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x5a7734: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x5a7734u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x5a7738: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x5a7738u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x5a773c: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x5a773cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x5a7740: 0x24430004  addiu       $v1, $v0, 0x4
    ctx->pc = 0x5a7740u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x5a7744: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x5a7744u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x5a7748: 0x838821  addu        $s1, $a0, $v1
    ctx->pc = 0x5a7748u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x5a774c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5a774cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5a7750: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x5a7750u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x5a7754: 0x2632003c  addiu       $s2, $s1, 0x3C
    ctx->pc = 0x5a7754u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 60));
    // 0x5a7758: 0x8c56000c  lw          $s6, 0xC($v0)
    ctx->pc = 0x5a7758u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x5a775c: 0xc16a7b2  jal         func_5A9EC8
    ctx->pc = 0x5A775Cu;
    SET_GPR_U32(ctx, 31, 0x5A7764u);
    ctx->pc = 0x5A7760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A775Cu;
    // 0x5a7760: 0x8e340030  lw          $s4, 0x30($s1) (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9EC8u, 0x5A775Cu, 0x5A7764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A7764u;
label_5a7764:
    // 0x5a7764: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x5a7764u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a7768: 0xc16a7b6  jal         func_5A9ED8
    ctx->pc = 0x5A7768u;
    SET_GPR_U32(ctx, 31, 0x5A7770u);
    ctx->pc = 0x5A776Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A7768u;
    // 0x5a776c: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9ED8u, 0x5A7768u, 0x5A7770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A7770u;
label_5a7770:
    // 0x5a7770: 0x52000004  beql        $s0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x5A7770u;
    {
        const bool branch_taken_0x5a7770 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x5a7770) {
            ctx->pc = 0x5A7774u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5A7770u;
            // 0x5a7774: 0x8e451588  lw          $a1, 0x1588($s2) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 5512)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5A7784u;
            goto label_5a7784;
        }
    }
    ctx->pc = 0x5A7778u;
    // 0x5a7778: 0xc16a7b6  jal         func_5A9ED8
    ctx->pc = 0x5A7778u;
    SET_GPR_U32(ctx, 31, 0x5A7780u);
    ctx->pc = 0x5A777Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A7778u;
    // 0x5a777c: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9ED8u, 0x5A7778u, 0x5A7780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A7780u;
label_5a7780:
    // 0x5a7780: 0x8e451588  lw          $a1, 0x1588($s2)
    ctx->pc = 0x5a7780u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 5512)));
label_5a7784:
    // 0x5a7784: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x5a7784u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a7788: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x5a7788u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a778c: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x5a778cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a7790: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x5a7790u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a7794: 0xc169c38  jal         func_5A70E0
    ctx->pc = 0x5A7794u;
    SET_GPR_U32(ctx, 31, 0x5A779Cu);
    ctx->pc = 0x5A7798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A7794u;
    // 0x5a7798: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A70E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A70E0u, 0x5A7794u, 0x5A779Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A779Cu;
label_5a779c:
    // 0x5a779c: 0xc16a7bc  jal         func_5A9EF0
    ctx->pc = 0x5A779Cu;
    SET_GPR_U32(ctx, 31, 0x5A77A4u);
    ctx->pc = 0x5A77A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A779Cu;
    // 0x5a77a0: 0x2404000f  addiu       $a0, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9EF0u, 0x5A779Cu, 0x5A77A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A77A4u;
label_5a77a4:
    // 0x5a77a4: 0xc16a7b6  jal         func_5A9ED8
    ctx->pc = 0x5A77A4u;
    SET_GPR_U32(ctx, 31, 0x5A77ACu);
    ctx->pc = 0x5A77A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A77A4u;
    // 0x5a77a8: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9ED8u, 0x5A77A4u, 0x5A77ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A77ACu;
label_5a77ac:
    // 0x5a77ac: 0xc16d6fa  jal         func_5B5BE8
    ctx->pc = 0x5A77ACu;
    SET_GPR_U32(ctx, 31, 0x5A77B4u);
    ctx->pc = 0x5A77B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A77ACu;
    // 0x5a77b0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B5BE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B5BE8u, 0x5A77ACu, 0x5A77B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A77B4u;
label_5a77b4:
    // 0x5a77b4: 0x3c040001  lui         $a0, 0x1
    ctx->pc = 0x5a77b4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
    // 0x5a77b8: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x5a77b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x5a77bc: 0x34841fec  ori         $a0, $a0, 0x1FEC
    ctx->pc = 0x5a77bcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)8172);
    // 0x5a77c0: 0xc1695c0  jal         func_5A5700
    ctx->pc = 0x5A77C0u;
    SET_GPR_U32(ctx, 31, 0x5A77C8u);
    ctx->pc = 0x5A77C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A77C0u;
    // 0x5a77c4: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A5700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A5700u, 0x5A77C0u, 0x5A77C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A77C8u;
label_5a77c8:
    // 0x5a77c8: 0x8e451550  lw          $a1, 0x1550($s2)
    ctx->pc = 0x5a77c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 5456)));
    // 0x5a77cc: 0xc1bcc78  jal         func_6F31E0
    ctx->pc = 0x5A77CCu;
    SET_GPR_U32(ctx, 31, 0x5A77D4u);
    ctx->pc = 0x5A77D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A77CCu;
    // 0x5a77d0: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F31E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F31E0u, 0x5A77CCu, 0x5A77D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A77D4u;
label_5a77d4:
    // 0x5a77d4: 0xa622001c  sh          $v0, 0x1C($s1)
    ctx->pc = 0x5a77d4u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 28), (uint16_t)GPR_U32(ctx, 2));
    // 0x5a77d8: 0xc16a5c6  jal         func_5A9718
    ctx->pc = 0x5A77D8u;
    SET_GPR_U32(ctx, 31, 0x5A77E0u);
    ctx->pc = 0x5A77DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A77D8u;
    // 0x5a77dc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9718u, 0x5A77D8u, 0x5A77E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A77E0u;
label_5a77e0:
    // 0x5a77e0: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x5a77e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5a77e4: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x5a77e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5a77e8: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x5a77e8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5a77ec: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x5a77ecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5a77f0: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x5a77f0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5a77f4: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x5a77f4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5a77f8: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x5a77f8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5a77fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5a77fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5a7800: 0x3e00008  jr          $ra
    ctx->pc = 0x5A7800u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5A7804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A7800u;
        // 0x5a7804: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A7800u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5A7808u;
}
