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

// Function: sub_004EDB30
// Address: 0x4edb30 - 0x4ee110
void sub_004EDB30_0x4edb30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004EDB30_0x4edb30");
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
        case 0x4edd90u: goto label_4edd90;
        case 0x4edd98u: goto label_4edd98;
        case 0x4eddd8u: goto label_4eddd8;
        case 0x4eddecu: goto label_4eddec;
        case 0x4ede84u: goto label_4ede84;
        case 0x4eded0u: goto label_4eded0;
        case 0x4edf04u: goto label_4edf04;
        case 0x4edf0cu: goto label_4edf0c;
        case 0x4edf18u: goto label_4edf18;
        case 0x4edf44u: goto label_4edf44;
        case 0x4edf54u: goto label_4edf54;
        case 0x4edf64u: goto label_4edf64;
        case 0x4edf6cu: goto label_4edf6c;
        case 0x4edf7cu: goto label_4edf7c;
        case 0x4edf8cu: goto label_4edf8c;
        case 0x4edfb4u: goto label_4edfb4;
        case 0x4edfccu: goto label_4edfcc;
        case 0x4edfd4u: goto label_4edfd4;
        case 0x4edff4u: goto label_4edff4;
        case 0x4edffcu: goto label_4edffc;
        case 0x4ee090u: goto label_4ee090;
        case 0x4ee0e8u: goto label_4ee0e8;
        case 0x4ee0f4u: goto label_4ee0f4;
        default: break;
    }

    ctx->pc = 0x4edb30u;

    // 0x4edb30: 0x8c82031c  lw          $v0, 0x31C($a0)
    ctx->pc = 0x4edb30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 796)));
    // 0x4edb34: 0x2403001c  addiu       $v1, $zero, 0x1C
    ctx->pc = 0x4edb34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x4edb38: 0x90450000  lbu         $a1, 0x0($v0)
    ctx->pc = 0x4edb38u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4edb3c: 0x14a30003  bne         $a1, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x4EDB3Cu;
    {
        const bool branch_taken_0x4edb3c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        ctx->pc = 0x4EDB40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EDB3Cu;
        // 0x4edb40: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4edb3c) {
            ctx->pc = 0x4EDB4Cu;
            goto label_4edb4c;
        }
    }
    ctx->pc = 0x4EDB44u;
    // 0x4edb44: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x4EDB44u;
    {
        const bool branch_taken_0x4edb44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EDB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EDB44u;
        // 0x4edb48: 0x9086016c  lbu         $a2, 0x16C($a0) (Delay Slot)
        SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 364)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4edb44) {
            ctx->pc = 0x4EDB68u;
            goto label_4edb68;
        }
    }
    ctx->pc = 0x4EDB4Cu;
label_4edb4c:
    // 0x4edb4c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x4edb4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x4edb50: 0x14a20003  bne         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4EDB50u;
    {
        const bool branch_taken_0x4edb50 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x4EDB54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EDB50u;
        // 0x4edb54: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4edb50) {
            ctx->pc = 0x4EDB60u;
            goto label_4edb60;
        }
    }
    ctx->pc = 0x4EDB58u;
    // 0x4edb58: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4EDB58u;
    {
        const bool branch_taken_0x4edb58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EDB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EDB58u;
        // 0x4edb5c: 0x90860150  lbu         $a2, 0x150($a0) (Delay Slot)
        SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4edb58) {
            ctx->pc = 0x4EDB68u;
            goto label_4edb68;
        }
    }
    ctx->pc = 0x4EDB60u;
label_4edb60:
    // 0x4edb60: 0x50a20001  beql        $a1, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x4EDB60u;
    {
        const bool branch_taken_0x4edb60 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x4edb60) {
            ctx->pc = 0x4EDB64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4EDB60u;
            // 0x4edb64: 0x90860164  lbu         $a2, 0x164($a0) (Delay Slot)
            SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 356)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4EDB68u;
            goto label_4edb68;
        }
    }
    ctx->pc = 0x4EDB68u;
