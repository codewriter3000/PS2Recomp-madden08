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

// Function: FUN_004cdba8
// Address: 0x4cdba8 - 0x4cde38
void FUN_004cdba8_0x4cdba8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004cdba8_0x4cdba8");
#endif

    switch (ctx->pc) {
        case 0x4cdbd8u: goto label_4cdbd8;
        case 0x4cdbe4u: goto label_4cdbe4;
        case 0x4cdbf0u: goto label_4cdbf0;
        case 0x4cdbf8u: goto label_4cdbf8;
        case 0x4cdc00u: goto label_4cdc00;
        case 0x4cdc0cu: goto label_4cdc0c;
        case 0x4cdc34u: goto label_4cdc34;
        case 0x4cdc44u: goto label_4cdc44;
        case 0x4cdc64u: goto label_4cdc64;
        case 0x4cdca8u: goto label_4cdca8;
        case 0x4cdcb4u: goto label_4cdcb4;
        case 0x4cdce0u: goto label_4cdce0;
        case 0x4cdcf4u: goto label_4cdcf4;
        case 0x4cdd2cu: goto label_4cdd2c;
        case 0x4cdd48u: goto label_4cdd48;
        case 0x4cdd5cu: goto label_4cdd5c;
        case 0x4cdd6cu: goto label_4cdd6c;
        case 0x4cdd7cu: goto label_4cdd7c;
        case 0x4cdd9cu: goto label_4cdd9c;
        case 0x4cddb0u: goto label_4cddb0;
        case 0x4cddc0u: goto label_4cddc0;
        case 0x4cdddcu: goto label_4cdddc;
        case 0x4cddf8u: goto label_4cddf8;
        case 0x4cde0cu: goto label_4cde0c;
        default: break;
    }

    ctx->pc = 0x4cdba8u;

    // 0x4cdba8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x4cdba8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x4cdbac: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x4cdbacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x4cdbb0: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x4cdbb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x4cdbb4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4cdbb4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cdbb8: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x4cdbb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x4cdbbc: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x4cdbbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x4cdbc0: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x4cdbc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x4cdbc4: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x4cdbc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x4cdbc8: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x4cdbc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x4cdbcc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4cdbccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4cdbd0: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x4CDBD0u;
    SET_GPR_U32(ctx, 31, 0x4CDBD8u);
    ctx->pc = 0x4CDBD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CDBD0u;
    // 0x4cdbd4: 0x26320150  addiu       $s2, $s1, 0x150 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x4CDBD0u, 0x4CDBD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CDBD8u;
label_4cdbd8:
    // 0x4cdbd8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x4cdbd8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cdbdc: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x4CDBDCu;
    SET_GPR_U32(ctx, 31, 0x4CDBE4u);
    ctx->pc = 0x4CDBE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CDBDCu;
    // 0x4cdbe0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x4CDBDCu, 0x4CDBE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CDBE4u;
label_4cdbe4:
    // 0x4cdbe4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4cdbe4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cdbe8: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x4CDBE8u;
    SET_GPR_U32(ctx, 31, 0x4CDBF0u);
    ctx->pc = 0x4CDBECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CDBE8u;
    // 0x4cdbec: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x4CDBE8u, 0x4CDBF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CDBF0u;
label_4cdbf0:
    // 0x4cdbf0: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x4CDBF0u;
    SET_GPR_U32(ctx, 31, 0x4CDBF8u);
    ctx->pc = 0x4CDBF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CDBF0u;
    // 0x4cdbf4: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x4CDBF0u, 0x4CDBF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CDBF8u;
label_4cdbf8:
    // 0x4cdbf8: 0xc16dc0c  jal         func_5B7030
    ctx->pc = 0x4CDBF8u;
    SET_GPR_U32(ctx, 31, 0x4CDC00u);
    ctx->pc = 0x5B7030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7030u, 0x4CDBF8u, 0x4CDC00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CDC00u;
label_4cdc00:
    // 0x4cdc00: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4cdc00u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cdc04: 0xc132ffc  jal         func_4CBFF0
    ctx->pc = 0x4CDC04u;
    SET_GPR_U32(ctx, 31, 0x4CDC0Cu);
    ctx->pc = 0x4CDC08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CDC04u;
    // 0x4cdc08: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4CBFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4CBFF0u, 0x4CDC04u, 0x4CDC0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CDC0Cu;
