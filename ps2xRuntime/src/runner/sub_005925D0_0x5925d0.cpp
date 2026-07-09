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

// Function: sub_005925D0
// Address: 0x5925d0 - 0x5929c8
void sub_005925D0_0x5925d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005925D0_0x5925d0");
#endif

    switch (ctx->pc) {
        case 0x592608u: goto label_592608;
        case 0x592638u: goto label_592638;
        case 0x592690u: goto label_592690;
        case 0x5926d4u: goto label_5926d4;
        case 0x5926f8u: goto label_5926f8;
        case 0x592714u: goto label_592714;
        case 0x592724u: goto label_592724;
        case 0x5927d0u: goto label_5927d0;
        case 0x5927e8u: goto label_5927e8;
        case 0x592800u: goto label_592800;
        case 0x592810u: goto label_592810;
        case 0x592908u: goto label_592908;
        case 0x592930u: goto label_592930;
        case 0x592990u: goto label_592990;
        default: break;
    }

    ctx->pc = 0x5925d0u;

    // 0x5925d0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x5925d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x5925d4: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x5925d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x5925d8: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x5925d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x5925dc: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x5925dcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5925e0: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x5925e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x5925e4: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x5925e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x5925e8: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x5925e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x5925ec: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x5925ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x5925f0: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x5925f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x5925f4: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x5925f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x5925f8: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x5925f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x5925fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5925fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x592600: 0xc147480  jal         func_51D200
    ctx->pc = 0x592600u;
    SET_GPR_U32(ctx, 31, 0x592608u);
    ctx->pc = 0x592604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x592600u;
    // 0x592604: 0xe7b400a0  swc1        $f20, 0xA0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x592600u, 0x592608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x592608u;
label_592608:
    // 0x592608: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x592608u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59260c: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x59260cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x592610: 0x8f8296a8  lw          $v0, -0x6958($gp)
    ctx->pc = 0x592610u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940328)));
    // 0x592614: 0x3463fffd  ori         $v1, $v1, 0xFFFD
    ctx->pc = 0x592614u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65533);
    // 0x592618: 0x3c05ffff  lui         $a1, 0xFFFF
    ctx->pc = 0x592618u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65535 << 16));
    // 0x59261c: 0x3c070092  lui         $a3, 0x92
    ctx->pc = 0x59261cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)146 << 16));
    // 0x592620: 0x8c440028  lw          $a0, 0x28($v0)
    ctx->pc = 0x592620u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x592624: 0x24e6daa0  addiu       $a2, $a3, -0x2560
    ctx->pc = 0x592624u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), 4294957728));
    // 0x592628: 0x34a5fffd  ori         $a1, $a1, 0xFFFD
    ctx->pc = 0x592628u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65533);
    // 0x59262c: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x59262cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x592630: 0xac440028  sw          $a0, 0x28($v0)
    ctx->pc = 0x592630u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 40), GPR_U32(ctx, 4));
    // 0x592634: 0x0  nop
    ctx->pc = 0x592634u;
    // NOP