label_4edb68:
    // 0x4edb68: 0x3e00008  jr          $ra
    ctx->pc = 0x4EDB68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4EDB6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EDB68u;
        // 0x4edb6c: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4EDB68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4EDB70u;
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
    // 0x4edd48: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x4edd48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x4edd4c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x4edd4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x4edd50: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x4edd50u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4edd54: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x4edd54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x4edd58: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4edd58u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4edd5c: 0xe7b40060  swc1        $f20, 0x60($sp)
    ctx->pc = 0x4edd5cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x4edd60: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x4edd60u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x4edd64: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x4edd64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x4edd68: 0x26120150  addiu       $s2, $s0, 0x150
    ctx->pc = 0x4edd68u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    // 0x4edd6c: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x4edd6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x4edd70: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4edd70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4edd74: 0x96020150  lhu         $v0, 0x150($s0)
    ctx->pc = 0x4edd74u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x4edd78: 0x8e03031c  lw          $v1, 0x31C($s0)
    ctx->pc = 0x4edd78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4edd7c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x4edd7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x4edd80: 0xa6020150  sh          $v0, 0x150($s0)
    ctx->pc = 0x4edd80u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 336), (uint16_t)GPR_U32(ctx, 2));
    // 0x4edd84: 0x90640001  lbu         $a0, 0x1($v1)
    ctx->pc = 0x4edd84u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x4edd88: 0xc1827bc  jal         func_609EF0
    ctx->pc = 0x4EDD88u;
    SET_GPR_U32(ctx, 31, 0x4EDD90u);
    ctx->pc = 0x4EDD8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EDD88u;
    // 0x4edd8c: 0x90650002  lbu         $a1, 0x2($v1) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x609EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x609EF0u, 0x4EDD88u, 0x4EDD90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EDD90u;
label_4edd90:
    // 0x4edd90: 0xc182664  jal         func_609990
    ctx->pc = 0x4EDD90u;
    SET_GPR_U32(ctx, 31, 0x4EDD98u);
    ctx->pc = 0x4EDD94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EDD90u;
    // 0x4edd94: 0x8fa40004  lw          $a0, 0x4($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x609990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x609990u, 0x4EDD90u, 0x4EDD98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EDD98u;
label_4edd98:
    // 0x4edd98: 0x8e420018  lw          $v0, 0x18($s2)
    ctx->pc = 0x4edd98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x4edd9c: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x4edd9cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x4edda0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x4edda0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x4edda4: 0x440001d  bltz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x4EDDA4u;
    {
        const bool branch_taken_0x4edda4 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x4EDDA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EDDA4u;
        // 0x4edda8: 0xae420018  sw          $v0, 0x18($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4edda4) {
            ctx->pc = 0x4EDE1Cu;
            goto label_4ede1c;
        }
    }
    ctx->pc = 0x4EDDACu;
    // 0x4eddac: 0x8e430014  lw          $v1, 0x14($s2)
    ctx->pc = 0x4eddacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x4eddb0: 0x3c1100ff  lui         $s1, 0xFF
    ctx->pc = 0x4eddb0u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)255 << 16));
    // 0x4eddb4: 0x8e0201c8  lw          $v0, 0x1C8($s0)
    ctx->pc = 0x4eddb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x4eddb8: 0x3631ffff  ori         $s1, $s1, 0xFFFF
    ctx->pc = 0x4eddb8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)65535);
    // 0x4eddbc: 0x8e040328  lw          $a0, 0x328($s0)
    ctx->pc = 0x4eddbcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x4eddc0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x4eddc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x4eddc4: 0x511024  and         $v0, $v0, $s1
    ctx->pc = 0x4eddc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 17));
    // 0x4eddc8: 0xae0201c8  sw          $v0, 0x1C8($s0)
    ctx->pc = 0x4eddc8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 456), GPR_U32(ctx, 2));
    // 0x4eddcc: 0xac820008  sw          $v0, 0x8($a0)
    ctx->pc = 0x4eddccu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
    // 0x4eddd0: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4EDDD0u;
    SET_GPR_U32(ctx, 31, 0x4EDDD8u);
    ctx->pc = 0x4EDDD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EDDD0u;
    // 0x4eddd4: 0x8e040324  lw          $a0, 0x324($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4EDDD0u, 0x4EDDD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EDDD8u;
