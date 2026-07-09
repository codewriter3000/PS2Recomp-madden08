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

// Function: FUN_0075aac0
// Address: 0x75aac0 - 0x75aff0
void FUN_0075aac0_0x75aac0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0075aac0_0x75aac0");
#endif

    switch (ctx->pc) {
        case 0x75ab20u: goto label_75ab20;
        case 0x75ab30u: goto label_75ab30;
        case 0x75ab44u: goto label_75ab44;
        case 0x75ae60u: goto label_75ae60;
        case 0x75aed0u: goto label_75aed0;
        case 0x75aee0u: goto label_75aee0;
        case 0x75af64u: goto label_75af64;
        case 0x75af80u: goto label_75af80;
        case 0x75afb0u: goto label_75afb0;
        default: break;
    }

    ctx->pc = 0x75aac0u;

    // 0x75aac0: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x75aac0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x75aac4: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x75aac4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x75aac8: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x75aac8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x75aacc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x75aaccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75aad0: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x75aad0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x75aad4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x75aad4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75aad8: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x75aad8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x75aadc: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x75aadcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75aae0: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x75aae0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x75aae4: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x75aae4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
    // 0x75aae8: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x75aae8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75aaec: 0xe7b400c0  swc1        $f20, 0xC0($sp)
    ctx->pc = 0x75aaecu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
    // 0x75aaf0: 0x241e0001  addiu       $fp, $zero, 0x1
    ctx->pc = 0x75aaf0u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x75aaf4: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x75aaf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x75aaf8: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x75aaf8u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x75aafc: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x75aafcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x75ab00: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x75ab00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x75ab04: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x75ab04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x75ab08: 0x92420008  lbu         $v0, 0x8($s2)
    ctx->pc = 0x75ab08u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x75ab0c: 0x1260000a  beqz        $s3, . + 4 + (0xA << 2)
    ctx->pc = 0x75AB0Cu;
    {
        const bool branch_taken_0x75ab0c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x75AB10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75AB0Cu;
        // 0x75ab10: 0x30540004  andi        $s4, $v0, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x75ab0c) {
            ctx->pc = 0x75AB38u;
            goto label_75ab38;
        }
    }
    ctx->pc = 0x75AB14u;
    // 0x75ab14: 0x8e450028  lw          $a1, 0x28($s2)
    ctx->pc = 0x75ab14u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
    // 0x75ab18: 0xc1d677e  jal         func_759DF8
    ctx->pc = 0x75AB18u;
    SET_GPR_U32(ctx, 31, 0x75AB20u);
    ctx->pc = 0x75AB1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75AB18u;
    // 0x75ab1c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x759DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x759DF8u, 0x75AB18u, 0x75AB20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75AB20u;
label_75ab20:
    // 0x75ab20: 0x8e040030  lw          $a0, 0x30($s0)
    ctx->pc = 0x75ab20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x75ab24: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x75ab24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75ab28: 0xc1d6836  jal         func_75A0D8
    ctx->pc = 0x75AB28u;
    SET_GPR_U32(ctx, 31, 0x75AB30u);
    ctx->pc = 0x75AB2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75AB28u;
    // 0x75ab2c: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75A0D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75A0D8u, 0x75AB28u, 0x75AB30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75AB30u;
label_75ab30:
    // 0x75ab30: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x75AB30u;
    {
        const bool branch_taken_0x75ab30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x75AB34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75AB30u;
        // 0x75ab34: 0x8e160030  lw          $s6, 0x30($s0) (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75ab30) {
            ctx->pc = 0x75AB48u;
            goto label_75ab48;
        }
    }
    ctx->pc = 0x75AB38u;
label_75ab38:
    // 0x75ab38: 0x8e450028  lw          $a1, 0x28($s2)
    ctx->pc = 0x75ab38u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
    // 0x75ab3c: 0xc1d677e  jal         func_759DF8
    ctx->pc = 0x75AB3Cu;
    SET_GPR_U32(ctx, 31, 0x75AB44u);
    ctx->pc = 0x75AB40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75AB3Cu;
    // 0x75ab40: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x759DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x759DF8u, 0x75AB3Cu, 0x75AB44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75AB44u;