label_4cdc0c:
    // 0x4cdc0c: 0x8e42001c  lw          $v0, 0x1C($s2)
    ctx->pc = 0x4cdc0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
    // 0x4cdc10: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4CDC10u;
    {
        const bool branch_taken_0x4cdc10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CDC14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CDC10u;
        // 0x4cdc14: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cdc10) {
            ctx->pc = 0x4CDC2Cu;
            goto label_4cdc2c;
        }
    }
    ctx->pc = 0x4CDC18u;
    // 0x4cdc18: 0x92420004  lbu         $v0, 0x4($s2)
    ctx->pc = 0x4cdc18u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x4cdc1c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4CDC1Cu;
    {
        const bool branch_taken_0x4cdc1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4cdc1c) {
            ctx->pc = 0x4CDC2Cu;
            goto label_4cdc2c;
        }
    }
    ctx->pc = 0x4CDC24u;
    // 0x4cdc24: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4CDC24u;
    {
        const bool branch_taken_0x4cdc24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CDC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CDC24u;
        // 0x4cdc28: 0xa2400005  sb          $zero, 0x5($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 5), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cdc24) {
            ctx->pc = 0x4CDC38u;
            goto label_4cdc38;
        }
    }
    ctx->pc = 0x4CDC2Cu;
label_4cdc2c:
    // 0x4cdc2c: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x4CDC2Cu;
    SET_GPR_U32(ctx, 31, 0x4CDC34u);
    ctx->pc = 0x4CDC30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CDC2Cu;
    // 0x4cdc30: 0x2405002d  addiu       $a1, $zero, 0x2D (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x4CDC2Cu, 0x4CDC34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CDC34u;
label_4cdc34:
    // 0x4cdc34: 0xa2420005  sb          $v0, 0x5($s2)
    ctx->pc = 0x4cdc34u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 5), (uint8_t)GPR_U32(ctx, 2));
label_4cdc38:
    // 0x4cdc38: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x4cdc38u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4cdc3c: 0xc16dc16  jal         func_5B7058
    ctx->pc = 0x4CDC3Cu;
    SET_GPR_U32(ctx, 31, 0x4CDC44u);
    ctx->pc = 0x4CDC40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CDC3Cu;
    // 0x4cdc40: 0xa2540004  sb          $s4, 0x4($s2) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 18), 4), (uint8_t)GPR_U32(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7058u, 0x4CDC3Cu, 0x4CDC44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CDC44u;
label_4cdc44:
    // 0x4cdc44: 0x92230002  lbu         $v1, 0x2($s1)
    ctx->pc = 0x4cdc44u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x4cdc48: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x4cdc48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x4cdc4c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4cdc4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cdc50: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x4cdc50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x4cdc54: 0xa040015f  sb          $zero, 0x15F($v0)
    ctx->pc = 0x4cdc54u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 351), (uint8_t)GPR_U32(ctx, 0));
    // 0x4cdc58: 0xa2400009  sb          $zero, 0x9($s2)
    ctx->pc = 0x4cdc58u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 9), (uint8_t)GPR_U32(ctx, 0));
    // 0x4cdc5c: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x4CDC5Cu;
    SET_GPR_U32(ctx, 31, 0x4CDC64u);
    ctx->pc = 0x4CDC60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CDC5Cu;
    // 0x4cdc60: 0xa645000a  sh          $a1, 0xA($s2) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 18), 10), (uint16_t)GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x4CDC5Cu, 0x4CDC64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CDC64u;