label_4eddd8:
    // 0x4eddd8: 0x8e05032c  lw          $a1, 0x32C($s0)
    ctx->pc = 0x4eddd8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    // 0x4edddc: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x4edddcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4edde0: 0x8e040328  lw          $a0, 0x328($s0)
    ctx->pc = 0x4edde0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x4edde4: 0xc1e976e  jal         func_7A5DB8
    ctx->pc = 0x4EDDE4u;
    SET_GPR_U32(ctx, 31, 0x4EDDECu);
    ctx->pc = 0x4EDDE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EDDE4u;
    // 0x4edde8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5DB8u, 0x4EDDE4u, 0x4EDDECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EDDECu;
label_4eddec:
    // 0x4eddec: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x4eddecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4eddf0: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x4eddf0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x4eddf4: 0x10a20009  beq         $a1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4EDDF4u;
    {
        const bool branch_taken_0x4eddf4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x4EDDF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EDDF4u;
        // 0x4eddf8: 0x2403007c  addiu       $v1, $zero, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eddf4) {
            ctx->pc = 0x4EDE1Cu;
            goto label_4ede1c;
        }
    }
    ctx->pc = 0x4EDDFCu;
    // 0x4eddfc: 0x8e04032c  lw          $a0, 0x32C($s0)
    ctx->pc = 0x4eddfcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    // 0x4ede00: 0xa31818  mult        $v1, $a1, $v1
    ctx->pc = 0x4ede00u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x4ede04: 0x8e450014  lw          $a1, 0x14($s2)
    ctx->pc = 0x4ede04u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x4ede08: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x4ede08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x4ede0c: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x4ede0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x4ede10: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x4ede10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x4ede14: 0x511024  and         $v0, $v0, $s1
    ctx->pc = 0x4ede14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 17));
    // 0x4ede18: 0xac62000c  sw          $v0, 0xC($v1)
    ctx->pc = 0x4ede18u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 2));
label_4ede1c:
    // 0x4ede1c: 0x96420002  lhu         $v0, 0x2($s2)
    ctx->pc = 0x4ede1cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x4ede20: 0x1440001d  bnez        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x4EDE20u;
    {
        const bool branch_taken_0x4ede20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4EDE24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EDE20u;
        // 0x4ede24: 0x8e02000c  lw          $v0, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ede20) {
            ctx->pc = 0x4EDE98u;
            goto label_4ede98;
        }
    }
    ctx->pc = 0x4EDE28u;
    // 0x4ede28: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x4ede28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x4ede2c: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x4EDE2Cu;
    {
        const bool branch_taken_0x4ede2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4EDE30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EDE2Cu;
        // 0x4ede30: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ede2c) {
            ctx->pc = 0x4EDE90u;
            goto label_4ede90;
        }
    }
    ctx->pc = 0x4EDE34u;
    // 0x4ede34: 0x96420000  lhu         $v0, 0x0($s2)
    ctx->pc = 0x4ede34u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x4ede38: 0x3c0142b4  lui         $at, 0x42B4
    ctx->pc = 0x4ede38u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17076 << 16));
    // 0x4ede3c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4ede3cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4ede40: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x4ede40u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4ede44: 0x0  nop
    ctx->pc = 0x4ede44u;
    // NOP
    // 0x4ede48: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x4ede48u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x4ede4c: 0x4600a001  sub.s       $f0, $f20, $f0
    ctx->pc = 0x4ede4cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x4ede50: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4ede50u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4ede54: 0x0  nop
    ctx->pc = 0x4ede54u;
    // NOP
    // 0x4ede58: 0x4500000d  bc1f        . + 4 + (0xD << 2)
    ctx->pc = 0x4EDE58u;
    {
        const bool branch_taken_0x4ede58 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4EDE5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EDE58u;
        // 0x4ede5c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ede58) {
            ctx->pc = 0x4EDE90u;
            goto label_4ede90;
        }
    }
    ctx->pc = 0x4EDE60u;
    // 0x4ede60: 0x46140834  c.lt.s      $f1, $f20
    ctx->pc = 0x4ede60u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4ede64: 0x0  nop
    ctx->pc = 0x4ede64u;
    // NOP
    // 0x4ede68: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x4EDE68u;
    {
        const bool branch_taken_0x4ede68 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4EDE6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EDE68u;
        // 0x4ede6c: 0x3c05004f  lui         $a1, 0x4F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)79 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ede68) {
            ctx->pc = 0x4EDE90u;
            goto label_4ede90;
        }
    }
    ctx->pc = 0x4EDE70u;
    // 0x4ede70: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4ede70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ede74: 0x24a5daf8  addiu       $a1, $a1, -0x2508
    ctx->pc = 0x4ede74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957816));
    // 0x4ede78: 0x2406000f  addiu       $a2, $zero, 0xF
    ctx->pc = 0x4ede78u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x4ede7c: 0xc14e3bc  jal         func_538EF0
    ctx->pc = 0x4EDE7Cu;
    SET_GPR_U32(ctx, 31, 0x4EDE84u);
    ctx->pc = 0x4EDE80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EDE7Cu;
    // 0x4ede80: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x538EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x538EF0u, 0x4EDE7Cu, 0x4EDE84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EDE84u;
