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

// Function: FUN_00216670
// Address: 0x216670 - 0x216a44
void FUN_00216670_0x216670(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00216670_0x216670");
#endif

    switch (ctx->pc) {
        case 0x2166ccu: goto label_2166cc;
        case 0x2166e4u: goto label_2166e4;
        case 0x216700u: goto label_216700;
        case 0x216730u: goto label_216730;
        case 0x216750u: goto label_216750;
        case 0x21676cu: goto label_21676c;
        case 0x2169a8u: goto label_2169a8;
        case 0x216a0cu: goto label_216a0c;
        default: break;
    }

    ctx->pc = 0x216670u;

    // 0x216670: 0x27bdfd90  addiu       $sp, $sp, -0x270
    ctx->pc = 0x216670u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966672));
    // 0x216674: 0x7fb20240  sq          $s2, 0x240($sp)
    ctx->pc = 0x216674u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 576), GPR_VEC(ctx, 18));
    // 0x216678: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x216678u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21667c: 0x7fb10250  sq          $s1, 0x250($sp)
    ctx->pc = 0x21667cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 592), GPR_VEC(ctx, 17));
    // 0x216680: 0xffa501b8  sd          $a1, 0x1B8($sp)
    ctx->pc = 0x216680u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 440), GPR_U64(ctx, 5));
    // 0x216684: 0x311100ff  andi        $s1, $t0, 0xFF
    ctx->pc = 0x216684u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x216688: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x216688u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x21668c: 0x8c847b80  lw          $a0, 0x7B80($a0)
    ctx->pc = 0x21668cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x907B80u));
    // 0x216690: 0x27a501b0  addiu       $a1, $sp, 0x1B0
    ctx->pc = 0x216690u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 432));
    // 0x216694: 0x7fb00260  sq          $s0, 0x260($sp)
    ctx->pc = 0x216694u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 608), GPR_VEC(ctx, 16));
    // 0x216698: 0x7fb30230  sq          $s3, 0x230($sp)
    ctx->pc = 0x216698u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 560), GPR_VEC(ctx, 19));
    // 0x21669c: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x21669cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2166a0: 0x7fb40220  sq          $s4, 0x220($sp)
    ctx->pc = 0x2166a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 544), GPR_VEC(ctx, 20));
    // 0x2166a4: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x2166a4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2166a8: 0xafa601c0  sw          $a2, 0x1C0($sp)
    ctx->pc = 0x2166a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 448), GPR_U32(ctx, 6));
    // 0x2166ac: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x2166acu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2166b0: 0x7fb50210  sq          $s5, 0x210($sp)
    ctx->pc = 0x2166b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 528), GPR_VEC(ctx, 21));
    // 0x2166b4: 0x7fb60200  sq          $s6, 0x200($sp)
    ctx->pc = 0x2166b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 512), GPR_VEC(ctx, 22));
    // 0x2166b8: 0x7fb701f0  sq          $s7, 0x1F0($sp)
    ctx->pc = 0x2166b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 496), GPR_VEC(ctx, 23));
    // 0x2166bc: 0x7fbe01e0  sq          $fp, 0x1E0($sp)
    ctx->pc = 0x2166bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 480), GPR_VEC(ctx, 30));
    // 0x2166c0: 0xffbf01d0  sd          $ra, 0x1D0($sp)
    ctx->pc = 0x2166c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 464), GPR_U64(ctx, 31));
    // 0x2166c4: 0xc1fe732  jal         func_7F9CC8
    ctx->pc = 0x2166C4u;
    SET_GPR_U32(ctx, 31, 0x2166CCu);
    ctx->pc = 0x2166C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2166C4u;
    // 0x2166c8: 0xafa701c4  sw          $a3, 0x1C4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 452), GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9CC8u, 0x2166C4u, 0x2166CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2166CCu;