label_75ab44:
    // 0x75ab44: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x75ab44u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_75ab48:
    // 0x75ab48: 0x93b70000  lbu         $s7, 0x0($sp)
    ctx->pc = 0x75ab48u;
    SET_GPR_U32(ctx, 23, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x75ab4c: 0x24030040  addiu       $v1, $zero, 0x40
    ctx->pc = 0x75ab4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x75ab50: 0x3a0882d  daddu       $s1, $sp, $zero
    ctx->pc = 0x75ab50u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75ab54: 0x2ee20041  sltiu       $v0, $s7, 0x41
    ctx->pc = 0x75ab54u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)(int64_t)(int32_t)65) ? 1 : 0);
    // 0x75ab58: 0x12800042  beqz        $s4, . + 4 + (0x42 << 2)
    ctx->pc = 0x75AB58u;
    {
        const bool branch_taken_0x75ab58 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x75AB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75AB58u;
        // 0x75ab5c: 0x62b80a  movz        $s7, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 23, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75ab58) {
            ctx->pc = 0x75AC64u;
            goto label_75ac64;
        }
    }
    ctx->pc = 0x75AB60u;
    // 0x75ab60: 0x97a20006  lhu         $v0, 0x6($sp)
    ctx->pc = 0x75ab60u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 6)));
    // 0x75ab64: 0x3c013980  lui         $at, 0x3980
    ctx->pc = 0x75ab64u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14720 << 16));
    // 0x75ab68: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x75ab68u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x75ab6c: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x75ab6cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x75ab70: 0x93a60001  lbu         $a2, 0x1($sp)
    ctx->pc = 0x75ab70u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
    // 0x75ab74: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x75ab74u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x75ab78: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x75ab78u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x75ab7c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x75ab7cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x75ab80: 0x0  nop
    ctx->pc = 0x75ab80u;
    // NOP
    // 0x75ab84: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x75ab84u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x75ab88: 0xe6010008  swc1        $f1, 0x8($s0)
    ctx->pc = 0x75ab88u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x75ab8c: 0x30c20080  andi        $v0, $a2, 0x80
    ctx->pc = 0x75ab8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)128);
    // 0x75ab90: 0xe6010010  swc1        $f1, 0x10($s0)
    ctx->pc = 0x75ab90u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
    // 0x75ab94: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x75ab94u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x75ab98: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x75AB98u;
    {
        const bool branch_taken_0x75ab98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x75AB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75AB98u;
        // 0x75ab9c: 0xe600000c  swc1        $f0, 0xC($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x75ab98) {
            ctx->pc = 0x75AC20u;
            goto label_75ac20;
        }
    }
    ctx->pc = 0x75ABA0u;
    // 0x75aba0: 0x97a50004  lhu         $a1, 0x4($sp)
    ctx->pc = 0x75aba0u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x75aba4: 0x30c30003  andi        $v1, $a2, 0x3
    ctx->pc = 0x75aba4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)3);
    // 0x75aba8: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x75aba8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x75abac: 0x97a40008  lhu         $a0, 0x8($sp)
    ctx->pc = 0x75abacu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x75abb0: 0x30c20018  andi        $v0, $a2, 0x18
    ctx->pc = 0x75abb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)24);
    // 0x75abb4: 0xa32825  or          $a1, $a1, $v1
    ctx->pc = 0x75abb4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 3));
    // 0x75abb8: 0x21340  sll         $v0, $v0, 13
    ctx->pc = 0x75abb8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 13));
    // 0x75abbc: 0x30c30004  andi        $v1, $a2, 0x4
    ctx->pc = 0x75abbcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)4);
    // 0x75abc0: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x75ABC0u;
    {
        const bool branch_taken_0x75abc0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x75ABC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75ABC0u;
        // 0x75abc4: 0x822025  or          $a0, $a0, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75abc0) {
            ctx->pc = 0x75ABD8u;
            goto label_75abd8;
        }
    }
    ctx->pc = 0x75ABC8u;
    // 0x75abc8: 0x50a00004  beql        $a1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x75ABC8u;
    {
        const bool branch_taken_0x75abc8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x75abc8) {
            ctx->pc = 0x75ABCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x75ABC8u;
            // 0x75abcc: 0x92220001  lbu         $v0, 0x1($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x75ABDCu;
            goto label_75abdc;
        }
    }
    ctx->pc = 0x75ABD0u;
    // 0x75abd0: 0x3c02fffc  lui         $v0, 0xFFFC
    ctx->pc = 0x75abd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65532 << 16));
    // 0x75abd4: 0xa22825  or          $a1, $a1, $v0
    ctx->pc = 0x75abd4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
label_75abd8:
    // 0x75abd8: 0x92220001  lbu         $v0, 0x1($s1)
    ctx->pc = 0x75abd8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