label_4ede84:
    // 0x4ede84: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x4ede84u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4ede88: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x4ede88u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x4ede8c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4ede8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4ede90:
    // 0x4ede90: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x4EDE90u;
    {
        const bool branch_taken_0x4ede90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EDE94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EDE90u;
        // 0x4ede94: 0xa6420002  sh          $v0, 0x2($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 2), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ede90) {
            ctx->pc = 0x4EDED0u;
            goto label_4eded0;
        }
    }
    ctx->pc = 0x4EDE98u;
label_4ede98:
    // 0x4ede98: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x4ede98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x4ede9c: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4EDE9Cu;
    {
        const bool branch_taken_0x4ede9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4EDEA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EDE9Cu;
        // 0x4edea0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ede9c) {
            ctx->pc = 0x4EDEC4u;
            goto label_4edec4;
        }
    }
    ctx->pc = 0x4EDEA4u;
    // 0x4edea4: 0x96420000  lhu         $v0, 0x0($s2)
    ctx->pc = 0x4edea4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x4edea8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x4edea8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4edeac: 0x0  nop
    ctx->pc = 0x4edeacu;
    // NOP
    // 0x4edeb0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4edeb0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4edeb4: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x4edeb4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4edeb8: 0x0  nop
    ctx->pc = 0x4edeb8u;
    // NOP
    // 0x4edebc: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x4EDEBCu;
    {
        const bool branch_taken_0x4edebc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4edebc) {
            ctx->pc = 0x4EDED4u;
            goto label_4eded4;
        }
    }
    ctx->pc = 0x4EDEC4u;
label_4edec4:
    // 0x4edec4: 0x26050010  addiu       $a1, $s0, 0x10
    ctx->pc = 0x4edec4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x4edec8: 0xc14e492  jal         func_539248
    ctx->pc = 0x4EDEC8u;
    SET_GPR_U32(ctx, 31, 0x4EDED0u);
    ctx->pc = 0x4EDECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EDEC8u;
    // 0x4edecc: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x539248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x539248u, 0x4EDEC8u, 0x4EDED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EDED0u;
label_4eded0:
    // 0x4eded0: 0x96420000  lhu         $v0, 0x0($s2)
    ctx->pc = 0x4eded0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
label_4eded4:
    // 0x4eded4: 0x3c0141f0  lui         $at, 0x41F0
    ctx->pc = 0x4eded4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16880 << 16));
    // 0x4eded8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4eded8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4ededc: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x4ededcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4edee0: 0x0  nop
    ctx->pc = 0x4edee0u;
    // NOP
    // 0x4edee4: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x4edee4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x4edee8: 0x4600a001  sub.s       $f0, $f20, $f0
    ctx->pc = 0x4edee8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x4edeec: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4edeecu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4edef0: 0x0  nop
    ctx->pc = 0x4edef0u;
    // NOP
    // 0x4edef4: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x4EDEF4u;
    {
        const bool branch_taken_0x4edef4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4edef4) {
            ctx->pc = 0x4EDF04u;
            goto label_4edf04;
        }
    }
    ctx->pc = 0x4EDEFCu;
    // 0x4edefc: 0xc160814  jal         func_582050
    ctx->pc = 0x4EDEFCu;
    SET_GPR_U32(ctx, 31, 0x4EDF04u);
    ctx->pc = 0x4EDF00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EDEFCu;
    // 0x4edf00: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x582050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x582050u, 0x4EDEFCu, 0x4EDF04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EDF04u;
