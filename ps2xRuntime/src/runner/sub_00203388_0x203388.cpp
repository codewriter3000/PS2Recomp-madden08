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

// Function: sub_00203388
// Address: 0x203388 - 0x203530
void sub_00203388_0x203388(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00203388_0x203388");
#endif

    switch (ctx->pc) {
        case 0x203410u: goto label_203410;
        case 0x203490u: goto label_203490;
        case 0x2034a8u: goto label_2034a8;
        case 0x2034c0u: goto label_2034c0;
        case 0x2034d4u: goto label_2034d4;
        case 0x2034f0u: goto label_2034f0;
        case 0x203514u: goto label_203514;
        default: break;
    }

    ctx->pc = 0x203388u;

    // 0x203388: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x203388u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x20338c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x20338cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x203390: 0x27a600c4  addiu       $a2, $sp, 0xC4
    ctx->pc = 0x203390u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 196));
    // 0x203394: 0x27a700c8  addiu       $a3, $sp, 0xC8
    ctx->pc = 0x203394u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 200));
    // 0x203398: 0x7fb00100  sq          $s0, 0x100($sp)
    ctx->pc = 0x203398u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 16));
    // 0x20339c: 0x27a200bc  addiu       $v0, $sp, 0xBC
    ctx->pc = 0x20339cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 188));
    // 0x2033a0: 0x7fb100f0  sq          $s1, 0xF0($sp)
    ctx->pc = 0x2033a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 17));
    // 0x2033a4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2033a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2033a8: 0x7fb200e0  sq          $s2, 0xE0($sp)
    ctx->pc = 0x2033a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 18));
    // 0x2033ac: 0x27b10090  addiu       $s1, $sp, 0x90
    ctx->pc = 0x2033acu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x2033b0: 0x27b20080  addiu       $s2, $sp, 0x80
    ctx->pc = 0x2033b0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x2033b4: 0x27a300c0  addiu       $v1, $sp, 0xC0
    ctx->pc = 0x2033b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x2033b8: 0xafa60010  sw          $a2, 0x10($sp)
    ctx->pc = 0x2033b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 6));
    // 0x2033bc: 0x24a55738  addiu       $a1, $a1, 0x5738
    ctx->pc = 0x2033bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22328));
    // 0x2033c0: 0xafa70018  sw          $a3, 0x18($sp)
    ctx->pc = 0x2033c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 7));
    // 0x2033c4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2033c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2033c8: 0xffbf00d0  sd          $ra, 0xD0($sp)
    ctx->pc = 0x2033c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 31));
    // 0x2033cc: 0x27a600b0  addiu       $a2, $sp, 0xB0
    ctx->pc = 0x2033ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x2033d0: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x2033d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x2033d4: 0x27a70060  addiu       $a3, $sp, 0x60
    ctx->pc = 0x2033d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x2033d8: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x2033d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x2033dc: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x2033dcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2033e0: 0xafa000b0  sw          $zero, 0xB0($sp)
    ctx->pc = 0x2033e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 0));
    // 0x2033e4: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x2033e4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2033e8: 0xafa000b4  sw          $zero, 0xB4($sp)
    ctx->pc = 0x2033e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 180), GPR_U32(ctx, 0));
    // 0x2033ec: 0x27aa00b4  addiu       $t2, $sp, 0xB4
    ctx->pc = 0x2033ecu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 180));
    // 0x2033f0: 0xafa000b8  sw          $zero, 0xB8($sp)
    ctx->pc = 0x2033f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 0));
    // 0x2033f4: 0x27ab00b8  addiu       $t3, $sp, 0xB8
    ctx->pc = 0x2033f4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 184));
    // 0x2033f8: 0xafa000bc  sw          $zero, 0xBC($sp)
    ctx->pc = 0x2033f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 188), GPR_U32(ctx, 0));
    // 0x2033fc: 0xafa000c0  sw          $zero, 0xC0($sp)
    ctx->pc = 0x2033fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 0));
    // 0x203400: 0xafa000c4  sw          $zero, 0xC4($sp)
    ctx->pc = 0x203400u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 196), GPR_U32(ctx, 0));
    // 0x203404: 0xafa000c8  sw          $zero, 0xC8($sp)
    ctx->pc = 0x203404u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 0));
    // 0x203408: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x203408u;
    SET_GPR_U32(ctx, 31, 0x203410u);
    ctx->pc = 0x20340Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203408u;
    // 0x20340c: 0xafb00020  sw          $s0, 0x20($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x203408u, 0x203410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203410u;
