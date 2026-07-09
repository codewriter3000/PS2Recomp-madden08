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

// Function: FUN_00426710
// Address: 0x426710 - 0x426964
void FUN_00426710_0x426710(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00426710_0x426710");
#endif

    switch (ctx->pc) {
        case 0x426754u: goto label_426754;
        case 0x426770u: goto label_426770;
        case 0x4267d4u: goto label_4267d4;
        case 0x426814u: goto label_426814;
        case 0x426870u: goto label_426870;
        case 0x4268a8u: goto label_4268a8;
        case 0x4268bcu: goto label_4268bc;
        case 0x4268c8u: goto label_4268c8;
        case 0x426924u: goto label_426924;
        case 0x426938u: goto label_426938;
        default: break;
    }

    ctx->pc = 0x426710u;

    // 0x426710: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x426710u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x426714: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x426714u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x426718: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x426718u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x42671c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x42671cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x426720: 0xe7b40080  swc1        $f20, 0x80($sp)
    ctx->pc = 0x426720u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x426724: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x426724u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x426728: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x426728u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x42672c: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x42672cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x426730: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x426730u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x426734: 0x3c100011  lui         $s0, 0x11
    ctx->pc = 0x426734u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)17 << 16));
    // 0x426738: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x426738u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x42673c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x42673cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x426740: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x426740u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x426744: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x426744u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x426748: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x426748u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x42674c: 0xc1059ca  jal         func_416728
    ctx->pc = 0x42674Cu;
    SET_GPR_U32(ctx, 31, 0x426754u);
    ctx->pc = 0x426750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42674Cu;
    // 0x426750: 0x200b02d  daddu       $s6, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x42674Cu, 0x426754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426754u;
label_426754:
    // 0x426754: 0x26109ab8  addiu       $s0, $s0, -0x6548
    ctx->pc = 0x426754u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294941368));
    // 0x426758: 0x24030024  addiu       $v1, $zero, 0x24
    ctx->pc = 0x426758u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x42675c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x42675cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x426760: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x426760u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x426764: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x426764u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x426768: 0xc151478  jal         func_5451E0
    ctx->pc = 0x426768u;
    SET_GPR_U32(ctx, 31, 0x426770u);
    ctx->pc = 0x42676Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x426768u;
    // 0x42676c: 0x8e150018  lw          $s5, 0x18($s0) (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451E0u, 0x426768u, 0x426770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426770u;
label_426770:
    // 0x426770: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x426770u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x426774: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x426774u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x426778: 0x24643a68  addiu       $a0, $v1, 0x3A68
    ctx->pc = 0x426778u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 14952));
    // 0x42677c: 0x8c820024  lw          $v0, 0x24($a0)
    ctx->pc = 0x42677cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x943A8Cu));
    // 0x426780: 0x16020014  bne         $s0, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x426780u;
    {
        const bool branch_taken_0x426780 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x426784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x426780u;
        // 0x426784: 0x60a02d  daddu       $s4, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x426780) {
            ctx->pc = 0x4267D4u;
            goto label_4267d4;
        }
    }
    ctx->pc = 0x426788u;
    // 0x426788: 0x8c830028  lw          $v1, 0x28($a0)
    ctx->pc = 0x426788u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x42678c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x42678cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x426790: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x426790u;
    {
        const bool branch_taken_0x426790 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x426794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x426790u;
        // 0x426794: 0x2402000d  addiu       $v0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x426790) {
            ctx->pc = 0x4267D4u;
            goto label_4267d4;
        }
    }
    ctx->pc = 0x426798u;
    // 0x426798: 0x1642000f  bne         $s2, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x426798u;
    {
        const bool branch_taken_0x426798 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x42679Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x426798u;
        // 0x42679c: 0x26913a68  addiu       $s1, $s4, 0x3A68 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 14952));
        ctx->in_delay_slot = false;
        if (branch_taken_0x426798) {
            ctx->pc = 0x4267D8u;
            goto label_4267d8;
        }
    }
    ctx->pc = 0x4267A0u;
    // 0x4267a0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4267a0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4267a4: 0x0  nop
    ctx->pc = 0x4267a4u;
    // NOP
    // 0x4267a8: 0x4600a032  c.eq.s      $f20, $f0
    ctx->pc = 0x4267a8u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4267ac: 0x0  nop
    ctx->pc = 0x4267acu;
    // NOP
    // 0x4267b0: 0x4503000a  bc1tl       . + 4 + (0xA << 2)
    ctx->pc = 0x4267B0u;
    {
        const bool branch_taken_0x4267b0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4267b0) {
            ctx->pc = 0x4267B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4267B0u;
            // 0x4267b4: 0x8e220028  lw          $v0, 0x28($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4267DCu;
            goto label_4267dc;
        }
    }
    ctx->pc = 0x4267B8u;
    // 0x4267b8: 0x90820052  lbu         $v0, 0x52($a0)
    ctx->pc = 0x4267b8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 82)));
    // 0x4267bc: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x4267BCu;
    {
        const bool branch_taken_0x4267bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4267bc) {
            ctx->pc = 0x4267C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4267BCu;
            // 0x4267c0: 0x8e220028  lw          $v0, 0x28($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4267DCu;
            goto label_4267dc;
        }
    }
    ctx->pc = 0x4267C4u;
    // 0x4267c4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4267c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4267c8: 0xe4800048  swc1        $f0, 0x48($a0)
    ctx->pc = 0x4267c8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 72), bits); }
    // 0x4267cc: 0xc1097a2  jal         func_425E88
    ctx->pc = 0x4267CCu;
    SET_GPR_U32(ctx, 31, 0x4267D4u);
    ctx->pc = 0x4267D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4267CCu;
    // 0x4267d0: 0xa0820052  sb          $v0, 0x52($a0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 4), 82), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x425E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x425E88u, 0x4267CCu, 0x4267D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4267D4u;