label_4edf04:
    // 0x4edf04: 0xc14745a  jal         func_51D168
    ctx->pc = 0x4EDF04u;
    SET_GPR_U32(ctx, 31, 0x4EDF0Cu);
    ctx->pc = 0x4EDF08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EDF04u;
    // 0x4edf08: 0x93a40000  lbu         $a0, 0x0($sp) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D168u, 0x4EDF04u, 0x4EDF0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EDF0Cu;
label_4edf0c:
    // 0x4edf0c: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x4edf0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x4edf10: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4EDF10u;
    SET_GPR_U32(ctx, 31, 0x4EDF18u);
    ctx->pc = 0x4EDF14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EDF10u;
    // 0x4edf14: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4EDF10u, 0x4EDF18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EDF18u;
label_4edf18:
    // 0x4edf18: 0x3053ffff  andi        $s3, $v0, 0xFFFF
    ctx->pc = 0x4edf18u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4edf1c: 0x96420000  lhu         $v0, 0x0($s2)
    ctx->pc = 0x4edf1cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x4edf20: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x4edf20u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4edf24: 0x0  nop
    ctx->pc = 0x4edf24u;
    // NOP
    // 0x4edf28: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4edf28u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4edf2c: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x4edf2cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4edf30: 0x0  nop
    ctx->pc = 0x4edf30u;
    // NOP
    // 0x4edf34: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x4EDF34u;
    {
        const bool branch_taken_0x4edf34 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4edf34) {
            ctx->pc = 0x4EDF64u;
            goto label_4edf64;
        }
    }
    ctx->pc = 0x4EDF3Cu;
    // 0x4edf3c: 0xc147460  jal         func_51D180
    ctx->pc = 0x4EDF3Cu;
    SET_GPR_U32(ctx, 31, 0x4EDF44u);
    ctx->pc = 0x4EDF40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EDF3Cu;
    // 0x4edf40: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D180u, 0x4EDF3Cu, 0x4EDF44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EDF44u;
label_4edf44:
    // 0x4edf44: 0x12020007  beq         $s0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4EDF44u;
    {
        const bool branch_taken_0x4edf44 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x4edf44) {
            ctx->pc = 0x4EDF64u;
            goto label_4edf64;
        }
    }
    ctx->pc = 0x4EDF4Cu;
    // 0x4edf4c: 0xc187750  jal         func_61DD40
    ctx->pc = 0x4EDF4Cu;
    SET_GPR_U32(ctx, 31, 0x4EDF54u);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x4EDF4Cu, 0x4EDF54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EDF54u;
label_4edf54:
    // 0x4edf54: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4EDF54u;
    {
        const bool branch_taken_0x4edf54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EDF58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EDF54u;
        // 0x4edf58: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4edf54) {
            ctx->pc = 0x4EDF64u;
            goto label_4edf64;
        }
    }
    ctx->pc = 0x4EDF5Cu;
    // 0x4edf5c: 0xc182776  jal         func_609DD8
    ctx->pc = 0x4EDF5Cu;
    SET_GPR_U32(ctx, 31, 0x4EDF64u);
    ctx->pc = 0x4EDF60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EDF5Cu;
    // 0x4edf60: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x609DD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x609DD8u, 0x4EDF5Cu, 0x4EDF64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EDF64u;
label_4edf64:
    // 0x4edf64: 0xc147460  jal         func_51D180
    ctx->pc = 0x4EDF64u;
    SET_GPR_U32(ctx, 31, 0x4EDF6Cu);
    ctx->pc = 0x4EDF68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EDF64u;
    // 0x4edf68: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D180u, 0x4EDF64u, 0x4EDF6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EDF6Cu;
label_4edf6c:
    // 0x4edf6c: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x4EDF6Cu;
    {
        const bool branch_taken_0x4edf6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4edf6c) {
            ctx->pc = 0x4EDFACu;
            goto label_4edfac;
        }
    }
    ctx->pc = 0x4EDF74u;
    // 0x4edf74: 0xc147460  jal         func_51D180
    ctx->pc = 0x4EDF74u;
    SET_GPR_U32(ctx, 31, 0x4EDF7Cu);
    ctx->pc = 0x4EDF78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EDF74u;
    // 0x4edf78: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D180u, 0x4EDF74u, 0x4EDF7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EDF7Cu;