label_2166cc:
    // 0x2166cc: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x2166ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x2166d0: 0x3c064449  lui         $a2, 0x4449
    ctx->pc = 0x2166d0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17481 << 16));
    // 0x2166d4: 0x24a5a9e8  addiu       $a1, $a1, -0x5618
    ctx->pc = 0x2166d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945256));
    // 0x2166d8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2166d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2166dc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2166DCu;
    SET_GPR_U32(ctx, 31, 0x2166E4u);
    ctx->pc = 0x2166E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2166DCu;
    // 0x2166e0: 0x34c64750  ori         $a2, $a2, 0x4750 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18256);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2166DCu, 0x2166E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2166E4u;
label_2166e4:
    // 0x2166e4: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x2166e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x2166e8: 0x3c064449  lui         $a2, 0x4449
    ctx->pc = 0x2166e8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17481 << 16));
    // 0x2166ec: 0x202980a  movz        $s3, $s0, $v0
    ctx->pc = 0x2166ecu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 16));
    // 0x2166f0: 0x24a5b2f8  addiu       $a1, $a1, -0x4D08
    ctx->pc = 0x2166f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947576));
    // 0x2166f4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2166f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2166f8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2166F8u;
    SET_GPR_U32(ctx, 31, 0x216700u);
    ctx->pc = 0x2166FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2166F8u;
    // 0x2166fc: 0x34c64750  ori         $a2, $a2, 0x4750 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18256);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2166F8u, 0x216700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216700u;
label_216700:
    // 0x216700: 0x12200005  beqz        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x216700u;
    {
        const bool branch_taken_0x216700 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x216704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216700u;
        // 0x216704: 0x202a00a  movz        $s4, $s0, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216700) {
            ctx->pc = 0x216718u;
            goto label_216718;
        }
    }
    ctx->pc = 0x216708u;
    // 0x216708: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x216708u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x21670c: 0x8fa601b0  lw          $a2, 0x1B0($sp)
    ctx->pc = 0x21670cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x216710: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x216710u;
    {
        const bool branch_taken_0x216710 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x216714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216710u;
        // 0x216714: 0x24a5b328  addiu       $a1, $a1, -0x4CD8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947624));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216710) {
            ctx->pc = 0x216724u;
            goto label_216724;
        }
    }
    ctx->pc = 0x216718u;
label_216718:
    // 0x216718: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x216718u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x21671c: 0x8fa601b0  lw          $a2, 0x1B0($sp)
    ctx->pc = 0x21671cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x216720: 0x24a5b530  addiu       $a1, $a1, -0x4AD0
    ctx->pc = 0x216720u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948144));
label_216724:
    // 0x216724: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x216724u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216728: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x216728u;
    SET_GPR_U32(ctx, 31, 0x216730u);
    ctx->pc = 0x21672Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x216728u;
    // 0x21672c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x216728u, 0x216730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216730u;
label_216730:
    // 0x216730: 0x12600007  beqz        $s3, . + 4 + (0x7 << 2)
    ctx->pc = 0x216730u;
    {
        const bool branch_taken_0x216730 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x216734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216730u;
        // 0x216734: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216730) {
            ctx->pc = 0x216750u;
            goto label_216750;
        }
    }
    ctx->pc = 0x216738u;
    // 0x216738: 0x3c05474e  lui         $a1, 0x474E
    ctx->pc = 0x216738u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18254 << 16));
    // 0x21673c: 0x3c064449  lui         $a2, 0x4449
    ctx->pc = 0x21673cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17481 << 16));
    // 0x216740: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x216740u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216744: 0x34a54350  ori         $a1, $a1, 0x4350
    ctx->pc = 0x216744u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17232);
    // 0x216748: 0xc1fe92e  jal         func_7FA4B8
    ctx->pc = 0x216748u;
    SET_GPR_U32(ctx, 31, 0x216750u);
    ctx->pc = 0x21674Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x216748u;
    // 0x21674c: 0x34c64750  ori         $a2, $a2, 0x4750 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18256);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA4B8u, 0x216748u, 0x216750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216750u;