label_203410:
    // 0x203410: 0x14400020  bnez        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x203410u;
    {
        const bool branch_taken_0x203410 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x203414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203410u;
        // 0x203414: 0x3c050013  lui         $a1, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203410) {
            ctx->pc = 0x203494u;
            goto label_203494;
        }
    }
    ctx->pc = 0x203418u;
    // 0x203418: 0x8fa800b0  lw          $t0, 0xB0($sp)
    ctx->pc = 0x203418u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x20341c: 0x27aa0060  addiu       $t2, $sp, 0x60
    ctx->pc = 0x20341cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x203420: 0x8f89d8cc  lw          $t1, -0x2734($gp)
    ctx->pc = 0x203420u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957260)));
    // 0x203424: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x203424u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x203428: 0x8f8bd8d0  lw          $t3, -0x2730($gp)
    ctx->pc = 0x203428u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957264)));
    // 0x20342c: 0x24a55810  addiu       $a1, $a1, 0x5810
    ctx->pc = 0x20342cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22544));
    // 0x203430: 0x8faf00b4  lw          $t7, 0xB4($sp)
    ctx->pc = 0x203430u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
    // 0x203434: 0x1094821  addu        $t1, $t0, $t1
    ctx->pc = 0x203434u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x203438: 0x8fae00b8  lw          $t6, 0xB8($sp)
    ctx->pc = 0x203438u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x20343c: 0x10b5821  addu        $t3, $t0, $t3
    ctx->pc = 0x20343cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 11)));
    // 0x203440: 0x8fad00bc  lw          $t5, 0xBC($sp)
    ctx->pc = 0x203440u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
    // 0x203444: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x203444u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203448: 0x8fac00c0  lw          $t4, 0xC0($sp)
    ctx->pc = 0x203448u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x20344c: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x20344cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x203450: 0x8fa300c4  lw          $v1, 0xC4($sp)
    ctx->pc = 0x203450u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
    // 0x203454: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x203454u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x203458: 0x8fa200c8  lw          $v0, 0xC8($sp)
    ctx->pc = 0x203458u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
    // 0x20345c: 0xafaa0000  sw          $t2, 0x0($sp)
    ctx->pc = 0x20345cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 10));
    // 0x203460: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x203460u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203464: 0xafb20008  sw          $s2, 0x8($sp)
    ctx->pc = 0x203464u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 18));
    // 0x203468: 0xafb10018  sw          $s1, 0x18($sp)
    ctx->pc = 0x203468u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 17));
    // 0x20346c: 0xafaf0020  sw          $t7, 0x20($sp)
    ctx->pc = 0x20346cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 15));
    // 0x203470: 0xafae0028  sw          $t6, 0x28($sp)
    ctx->pc = 0x203470u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 14));
    // 0x203474: 0xafad0030  sw          $t5, 0x30($sp)
    ctx->pc = 0x203474u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 13));
    // 0x203478: 0xafac0038  sw          $t4, 0x38($sp)
    ctx->pc = 0x203478u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 12));
    // 0x20347c: 0xafa30040  sw          $v1, 0x40($sp)
    ctx->pc = 0x20347cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
    // 0x203480: 0xafa20048  sw          $v0, 0x48($sp)
    ctx->pc = 0x203480u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 2));
    // 0x203484: 0xafb10010  sw          $s1, 0x10($sp)
    ctx->pc = 0x203484u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 17));
    // 0x203488: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x203488u;
    SET_GPR_U32(ctx, 31, 0x203490u);
    ctx->pc = 0x20348Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203488u;
    // 0x20348c: 0xafb00050  sw          $s0, 0x50($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x203488u, 0x203490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203490u;
