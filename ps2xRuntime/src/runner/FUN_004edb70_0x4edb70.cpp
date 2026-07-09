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

// Function: FUN_004edb70
// Address: 0x4edb70 - 0x4edd48
void FUN_004edb70_0x4edb70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004edb70_0x4edb70");
#endif

    switch (ctx->pc) {
        case 0x4edbccu: goto label_4edbcc;
        case 0x4edbd4u: goto label_4edbd4;
        case 0x4edbe0u: goto label_4edbe0;
        case 0x4edbf0u: goto label_4edbf0;
        case 0x4edbfcu: goto label_4edbfc;
        case 0x4edc64u: goto label_4edc64;
        case 0x4edcd4u: goto label_4edcd4;
        case 0x4edcecu: goto label_4edcec;
        case 0x4edcf4u: goto label_4edcf4;
        case 0x4edd04u: goto label_4edd04;
        case 0x4edd10u: goto label_4edd10;
        case 0x4edd28u: goto label_4edd28;
        default: break;
    }

    ctx->pc = 0x4edb70u;

    // 0x4edb70: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x4edb70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x4edb74: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x4edb74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x4edb78: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x4edb78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x4edb7c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x4edb7cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4edb80: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x4edb80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x4edb84: 0x26510150  addiu       $s1, $s2, 0x150
    ctx->pc = 0x4edb84u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 336));
    // 0x4edb88: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x4edb88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x4edb8c: 0xe7b40060  swc1        $f20, 0x60($sp)
    ctx->pc = 0x4edb8cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x4edb90: 0xa6400150  sh          $zero, 0x150($s2)
    ctx->pc = 0x4edb90u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 336), (uint16_t)GPR_U32(ctx, 0));
    // 0x4edb94: 0xa6200002  sh          $zero, 0x2($s1)
    ctx->pc = 0x4edb94u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 2), (uint16_t)GPR_U32(ctx, 0));
    // 0x4edb98: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x4edb98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x4edb9c: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x4edb9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x4edba0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4EDBA0u;
    {
        const bool branch_taken_0x4edba0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EDBA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EDBA0u;
        // 0x4edba4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4edba0) {
            ctx->pc = 0x4EDBB0u;
            goto label_4edbb0;
        }
    }
    ctx->pc = 0x4EDBA8u;
    // 0x4edba8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4EDBA8u;
    {
        const bool branch_taken_0x4edba8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EDBACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EDBA8u;
        // 0x4edbac: 0xa222001c  sb          $v0, 0x1C($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 28), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4edba8) {
            ctx->pc = 0x4EDBB4u;
            goto label_4edbb4;
        }
    }
    ctx->pc = 0x4EDBB0u;
label_4edbb0:
    // 0x4edbb0: 0xa220001c  sb          $zero, 0x1C($s1)
    ctx->pc = 0x4edbb0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 28), (uint8_t)GPR_U32(ctx, 0));
label_4edbb4:
    // 0x4edbb4: 0x8e42031c  lw          $v0, 0x31C($s2)
    ctx->pc = 0x4edbb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x4edbb8: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x4edbb8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4edbbc: 0x27a70014  addiu       $a3, $sp, 0x14
    ctx->pc = 0x4edbbcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x4edbc0: 0x90450002  lbu         $a1, 0x2($v0)
    ctx->pc = 0x4edbc0u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x4edbc4: 0xc1827bc  jal         func_609EF0
    ctx->pc = 0x4EDBC4u;
    SET_GPR_U32(ctx, 31, 0x4EDBCCu);
    ctx->pc = 0x4EDBC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EDBC4u;
    // 0x4edbc8: 0x90440001  lbu         $a0, 0x1($v0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x609EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x609EF0u, 0x4EDBC4u, 0x4EDBCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EDBCCu;
label_4edbcc:
    // 0x4edbcc: 0xc182664  jal         func_609990
    ctx->pc = 0x4EDBCCu;
    SET_GPR_U32(ctx, 31, 0x4EDBD4u);
    ctx->pc = 0x4EDBD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EDBCCu;
    // 0x4edbd0: 0x8fa40014  lw          $a0, 0x14($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x609990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x609990u, 0x4EDBCCu, 0x4EDBD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EDBD4u;