label_216750:
    // 0x216750: 0x12800006  beqz        $s4, . + 4 + (0x6 << 2)
    ctx->pc = 0x216750u;
    {
        const bool branch_taken_0x216750 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x216754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216750u;
        // 0x216754: 0x3c05464f  lui         $a1, 0x464F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17999 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216750) {
            ctx->pc = 0x21676Cu;
            goto label_21676c;
        }
    }
    ctx->pc = 0x216758u;
    // 0x216758: 0x3c064449  lui         $a2, 0x4449
    ctx->pc = 0x216758u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17481 << 16));
    // 0x21675c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21675cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216760: 0x34a54350  ori         $a1, $a1, 0x4350
    ctx->pc = 0x216760u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17232);
    // 0x216764: 0xc1fe92e  jal         func_7FA4B8
    ctx->pc = 0x216764u;
    SET_GPR_U32(ctx, 31, 0x21676Cu);
    ctx->pc = 0x216768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x216764u;
    // 0x216768: 0x34c64750  ori         $a2, $a2, 0x4750 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18256);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA4B8u, 0x216764u, 0x21676Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21676Cu;
label_21676c:
    // 0x21676c: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x21676Cu;
    {
        const bool branch_taken_0x21676c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x216770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21676Cu;
        // 0x216770: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21676c) {
            ctx->pc = 0x21678Cu;
            goto label_21678c;
        }
    }
    ctx->pc = 0x216774u;
    // 0x216774: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x216774u;
    {
        const bool branch_taken_0x216774 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x216778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216774u;
        // 0x216778: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216774) {
            ctx->pc = 0x21678Cu;
            goto label_21678c;
        }
    }
    ctx->pc = 0x21677Cu;
    // 0x21677c: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x21677Cu;
    {
        const bool branch_taken_0x21677c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x216780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21677Cu;
        // 0x216780: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21677c) {
            ctx->pc = 0x21678Cu;
            goto label_21678c;
        }
    }
    ctx->pc = 0x216784u;
    // 0x216784: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x216784u;
    {
        const bool branch_taken_0x216784 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x216788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216784u;
        // 0x216788: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216784) {
            ctx->pc = 0x216790u;
            goto label_216790;
        }
    }
    ctx->pc = 0x21678Cu;