label_4267d4:
    // 0x4267d4: 0x26913a68  addiu       $s1, $s4, 0x3A68
    ctx->pc = 0x4267d4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 14952));
label_4267d8:
    // 0x4267d8: 0x8e220028  lw          $v0, 0x28($s1)
    ctx->pc = 0x4267d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
label_4267dc:
    // 0x4267dc: 0x1602002c  bne         $s0, $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x4267DCu;
    {
        const bool branch_taken_0x4267dc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x4267E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4267DCu;
        // 0x4267e0: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4267dc) {
            ctx->pc = 0x426890u;
            goto label_426890;
        }
    }
    ctx->pc = 0x4267E4u;
    // 0x4267e4: 0x16420015  bne         $s2, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x4267E4u;
    {
        const bool branch_taken_0x4267e4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x4267E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4267E4u;
        // 0x4267e8: 0x240200a2  addiu       $v0, $zero, 0xA2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 162));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4267e4) {
            ctx->pc = 0x42683Cu;
            goto label_42683c;
        }
    }
    ctx->pc = 0x4267ECu;
    // 0x4267ec: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4267ecu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4267f0: 0x0  nop
    ctx->pc = 0x4267f0u;
    // NOP
    // 0x4267f4: 0x4600a032  c.eq.s      $f20, $f0
    ctx->pc = 0x4267f4u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4267f8: 0x0  nop
    ctx->pc = 0x4267f8u;
    // NOP
    // 0x4267fc: 0x4501000f  bc1t        . + 4 + (0xF << 2)
    ctx->pc = 0x4267FCu;
    {
        const bool branch_taken_0x4267fc = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x426800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4267FCu;
        // 0x426800: 0x26d09ab8  addiu       $s0, $s6, -0x6548 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), 4294941368));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4267fc) {
            ctx->pc = 0x42683Cu;
            goto label_42683c;
        }
    }
    ctx->pc = 0x426804u;
    // 0x426804: 0x8e220030  lw          $v0, 0x30($s1)
    ctx->pc = 0x426804u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x426808: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x426808u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x42680c: 0xc1059ca  jal         func_416728
    ctx->pc = 0x42680Cu;
    SET_GPR_U32(ctx, 31, 0x426814u);
    ctx->pc = 0x426810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42680Cu;
    // 0x426810: 0xae220030  sw          $v0, 0x30($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x42680Cu, 0x426814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426814u;