label_4cdc64:
    // 0x4cdc64: 0x3c014370  lui         $at, 0x4370
    ctx->pc = 0x4cdc64u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17264 << 16));
    // 0x4cdc68: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4cdc68u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4cdc6c: 0x3c014316  lui         $at, 0x4316
    ctx->pc = 0x4cdc6cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17174 << 16));
    // 0x4cdc70: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4cdc70u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4cdc74: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x4cdc74u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x4cdc78: 0xa2400010  sb          $zero, 0x10($s2)
    ctx->pc = 0x4cdc78u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 16), (uint8_t)GPR_U32(ctx, 0));
    // 0x4cdc7c: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x4cdc7cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x4cdc80: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4cdc80u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x4cdc84: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x4cdc84u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x4cdc88: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x4cdc88u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x4cdc8c: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x4cdc8cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x4cdc90: 0xa642000c  sh          $v0, 0xC($s2)
    ctx->pc = 0x4cdc90u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 12), (uint16_t)GPR_U32(ctx, 2));
    // 0x4cdc94: 0x92030187  lbu         $v1, 0x187($s0)
    ctx->pc = 0x4cdc94u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 391)));
    // 0x4cdc98: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x4CDC98u;
    {
        const bool branch_taken_0x4cdc98 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4CDC9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CDC98u;
        // 0x4cdc9c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cdc98) {
            ctx->pc = 0x4CDCACu;
            goto label_4cdcac;
        }
    }
    ctx->pc = 0x4CDCA0u;
    // 0x4cdca0: 0xc189852  jal         func_626148
    ctx->pc = 0x4CDCA0u;
    SET_GPR_U32(ctx, 31, 0x4CDCA8u);
    ctx->pc = 0x626148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x626148u, 0x4CDCA0u, 0x4CDCA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CDCA8u;
label_4cdca8:
    // 0x4cdca8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4cdca8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4cdcac:
    // 0x4cdcac: 0xc168916  jal         func_5A2458
    ctx->pc = 0x4CDCACu;
    SET_GPR_U32(ctx, 31, 0x4CDCB4u);
    ctx->pc = 0x4CDCB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CDCACu;
    // 0x4cdcb0: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A2458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A2458u, 0x4CDCACu, 0x4CDCB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CDCB4u;
label_4cdcb4:
    // 0x4cdcb4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4cdcb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cdcb8: 0x24030016  addiu       $v1, $zero, 0x16
    ctx->pc = 0x4cdcb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x4cdcbc: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x4cdcbcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x4cdcc0: 0x3045007f  andi        $a1, $v0, 0x7F
    ctx->pc = 0x4cdcc0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
    // 0x4cdcc4: 0x10a30010  beq         $a1, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x4CDCC4u;
    {
        const bool branch_taken_0x4cdcc4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        ctx->pc = 0x4CDCC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CDCC4u;
        // 0x4cdcc8: 0x24020030  addiu       $v0, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cdcc4) {
            ctx->pc = 0x4CDD08u;
            goto label_4cdd08;
        }
    }
    ctx->pc = 0x4CDCCCu;
    // 0x4cdccc: 0x14a20029  bne         $a1, $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x4CDCCCu;
    {
        const bool branch_taken_0x4cdccc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x4CDCD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CDCCCu;
        // 0x4cdcd0: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cdccc) {
            ctx->pc = 0x4CDD74u;
            goto label_4cdd74;
        }
    }
    ctx->pc = 0x4CDCD4u;
    // 0x4cdcd4: 0x90900001  lbu         $s0, 0x1($a0)
    ctx->pc = 0x4cdcd4u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x4cdcd8: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x4CDCD8u;
    SET_GPR_U32(ctx, 31, 0x4CDCE0u);
    ctx->pc = 0x4CDCDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CDCD8u;
    // 0x4cdcdc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x4CDCD8u, 0x4CDCE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CDCE0u;
label_4cdce0:
    // 0x4cdce0: 0x202802b  sltu        $s0, $s0, $v0
    ctx->pc = 0x4cdce0u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x4cdce4: 0x56000026  bnel        $s0, $zero, . + 4 + (0x26 << 2)
    ctx->pc = 0x4CDCE4u;
    {
        const bool branch_taken_0x4cdce4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x4cdce4) {
            ctx->pc = 0x4CDCE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4CDCE4u;
            // 0x4cdce8: 0x92a2156b  lbu         $v0, 0x156B($s5) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 5483)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4CDD80u;
            goto label_4cdd80;
        }
    }
    ctx->pc = 0x4CDCECu;
    // 0x4cdcec: 0xc132420  jal         func_4C9080
    ctx->pc = 0x4CDCECu;
    SET_GPR_U32(ctx, 31, 0x4CDCF4u);
    ctx->pc = 0x4CDCF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CDCECu;
    // 0x4cdcf0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4C9080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4C9080u, 0x4CDCECu, 0x4CDCF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CDCF4u;