label_4edbd4:
    // 0x4edbd4: 0x93a40010  lbu         $a0, 0x10($sp)
    ctx->pc = 0x4edbd4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4edbd8: 0xc14745a  jal         func_51D168
    ctx->pc = 0x4EDBD8u;
    SET_GPR_U32(ctx, 31, 0x4EDBE0u);
    ctx->pc = 0x4EDBDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EDBD8u;
    // 0x4edbdc: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D168u, 0x4EDBD8u, 0x4EDBE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EDBE0u;
label_4edbe0:
    // 0x4edbe0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4edbe0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4edbe4: 0x26250004  addiu       $a1, $s1, 0x4
    ctx->pc = 0x4edbe4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x4edbe8: 0xc14750a  jal         func_51D428
    ctx->pc = 0x4EDBE8u;
    SET_GPR_U32(ctx, 31, 0x4EDBF0u);
    ctx->pc = 0x4EDBECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EDBE8u;
    // 0x4edbec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x4EDBE8u, 0x4EDBF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EDBF0u;
label_4edbf0:
    // 0x4edbf0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4edbf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4edbf4: 0xc147552  jal         func_51D548
    ctx->pc = 0x4EDBF4u;
    SET_GPR_U32(ctx, 31, 0x4EDBFCu);
    ctx->pc = 0x4EDBF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EDBF4u;
    // 0x4edbf8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D548u, 0x4EDBF4u, 0x4EDBFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EDBFCu;