label_75abdc:
    // 0x75abdc: 0x30420020  andi        $v0, $v0, 0x20
    ctx->pc = 0x75abdcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x75abe0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x75ABE0u;
    {
        const bool branch_taken_0x75abe0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x75abe0) {
            ctx->pc = 0x75ABF8u;
            goto label_75abf8;
        }
    }
    ctx->pc = 0x75ABE8u;
    // 0x75abe8: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x75ABE8u;
    {
        const bool branch_taken_0x75abe8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x75abe8) {
            ctx->pc = 0x75ABF8u;
            goto label_75abf8;
        }
    }
    ctx->pc = 0x75ABF0u;
    // 0x75abf0: 0x3c02fffc  lui         $v0, 0xFFFC
    ctx->pc = 0x75abf0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65532 << 16));
    // 0x75abf4: 0x822025  or          $a0, $a0, $v0
    ctx->pc = 0x75abf4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
label_75abf8:
    // 0x75abf8: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x75abf8u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x75abfc: 0x0  nop
    ctx->pc = 0x75abfcu;
    // NOP
    // 0x75ac00: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x75ac00u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x75ac04: 0x3c013980  lui         $at, 0x3980
    ctx->pc = 0x75ac04u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14720 << 16));
    // 0x75ac08: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x75ac08u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x75ac0c: 0x44850800  mtc1        $a1, $f1
    ctx->pc = 0x75ac0cu;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x75ac10: 0x0  nop
    ctx->pc = 0x75ac10u;
    // NOP
    // 0x75ac14: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x75ac14u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x75ac18: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x75AC18u;
    {
        const bool branch_taken_0x75ac18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x75AC1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75AC18u;
        // 0x75ac1c: 0x46020002  mul.s       $f0, $f0, $f2 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x75ac18) {
            ctx->pc = 0x75AC54u;
            goto label_75ac54;
        }
    }
    ctx->pc = 0x75AC20u;
label_75ac20:
    // 0x75ac20: 0x97a20008  lhu         $v0, 0x8($sp)
    ctx->pc = 0x75ac20u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x75ac24: 0x97a30004  lhu         $v1, 0x4($sp)
    ctx->pc = 0x75ac24u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x75ac28: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x75ac28u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x75ac2c: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x75ac2cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x75ac30: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x75ac30u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x75ac34: 0x31c03  sra         $v1, $v1, 16
    ctx->pc = 0x75ac34u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 16));
    // 0x75ac38: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x75ac38u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x75ac3c: 0x0  nop
    ctx->pc = 0x75ac3cu;
    // NOP
    // 0x75ac40: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x75ac40u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x75ac44: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x75ac44u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x75ac48: 0x0  nop
    ctx->pc = 0x75ac48u;
    // NOP
    // 0x75ac4c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x75ac4cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x75ac50: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x75ac50u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
label_75ac54:
    // 0x75ac54: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x75ac54u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x75ac58: 0xe6400018  swc1        $f0, 0x18($s2)
    ctx->pc = 0x75ac58u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 24), bits); }
    // 0x75ac5c: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x75AC5Cu;
    {
        const bool branch_taken_0x75ac5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x75AC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75AC5Cu;
        // 0x75ac60: 0xe641001c  swc1        $f1, 0x1C($s2) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 28), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x75ac5c) {
            ctx->pc = 0x75AD70u;
            goto label_75ad70;
        }
    }
    ctx->pc = 0x75AC64u;
label_75ac64:
    // 0x75ac64: 0x93a60001  lbu         $a2, 0x1($sp)
    ctx->pc = 0x75ac64u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
    // 0x75ac68: 0x30c20080  andi        $v0, $a2, 0x80
    ctx->pc = 0x75ac68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)128);
    // 0x75ac6c: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x75AC6Cu;
    {
        const bool branch_taken_0x75ac6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x75AC70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75AC6Cu;
        // 0x75ac70: 0x97a50004  lhu         $a1, 0x4($sp) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75ac6c) {
            ctx->pc = 0x75ACF0u;
            goto label_75acf0;
        }
    }
    ctx->pc = 0x75AC74u;
    // 0x75ac74: 0x30c30003  andi        $v1, $a2, 0x3
    ctx->pc = 0x75ac74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)3);
    // 0x75ac78: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x75ac78u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x75ac7c: 0x97a40008  lhu         $a0, 0x8($sp)
    ctx->pc = 0x75ac7cu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x75ac80: 0x30c20018  andi        $v0, $a2, 0x18
    ctx->pc = 0x75ac80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)24);
    // 0x75ac84: 0xa32825  or          $a1, $a1, $v1
    ctx->pc = 0x75ac84u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 3));
    // 0x75ac88: 0x21340  sll         $v0, $v0, 13
    ctx->pc = 0x75ac88u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 13));
    // 0x75ac8c: 0x30c30004  andi        $v1, $a2, 0x4
    ctx->pc = 0x75ac8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)4);
    // 0x75ac90: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x75AC90u;
    {
        const bool branch_taken_0x75ac90 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x75AC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75AC90u;
        // 0x75ac94: 0x822025  or          $a0, $a0, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75ac90) {
            ctx->pc = 0x75ACA8u;
            goto label_75aca8;
        }
    }
    ctx->pc = 0x75AC98u;
    // 0x75ac98: 0x50a00004  beql        $a1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x75AC98u;
    {
        const bool branch_taken_0x75ac98 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x75ac98) {
            ctx->pc = 0x75AC9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x75AC98u;
            // 0x75ac9c: 0x92220001  lbu         $v0, 0x1($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x75ACACu;
            goto label_75acac;
        }
    }
    ctx->pc = 0x75ACA0u;
    // 0x75aca0: 0x3c02fffc  lui         $v0, 0xFFFC
    ctx->pc = 0x75aca0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65532 << 16));
    // 0x75aca4: 0xa22825  or          $a1, $a1, $v0
    ctx->pc = 0x75aca4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