label_21678c:
    // 0x21678c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21678cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_216790:
    // 0x216790: 0x1040009f  beqz        $v0, . + 4 + (0x9F << 2)
    ctx->pc = 0x216790u;
    {
        const bool branch_taken_0x216790 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x216794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216790u;
        // 0x216794: 0x9fa201b0  lwu         $v0, 0x1B0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 29), 432)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216790) {
            ctx->pc = 0x216A10u;
            goto label_216a10;
        }
    }
    ctx->pc = 0x216798u;
    // 0x216798: 0x3c046172  lui         $a0, 0x6172
    ctx->pc = 0x216798u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)24946 << 16));
    // 0x21679c: 0x34846370  ori         $a0, $a0, 0x6370
    ctx->pc = 0x21679cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)25456);
    // 0x2167a0: 0x2415000a  addiu       $s5, $zero, 0xA
    ctx->pc = 0x2167a0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2167a4: 0xafa00040  sw          $zero, 0x40($sp)
    ctx->pc = 0x2167a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
    // 0x2167a8: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x2167a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x2167ac: 0xafb50020  sw          $s5, 0x20($sp)
    ctx->pc = 0x2167acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 21));
    // 0x2167b0: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x2167b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x2167b4: 0x27a300a0  addiu       $v1, $sp, 0xA0
    ctx->pc = 0x2167b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x2167b8: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x2167b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x2167bc: 0x27a80020  addiu       $t0, $sp, 0x20
    ctx->pc = 0x2167bcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2167c0: 0x24140010  addiu       $s4, $zero, 0x10
    ctx->pc = 0x2167c0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2167c4: 0x3c100004  lui         $s0, 0x4
    ctx->pc = 0x2167c4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)4 << 16));
    // 0x2167c8: 0xad030008  sw          $v1, 0x8($t0)
    ctx->pc = 0x2167c8u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 3));
    // 0x2167cc: 0x36100010  ori         $s0, $s0, 0x10
    ctx->pc = 0x2167ccu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)16);
    // 0x2167d0: 0xad140010  sw          $s4, 0x10($t0)
    ctx->pc = 0x2167d0u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 16), GPR_U32(ctx, 20));
    // 0x2167d4: 0x2413000c  addiu       $s3, $zero, 0xC
    ctx->pc = 0x2167d4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2167d8: 0xac700020  sw          $s0, 0x20($v1)
    ctx->pc = 0x2167d8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 16));
    // 0x2167dc: 0x27a500c8  addiu       $a1, $sp, 0xC8
    ctx->pc = 0x2167dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 200));
    // 0x2167e0: 0xafb300a0  sw          $s3, 0xA0($sp)
    ctx->pc = 0x2167e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 19));
    // 0x2167e4: 0x24120004  addiu       $s2, $zero, 0x4
    ctx->pc = 0x2167e4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2167e8: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x2167e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x2167ec: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x2167ecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2167f0: 0x3c0f0010  lui         $t7, 0x10
    ctx->pc = 0x2167f0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)16 << 16));
    // 0x2167f4: 0xac650008  sw          $a1, 0x8($v1)
    ctx->pc = 0x2167f4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 5));
    // 0x2167f8: 0x35ef0018  ori         $t7, $t7, 0x18
    ctx->pc = 0x2167f8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)24);
    // 0x2167fc: 0xac720010  sw          $s2, 0x10($v1)
    ctx->pc = 0x2167fcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 18));
    // 0x216800: 0x3c116179  lui         $s1, 0x6179
    ctx->pc = 0x216800u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)24953 << 16));
    // 0x216804: 0x36316363  ori         $s1, $s1, 0x6363
    ctx->pc = 0x216804u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)25443);
    // 0x216808: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x216808u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x21680c: 0xe42028c0  swc1        $f0, 0x28C0($at)
    ctx->pc = 0x21680cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x9128C0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9128C0u, _value); } while (0); }
    // 0x216810: 0x240c0006  addiu       $t4, $zero, 0x6
    ctx->pc = 0x216810u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x216814: 0x8fa201b0  lw          $v0, 0x1B0($sp)
    ctx->pc = 0x216814u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x216818: 0x3c176163  lui         $s7, 0x6163
    ctx->pc = 0x216818u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)24931 << 16));
    // 0x21681c: 0x36f76363  ori         $s7, $s7, 0x6363
    ctx->pc = 0x21681cu;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) | (uint64_t)(uint16_t)25443);
    // 0x216820: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x216820u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x216824: 0x8c8428c0  lw          $a0, 0x28C0($a0)
    ctx->pc = 0x216824u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9128C0u));
    // 0x216828: 0x3c0a6372  lui         $t2, 0x6372
    ctx->pc = 0x216828u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)25458 << 16));
    // 0x21682c: 0x354a6370  ori         $t2, $t2, 0x6370
    ctx->pc = 0x21682cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)25456);
    // 0x216830: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x216830u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x216834: 0x27a600f0  addiu       $a2, $sp, 0xF0
    ctx->pc = 0x216834u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x216838: 0xafa400b8  sw          $a0, 0xB8($sp)
    ctx->pc = 0x216838u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 4));
    // 0x21683c: 0x511825  or          $v1, $v0, $s1
    ctx->pc = 0x21683cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | GPR_U64(ctx, 17));
    // 0x216840: 0xacaf0020  sw          $t7, 0x20($a1)
    ctx->pc = 0x216840u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 32), GPR_U32(ctx, 15));
    // 0x216844: 0x571025  or          $v0, $v0, $s7
    ctx->pc = 0x216844u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 23));
    // 0x216848: 0xffa300d0  sd          $v1, 0xD0($sp)
    ctx->pc = 0x216848u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 3));
    // 0x21684c: 0x27a90048  addiu       $t1, $sp, 0x48
    ctx->pc = 0x21684cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x216850: 0xafac00c8  sw          $t4, 0xC8($sp)
    ctx->pc = 0x216850u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 12));
    // 0x216854: 0x27a70118  addiu       $a3, $sp, 0x118
    ctx->pc = 0x216854u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 280));
    // 0x216858: 0xacac0010  sw          $t4, 0x10($a1)
    ctx->pc = 0x216858u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 12));
    // 0x21685c: 0x3c046379  lui         $a0, 0x6379
    ctx->pc = 0x21685cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)25465 << 16));
    // 0x216860: 0x34846363  ori         $a0, $a0, 0x6363
    ctx->pc = 0x216860u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)25443);
    // 0x216864: 0xffa200e0  sd          $v0, 0xE0($sp)
    ctx->pc = 0x216864u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 224), GPR_U64(ctx, 2));
    // 0x216868: 0x3c1e6772  lui         $fp, 0x6772
    ctx->pc = 0x216868u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)26482 << 16));
    // 0x21686c: 0x37de6370  ori         $fp, $fp, 0x6370
    ctx->pc = 0x21686cu;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 30) | (uint64_t)(uint16_t)25456);
    // 0x216870: 0x9fa201b0  lwu         $v0, 0x1B0($sp)
    ctx->pc = 0x216870u;
    SET_GPR_U32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x216874: 0x27ab0140  addiu       $t3, $sp, 0x140
    ctx->pc = 0x216874u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x216878: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x216878u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x21687c: 0xe42028c0  swc1        $f0, 0x28C0($at)
    ctx->pc = 0x21687cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x9128C0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9128C0u, _value); } while (0); }
    // 0x216880: 0x27b60070  addiu       $s6, $sp, 0x70
    ctx->pc = 0x216880u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x216884: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x216884u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x216888: 0xafa00068  sw          $zero, 0x68($sp)
    ctx->pc = 0x216888u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 0));
    // 0x21688c: 0x4a1025  or          $v0, $v0, $t2
    ctx->pc = 0x21688cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 10));
    // 0x216890: 0xafb50048  sw          $s5, 0x48($sp)
    ctx->pc = 0x216890u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 21));
    // 0x216894: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x216894u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    // 0x216898: 0x27ae0168  addiu       $t6, $sp, 0x168
    ctx->pc = 0x216898u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 29), 360));
    // 0x21689c: 0xad260008  sw          $a2, 0x8($t1)
    ctx->pc = 0x21689cu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 8), GPR_U32(ctx, 6));
    // 0x2168a0: 0x27b80190  addiu       $t8, $sp, 0x190
    ctx->pc = 0x2168a0u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
    // 0x2168a4: 0xad340010  sw          $s4, 0x10($t1)
    ctx->pc = 0x2168a4u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 16), GPR_U32(ctx, 20));
    // 0x2168a8: 0x24190002  addiu       $t9, $zero, 0x2
    ctx->pc = 0x2168a8u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2168ac: 0xacd00020  sw          $s0, 0x20($a2)
    ctx->pc = 0x2168acu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 32), GPR_U32(ctx, 16));
    // 0x2168b0: 0x3c0dffff  lui         $t5, 0xFFFF
    ctx->pc = 0x2168b0u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)65535 << 16));
    // 0x2168b4: 0xafb300f0  sw          $s3, 0xF0($sp)
    ctx->pc = 0x2168b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 19));
    // 0x2168b8: 0x35adffff  ori         $t5, $t5, 0xFFFF
    ctx->pc = 0x2168b8u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)65535);
    // 0x2168bc: 0xacc70008  sw          $a3, 0x8($a2)
    ctx->pc = 0x2168bcu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 7));
    // 0x2168c0: 0x300282d  daddu       $a1, $t8, $zero
    ctx->pc = 0x2168c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 24) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2168c4: 0xacd20010  sw          $s2, 0x10($a2)
    ctx->pc = 0x2168c4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 18));
    // 0x2168c8: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x2168c8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2168cc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2168ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2168d0: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x2168d0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2168d4: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x2168d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x2168d8: 0x8c6328c0  lw          $v1, 0x28C0($v1)
    ctx->pc = 0x2168d8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9128C0u));
    // 0x2168dc: 0x8fa201b0  lw          $v0, 0x1B0($sp)
    ctx->pc = 0x2168dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x2168e0: 0xafa30108  sw          $v1, 0x108($sp)
    ctx->pc = 0x2168e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 264), GPR_U32(ctx, 3));
    // 0x2168e4: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x2168e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x2168e8: 0xacef0020  sw          $t7, 0x20($a3)
    ctx->pc = 0x2168e8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 32), GPR_U32(ctx, 15));
    // 0x2168ec: 0x442025  or          $a0, $v0, $a0
    ctx->pc = 0x2168ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x2168f0: 0xafac0118  sw          $t4, 0x118($sp)
    ctx->pc = 0x2168f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 280), GPR_U32(ctx, 12));
    // 0x2168f4: 0xffa40120  sd          $a0, 0x120($sp)
    ctx->pc = 0x2168f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 288), GPR_U64(ctx, 4));
    // 0x2168f8: 0x571025  or          $v0, $v0, $s7
    ctx->pc = 0x2168f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 23));
    // 0x2168fc: 0xacec0010  sw          $t4, 0x10($a3)
    ctx->pc = 0x2168fcu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 16), GPR_U32(ctx, 12));
    // 0x216900: 0xffa20130  sd          $v0, 0x130($sp)
    ctx->pc = 0x216900u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 304), GPR_U64(ctx, 2));
    // 0x216904: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x216904u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216908: 0x9fa201b0  lwu         $v0, 0x1B0($sp)
    ctx->pc = 0x216908u;
    SET_GPR_U32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x21690c: 0xafb50070  sw          $s5, 0x70($sp)
    ctx->pc = 0x21690cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 21));
    // 0x216910: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x216910u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x216914: 0xafa00090  sw          $zero, 0x90($sp)
    ctx->pc = 0x216914u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 0));
    // 0x216918: 0x5e1025  or          $v0, $v0, $fp
    ctx->pc = 0x216918u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 30));
    // 0x21691c: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x21691cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x216920: 0xe42028c0  swc1        $f0, 0x28C0($at)
    ctx->pc = 0x216920u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x9128C0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9128C0u, _value); } while (0); }
    // 0x216924: 0xffa20010  sd          $v0, 0x10($sp)
    ctx->pc = 0x216924u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 2));
    // 0x216928: 0xaed40010  sw          $s4, 0x10($s6)
    ctx->pc = 0x216928u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 16), GPR_U32(ctx, 20));
    // 0x21692c: 0xaecb0008  sw          $t3, 0x8($s6)
    ctx->pc = 0x21692cu;
    WRITE32(ADD32(GPR_U32(ctx, 22), 8), GPR_U32(ctx, 11));
    // 0x216930: 0xad700020  sw          $s0, 0x20($t3)
    ctx->pc = 0x216930u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 32), GPR_U32(ctx, 16));
    // 0x216934: 0xafb30140  sw          $s3, 0x140($sp)
    ctx->pc = 0x216934u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 320), GPR_U32(ctx, 19));
    // 0x216938: 0xad720010  sw          $s2, 0x10($t3)
    ctx->pc = 0x216938u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 16), GPR_U32(ctx, 18));
    // 0x21693c: 0xad6e0008  sw          $t6, 0x8($t3)
    ctx->pc = 0x21693cu;
    WRITE32(ADD32(GPR_U32(ctx, 11), 8), GPR_U32(ctx, 14));
    // 0x216940: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x216940u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x216944: 0x8c847b80  lw          $a0, 0x7B80($a0)
    ctx->pc = 0x216944u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x907B80u));
    // 0x216948: 0x8fa201b0  lw          $v0, 0x1B0($sp)
    ctx->pc = 0x216948u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x21694c: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x21694cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x216950: 0x8c6328c0  lw          $v1, 0x28C0($v1)
    ctx->pc = 0x216950u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9128C0u));
    // 0x216954: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x216954u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x216958: 0xafa30158  sw          $v1, 0x158($sp)
    ctx->pc = 0x216958u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 344), GPR_U32(ctx, 3));
    // 0x21695c: 0x518825  or          $s1, $v0, $s1
    ctx->pc = 0x21695cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) | GPR_U64(ctx, 17));
    // 0x216960: 0xadcf0020  sw          $t7, 0x20($t6)
    ctx->pc = 0x216960u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 32), GPR_U32(ctx, 15));
    // 0x216964: 0x3c03706d  lui         $v1, 0x706D
    ctx->pc = 0x216964u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28781 << 16));
    // 0x216968: 0x34636763  ori         $v1, $v1, 0x6763
    ctx->pc = 0x216968u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)26467);
    // 0x21696c: 0xafac0168  sw          $t4, 0x168($sp)
    ctx->pc = 0x21696cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 360), GPR_U32(ctx, 12));
    // 0x216970: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x216970u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x216974: 0xffb10170  sd          $s1, 0x170($sp)
    ctx->pc = 0x216974u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 368), GPR_U64(ctx, 17));
    // 0x216978: 0xadcc0010  sw          $t4, 0x10($t6)
    ctx->pc = 0x216978u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 16), GPR_U32(ctx, 12));
    // 0x21697c: 0xffa20180  sd          $v0, 0x180($sp)
    ctx->pc = 0x21697cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 384), GPR_U64(ctx, 2));
    // 0x216980: 0x8fa301b0  lw          $v1, 0x1B0($sp)
    ctx->pc = 0x216980u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x216984: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x216984u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x216988: 0xffa20018  sd          $v0, 0x18($sp)
    ctx->pc = 0x216988u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 2));
    // 0x21698c: 0xafa30190  sw          $v1, 0x190($sp)
    ctx->pc = 0x21698cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 400), GPR_U32(ctx, 3));
    // 0x216990: 0xafa00198  sw          $zero, 0x198($sp)
    ctx->pc = 0x216990u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 408), GPR_U32(ctx, 0));
    // 0x216994: 0xaf190004  sw          $t9, 0x4($t8)
    ctx->pc = 0x216994u;
    WRITE32(ADD32(GPR_U32(ctx, 24), 4), GPR_U32(ctx, 25));
    // 0x216998: 0xafad019c  sw          $t5, 0x19C($sp)
    ctx->pc = 0x216998u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 412), GPR_U32(ctx, 13));
    // 0x21699c: 0xafb901a0  sw          $t9, 0x1A0($sp)
    ctx->pc = 0x21699cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 416), GPR_U32(ctx, 25));
    // 0x2169a0: 0xc1fea7e  jal         func_7FA9F8
    ctx->pc = 0x2169A0u;
    SET_GPR_U32(ctx, 31, 0x2169A8u);
    ctx->pc = 0x2169A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2169A0u;
    // 0x2169a4: 0xafa001a4  sw          $zero, 0x1A4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 420), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA9F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA9F8u, 0x2169A0u, 0x2169A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2169A8u;