label_4edbfc:
    // 0x4edbfc: 0x3c013b43  lui         $at, 0x3B43
    ctx->pc = 0x4edbfcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15171 << 16));
    // 0x4edc00: 0x342164f6  ori         $at, $at, 0x64F6
    ctx->pc = 0x4edc00u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)25846);
    // 0x4edc04: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4edc04u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4edc08: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x4edc08u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x4edc0c: 0xc7a60008  lwc1        $f6, 0x8($sp)
    ctx->pc = 0x4edc0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x4edc10: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x4edc10u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x4edc14: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x4edc14u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x4edc18: 0x44813800  mtc1        $at, $f7
    ctx->pc = 0x4edc18u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[7], &bits, sizeof(bits)); }
    // 0x4edc1c: 0x46143182  mul.s       $f6, $f6, $f20
    ctx->pc = 0x4edc1cu;
    ctx->f[6] = FPU_MUL_S(ctx->f[6], ctx->f[20]);
    // 0x4edc20: 0xc7a30000  lwc1        $f3, 0x0($sp)
    ctx->pc = 0x4edc20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x4edc24: 0xc7a40004  lwc1        $f4, 0x4($sp)
    ctx->pc = 0x4edc24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x4edc28: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x4edc28u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x4edc2c: 0xc6250004  lwc1        $f5, 0x4($s1)
    ctx->pc = 0x4edc2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x4edc30: 0x461418c2  mul.s       $f3, $f3, $f20
    ctx->pc = 0x4edc30u;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[20]);
    // 0x4edc34: 0xc6210008  lwc1        $f1, 0x8($s1)
    ctx->pc = 0x4edc34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4edc38: 0x46142102  mul.s       $f4, $f4, $f20
    ctx->pc = 0x4edc38u;
    ctx->f[4] = FPU_MUL_S(ctx->f[4], ctx->f[20]);
    // 0x4edc3c: 0xc622000c  lwc1        $f2, 0xC($s1)
    ctx->pc = 0x4edc3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4edc40: 0x46070002  mul.s       $f0, $f0, $f7
    ctx->pc = 0x4edc40u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[7]);
    // 0x4edc44: 0x46032940  add.s       $f5, $f5, $f3
    ctx->pc = 0x4edc44u;
    ctx->f[5] = FPU_ADD_S(ctx->f[5], ctx->f[3]);
    // 0x4edc48: 0x46040840  add.s       $f1, $f1, $f4
    ctx->pc = 0x4edc48u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[4]);
    // 0x4edc4c: 0x46003181  sub.s       $f6, $f6, $f0
    ctx->pc = 0x4edc4cu;
    ctx->f[6] = FPU_SUB_S(ctx->f[6], ctx->f[0]);
    // 0x4edc50: 0xe6250004  swc1        $f5, 0x4($s1)
    ctx->pc = 0x4edc50u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    // 0x4edc54: 0xe6210008  swc1        $f1, 0x8($s1)
    ctx->pc = 0x4edc54u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
    // 0x4edc58: 0x46061080  add.s       $f2, $f2, $f6
    ctx->pc = 0x4edc58u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[6]);
    // 0x4edc5c: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x4EDC5Cu;
    SET_GPR_U32(ctx, 31, 0x4EDC64u);
    ctx->pc = 0x4EDC60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EDC5Cu;
    // 0x4edc60: 0xe622000c  swc1        $f2, 0xC($s1) (Delay Slot)
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 12), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x4EDC5Cu, 0x4EDC64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EDC64u;
label_4edc64:
    // 0x4edc64: 0x3c013f4c  lui         $at, 0x3F4C
    ctx->pc = 0x4edc64u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16204 << 16));
    // 0x4edc68: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4edc68u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4edc6c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4edc6cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4edc70: 0x3c040080  lui         $a0, 0x80
    ctx->pc = 0x4edc70u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)128 << 16));
    // 0x4edc74: 0xae220010  sw          $v0, 0x10($s1)
    ctx->pc = 0x4edc74u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2));
    // 0x4edc78: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x4edc78u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x4edc7c: 0x4600a024  .word       0x4600A024                   # cvt.w.s     $f0, $f20 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4edc7cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[20]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x4edc80: 0xe6200018  swc1        $f0, 0x18($s1)
    ctx->pc = 0x4edc80u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 24), bits); }
    // 0x4edc84: 0x8e42031c  lw          $v0, 0x31C($s2)
    ctx->pc = 0x4edc84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x4edc88: 0x90430003  lbu         $v1, 0x3($v0)
    ctx->pc = 0x4edc88u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x4edc8c: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x4edc8cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x4edc90: 0x83202a  slt         $a0, $a0, $v1
    ctx->pc = 0x4edc90u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x4edc94: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4EDC94u;
    {
        const bool branch_taken_0x4edc94 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EDC98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EDC94u;
        // 0x4edc98: 0xae230014  sw          $v1, 0x14($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4edc94) {
            ctx->pc = 0x4EDCA8u;
            goto label_4edca8;
        }
    }
    ctx->pc = 0x4EDC9Cu;
    // 0x4edc9c: 0x3c02ff00  lui         $v0, 0xFF00
    ctx->pc = 0x4edc9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65280 << 16));
    // 0x4edca0: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x4edca0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4edca4: 0xae220014  sw          $v0, 0x14($s1)
    ctx->pc = 0x4edca4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
label_4edca8:
    // 0x4edca8: 0x8e230018  lw          $v1, 0x18($s1)
    ctx->pc = 0x4edca8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x4edcac: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x4EDCACu;
    {
        const bool branch_taken_0x4edcac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x4edcac) {
            ctx->pc = 0x4EDCCCu;
            goto label_4edccc;
        }
    }
    ctx->pc = 0x4EDCB4u;
    // 0x4edcb4: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x4edcb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x4edcb8: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x4EDCB8u;
    {
        const bool branch_taken_0x4edcb8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x4edcb8) {
            ctx->pc = 0x4EDCBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4EDCB8u;
            // 0x4edcbc: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x4EDCC0u;
            goto label_4edcc0;
        }
    }
    ctx->pc = 0x4EDCC0u;
label_4edcc0:
    // 0x4edcc0: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x4edcc0u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x4edcc4: 0x1012  mflo        $v0
    ctx->pc = 0x4edcc4u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x4edcc8: 0xae220014  sw          $v0, 0x14($s1)
    ctx->pc = 0x4edcc8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