label_4edf7c:
    // 0x4edf7c: 0x1202000b  beq         $s0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x4EDF7Cu;
    {
        const bool branch_taken_0x4edf7c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x4edf7c) {
            ctx->pc = 0x4EDFACu;
            goto label_4edfac;
        }
    }
    ctx->pc = 0x4EDF84u;
    // 0x4edf84: 0xc187750  jal         func_61DD40
    ctx->pc = 0x4EDF84u;
    SET_GPR_U32(ctx, 31, 0x4EDF8Cu);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x4EDF84u, 0x4EDF8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EDF8Cu;
label_4edf8c:
    // 0x4edf8c: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4EDF8Cu;
    {
        const bool branch_taken_0x4edf8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4EDF90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EDF8Cu;
        // 0x4edf90: 0x24020043  addiu       $v0, $zero, 0x43 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 67));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4edf8c) {
            ctx->pc = 0x4EDFACu;
            goto label_4edfac;
        }
    }
    ctx->pc = 0x4EDF94u;
    // 0x4edf94: 0x12620005  beq         $s3, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4EDF94u;
    {
        const bool branch_taken_0x4edf94 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x4EDF98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EDF94u;
        // 0x4edf98: 0x24020046  addiu       $v0, $zero, 0x46 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 70));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4edf94) {
            ctx->pc = 0x4EDFACu;
            goto label_4edfac;
        }
    }
    ctx->pc = 0x4EDF9Cu;
    // 0x4edf9c: 0x12620003  beq         $s3, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4EDF9Cu;
    {
        const bool branch_taken_0x4edf9c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x4EDFA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EDF9Cu;
        // 0x4edfa0: 0x24020028  addiu       $v0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4edf9c) {
            ctx->pc = 0x4EDFACu;
            goto label_4edfac;
        }
    }
    ctx->pc = 0x4EDFA4u;
    // 0x4edfa4: 0x1662003b  bne         $s3, $v0, . + 4 + (0x3B << 2)
    ctx->pc = 0x4EDFA4u;
    {
        const bool branch_taken_0x4edfa4 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x4EDFA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EDFA4u;
        // 0x4edfa8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4edfa4) {
            ctx->pc = 0x4EE094u;
            goto label_4ee094;
        }
    }
    ctx->pc = 0x4EDFACu;
label_4edfac:
    // 0x4edfac: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4EDFACu;
    SET_GPR_U32(ctx, 31, 0x4EDFB4u);
    ctx->pc = 0x4EDFB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EDFACu;
    // 0x4edfb0: 0x8e040324  lw          $a0, 0x324($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4EDFACu, 0x4EDFB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EDFB4u;
label_4edfb4:
    // 0x4edfb4: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x4edfb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4edfb8: 0x24030028  addiu       $v1, $zero, 0x28
    ctx->pc = 0x4edfb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x4edfbc: 0x54430006  bnel        $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x4EDFBCu;
    {
        const bool branch_taken_0x4edfbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4edfbc) {
            ctx->pc = 0x4EDFC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4EDFBCu;
            // 0x4edfc0: 0x92030009  lbu         $v1, 0x9($s0) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 9)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4EDFD8u;
            goto label_4edfd8;
        }
    }
    ctx->pc = 0x4EDFC4u;
    // 0x4edfc4: 0xc177a6c  jal         func_5DE9B0
    ctx->pc = 0x4EDFC4u;
    SET_GPR_U32(ctx, 31, 0x4EDFCCu);
    ctx->pc = 0x4EDFC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EDFC4u;
    // 0x4edfc8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DE9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DE9B0u, 0x4EDFC4u, 0x4EDFCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EDFCCu;
label_4edfcc:
    // 0x4edfcc: 0xc177b34  jal         func_5DECD0
    ctx->pc = 0x4EDFCCu;
    SET_GPR_U32(ctx, 31, 0x4EDFD4u);
    ctx->pc = 0x4EDFD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EDFCCu;
    // 0x4edfd0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DECD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DECD0u, 0x4EDFCCu, 0x4EDFD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EDFD4u;