label_75aca8:
    // 0x75aca8: 0x92220001  lbu         $v0, 0x1($s1)
    ctx->pc = 0x75aca8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
label_75acac:
    // 0x75acac: 0x30420020  andi        $v0, $v0, 0x20
    ctx->pc = 0x75acacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x75acb0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x75ACB0u;
    {
        const bool branch_taken_0x75acb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x75acb0) {
            ctx->pc = 0x75ACC8u;
            goto label_75acc8;
        }
    }
    ctx->pc = 0x75ACB8u;
    // 0x75acb8: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x75ACB8u;
    {
        const bool branch_taken_0x75acb8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x75acb8) {
            ctx->pc = 0x75ACC8u;
            goto label_75acc8;
        }
    }
    ctx->pc = 0x75ACC0u;
    // 0x75acc0: 0x3c02fffc  lui         $v0, 0xFFFC
    ctx->pc = 0x75acc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65532 << 16));
    // 0x75acc4: 0x822025  or          $a0, $a0, $v0
    ctx->pc = 0x75acc4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
label_75acc8:
    // 0x75acc8: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x75acc8u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x75accc: 0x0  nop
    ctx->pc = 0x75acccu;
    // NOP
    // 0x75acd0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x75acd0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x75acd4: 0x3c013980  lui         $at, 0x3980
    ctx->pc = 0x75acd4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14720 << 16));
    // 0x75acd8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x75acd8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x75acdc: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x75acdcu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x75ace0: 0x0  nop
    ctx->pc = 0x75ace0u;
    // NOP
    // 0x75ace4: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x75ace4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x75ace8: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x75ACE8u;
    {
        const bool branch_taken_0x75ace8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x75ACECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75ACE8u;
        // 0x75acec: 0x46020002  mul.s       $f0, $f0, $f2 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x75ace8) {
            ctx->pc = 0x75AD2Cu;
            goto label_75ad2c;
        }
    }
    ctx->pc = 0x75ACF0u;
label_75acf0:
    // 0x75acf0: 0x97a20004  lhu         $v0, 0x4($sp)
    ctx->pc = 0x75acf0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x75acf4: 0x97a30008  lhu         $v1, 0x8($sp)
    ctx->pc = 0x75acf4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x75acf8: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x75acf8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x75acfc: 0x3c013980  lui         $at, 0x3980
    ctx->pc = 0x75acfcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14720 << 16));
    // 0x75ad00: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x75ad00u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x75ad04: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x75ad04u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x75ad08: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x75ad08u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x75ad0c: 0x31c03  sra         $v1, $v1, 16
    ctx->pc = 0x75ad0cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 16));
    // 0x75ad10: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x75ad10u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x75ad14: 0x0  nop
    ctx->pc = 0x75ad14u;
    // NOP
    // 0x75ad18: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x75ad18u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x75ad1c: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x75ad1cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x75ad20: 0x0  nop
    ctx->pc = 0x75ad20u;
    // NOP
    // 0x75ad24: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x75ad24u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x75ad28: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x75ad28u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