label_592638:
    // 0x592638: 0x141080  sll         $v0, $s4, 2
    ctx->pc = 0x592638u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x59263c: 0x26830001  addiu       $v1, $s4, 0x1
    ctx->pc = 0x59263cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x592640: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x592640u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x592644: 0x307400ff  andi        $s4, $v1, 0xFF
    ctx->pc = 0x592644u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x592648: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x592648u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x59264c: 0x2e830008  sltiu       $v1, $s4, 0x8
    ctx->pc = 0x59264cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x592650: 0x8c820028  lw          $v0, 0x28($a0)
    ctx->pc = 0x592650u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x592654: 0x451024  and         $v0, $v0, $a1
    ctx->pc = 0x592654u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x592658: 0x1460fff7  bnez        $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x592658u;
    {
        const bool branch_taken_0x592658 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x59265Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x592658u;
        // 0x59265c: 0xac820028  sw          $v0, 0x28($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 40), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x592658) {
            ctx->pc = 0x592638u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_592638;
        }
    }
    ctx->pc = 0x592660u;
    // 0x592660: 0x3c1700ff  lui         $s7, 0xFF
    ctx->pc = 0x592660u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)255 << 16));
    // 0x592664: 0x3c15ffff  lui         $s5, 0xFFFF
    ctx->pc = 0x592664u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)65535 << 16));
    // 0x592668: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x592668u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x59266c: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x59266cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x592670: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x592670u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x592674: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x592674u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x592678: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x592678u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59267c: 0x3c1e0400  lui         $fp, 0x400
    ctx->pc = 0x59267cu;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)1024 << 16));
    // 0x592680: 0x36f7ffff  ori         $s7, $s7, 0xFFFF
    ctx->pc = 0x592680u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) | (uint64_t)(uint16_t)65535);
    // 0x592684: 0x36b5fffd  ori         $s5, $s5, 0xFFFD
    ctx->pc = 0x592684u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | (uint64_t)(uint16_t)65533);
    // 0x592688: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x592688u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x59268c: 0x0  nop
    ctx->pc = 0x59268cu;
    // NOP
label_592690:
    // 0x592690: 0x132080  sll         $a0, $s3, 2
    ctx->pc = 0x592690u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x592694: 0x24434a90  addiu       $v1, $v0, 0x4A90
    ctx->pc = 0x592694u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 19088));
    // 0x592698: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x592698u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
    // 0x59269c: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x59269cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x5926a0: 0x24a24ab8  addiu       $v0, $a1, 0x4AB8
    ctx->pc = 0x5926a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 19128));
    // 0x5926a4: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x5926a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x5926a8: 0x8c710000  lw          $s1, 0x0($v1)
    ctx->pc = 0x5926a8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5926ac: 0x1220008b  beqz        $s1, . + 4 + (0x8B << 2)
    ctx->pc = 0x5926ACu;
    {
        const bool branch_taken_0x5926ac = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x5926B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5926ACu;
        // 0x5926b0: 0x8c920000  lw          $s2, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5926ac) {
            ctx->pc = 0x5928DCu;
            goto label_5928dc;
        }
    }
    ctx->pc = 0x5926B4u;
    // 0x5926b4: 0x8e22002c  lw          $v0, 0x2C($s1)
    ctx->pc = 0x5926b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x5926b8: 0x2c420013  sltiu       $v0, $v0, 0x13
    ctx->pc = 0x5926b8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)19) ? 1 : 0);
    // 0x5926bc: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5926BCu;
    {
        const bool branch_taken_0x5926bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5926C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5926BCu;
        // 0x5926c0: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5926bc) {
            ctx->pc = 0x5926CCu;
            goto label_5926cc;
        }
    }
    ctx->pc = 0x5926C4u;
    // 0x5926c4: 0x56620080  bnel        $s3, $v0, . + 4 + (0x80 << 2)
    ctx->pc = 0x5926C4u;
    {
        const bool branch_taken_0x5926c4 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x5926c4) {
            ctx->pc = 0x5926C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5926C4u;
            // 0x5926c8: 0x8e220028  lw          $v0, 0x28($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5928C8u;
            goto label_5928c8;
        }
    }
    ctx->pc = 0x5926CCu;
label_5926cc:
    // 0x5926cc: 0xc16469e  jal         func_591A78
    ctx->pc = 0x5926CCu;
    SET_GPR_U32(ctx, 31, 0x5926D4u);
    ctx->pc = 0x5926D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5926CCu;
    // 0x5926d0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x591A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x591A78u, 0x5926CCu, 0x5926D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5926D4u;