label_4cdcf4:
    // 0x4cdcf4: 0x50400022  beql        $v0, $zero, . + 4 + (0x22 << 2)
    ctx->pc = 0x4CDCF4u;
    {
        const bool branch_taken_0x4cdcf4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4cdcf4) {
            ctx->pc = 0x4CDCF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4CDCF4u;
            // 0x4cdcf8: 0x92a2156b  lbu         $v0, 0x156B($s5) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 5483)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4CDD80u;
            goto label_4cdd80;
        }
    }
    ctx->pc = 0x4CDCFCu;
    // 0x4cdcfc: 0xa2540009  sb          $s4, 0x9($s2)
    ctx->pc = 0x4cdcfcu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 9), (uint8_t)GPR_U32(ctx, 20));
    // 0x4cdd00: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x4CDD00u;
    {
        const bool branch_taken_0x4cdd00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CDD04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CDD00u;
        // 0x4cdd04: 0xa640000e  sh          $zero, 0xE($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 14), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cdd00) {
            ctx->pc = 0x4CDD7Cu;
            goto label_4cdd7c;
        }
    }
    ctx->pc = 0x4CDD08u;
label_4cdd08:
    // 0x4cdd08: 0x90820002  lbu         $v0, 0x2($a0)
    ctx->pc = 0x4cdd08u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x4cdd0c: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x4cdd0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x4cdd10: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4CDD10u;
    {
        const bool branch_taken_0x4cdd10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4cdd10) {
            ctx->pc = 0x4CDD24u;
            goto label_4cdd24;
        }
    }
    ctx->pc = 0x4CDD18u;
    // 0x4cdd18: 0x8e42001c  lw          $v0, 0x1C($s2)
    ctx->pc = 0x4cdd18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
    // 0x4cdd1c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4CDD1Cu;
    {
        const bool branch_taken_0x4cdd1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4cdd1c) {
            ctx->pc = 0x4CDD40u;
            goto label_4cdd40;
        }
    }
    ctx->pc = 0x4CDD24u;
label_4cdd24:
    // 0x4cdd24: 0xc183fb2  jal         func_60FEC8
    ctx->pc = 0x4CDD24u;
    SET_GPR_U32(ctx, 31, 0x4CDD2Cu);
    ctx->pc = 0x4CDD28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CDD24u;
    // 0x4cdd28: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60FEC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60FEC8u, 0x4CDD24u, 0x4CDD2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CDD2Cu;
label_4cdd2c:
    // 0x4cdd2c: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x4CDD2Cu;
    {
        const bool branch_taken_0x4cdd2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4cdd2c) {
            ctx->pc = 0x4CDD64u;
            goto label_4cdd64;
        }
    }
    ctx->pc = 0x4CDD34u;
    // 0x4cdd34: 0x8e42001c  lw          $v0, 0x1C($s2)
    ctx->pc = 0x4cdd34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
    // 0x4cdd38: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x4CDD38u;
    {
        const bool branch_taken_0x4cdd38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4cdd38) {
            ctx->pc = 0x4CDD64u;
            goto label_4cdd64;
        }
    }
    ctx->pc = 0x4CDD40u;
label_4cdd40:
    // 0x4cdd40: 0xc1894b0  jal         func_6252C0
    ctx->pc = 0x4CDD40u;
    SET_GPR_U32(ctx, 31, 0x4CDD48u);
    ctx->pc = 0x4CDD44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CDD40u;
    // 0x4cdd44: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6252C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6252C0u, 0x4CDD40u, 0x4CDD48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CDD48u;
label_4cdd48:
    // 0x4cdd48: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4cdd48u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cdd4c: 0x1200000b  beqz        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x4CDD4Cu;
    {
        const bool branch_taken_0x4cdd4c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CDD50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CDD4Cu;
        // 0x4cdd50: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cdd4c) {
            ctx->pc = 0x4CDD7Cu;
            goto label_4cdd7c;
        }
    }
    ctx->pc = 0x4CDD54u;
    // 0x4cdd54: 0xc1894a0  jal         func_625280
    ctx->pc = 0x4CDD54u;
    SET_GPR_U32(ctx, 31, 0x4CDD5Cu);
    ctx->pc = 0x4CDD58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CDD54u;
    // 0x4cdd58: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x625280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x625280u, 0x4CDD54u, 0x4CDD5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CDD5Cu;