label_75ad2c:
    // 0x75ad2c: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x75ad2cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x75ad30: 0xe6000008  swc1        $f0, 0x8($s0)
    ctx->pc = 0x75ad30u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x75ad34: 0xe6010010  swc1        $f1, 0x10($s0)
    ctx->pc = 0x75ad34u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
    // 0x75ad38: 0x96220006  lhu         $v0, 0x6($s1)
    ctx->pc = 0x75ad38u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 6)));
    // 0x75ad3c: 0x3c013980  lui         $at, 0x3980
    ctx->pc = 0x75ad3cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14720 << 16));
    // 0x75ad40: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x75ad40u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x75ad44: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x75ad44u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x75ad48: 0x96230002  lhu         $v1, 0x2($s1)
    ctx->pc = 0x75ad48u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x75ad4c: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x75ad4cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x75ad50: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x75ad50u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x75ad54: 0x0  nop
    ctx->pc = 0x75ad54u;
    // NOP
    // 0x75ad58: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x75ad58u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x75ad5c: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x75ad5cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x75ad60: 0x31a03  sra         $v1, $v1, 8
    ctx->pc = 0x75ad60u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 8));
    // 0x75ad64: 0xae030020  sw          $v1, 0x20($s0)
    ctx->pc = 0x75ad64u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 3));
    // 0x75ad68: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x75ad68u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x75ad6c: 0xe600000c  swc1        $f0, 0xC($s0)
    ctx->pc = 0x75ad6cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
label_75ad70:
    // 0x75ad70: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x75ad70u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x75ad74: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x75ad74u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x75ad78: 0x0  nop
    ctx->pc = 0x75ad78u;
    // NOP
    // 0x75ad7c: 0x4600a032  c.eq.s      $f20, $f0
    ctx->pc = 0x75ad7cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x75ad80: 0x0  nop
    ctx->pc = 0x75ad80u;
    // NOP
    // 0x75ad84: 0x4501000c  bc1t        . + 4 + (0xC << 2)
    ctx->pc = 0x75AD84u;
    {
        const bool branch_taken_0x75ad84 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x75AD88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75AD84u;
        // 0x75ad88: 0xc601000c  lwc1        $f1, 0xC($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x75ad84) {
            ctx->pc = 0x75ADB8u;
            goto label_75adb8;
        }
    }
    ctx->pc = 0x75AD8Cu;
    // 0x75ad8c: 0x3c013f94  lui         $at, 0x3F94
    ctx->pc = 0x75ad8cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16276 << 16));
    // 0x75ad90: 0x342165ae  ori         $at, $at, 0x65AE
    ctx->pc = 0x75ad90u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26030);
    // 0x75ad94: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x75ad94u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x75ad98: 0x0  nop
    ctx->pc = 0x75ad98u;
    // NOP
    // 0x75ad9c: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x75ad9cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x75ada0: 0x0  nop
    ctx->pc = 0x75ada0u;
    // NOP
    // 0x75ada4: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x75ADA4u;
    {
        const bool branch_taken_0x75ada4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x75ada4) {
            ctx->pc = 0x75ADB8u;
            goto label_75adb8;
        }
    }
    ctx->pc = 0x75ADACu;
    // 0x75adac: 0x46020801  sub.s       $f0, $f1, $f2
    ctx->pc = 0x75adacu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x75adb0: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x75adb0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x75adb4: 0x46020040  add.s       $f1, $f0, $f2
    ctx->pc = 0x75adb4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
label_75adb8:
    // 0x75adb8: 0x16a00007  bnez        $s5, . + 4 + (0x7 << 2)
    ctx->pc = 0x75ADB8u;
    {
        const bool branch_taken_0x75adb8 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        ctx->pc = 0x75ADBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75ADB8u;
        // 0x75adbc: 0xe601000c  swc1        $f1, 0xC($s0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x75adb8) {
            ctx->pc = 0x75ADD8u;
            goto label_75add8;
        }
    }
    ctx->pc = 0x75ADC0u;
    // 0x75adc0: 0x92430008  lbu         $v1, 0x8($s2)
    ctx->pc = 0x75adc0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x75adc4: 0x30620010  andi        $v0, $v1, 0x10
    ctx->pc = 0x75adc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
    // 0x75adc8: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x75ADC8u;
    {
        const bool branch_taken_0x75adc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x75ADCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75ADC8u;
        // 0x75adcc: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75adc8) {
            ctx->pc = 0x75ADD8u;
            goto label_75add8;
        }
    }
    ctx->pc = 0x75ADD0u;
    // 0x75add0: 0x3113a  dsrl        $v0, $v1, 4
    ctx->pc = 0x75add0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) >> 4);
    // 0x75add4: 0x30550002  andi        $s5, $v0, 0x2
    ctx->pc = 0x75add4u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