label_5926d4:
    // 0x5926d4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5926d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5926d8: 0x1200007a  beqz        $s0, . + 4 + (0x7A << 2)
    ctx->pc = 0x5926D8u;
    {
        const bool branch_taken_0x5926d8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x5926DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5926D8u;
        // 0x5926dc: 0xae3000c4  sw          $s0, 0xC4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 196), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5926d8) {
            ctx->pc = 0x5928C4u;
            goto label_5928c4;
        }
    }
    ctx->pc = 0x5926E0u;
    // 0x5926e0: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x5926e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x5926e4: 0x5e1024  and         $v0, $v0, $fp
    ctx->pc = 0x5926e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 30));
    // 0x5926e8: 0x145e0008  bne         $v0, $fp, . + 4 + (0x8 << 2)
    ctx->pc = 0x5926E8u;
    {
        const bool branch_taken_0x5926e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 30));
        if (branch_taken_0x5926e8) {
            ctx->pc = 0x59270Cu;
            goto label_59270c;
        }
    }
    ctx->pc = 0x5926F0u;
    // 0x5926f0: 0xc164bfe  jal         func_592FF8
    ctx->pc = 0x5926F0u;
    SET_GPR_U32(ctx, 31, 0x5926F8u);
    ctx->pc = 0x5926F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5926F0u;
    // 0x5926f4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x592FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x592FF8u, 0x5926F0u, 0x5926F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5926F8u;
label_5926f8:
    // 0x5926f8: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x5926f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x5926fc: 0x3c02fbff  lui         $v0, 0xFBFF
    ctx->pc = 0x5926fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64511 << 16));
    // 0x592700: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x592700u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x592704: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x592704u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x592708: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x592708u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
label_59270c:
    // 0x59270c: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x59270Cu;
    SET_GPR_U32(ctx, 31, 0x592714u);
    ctx->pc = 0x592710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59270Cu;
    // 0x592710: 0x261001b0  addiu       $s0, $s0, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x59270Cu, 0x592714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x592714u;
label_592714:
    // 0x592714: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x592714u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x592718: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x592718u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59271c: 0xc16459e  jal         func_591678
    ctx->pc = 0x59271Cu;
    SET_GPR_U32(ctx, 31, 0x592724u);
    ctx->pc = 0x592720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59271Cu;
    // 0x592720: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x591678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x591678u, 0x59271Cu, 0x592724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x592724u;