label_4cdd5c:
    // 0x4cdd5c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x4CDD5Cu;
    {
        const bool branch_taken_0x4cdd5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CDD60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CDD5Cu;
        // 0x4cdd60: 0xae50001c  sw          $s0, 0x1C($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 28), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cdd5c) {
            ctx->pc = 0x4CDD7Cu;
            goto label_4cdd7c;
        }
    }
    ctx->pc = 0x4CDD64u;
label_4cdd64:
    // 0x4cdd64: 0xc13244c  jal         func_4C9130
    ctx->pc = 0x4CDD64u;
    SET_GPR_U32(ctx, 31, 0x4CDD6Cu);
    ctx->pc = 0x4CDD68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CDD64u;
    // 0x4cdd68: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4C9130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4C9130u, 0x4CDD64u, 0x4CDD6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CDD6Cu;
label_4cdd6c:
    // 0x4cdd6c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4CDD6Cu;
    {
        const bool branch_taken_0x4cdd6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CDD70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CDD6Cu;
        // 0x4cdd70: 0x92a2156b  lbu         $v0, 0x156B($s5) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 5483)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cdd6c) {
            ctx->pc = 0x4CDD80u;
            goto label_4cdd80;
        }
    }
    ctx->pc = 0x4CDD74u;
label_4cdd74:
    // 0x4cdd74: 0xc13244c  jal         func_4C9130
    ctx->pc = 0x4CDD74u;
    SET_GPR_U32(ctx, 31, 0x4CDD7Cu);
    ctx->pc = 0x4CDD78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CDD74u;
    // 0x4cdd78: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4C9130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4C9130u, 0x4CDD74u, 0x4CDD7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CDD7Cu;
label_4cdd7c:
    // 0x4cdd7c: 0x92a2156b  lbu         $v0, 0x156B($s5)
    ctx->pc = 0x4cdd7cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 5483)));
label_4cdd80:
    // 0x4cdd80: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x4CDD80u;
    {
        const bool branch_taken_0x4cdd80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4cdd80) {
            ctx->pc = 0x4CDD84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4CDD80u;
            // 0x4cdd84: 0x92250002  lbu         $a1, 0x2($s1) (Delay Slot)
            SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4CDD90u;
            goto label_4cdd90;
        }
    }
    ctx->pc = 0x4CDD88u;
    // 0x4cdd88: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x4CDD88u;
    {
        const bool branch_taken_0x4cdd88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CDD8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CDD88u;
        // 0x4cdd8c: 0x92260002  lbu         $a2, 0x2($s1) (Delay Slot)
        SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cdd88) {
            ctx->pc = 0x4CDDA0u;
            goto label_4cdda0;
        }
    }
    ctx->pc = 0x4CDD90u;
label_4cdd90:
    // 0x4cdd90: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x4cdd90u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cdd94: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x4CDD94u;
    SET_GPR_U32(ctx, 31, 0x4CDD9Cu);
    ctx->pc = 0x4CDD98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CDD94u;
    // 0x4cdd98: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x4CDD94u, 0x4CDD9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CDD9Cu;
label_4cdd9c:
    // 0x4cdd9c: 0x90460028  lbu         $a2, 0x28($v0)
    ctx->pc = 0x4cdd9cu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 40)));
label_4cdda0:
    // 0x4cdda0: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x4cdda0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cdda4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x4cdda4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cdda8: 0xc16866a  jal         func_5A19A8
    ctx->pc = 0x4CDDA8u;
    SET_GPR_U32(ctx, 31, 0x4CDDB0u);
    ctx->pc = 0x4CDDACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CDDA8u;
    // 0x4cddac: 0x24070003  addiu       $a3, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A19A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A19A8u, 0x4CDDA8u, 0x4CDDB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CDDB0u;