label_75add8:
    // 0x75add8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x75add8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x75addc: 0x16a20022  bne         $s5, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x75ADDCu;
    {
        const bool branch_taken_0x75addc = (GPR_U64(ctx, 21) != GPR_U64(ctx, 2));
        ctx->pc = 0x75ADE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75ADDCu;
        // 0x75ade0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75addc) {
            ctx->pc = 0x75AE68u;
            goto label_75ae68;
        }
    }
    ctx->pc = 0x75ADE4u;
    // 0x75ade4: 0x9626000a  lhu         $a2, 0xA($s1)
    ctx->pc = 0x75ade4u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 10)));
    // 0x75ade8: 0x26040024  addiu       $a0, $s0, 0x24
    ctx->pc = 0x75ade8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
    // 0x75adec: 0x9622000c  lhu         $v0, 0xC($s1)
    ctx->pc = 0x75adecu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x75adf0: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x75adf0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75adf4: 0x9623000e  lhu         $v1, 0xE($s1)
    ctx->pc = 0x75adf4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 14)));
    // 0x75adf8: 0x63400  sll         $a2, $a2, 16
    ctx->pc = 0x75adf8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
    // 0x75adfc: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x75adfcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x75ae00: 0x63403  sra         $a2, $a2, 16
    ctx->pc = 0x75ae00u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 16));
    // 0x75ae04: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x75ae04u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x75ae08: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x75ae08u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x75ae0c: 0x31c03  sra         $v1, $v1, 16
    ctx->pc = 0x75ae0cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 16));
    // 0x75ae10: 0x44861000  mtc1        $a2, $f2
    ctx->pc = 0x75ae10u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x75ae14: 0x0  nop
    ctx->pc = 0x75ae14u;
    // NOP
    // 0x75ae18: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x75ae18u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x75ae1c: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x75ae1cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x75ae20: 0x0  nop
    ctx->pc = 0x75ae20u;
    // NOP
    // 0x75ae24: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x75ae24u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x75ae28: 0x3c013a80  lui         $at, 0x3A80
    ctx->pc = 0x75ae28u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14976 << 16));
    // 0x75ae2c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x75ae2cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x75ae30: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x75ae30u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x75ae34: 0x0  nop
    ctx->pc = 0x75ae34u;
    // NOP
    // 0x75ae38: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x75ae38u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x75ae3c: 0x24060019  addiu       $a2, $zero, 0x19
    ctx->pc = 0x75ae3cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x75ae40: 0x46001082  mul.s       $f2, $f2, $f0
    ctx->pc = 0x75ae40u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x75ae44: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x75ae44u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75ae48: 0x460018c2  mul.s       $f3, $f3, $f0
    ctx->pc = 0x75ae48u;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
    // 0x75ae4c: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x75ae4cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x75ae50: 0xe6020014  swc1        $f2, 0x14($s0)
    ctx->pc = 0x75ae50u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
    // 0x75ae54: 0xe6030018  swc1        $f3, 0x18($s0)
    ctx->pc = 0x75ae54u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 24), bits); }
    // 0x75ae58: 0xc1d6a76  jal         func_75A9D8
    ctx->pc = 0x75AE58u;
    SET_GPR_U32(ctx, 31, 0x75AE60u);
    ctx->pc = 0x75AE5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75AE58u;
    // 0x75ae5c: 0xe601001c  swc1        $f1, 0x1C($s0) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 28), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x75A9D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75A9D8u, 0x75AE58u, 0x75AE60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75AE60u;
label_75ae60:
    // 0x75ae60: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x75AE60u;
    {
        const bool branch_taken_0x75ae60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x75ae60) {
            ctx->pc = 0x75AED0u;
            goto label_75aed0;
        }
    }
    ctx->pc = 0x75AE68u;