label_592724:
    // 0x592724: 0x8e420028  lw          $v0, 0x28($s2)
    ctx->pc = 0x592724u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
    // 0x592728: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x592728u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x59272c: 0xae420028  sw          $v0, 0x28($s2)
    ctx->pc = 0x59272cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 40), GPR_U32(ctx, 2));
    // 0x592730: 0xc6200004  lwc1        $f0, 0x4($s1)
    ctx->pc = 0x592730u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x592734: 0xe6400004  swc1        $f0, 0x4($s2)
    ctx->pc = 0x592734u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
    // 0x592738: 0xc6210008  lwc1        $f1, 0x8($s1)
    ctx->pc = 0x592738u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x59273c: 0xe6410008  swc1        $f1, 0x8($s2)
    ctx->pc = 0x59273cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
    // 0x592740: 0xc620000c  lwc1        $f0, 0xC($s1)
    ctx->pc = 0x592740u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x592744: 0xe640000c  swc1        $f0, 0xC($s2)
    ctx->pc = 0x592744u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 12), bits); }
    // 0x592748: 0x8e2400c4  lw          $a0, 0xC4($s1)
    ctx->pc = 0x592748u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 196)));
    // 0x59274c: 0x14960018  bne         $a0, $s6, . + 4 + (0x18 << 2)
    ctx->pc = 0x59274Cu;
    {
        const bool branch_taken_0x59274c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 22));
        ctx->pc = 0x592750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59274Cu;
        // 0x592750: 0x8f8292d4  lw          $v0, -0x6D2C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939348)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59274c) {
            ctx->pc = 0x5927B0u;
            goto label_5927b0;
        }
    }
    ctx->pc = 0x592754u;
    // 0x592754: 0x92220030  lbu         $v0, 0x30($s1)
    ctx->pc = 0x592754u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x592758: 0x8f8396a8  lw          $v1, -0x6958($gp)
    ctx->pc = 0x592758u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940328)));
    // 0x59275c: 0xa0620030  sb          $v0, 0x30($v1)
    ctx->pc = 0x59275cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 48), (uint8_t)GPR_U32(ctx, 2));
    // 0x592760: 0x8f8496a8  lw          $a0, -0x6958($gp)
    ctx->pc = 0x592760u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940328)));
    // 0x592764: 0x8c820028  lw          $v0, 0x28($a0)
    ctx->pc = 0x592764u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x592768: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x592768u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x59276c: 0xac820028  sw          $v0, 0x28($a0)
    ctx->pc = 0x59276cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 40), GPR_U32(ctx, 2));
    // 0x592770: 0x30420020  andi        $v0, $v0, 0x20
    ctx->pc = 0x592770u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x592774: 0xc6200004  lwc1        $f0, 0x4($s1)
    ctx->pc = 0x592774u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x592778: 0xe4800004  swc1        $f0, 0x4($a0)
    ctx->pc = 0x592778u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
    // 0x59277c: 0xc6210008  lwc1        $f1, 0x8($s1)
    ctx->pc = 0x59277cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x592780: 0xe494000c  swc1        $f20, 0xC($a0)
    ctx->pc = 0x592780u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 12), bits); }
    // 0x592784: 0xe4810008  swc1        $f1, 0x8($a0)
    ctx->pc = 0x592784u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
    // 0x592788: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x592788u;
    {
        const bool branch_taken_0x592788 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x59278Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x592788u;
        // 0x59278c: 0xac9600c4  sw          $s6, 0xC4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 196), GPR_U32(ctx, 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x592788) {
            ctx->pc = 0x5927A8u;
            goto label_5927a8;
        }
    }
    ctx->pc = 0x592790u;
    // 0x592790: 0x8c820014  lw          $v0, 0x14($a0)
    ctx->pc = 0x592790u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x592794: 0x8c830018  lw          $v1, 0x18($a0)
    ctx->pc = 0x592794u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x592798: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x592798u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x59279c: 0x571024  and         $v0, $v0, $s7
    ctx->pc = 0x59279cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 23));
    // 0x5927a0: 0x1000004e  b           . + 4 + (0x4E << 2)
    ctx->pc = 0x5927A0u;
    {
        const bool branch_taken_0x5927a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5927A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5927A0u;
        // 0x5927a4: 0xac820014  sw          $v0, 0x14($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5927a0) {
            ctx->pc = 0x5928DCu;
            goto label_5928dc;
        }
    }
    ctx->pc = 0x5927A8u;
label_5927a8:
    // 0x5927a8: 0x1000004c  b           . + 4 + (0x4C << 2)
    ctx->pc = 0x5927A8u;
    {
        const bool branch_taken_0x5927a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5927ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5927A8u;
        // 0x5927ac: 0xac800014  sw          $zero, 0x14($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5927a8) {
            ctx->pc = 0x5928DCu;
            goto label_5928dc;
        }
    }
    ctx->pc = 0x5927B0u;
label_5927b0:
    // 0x5927b0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x5927b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5927b4: 0x1483004a  bne         $a0, $v1, . + 4 + (0x4A << 2)
    ctx->pc = 0x5927B4u;
    {
        const bool branch_taken_0x5927b4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x5927B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5927B4u;
        // 0x5927b8: 0x26620001  addiu       $v0, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5927b4) {
            ctx->pc = 0x5928E0u;
            goto label_5928e0;
        }
    }
    ctx->pc = 0x5927BCu;
    // 0x5927bc: 0x2e820008  sltiu       $v0, $s4, 0x8
    ctx->pc = 0x5927bcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x5927c0: 0x10400047  beqz        $v0, . + 4 + (0x47 << 2)
    ctx->pc = 0x5927C0u;
    {
        const bool branch_taken_0x5927c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5927C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5927C0u;
        // 0x5927c4: 0x26620001  addiu       $v0, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5927c0) {
            ctx->pc = 0x5928E0u;
            goto label_5928e0;
        }
    }
    ctx->pc = 0x5927C8u;
    // 0x5927c8: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5927C8u;
    SET_GPR_U32(ctx, 31, 0x5927D0u);
    ctx->pc = 0x5927CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5927C8u;
    // 0x5927cc: 0x90900001  lbu         $s0, 0x1($a0) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5927C8u, 0x5927D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5927D0u;