label_2169a8:
    // 0x2169a8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2169a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2169ac: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2169ACu;
    {
        const bool branch_taken_0x2169ac = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2169B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2169ACu;
        // 0x2169b0: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2169ac) {
            ctx->pc = 0x2169CCu;
            goto label_2169cc;
        }
    }
    ctx->pc = 0x2169B4u;
    // 0x2169b4: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2169B4u;
    {
        const bool branch_taken_0x2169b4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x2169B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2169B4u;
        // 0x2169b8: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2169b4) {
            ctx->pc = 0x2169CCu;
            goto label_2169cc;
        }
    }
    ctx->pc = 0x2169BCu;
    // 0x2169bc: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2169BCu;
    {
        const bool branch_taken_0x2169bc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x2169C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2169BCu;
        // 0x2169c0: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2169bc) {
            ctx->pc = 0x2169CCu;
            goto label_2169cc;
        }
    }
    ctx->pc = 0x2169C4u;
    // 0x2169c4: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2169C4u;
    {
        const bool branch_taken_0x2169c4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x2169C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2169C4u;
        // 0x2169c8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2169c4) {
            ctx->pc = 0x2169D0u;
            goto label_2169d0;
        }
    }
    ctx->pc = 0x2169CCu;
label_2169cc:
    // 0x2169cc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2169ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2169d0:
    // 0x2169d0: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x2169D0u;
    {
        const bool branch_taken_0x2169d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2169D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2169D0u;
        // 0x2169d4: 0xdfa301b8  ld          $v1, 0x1B8($sp) (Delay Slot)
        SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 29), 440)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2169d0) {
            ctx->pc = 0x216A10u;
            goto label_216a10;
        }
    }
    ctx->pc = 0x2169D8u;
    // 0x2169d8: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x2169d8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2169dc: 0x9483e  dsrl32      $t1, $t1, 0
    ctx->pc = 0x2169dcu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) >> (32 + 0));
    // 0x2169e0: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x2169e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x2169e4: 0x8fa701b0  lw          $a3, 0x1B0($sp)
    ctx->pc = 0x2169e4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x2169e8: 0x694824  and         $t1, $v1, $t1
    ctx->pc = 0x2169e8u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 3) & GPR_U64(ctx, 9));
    // 0x2169ec: 0x8fa601c4  lw          $a2, 0x1C4($sp)
    ctx->pc = 0x2169ecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 452)));
    // 0x2169f0: 0x8faa01c0  lw          $t2, 0x1C0($sp)
    ctx->pc = 0x2169f0u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x2169f4: 0x24a5aec8  addiu       $a1, $a1, -0x5138
    ctx->pc = 0x2169f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946504));
    // 0x2169f8: 0x3403f  dsra32      $t0, $v1, 0
    ctx->pc = 0x2169f8u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x2169fc: 0x9483c  dsll32      $t1, $t1, 0
    ctx->pc = 0x2169fcu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << (32 + 0));
    // 0x216a00: 0x9483f  dsra32      $t1, $t1, 0
    ctx->pc = 0x216a00u;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 0));
    // 0x216a04: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x216A04u;
    SET_GPR_U32(ctx, 31, 0x216A0Cu);
    ctx->pc = 0x216A08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x216A04u;
    // 0x216a08: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x216A04u, 0x216A0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216A0Cu;