label_75ae68:
    // 0x75ae68: 0x16a20019  bne         $s5, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x75AE68u;
    {
        const bool branch_taken_0x75ae68 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 2));
        ctx->pc = 0x75AE6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75AE68u;
        // 0x75ae6c: 0x26040024  addiu       $a0, $s0, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75ae68) {
            ctx->pc = 0x75AED0u;
            goto label_75aed0;
        }
    }
    ctx->pc = 0x75AE70u;
    // 0x75ae70: 0x86260010  lh          $a2, 0x10($s1)
    ctx->pc = 0x75ae70u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x75ae74: 0x86220012  lh          $v0, 0x12($s1)
    ctx->pc = 0x75ae74u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 18)));
    // 0x75ae78: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x75ae78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75ae7c: 0x86230014  lh          $v1, 0x14($s1)
    ctx->pc = 0x75ae7cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x75ae80: 0x44861000  mtc1        $a2, $f2
    ctx->pc = 0x75ae80u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x75ae84: 0x0  nop
    ctx->pc = 0x75ae84u;
    // NOP
    // 0x75ae88: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x75ae88u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x75ae8c: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x75ae8cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x75ae90: 0x0  nop
    ctx->pc = 0x75ae90u;
    // NOP
    // 0x75ae94: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x75ae94u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x75ae98: 0x3c013a80  lui         $at, 0x3A80
    ctx->pc = 0x75ae98u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14976 << 16));
    // 0x75ae9c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x75ae9cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x75aea0: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x75aea0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x75aea4: 0x0  nop
    ctx->pc = 0x75aea4u;
    // NOP
    // 0x75aea8: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x75aea8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x75aeac: 0x24060013  addiu       $a2, $zero, 0x13
    ctx->pc = 0x75aeacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x75aeb0: 0x46001082  mul.s       $f2, $f2, $f0
    ctx->pc = 0x75aeb0u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x75aeb4: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x75aeb4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75aeb8: 0x460018c2  mul.s       $f3, $f3, $f0
    ctx->pc = 0x75aeb8u;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
    // 0x75aebc: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x75aebcu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x75aec0: 0xe6020014  swc1        $f2, 0x14($s0)
    ctx->pc = 0x75aec0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
    // 0x75aec4: 0xe6030018  swc1        $f3, 0x18($s0)
    ctx->pc = 0x75aec4u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 24), bits); }
    // 0x75aec8: 0xc1d6a76  jal         func_75A9D8
    ctx->pc = 0x75AEC8u;
    SET_GPR_U32(ctx, 31, 0x75AED0u);
    ctx->pc = 0x75AECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75AEC8u;
    // 0x75aecc: 0xe601001c  swc1        $f1, 0x1C($s0) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 28), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x75A9D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75A9D8u, 0x75AEC8u, 0x75AED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75AED0u;
label_75aed0:
    // 0x75aed0: 0x12a00009  beqz        $s5, . + 4 + (0x9 << 2)
    ctx->pc = 0x75AED0u;
    {
        const bool branch_taken_0x75aed0 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x75AED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75AED0u;
        // 0x75aed4: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75aed0) {
            ctx->pc = 0x75AEF8u;
            goto label_75aef8;
        }
    }
    ctx->pc = 0x75AED8u;
    // 0x75aed8: 0xc1fcd88  jal         func_7F3620
    ctx->pc = 0x75AED8u;
    SET_GPR_U32(ctx, 31, 0x75AEE0u);
    ctx->pc = 0x75AEDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75AED8u;
    // 0x75aedc: 0x26040014  addiu       $a0, $s0, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3620u, 0x75AED8u, 0x75AEE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75AEE0u;
label_75aee0:
    // 0x75aee0: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x75aee0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x75aee4: 0x0  nop
    ctx->pc = 0x75aee4u;
    // NOP
    // 0x75aee8: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x75aee8u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x75aeec: 0x0  nop
    ctx->pc = 0x75aeecu;
    // NOP
    // 0x75aef0: 0x45000014  bc1f        . + 4 + (0x14 << 2)
    ctx->pc = 0x75AEF0u;
    {
        const bool branch_taken_0x75aef0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x75AEF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75AEF0u;
        // 0x75aef4: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75aef0) {
            ctx->pc = 0x75AF44u;
            goto label_75af44;
        }
    }
    ctx->pc = 0x75AEF8u;
label_75aef8:
    // 0x75aef8: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x75aef8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x75aefc: 0xc4417bc8  lwc1        $f1, 0x7BC8($v0)
    ctx->pc = 0x75aefcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 31688)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x75af00: 0x24647bd8  addiu       $a0, $v1, 0x7BD8
    ctx->pc = 0x75af00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 31704));
    // 0x75af04: 0x24427bc8  addiu       $v0, $v0, 0x7BC8
    ctx->pc = 0x75af04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 31688));
    // 0x75af08: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x75af08u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75af0c: 0xe6010014  swc1        $f1, 0x14($s0)
    ctx->pc = 0x75af0cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
    // 0x75af10: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x75af10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x75af14: 0xe6000018  swc1        $f0, 0x18($s0)
    ctx->pc = 0x75af14u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 24), bits); }
    // 0x75af18: 0xc4410008  lwc1        $f1, 0x8($v0)
    ctx->pc = 0x75af18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x75af1c: 0xe601001c  swc1        $f1, 0x1C($s0)
    ctx->pc = 0x75af1cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 28), bits); }
    // 0x75af20: 0x8c627bd8  lw          $v0, 0x7BD8($v1)
    ctx->pc = 0x75af20u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x877BD8u));
    // 0x75af24: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x75af24u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x75af28: 0xae020024  sw          $v0, 0x24($s0)
    ctx->pc = 0x75af28u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
    // 0x75af2c: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x75af2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x75af30: 0x31a00  sll         $v1, $v1, 8
    ctx->pc = 0x75af30u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x75af34: 0xae030028  sw          $v1, 0x28($s0)
    ctx->pc = 0x75af34u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 3));
    // 0x75af38: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x75af38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x75af3c: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x75af3cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x75af40: 0xae02002c  sw          $v0, 0x2C($s0)
    ctx->pc = 0x75af40u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 2));