label_5927d0:
    // 0x5927d0: 0x16020043  bne         $s0, $v0, . + 4 + (0x43 << 2)
    ctx->pc = 0x5927D0u;
    {
        const bool branch_taken_0x5927d0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x5927D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5927D0u;
        // 0x5927d4: 0x26620001  addiu       $v0, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5927d0) {
            ctx->pc = 0x5928E0u;
            goto label_5928e0;
        }
    }
    ctx->pc = 0x5927D8u;
    // 0x5927d8: 0x16c0000b  bnez        $s6, . + 4 + (0xB << 2)
    ctx->pc = 0x5927D8u;
    {
        const bool branch_taken_0x5927d8 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        if (branch_taken_0x5927d8) {
            ctx->pc = 0x592808u;
            goto label_592808;
        }
    }
    ctx->pc = 0x5927E0u;
    // 0x5927e0: 0xc15709a  jal         func_55C268
    ctx->pc = 0x5927E0u;
    SET_GPR_U32(ctx, 31, 0x5927E8u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x5927E0u, 0x5927E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5927E8u;
label_5927e8:
    // 0x5927e8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x5927e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5927ec: 0x1443003c  bne         $v0, $v1, . + 4 + (0x3C << 2)
    ctx->pc = 0x5927ECu;
    {
        const bool branch_taken_0x5927ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5927F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5927ECu;
        // 0x5927f0: 0x26620001  addiu       $v0, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5927ec) {
            ctx->pc = 0x5928E0u;
            goto label_5928e0;
        }
    }
    ctx->pc = 0x5927F4u;
    // 0x5927f4: 0x8e2400c4  lw          $a0, 0xC4($s1)
    ctx->pc = 0x5927f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 196)));
    // 0x5927f8: 0xc1521f2  jal         func_5487C8
    ctx->pc = 0x5927F8u;
    SET_GPR_U32(ctx, 31, 0x592800u);
    ctx->pc = 0x5927FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5927F8u;
    // 0x5927fc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5487C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5487C8u, 0x5927F8u, 0x592800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x592800u;
label_592800:
    // 0x592800: 0x10400037  beqz        $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x592800u;
    {
        const bool branch_taken_0x592800 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x592804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x592800u;
        // 0x592804: 0x26620001  addiu       $v0, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x592800) {
            ctx->pc = 0x5928E0u;
            goto label_5928e0;
        }
    }
    ctx->pc = 0x592808u;
label_592808:
    // 0x592808: 0xc18cd5e  jal         func_633578
    ctx->pc = 0x592808u;
    SET_GPR_U32(ctx, 31, 0x592810u);
    ctx->pc = 0x59280Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x592808u;
    // 0x59280c: 0x8f849e80  lw          $a0, -0x6180($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x633578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633578u, 0x592808u, 0x592810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x592810u;