label_4edfd4:
    // 0x4edfd4: 0x92030009  lbu         $v1, 0x9($s0)
    ctx->pc = 0x4edfd4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 9)));
label_4edfd8:
    // 0x4edfd8: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x4edfd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x4edfdc: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x4EDFDCu;
    {
        const bool branch_taken_0x4edfdc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4EDFE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EDFDCu;
        // 0x4edfe0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4edfdc) {
            ctx->pc = 0x4EE020u;
            goto label_4ee020;
        }
    }
    ctx->pc = 0x4EDFE4u;
    // 0x4edfe4: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x4EDFE4u;
    {
        const bool branch_taken_0x4edfe4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4EDFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EDFE4u;
        // 0x4edfe8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4edfe4) {
            ctx->pc = 0x4EE020u;
            goto label_4ee020;
        }
    }
    ctx->pc = 0x4EDFECu;
    // 0x4edfec: 0xc12c6a2  jal         func_4B1A88
    ctx->pc = 0x4EDFECu;
    SET_GPR_U32(ctx, 31, 0x4EDFF4u);
    ctx->pc = 0x4EDFF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EDFECu;
    // 0x4edff0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B1A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B1A88u, 0x4EDFECu, 0x4EDFF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EDFF4u;
label_4edff4:
    // 0x4edff4: 0xc18265a  jal         func_609968
    ctx->pc = 0x4EDFF4u;
    SET_GPR_U32(ctx, 31, 0x4EDFFCu);
    ctx->pc = 0x4EDFF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EDFF4u;
    // 0x4edff8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x609968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x609968u, 0x4EDFF4u, 0x4EDFFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EDFFCu;
label_4edffc:
    // 0x4edffc: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x4edffcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4ee000: 0x2405fffb  addiu       $a1, $zero, -0x5
    ctx->pc = 0x4ee000u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x4ee004: 0x3c04ffef  lui         $a0, 0xFFEF
    ctx->pc = 0x4ee004u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65519 << 16));
    // 0x4ee008: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4ee008u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4ee00c: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x4ee00cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x4ee010: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x4ee010u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x4ee014: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x4ee014u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x4ee018: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x4EE018u;
    {
        const bool branch_taken_0x4ee018 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EE01Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EE018u;
        // 0x4ee01c: 0xae03000c  sw          $v1, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ee018) {
            ctx->pc = 0x4EE094u;
            goto label_4ee094;
        }
    }
    ctx->pc = 0x4EE020u;
label_4ee020:
    // 0x4ee020: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x4ee020u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4ee024: 0x30820004  andi        $v0, $a0, 0x4
    ctx->pc = 0x4ee024u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)4);
    // 0x4ee028: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4EE028u;
    {
        const bool branch_taken_0x4ee028 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4EE02Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EE028u;
        // 0x4ee02c: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ee028) {
            ctx->pc = 0x4EE038u;
            goto label_4ee038;
        }
    }
    ctx->pc = 0x4EE030u;
    // 0x4ee030: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x4EE030u;
    {
        const bool branch_taken_0x4ee030 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EE034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EE030u;
        // 0x4ee034: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ee030) {
            ctx->pc = 0x4EE094u;
            goto label_4ee094;
        }
    }
    ctx->pc = 0x4EE038u;