label_4cddb0:
    // 0x4cddb0: 0x92250b30  lbu         $a1, 0xB30($s1)
    ctx->pc = 0x4cddb0u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
    // 0x4cddb4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4cddb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cddb8: 0xc189cfc  jal         func_6273F0
    ctx->pc = 0x4CDDB8u;
    SET_GPR_U32(ctx, 31, 0x4CDDC0u);
    ctx->pc = 0x4CDDBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CDDB8u;
    // 0x4cddbc: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6273F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6273F0u, 0x4CDDB8u, 0x4CDDC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CDDC0u;
label_4cddc0:
    // 0x4cddc0: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x4CDDC0u;
    {
        const bool branch_taken_0x4cddc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CDDC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CDDC0u;
        // 0x4cddc4: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cddc0) {
            ctx->pc = 0x4CDE14u;
            goto label_4cde14;
        }
    }
    ctx->pc = 0x4CDDC8u;
    // 0x4cddc8: 0x8e42001c  lw          $v0, 0x1C($s2)
    ctx->pc = 0x4cddc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
    // 0x4cddcc: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4CDDCCu;
    {
        const bool branch_taken_0x4cddcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4cddcc) {
            ctx->pc = 0x4CDDF0u;
            goto label_4cddf0;
        }
    }
    ctx->pc = 0x4CDDD4u;
    // 0x4cddd4: 0xc183fb2  jal         func_60FEC8
    ctx->pc = 0x4CDDD4u;
    SET_GPR_U32(ctx, 31, 0x4CDDDCu);
    ctx->pc = 0x4CDDD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CDDD4u;
    // 0x4cddd8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60FEC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60FEC8u, 0x4CDDD4u, 0x4CDDDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CDDDCu;
label_4cdddc:
    // 0x4cdddc: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x4CDDDCu;
    {
        const bool branch_taken_0x4cdddc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CDDE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CDDDCu;
        // 0x4cdde0: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cdddc) {
            ctx->pc = 0x4CDE14u;
            goto label_4cde14;
        }
    }
    ctx->pc = 0x4CDDE4u;
    // 0x4cdde4: 0x8e42001c  lw          $v0, 0x1C($s2)
    ctx->pc = 0x4cdde4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
    // 0x4cdde8: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x4CDDE8u;
    {
        const bool branch_taken_0x4cdde8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4cdde8) {
            ctx->pc = 0x4CDDECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4CDDE8u;
            // 0x4cddec: 0x7bb10060  lq          $s1, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4CDE18u;
            goto label_4cde18;
        }
    }
    ctx->pc = 0x4CDDF0u;
label_4cddf0:
    // 0x4cddf0: 0xc189620  jal         func_625880
    ctx->pc = 0x4CDDF0u;
    SET_GPR_U32(ctx, 31, 0x4CDDF8u);
    ctx->pc = 0x4CDDF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CDDF0u;
    // 0x4cddf4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x625880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x625880u, 0x4CDDF0u, 0x4CDDF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CDDF8u;
label_4cddf8:
    // 0x4cddf8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4cddf8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cddfc: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4CDDFCu;
    {
        const bool branch_taken_0x4cddfc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CDE00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CDDFCu;
        // 0x4cde00: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cddfc) {
            ctx->pc = 0x4CDE10u;
            goto label_4cde10;
        }
    }
    ctx->pc = 0x4CDE04u;
    // 0x4cde04: 0xc1894a8  jal         func_6252A0
    ctx->pc = 0x4CDE04u;
    SET_GPR_U32(ctx, 31, 0x4CDE0Cu);
    ctx->pc = 0x4CDE08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CDE04u;
    // 0x4cde08: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6252A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6252A0u, 0x4CDE04u, 0x4CDE0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CDE0Cu;
label_4cde0c:
    // 0x4cde0c: 0xae50001c  sw          $s0, 0x1C($s2)
    ctx->pc = 0x4cde0cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 28), GPR_U32(ctx, 16));
label_4cde10:
    // 0x4cde10: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x4cde10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_4cde14:
    // 0x4cde14: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x4cde14u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_4cde18:
    // 0x4cde18: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x4cde18u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4cde1c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x4cde1cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4cde20: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x4cde20u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4cde24: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x4cde24u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4cde28: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x4cde28u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4cde2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4cde2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4cde30: 0x3e00008  jr          $ra
    ctx->pc = 0x4CDE30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4CDE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CDE30u;
        // 0x4cde34: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4CDE30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4CDE38u;
}