label_426814:
    // 0x426814: 0x24040024  addiu       $a0, $zero, 0x24
    ctx->pc = 0x426814u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x426818: 0x8e230030  lw          $v1, 0x30($s1)
    ctx->pc = 0x426818u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x42681c: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x42681cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x426820: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x426820u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x426824: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x426824u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x426828: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x426828u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x42682c: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x42682Cu;
    {
        const bool branch_taken_0x42682c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x42682c) {
            ctx->pc = 0x426830u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x42682Cu;
            // 0x426830: 0xae200030  sw          $zero, 0x30($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x426834u;
            goto label_426834;
        }
    }
    ctx->pc = 0x426834u;
label_426834:
    // 0x426834: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x426834u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x426838: 0x240200a2  addiu       $v0, $zero, 0xA2
    ctx->pc = 0x426838u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 162));
label_42683c:
    // 0x42683c: 0x16420014  bne         $s2, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x42683Cu;
    {
        const bool branch_taken_0x42683c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x42683c) {
            ctx->pc = 0x426890u;
            goto label_426890;
        }
    }
    ctx->pc = 0x426844u;
    // 0x426844: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x426844u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x426848: 0x0  nop
    ctx->pc = 0x426848u;
    // NOP
    // 0x42684c: 0x4600a032  c.eq.s      $f20, $f0
    ctx->pc = 0x42684cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x426850: 0x0  nop
    ctx->pc = 0x426850u;
    // NOP
    // 0x426854: 0x4501000e  bc1t        . + 4 + (0xE << 2)
    ctx->pc = 0x426854u;
    {
        const bool branch_taken_0x426854 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x426858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x426854u;
        // 0x426858: 0x26903a68  addiu       $s0, $s4, 0x3A68 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 14952));
        ctx->in_delay_slot = false;
        if (branch_taken_0x426854) {
            ctx->pc = 0x426890u;
            goto label_426890;
        }
    }
    ctx->pc = 0x42685Cu;
    // 0x42685c: 0x8e020030  lw          $v0, 0x30($s0)
    ctx->pc = 0x42685cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x426860: 0x1c400009  bgtz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x426860u;
    {
        const bool branch_taken_0x426860 = (GPR_S32(ctx, 2) > 0);
        ctx->pc = 0x426864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x426860u;
        // 0x426864: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x426860) {
            ctx->pc = 0x426888u;
            goto label_426888;
        }
    }
    ctx->pc = 0x426868u;
    // 0x426868: 0xc1059ca  jal         func_416728
    ctx->pc = 0x426868u;
    SET_GPR_U32(ctx, 31, 0x426870u);
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x426868u, 0x426870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426870u;
label_426870:
    // 0x426870: 0x24040024  addiu       $a0, $zero, 0x24
    ctx->pc = 0x426870u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x426874: 0x26c39ab8  addiu       $v1, $s6, -0x6548
    ctx->pc = 0x426874u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 4294941368));
    // 0x426878: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x426878u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x42687c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x42687cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x426880: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x426880u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x426884: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x426884u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_426888:
    // 0x426888: 0xae020030  sw          $v0, 0x30($s0)
    ctx->pc = 0x426888u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 2));
    // 0x42688c: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x42688cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_426890:
    // 0x426890: 0x12600029  beqz        $s3, . + 4 + (0x29 << 2)
    ctx->pc = 0x426890u;
    {
        const bool branch_taken_0x426890 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x426894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x426890u;
        // 0x426894: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x426890) {
            ctx->pc = 0x426938u;
            goto label_426938;
        }
    }
    ctx->pc = 0x426898u;
    // 0x426898: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x426898u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42689c: 0x24523a68  addiu       $s2, $v0, 0x3A68
    ctx->pc = 0x42689cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 14952));
    // 0x4268a0: 0x24110018  addiu       $s1, $zero, 0x18
    ctx->pc = 0x4268a0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x4268a4: 0x0  nop
    ctx->pc = 0x4268a4u;
    // NOP
label_4268a8:
    // 0x4268a8: 0x2a02000b  slti        $v0, $s0, 0xB
    ctx->pc = 0x4268a8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x4268ac: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x4268ACu;
    {
        const bool branch_taken_0x4268ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4268ac) {
            ctx->pc = 0x42691Cu;
            goto label_42691c;
        }
    }
    ctx->pc = 0x4268B4u;
    // 0x4268b4: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x4268B4u;
    SET_GPR_U32(ctx, 31, 0x4268BCu);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x4268B4u, 0x4268BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4268BCu;