label_592810:
    // 0x592810: 0x8e2300c4  lw          $v1, 0xC4($s1)
    ctx->pc = 0x592810u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 196)));
    // 0x592814: 0x10620032  beq         $v1, $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x592814u;
    {
        const bool branch_taken_0x592814 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x592818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x592814u;
        // 0x592818: 0x26620001  addiu       $v0, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x592814) {
            ctx->pc = 0x5928E0u;
            goto label_5928e0;
        }
    }
    ctx->pc = 0x59281Cu;
    // 0x59281c: 0x8e220028  lw          $v0, 0x28($s1)
    ctx->pc = 0x59281cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    // 0x592820: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x592820u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x592824: 0x1440002e  bnez        $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x592824u;
    {
        const bool branch_taken_0x592824 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x592828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x592824u;
        // 0x592828: 0x26620001  addiu       $v0, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x592824) {
            ctx->pc = 0x5928E0u;
            goto label_5928e0;
        }
    }
    ctx->pc = 0x59282Cu;
    // 0x59282c: 0x3c070092  lui         $a3, 0x92
    ctx->pc = 0x59282cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)146 << 16));
    // 0x592830: 0x142880  sll         $a1, $s4, 2
    ctx->pc = 0x592830u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x592834: 0x24e2daa0  addiu       $v0, $a3, -0x2560
    ctx->pc = 0x592834u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 4294957728));
    // 0x592838: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x592838u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x59283c: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x59283cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x592840: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x592840u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x592844: 0xa0430030  sb          $v1, 0x30($v0)
    ctx->pc = 0x592844u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 48), (uint8_t)GPR_U32(ctx, 3));
    // 0x592848: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x592848u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x59284c: 0x8c820028  lw          $v0, 0x28($a0)
    ctx->pc = 0x59284cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x592850: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x592850u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x592854: 0xac820028  sw          $v0, 0x28($a0)
    ctx->pc = 0x592854u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 40), GPR_U32(ctx, 2));
    // 0x592858: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x592858u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x59285c: 0x8c620028  lw          $v0, 0x28($v1)
    ctx->pc = 0x59285cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x592860: 0x34420020  ori         $v0, $v0, 0x20
    ctx->pc = 0x592860u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32);
    // 0x592864: 0xac620028  sw          $v0, 0x28($v1)
    ctx->pc = 0x592864u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 40), GPR_U32(ctx, 2));
    // 0x592868: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x592868u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x59286c: 0xc6200004  lwc1        $f0, 0x4($s1)
    ctx->pc = 0x59286cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x592870: 0xe4800004  swc1        $f0, 0x4($a0)
    ctx->pc = 0x592870u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
    // 0x592874: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x592874u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x592878: 0xc6210008  lwc1        $f1, 0x8($s1)
    ctx->pc = 0x592878u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x59287c: 0xe4410008  swc1        $f1, 0x8($v0)
    ctx->pc = 0x59287cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    // 0x592880: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x592880u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x592884: 0xe474000c  swc1        $f20, 0xC($v1)
    ctx->pc = 0x592884u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 12), bits); }
    // 0x592888: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x592888u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x59288c: 0xac5600c4  sw          $s6, 0xC4($v0)
    ctx->pc = 0x59288cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 196), GPR_U32(ctx, 22));
    // 0x592890: 0x8ca50000  lw          $a1, 0x0($a1)
    ctx->pc = 0x592890u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x592894: 0x8ca20028  lw          $v0, 0x28($a1)
    ctx->pc = 0x592894u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 40)));
    // 0x592898: 0x30420020  andi        $v0, $v0, 0x20
    ctx->pc = 0x592898u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x59289c: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x59289Cu;
    {
        const bool branch_taken_0x59289c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x59289c) {
            ctx->pc = 0x5928A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x59289Cu;
            // 0x5928a0: 0xaca00014  sw          $zero, 0x14($a1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 5), 20), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5928B8u;
            goto label_5928b8;
        }
    }
    ctx->pc = 0x5928A4u;
    // 0x5928a4: 0x8ca20014  lw          $v0, 0x14($a1)
    ctx->pc = 0x5928a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x5928a8: 0x8ca30018  lw          $v1, 0x18($a1)
    ctx->pc = 0x5928a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
    // 0x5928ac: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5928acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5928b0: 0x571024  and         $v0, $v0, $s7
    ctx->pc = 0x5928b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 23));
    // 0x5928b4: 0xaca20014  sw          $v0, 0x14($a1)
    ctx->pc = 0x5928b4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 20), GPR_U32(ctx, 2));