label_75af44:
    // 0x75af44: 0x56600008  bnel        $s3, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x75AF44u;
    {
        const bool branch_taken_0x75af44 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x75af44) {
            ctx->pc = 0x75AF48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x75AF44u;
            // 0x75af48: 0x26700004  addiu       $s0, $s3, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x75AF68u;
            goto label_75af68;
        }
    }
    ctx->pc = 0x75AF4Cu;
    // 0x75af4c: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x75af4cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x75af50: 0x8e040030  lw          $a0, 0x30($s0)
    ctx->pc = 0x75af50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x75af54: 0x2e60018  mult        $zero, $s7, $a2
    ctx->pc = 0x75af54u;
    { int64_t result = (int64_t)GPR_S32(ctx, 23) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x75af58: 0x3012  mflo        $a2
    ctx->pc = 0x75af58u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x75af5c: 0xc1d688e  jal         func_75A238
    ctx->pc = 0x75AF5Cu;
    SET_GPR_U32(ctx, 31, 0x75AF64u);
    ctx->pc = 0x75AF60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75AF5Cu;
    // 0x75af60: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75A238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75A238u, 0x75AF5Cu, 0x75AF64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75AF64u;
label_75af64:
    // 0x75af64: 0x26700004  addiu       $s0, $s3, 0x4
    ctx->pc = 0x75af64u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
label_75af68:
    // 0x75af68: 0x86c40000  lh          $a0, 0x0($s6)
    ctx->pc = 0x75af68u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x75af6c: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x75af6cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75af70: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x75af70u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75af74: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x75af74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75af78: 0xc1d68aa  jal         func_75A2A8
    ctx->pc = 0x75AF78u;
    SET_GPR_U32(ctx, 31, 0x75AF80u);
    ctx->pc = 0x75AF7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75AF78u;
    // 0x75af7c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75A2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75A2A8u, 0x75AF78u, 0x75AF80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75AF80u;
label_75af80:
    // 0x75af80: 0x96230002  lhu         $v1, 0x2($s1)
    ctx->pc = 0x75af80u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x75af84: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x75af84u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x75af88: 0xae42000c  sw          $v0, 0xC($s2)
    ctx->pc = 0x75af88u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
    // 0x75af8c: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x75af8cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75af90: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x75af90u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x75af94: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x75af94u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75af98: 0x31a03  sra         $v1, $v1, 8
    ctx->pc = 0x75af98u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 8));
    // 0x75af9c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x75af9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75afa0: 0xae430010  sw          $v1, 0x10($s2)
    ctx->pc = 0x75afa0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 3));
    // 0x75afa4: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x75afa4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x75afa8: 0xc1d68aa  jal         func_75A2A8
    ctx->pc = 0x75AFA8u;
    SET_GPR_U32(ctx, 31, 0x75AFB0u);
    ctx->pc = 0x75AFACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75AFA8u;
    // 0x75afac: 0x86c40004  lh          $a0, 0x4($s6) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 22), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75A2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75A2A8u, 0x75AFA8u, 0x75AFB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75AFB0u;
label_75afb0:
    // 0x75afb0: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x75afb0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x75afb4: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x75afb4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x75afb8: 0xae420014  sw          $v0, 0x14($s2)
    ctx->pc = 0x75afb8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 2));
    // 0x75afbc: 0x3c0102d  daddu       $v0, $fp, $zero
    ctx->pc = 0x75afbcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75afc0: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x75afc0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x75afc4: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x75afc4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x75afc8: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x75afc8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x75afcc: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x75afccu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x75afd0: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x75afd0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x75afd4: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x75afd4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x75afd8: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x75afd8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x75afdc: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x75afdcu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x75afe0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x75afe0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x75afe4: 0xc7b400c0  lwc1        $f20, 0xC0($sp)
    ctx->pc = 0x75afe4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x75afe8: 0x3e00008  jr          $ra
    ctx->pc = 0x75AFE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x75AFECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75AFE8u;
        // 0x75afec: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x75AFE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x75AFF0u;
}