label_4268bc:
    // 0x4268bc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4268bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4268c0: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4268C0u;
    SET_GPR_U32(ctx, 31, 0x4268C8u);
    ctx->pc = 0x4268C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4268C0u;
    // 0x4268c4: 0x3205ffff  andi        $a1, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4268C0u, 0x4268C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4268C8u;
label_4268c8:
    // 0x4268c8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x4268c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4268cc: 0x8e420030  lw          $v0, 0x30($s2)
    ctx->pc = 0x4268ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 48)));
    // 0x4268d0: 0x90a40b30  lbu         $a0, 0xB30($a1)
    ctx->pc = 0x4268d0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2864)));
    // 0x4268d4: 0x511818  mult        $v1, $v0, $s1
    ctx->pc = 0x4268d4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x4268d8: 0x751021  addu        $v0, $v1, $s5
    ctx->pc = 0x4268d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
    // 0x4268dc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x4268dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4268e0: 0x5483fff1  bnel        $a0, $v1, . + 4 + (-0xF << 2)
    ctx->pc = 0x4268E0u;
    {
        const bool branch_taken_0x4268e0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x4268e0) {
            ctx->pc = 0x4268E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4268E0u;
            // 0x4268e4: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4268A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4268a8;
        }
    }
    ctx->pc = 0x4268E8u;
    // 0x4268e8: 0xc4a001b0  lwc1        $f0, 0x1B0($a1)
    ctx->pc = 0x4268e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4268ec: 0x3c01c348  lui         $at, 0xC348
    ctx->pc = 0x4268ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49992 << 16));
    // 0x4268f0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4268f0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4268f4: 0x0  nop
    ctx->pc = 0x4268f4u;
    // NOP
    // 0x4268f8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4268f8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4268fc: 0x0  nop
    ctx->pc = 0x4268fcu;
    // NOP
    // 0x426900: 0x4502ffe9  bc1fl       . + 4 + (-0x17 << 2)
    ctx->pc = 0x426900u;
    {
        const bool branch_taken_0x426900 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x426900) {
            ctx->pc = 0x426904u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x426900u;
            // 0x426904: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4268A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4268a8;
        }
    }
    ctx->pc = 0x426908u;
    // 0x426908: 0xc4a001b4  lwc1        $f0, 0x1B4($a1)
    ctx->pc = 0x426908u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x42690c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x42690cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x426910: 0x0  nop
    ctx->pc = 0x426910u;
    // NOP
    // 0x426914: 0x4502ffe4  bc1fl       . + 4 + (-0x1C << 2)
    ctx->pc = 0x426914u;
    {
        const bool branch_taken_0x426914 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x426914) {
            ctx->pc = 0x426918u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x426914u;
            // 0x426918: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4268A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4268a8;
        }
    }
    ctx->pc = 0x42691Cu;
label_42691c:
    // 0x42691c: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x42691Cu;
    SET_GPR_U32(ctx, 31, 0x426924u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x42691Cu, 0x426924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426924u;
label_426924:
    // 0x426924: 0x26833a68  addiu       $v1, $s4, 0x3A68
    ctx->pc = 0x426924u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 14952));
    // 0x426928: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x426928u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42692c: 0x8c660028  lw          $a2, 0x28($v1)
    ctx->pc = 0x42692cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x426930: 0xc105d56  jal         func_417558
    ctx->pc = 0x426930u;
    SET_GPR_U32(ctx, 31, 0x426938u);
    ctx->pc = 0x426934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x426930u;
    // 0x426934: 0x320500ff  andi        $a1, $s0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x417558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417558u, 0x426930u, 0x426938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426938u;
label_426938:
    // 0x426938: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x426938u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x42693c: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x42693cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x426940: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x426940u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x426944: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x426944u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x426948: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x426948u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x42694c: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x42694cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x426950: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x426950u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x426954: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x426954u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x426958: 0xc7b40080  lwc1        $f20, 0x80($sp)
    ctx->pc = 0x426958u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x42695c: 0x3e00008  jr          $ra
    ctx->pc = 0x42695Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x426960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42695Cu;
        // 0x426960: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42695Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x426964u;
}