label_4ee038:
    // 0x4ee038: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x4ee038u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x4ee03c: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x4ee03cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x4ee040: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4ee040u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4ee044: 0xa2030214  sb          $v1, 0x214($s0)
    ctx->pc = 0x4ee044u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 3));
    // 0x4ee048: 0x2402fffb  addiu       $v0, $zero, -0x5
    ctx->pc = 0x4ee048u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x4ee04c: 0xc60101cc  lwc1        $f1, 0x1CC($s0)
    ctx->pc = 0x4ee04cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4ee050: 0x3c03ffef  lui         $v1, 0xFFEF
    ctx->pc = 0x4ee050u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65519 << 16));
    // 0x4ee054: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4ee054u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4ee058: 0xc4209ff4  lwc1        $f0, -0x600C($at)
    ctx->pc = 0x4ee058u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4ee05c: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x4ee05cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x4ee060: 0x8e0501c8  lw          $a1, 0x1C8($s0)
    ctx->pc = 0x4ee060u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x4ee064: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4ee064u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4ee068: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x4ee068u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x4ee06c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4ee06cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4ee070: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x4ee070u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x4ee074: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4ee074u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ee078: 0xae05020c  sw          $a1, 0x20C($s0)
    ctx->pc = 0x4ee078u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 5));
    // 0x4ee07c: 0x0  nop
    ctx->pc = 0x4ee07cu;
    // NOP
    // 0x4ee080: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x4ee080u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[1] = ctx->f[1] / ctx->f[0];
    // 0x4ee084: 0xae050210  sw          $a1, 0x210($s0)
    ctx->pc = 0x4ee084u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 5));
    // 0x4ee088: 0xc18265a  jal         func_609968
    ctx->pc = 0x4EE088u;
    SET_GPR_U32(ctx, 31, 0x4EE090u);
    ctx->pc = 0x4EE08Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EE088u;
    // 0x4ee08c: 0xe6010208  swc1        $f1, 0x208($s0) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x609968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x609968u, 0x4EE088u, 0x4EE090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EE090u;
label_4ee090:
    // 0x4ee090: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4ee090u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4ee094:
    // 0x4ee094: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x4ee094u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4ee098: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x4ee098u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4ee09c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x4ee09cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4ee0a0: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x4ee0a0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4ee0a4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4ee0a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4ee0a8: 0xc7b40060  lwc1        $f20, 0x60($sp)
    ctx->pc = 0x4ee0a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4ee0ac: 0x3e00008  jr          $ra
    ctx->pc = 0x4EE0ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4EE0B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EE0ACu;
        // 0x4ee0b0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4EE0ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4EE0B4u;
    // 0x4ee0b4: 0x0  nop
    ctx->pc = 0x4ee0b4u;
    // NOP
    // 0x4ee0b8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4ee0b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4ee0bc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4ee0bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4ee0c0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4ee0c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4ee0c4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x4ee0c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x4ee0c8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4ee0c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ee0cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4ee0ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4ee0d0: 0x26110150  addiu       $s1, $s0, 0x150
    ctx->pc = 0x4ee0d0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    // 0x4ee0d4: 0x96220002  lhu         $v0, 0x2($s1)
    ctx->pc = 0x4ee0d4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x4ee0d8: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x4EE0D8u;
    {
        const bool branch_taken_0x4ee0d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4EE0DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EE0D8u;
        // 0x4ee0dc: 0x26050010  addiu       $a1, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ee0d8) {
            ctx->pc = 0x4EE0ECu;
            goto label_4ee0ec;
        }
    }
    ctx->pc = 0x4EE0E0u;
    // 0x4ee0e0: 0xc14e492  jal         func_539248
    ctx->pc = 0x4EE0E0u;
    SET_GPR_U32(ctx, 31, 0x4EE0E8u);
    ctx->pc = 0x4EE0E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EE0E0u;
    // 0x4ee0e4: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x539248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x539248u, 0x4EE0E0u, 0x4EE0E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EE0E8u;
label_4ee0e8:
    // 0x4ee0e8: 0xa6200002  sh          $zero, 0x2($s1)
    ctx->pc = 0x4ee0e8u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 2), (uint16_t)GPR_U32(ctx, 0));
label_4ee0ec:
    // 0x4ee0ec: 0xc18265a  jal         func_609968
    ctx->pc = 0x4EE0ECu;
    SET_GPR_U32(ctx, 31, 0x4EE0F4u);
    ctx->pc = 0x4EE0F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EE0ECu;
    // 0x4ee0f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x609968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x609968u, 0x4EE0ECu, 0x4EE0F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EE0F4u;
label_4ee0f4:
    // 0x4ee0f4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4ee0f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4ee0f8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4ee0f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4ee0fc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x4ee0fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4ee100: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4ee100u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4ee104: 0x3e00008  jr          $ra
    ctx->pc = 0x4EE104u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4EE108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EE104u;
        // 0x4ee108: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4EE104u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4EE10Cu;
    // 0x4ee10c: 0x0  nop
    ctx->pc = 0x4ee10cu;
    // NOP
}