label_203490:
    // 0x203490: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x203490u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
label_203494:
    // 0x203494: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x203494u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203498: 0x24a55920  addiu       $a1, $a1, 0x5920
    ctx->pc = 0x203498u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22816));
    // 0x20349c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x20349cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2034a0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2034A0u;
    SET_GPR_U32(ctx, 31, 0x2034A8u);
    ctx->pc = 0x2034A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2034A0u;
    // 0x2034a4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2034A0u, 0x2034A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2034A8u;
label_2034a8:
    // 0x2034a8: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x2034a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x2034ac: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2034acu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2034b0: 0x24a55958  addiu       $a1, $a1, 0x5958
    ctx->pc = 0x2034b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22872));
    // 0x2034b4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2034b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2034b8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2034B8u;
    SET_GPR_U32(ctx, 31, 0x2034C0u);
    ctx->pc = 0x2034BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2034B8u;
    // 0x2034bc: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2034B8u, 0x2034C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2034C0u;
label_2034c0:
    // 0x2034c0: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x2034c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x2034c4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2034c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2034c8: 0x24a55990  addiu       $a1, $a1, 0x5990
    ctx->pc = 0x2034c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22928));
    // 0x2034cc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2034CCu;
    SET_GPR_U32(ctx, 31, 0x2034D4u);
    ctx->pc = 0x2034D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2034CCu;
    // 0x2034d0: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2034CCu, 0x2034D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2034D4u;
label_2034d4:
    // 0x2034d4: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x2034d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x2034d8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2034d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2034dc: 0x24a559b8  addiu       $a1, $a1, 0x59B8
    ctx->pc = 0x2034dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22968));
    // 0x2034e0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2034e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2034e4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2034e4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2034e8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2034E8u;
    SET_GPR_U32(ctx, 31, 0x2034F0u);
    ctx->pc = 0x2034ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2034E8u;
    // 0x2034ec: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2034E8u, 0x2034F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2034F0u;
label_2034f0:
    // 0x2034f0: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x2034F0u;
    {
        const bool branch_taken_0x2034f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2034f0) {
            ctx->pc = 0x2034F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2034F0u;
            // 0x2034f4: 0x7bb00100  lq          $s0, 0x100($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x203518u;
            goto label_203518;
        }
    }
    ctx->pc = 0x2034F8u;
    // 0x2034f8: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x2034f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x2034fc: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2034fcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203500: 0x24a559f8  addiu       $a1, $a1, 0x59F8
    ctx->pc = 0x203500u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23032));
    // 0x203504: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x203504u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203508: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x203508u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20350c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x20350Cu;
    SET_GPR_U32(ctx, 31, 0x203514u);
    ctx->pc = 0x203510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20350Cu;
    // 0x203510: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x20350Cu, 0x203514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203514u;
label_203514:
    // 0x203514: 0x7bb00100  lq          $s0, 0x100($sp)
    ctx->pc = 0x203514u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
label_203518:
    // 0x203518: 0x7bb100f0  lq          $s1, 0xF0($sp)
    ctx->pc = 0x203518u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x20351c: 0x7bb200e0  lq          $s2, 0xE0($sp)
    ctx->pc = 0x20351cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x203520: 0xdfbf00d0  ld          $ra, 0xD0($sp)
    ctx->pc = 0x203520u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x203524: 0x3e00008  jr          $ra
    ctx->pc = 0x203524u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x203528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203524u;
        // 0x203528: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x203524u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20352Cu;
    // 0x20352c: 0x0  nop
    ctx->pc = 0x20352cu;
    // NOP
}