label_216a0c:
    // 0x216a0c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x216a0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_216a10:
    // 0x216a10: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x216a10u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216a14: 0x7bb10250  lq          $s1, 0x250($sp)
    ctx->pc = 0x216a14u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 592)));
    // 0x216a18: 0x7bb00260  lq          $s0, 0x260($sp)
    ctx->pc = 0x216a18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 608)));
    // 0x216a1c: 0x7bb20240  lq          $s2, 0x240($sp)
    ctx->pc = 0x216a1cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 576)));
    // 0x216a20: 0x7bb30230  lq          $s3, 0x230($sp)
    ctx->pc = 0x216a20u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 560)));
    // 0x216a24: 0x7bb40220  lq          $s4, 0x220($sp)
    ctx->pc = 0x216a24u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 544)));
    // 0x216a28: 0x7bb50210  lq          $s5, 0x210($sp)
    ctx->pc = 0x216a28u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x216a2c: 0x7bb60200  lq          $s6, 0x200($sp)
    ctx->pc = 0x216a2cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x216a30: 0x7bb701f0  lq          $s7, 0x1F0($sp)
    ctx->pc = 0x216a30u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x216a34: 0x7bbe01e0  lq          $fp, 0x1E0($sp)
    ctx->pc = 0x216a34u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x216a38: 0xdfbf01d0  ld          $ra, 0x1D0($sp)
    ctx->pc = 0x216a38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x216a3c: 0x3e00008  jr          $ra
    ctx->pc = 0x216A3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x216A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216A3Cu;
        // 0x216a40: 0x27bd0270  addiu       $sp, $sp, 0x270 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 624));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x216A3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x216A44u;
}