label_5928b8:
    // 0x5928b8: 0x26820001  addiu       $v0, $s4, 0x1
    ctx->pc = 0x5928b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x5928bc: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x5928BCu;
    {
        const bool branch_taken_0x5928bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5928C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5928BCu;
        // 0x5928c0: 0x305400ff  andi        $s4, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5928bc) {
            ctx->pc = 0x5928DCu;
            goto label_5928dc;
        }
    }
    ctx->pc = 0x5928C4u;
label_5928c4:
    // 0x5928c4: 0x8e220028  lw          $v0, 0x28($s1)
    ctx->pc = 0x5928c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
label_5928c8:
    // 0x5928c8: 0x551024  and         $v0, $v0, $s5
    ctx->pc = 0x5928c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 21));
    // 0x5928cc: 0xae220028  sw          $v0, 0x28($s1)
    ctx->pc = 0x5928ccu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 2));
    // 0x5928d0: 0x8e430028  lw          $v1, 0x28($s2)
    ctx->pc = 0x5928d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
    // 0x5928d4: 0x751824  and         $v1, $v1, $s5
    ctx->pc = 0x5928d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 21));
    // 0x5928d8: 0xae430028  sw          $v1, 0x28($s2)
    ctx->pc = 0x5928d8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 40), GPR_U32(ctx, 3));
label_5928dc:
    // 0x5928dc: 0x26620001  addiu       $v0, $s3, 0x1
    ctx->pc = 0x5928dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_5928e0:
    // 0x5928e0: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x5928e0u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5928e4: 0x2e630009  sltiu       $v1, $s3, 0x9
    ctx->pc = 0x5928e4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x5928e8: 0x1460ff69  bnez        $v1, . + 4 + (-0x97 << 2)
    ctx->pc = 0x5928E8u;
    {
        const bool branch_taken_0x5928e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5928ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5928E8u;
        // 0x5928ec: 0x3c020086  lui         $v0, 0x86 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5928e8) {
            ctx->pc = 0x592690u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_592690;
        }
    }
    ctx->pc = 0x5928F0u;
    // 0x5928f0: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x5928f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x5928f4: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x5928f4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x5928f8: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x5928f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x5928fc: 0x24444a90  addiu       $a0, $v0, 0x4A90
    ctx->pc = 0x5928fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 19088));
    // 0x592900: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x592900u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x592904: 0x131080  sll         $v0, $s3, 2
    ctx->pc = 0x592904u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
label_592908:
    // 0x592908: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x592908u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x59290c: 0x8c510000  lw          $s1, 0x0($v0)
    ctx->pc = 0x59290cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x592910: 0x12200019  beqz        $s1, . + 4 + (0x19 << 2)
    ctx->pc = 0x592910u;
    {
        const bool branch_taken_0x592910 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x592914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x592910u;
        // 0x592914: 0x26620001  addiu       $v0, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x592910) {
            ctx->pc = 0x592978u;
            goto label_592978;
        }
    }
    ctx->pc = 0x592918u;
    // 0x592918: 0x8e220028  lw          $v0, 0x28($s1)
    ctx->pc = 0x592918u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    // 0x59291c: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x59291cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x592920: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x592920u;
    {
        const bool branch_taken_0x592920 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x592924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x592920u;
        // 0x592924: 0x26620001  addiu       $v0, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x592920) {
            ctx->pc = 0x592978u;
            goto label_592978;
        }
    }
    ctx->pc = 0x592928u;
    // 0x592928: 0xc16467c  jal         func_5919F0
    ctx->pc = 0x592928u;
    SET_GPR_U32(ctx, 31, 0x592930u);
    ctx->pc = 0x59292Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x592928u;
    // 0x59292c: 0x8e2400c8  lw          $a0, 0xC8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 200)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5919F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5919F0u, 0x592928u, 0x592930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x592930u;