label_4edccc:
    // 0x4edccc: 0xc182758  jal         func_609D60
    ctx->pc = 0x4EDCCCu;
    SET_GPR_U32(ctx, 31, 0x4EDCD4u);
    ctx->pc = 0x4EDCD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EDCCCu;
    // 0x4edcd0: 0x8fa40014  lw          $a0, 0x14($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x609D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x609D60u, 0x4EDCCCu, 0x4EDCD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EDCD4u;
label_4edcd4:
    // 0x4edcd4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4EDCD4u;
    {
        const bool branch_taken_0x4edcd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EDCD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EDCD4u;
        // 0x4edcd8: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4edcd4) {
            ctx->pc = 0x4EDCECu;
            goto label_4edcec;
        }
    }
    ctx->pc = 0x4EDCDCu;
    // 0x4edcdc: 0x2405002a  addiu       $a1, $zero, 0x2A
    ctx->pc = 0x4edcdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    // 0x4edce0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x4edce0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4edce4: 0xc1206e2  jal         func_481B88
    ctx->pc = 0x4EDCE4u;
    SET_GPR_U32(ctx, 31, 0x4EDCECu);
    ctx->pc = 0x4EDCE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EDCE4u;
    // 0x4edce8: 0x264701b0  addiu       $a3, $s2, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481B88u, 0x4EDCE4u, 0x4EDCECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EDCECu;
label_4edcec:
    // 0x4edcec: 0xc1474a8  jal         func_51D2A0
    ctx->pc = 0x4EDCECu;
    SET_GPR_U32(ctx, 31, 0x4EDCF4u);
    ctx->pc = 0x51D2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2A0u, 0x4EDCECu, 0x4EDCF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EDCF4u;
label_4edcf4:
    // 0x4edcf4: 0x1452000d  bne         $v0, $s2, . + 4 + (0xD << 2)
    ctx->pc = 0x4EDCF4u;
    {
        const bool branch_taken_0x4edcf4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x4EDCF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EDCF4u;
        // 0x4edcf8: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4edcf4) {
            ctx->pc = 0x4EDD2Cu;
            goto label_4edd2c;
        }
    }
    ctx->pc = 0x4EDCFCu;
    // 0x4edcfc: 0xc182670  jal         func_6099C0
    ctx->pc = 0x4EDCFCu;
    SET_GPR_U32(ctx, 31, 0x4EDD04u);
    ctx->pc = 0x4EDD00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EDCFCu;
    // 0x4edd00: 0x8fa40014  lw          $a0, 0x14($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6099C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6099C0u, 0x4EDCFCu, 0x4EDD04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EDD04u;
label_4edd04:
    // 0x4edd04: 0x8fa40014  lw          $a0, 0x14($sp)
    ctx->pc = 0x4edd04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x4edd08: 0xc182720  jal         func_609C80
    ctx->pc = 0x4EDD08u;
    SET_GPR_U32(ctx, 31, 0x4EDD10u);
    ctx->pc = 0x4EDD0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EDD08u;
    // 0x4edd0c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x609C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x609C80u, 0x4EDD08u, 0x4EDD10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EDD10u;
label_4edd10:
    // 0x4edd10: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x4edd10u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4edd14: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x4edd14u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4edd18: 0x2404005f  addiu       $a0, $zero, 0x5F
    ctx->pc = 0x4edd18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 95));
    // 0x4edd1c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4edd1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4edd20: 0xc1c3e2e  jal         func_70F8B8
    ctx->pc = 0x4EDD20u;
    SET_GPR_U32(ctx, 31, 0x4EDD28u);
    ctx->pc = 0x4EDD24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EDD20u;
    // 0x4edd24: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F8B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F8B8u, 0x4EDD20u, 0x4EDD28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EDD28u;
label_4edd28:
    // 0x4edd28: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x4edd28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_4edd2c:
    // 0x4edd2c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4edd2cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4edd30: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x4edd30u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4edd34: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x4edd34u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4edd38: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x4edd38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4edd3c: 0xc7b40060  lwc1        $f20, 0x60($sp)
    ctx->pc = 0x4edd3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4edd40: 0x3e00008  jr          $ra
    ctx->pc = 0x4EDD40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4EDD44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EDD40u;
        // 0x4edd44: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4EDD40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4EDD48u;
}