label_592930:
    // 0x592930: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x592930u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x592934: 0x12200014  beqz        $s1, . + 4 + (0x14 << 2)
    ctx->pc = 0x592934u;
    {
        const bool branch_taken_0x592934 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x592938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x592934u;
        // 0x592938: 0x8f8496a8  lw          $a0, -0x6958($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940328)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x592934) {
            ctx->pc = 0x592988u;
            goto label_592988;
        }
    }
    ctx->pc = 0x59293Cu;
    // 0x59293c: 0x8c820028  lw          $v0, 0x28($a0)
    ctx->pc = 0x59293cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x592940: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x592940u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x592944: 0xac820028  sw          $v0, 0x28($a0)
    ctx->pc = 0x592944u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 40), GPR_U32(ctx, 2));
    // 0x592948: 0x92230030  lbu         $v1, 0x30($s1)
    ctx->pc = 0x592948u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x59294c: 0xa0830030  sb          $v1, 0x30($a0)
    ctx->pc = 0x59294cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 48), (uint8_t)GPR_U32(ctx, 3));
    // 0x592950: 0x8f8596a8  lw          $a1, -0x6958($gp)
    ctx->pc = 0x592950u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940328)));
    // 0x592954: 0xc6200004  lwc1        $f0, 0x4($s1)
    ctx->pc = 0x592954u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x592958: 0xe4a00004  swc1        $f0, 0x4($a1)
    ctx->pc = 0x592958u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 4), bits); }
    // 0x59295c: 0xc6210008  lwc1        $f1, 0x8($s1)
    ctx->pc = 0x59295cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x592960: 0xe4b4000c  swc1        $f20, 0xC($a1)
    ctx->pc = 0x592960u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 12), bits); }
    // 0x592964: 0xe4a10008  swc1        $f1, 0x8($a1)
    ctx->pc = 0x592964u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 8), bits); }
    // 0x592968: 0xaca00014  sw          $zero, 0x14($a1)
    ctx->pc = 0x592968u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 20), GPR_U32(ctx, 0));
    // 0x59296c: 0x8e2200c4  lw          $v0, 0xC4($s1)
    ctx->pc = 0x59296cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 196)));
    // 0x592970: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x592970u;
    {
        const bool branch_taken_0x592970 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x592974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x592970u;
        // 0x592974: 0xaca200c4  sw          $v0, 0xC4($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 196), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x592970) {
            ctx->pc = 0x592988u;
            goto label_592988;
        }
    }
    ctx->pc = 0x592978u;
label_592978:
    // 0x592978: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x592978u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x59297c: 0x2e630009  sltiu       $v1, $s3, 0x9
    ctx->pc = 0x59297cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x592980: 0x1460ffe1  bnez        $v1, . + 4 + (-0x1F << 2)
    ctx->pc = 0x592980u;
    {
        const bool branch_taken_0x592980 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x592984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x592980u;
        // 0x592984: 0x131080  sll         $v0, $s3, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x592980) {
            ctx->pc = 0x592908u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_592908;
        }
    }
    ctx->pc = 0x592988u;
label_592988:
    // 0x592988: 0xc16480c  jal         func_592030
    ctx->pc = 0x592988u;
    SET_GPR_U32(ctx, 31, 0x592990u);
    ctx->pc = 0x592030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x592030u, 0x592988u, 0x592990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x592990u;
label_592990:
    // 0x592990: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x592990u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x592994: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x592994u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x592998: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x592998u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x59299c: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x59299cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5929a0: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x5929a0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5929a4: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x5929a4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5929a8: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x5929a8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5929ac: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x5929acu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5929b0: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x5929b0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5929b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5929b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5929b8: 0xc7b400a0  lwc1        $f20, 0xA0($sp)
    ctx->pc = 0x5929b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5929bc: 0x3e00008  jr          $ra
    ctx->pc = 0x5929BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5929C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5929BCu;
        // 0x5929c0: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5929BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5929C4u;
    // 0x5929c4: 0x0  nop
    ctx->pc = 0x5929c4u;
    // NOP
}
