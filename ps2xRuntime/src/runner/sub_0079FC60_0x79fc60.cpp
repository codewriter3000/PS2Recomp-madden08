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

// Function: sub_0079FC60
// Address: 0x79fc60 - 0x79fde8
void sub_0079FC60_0x79fc60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0079FC60_0x79fc60");
#endif

    switch (ctx->pc) {
        case 0x79fc98u: goto label_79fc98;
        case 0x79fca8u: goto label_79fca8;
        case 0x79fcc0u: goto label_79fcc0;
        case 0x79fd0cu: goto label_79fd0c;
        case 0x79fd70u: goto label_79fd70;
        case 0x79fd90u: goto label_79fd90;
        case 0x79fdb8u: goto label_79fdb8;
        default: break;
    }

    ctx->pc = 0x79fc60u;

    // 0x79fc60: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x79fc60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x79fc64: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x79fc64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x79fc68: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x79fc68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x79fc6c: 0x24a30001  addiu       $v1, $a1, 0x1
    ctx->pc = 0x79fc6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x79fc70: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x79fc70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x79fc74: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x79fc74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79fc78: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x79fc78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x79fc7c: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x79fc7cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x79fc80: 0x90a20000  lbu         $v0, 0x0($a1)
    ctx->pc = 0x79fc80u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x79fc84: 0x10e00053  beqz        $a3, . + 4 + (0x53 << 2)
    ctx->pc = 0x79FC84u;
    {
        const bool branch_taken_0x79fc84 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x79FC88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79FC84u;
        // 0x79fc88: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79fc84) {
            ctx->pc = 0x79FDD4u;
            goto label_79fdd4;
        }
    }
    ctx->pc = 0x79FC8Cu;
    // 0x79fc8c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x79fc8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79fc90: 0xc1e7dd8  jal         func_79F760
    ctx->pc = 0x79FC90u;
    SET_GPR_U32(ctx, 31, 0x79FC98u);
    ctx->pc = 0x79FC94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79FC90u;
    // 0x79fc94: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79F760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79F760u, 0x79FC90u, 0x79FC98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79FC98u;
label_79fc98:
    // 0x79fc98: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x79fc98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79fc9c: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x79fc9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x79fca0: 0xc1e7dd8  jal         func_79F760
    ctx->pc = 0x79FCA0u;
    SET_GPR_U32(ctx, 31, 0x79FCA8u);
    ctx->pc = 0x79FCA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79FCA0u;
    // 0x79fca4: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79F760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79F760u, 0x79FCA0u, 0x79FCA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79FCA8u;
label_79fca8:
    // 0x79fca8: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x79fca8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x79fcac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x79fcacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79fcb0: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x79fcb0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x79fcb4: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x79fcb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x79fcb8: 0xc1e7dd8  jal         func_79F760
    ctx->pc = 0x79FCB8u;
    SET_GPR_U32(ctx, 31, 0x79FCC0u);
    ctx->pc = 0x79FCBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79FCB8u;
    // 0x79fcbc: 0xae030010  sw          $v1, 0x10($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79F760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79F760u, 0x79FCB8u, 0x79FCC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79FCC0u;
label_79fcc0:
    // 0x79fcc0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x79fcc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x79fcc4: 0x4400005  bltz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x79FCC4u;
    {
        const bool branch_taken_0x79fcc4 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x79FCC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79FCC4u;
        // 0x79fcc8: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79fcc4) {
            ctx->pc = 0x79FCDCu;
            goto label_79fcdc;
        }
    }
    ctx->pc = 0x79FCCCu;
    // 0x79fccc: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x79fcccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x79fcd0: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x79fcd0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x79fcd4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x79FCD4u;
    {
        const bool branch_taken_0x79fcd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x79fcd4) {
            ctx->pc = 0x79FCF0u;
            goto label_79fcf0;
        }
    }
    ctx->pc = 0x79FCDCu;
label_79fcdc:
    // 0x79fcdc: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x79fcdcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x79fce0: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x79fce0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x79fce4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x79fce4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x79fce8: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x79fce8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x79fcec: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x79fcecu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_79fcf0:
    // 0x79fcf0: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x79fcf0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x79fcf4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x79fcf4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x79fcf8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x79fcf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79fcfc: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x79fcfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x79fd00: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x79fd00u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x79fd04: 0xc1e7dd8  jal         func_79F760
    ctx->pc = 0x79FD04u;
    SET_GPR_U32(ctx, 31, 0x79FD0Cu);
    ctx->pc = 0x79FD08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79FD04u;
    // 0x79fd08: 0xe6000014  swc1        $f0, 0x14($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x79F760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79F760u, 0x79FD04u, 0x79FD0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79FD0Cu;
label_79fd0c:
    // 0x79fd0c: 0x4420005  bltzl       $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x79FD0Cu;
    {
        const bool branch_taken_0x79fd0c = (GPR_S32(ctx, 2) < 0);
        if (branch_taken_0x79fd0c) {
            ctx->pc = 0x79FD10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x79FD0Cu;
            // 0x79fd10: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x79FD24u;
            goto label_79fd24;
        }
    }
    ctx->pc = 0x79FD14u;
    // 0x79fd14: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x79fd14u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x79fd18: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x79fd18u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x79fd1c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x79FD1Cu;
    {
        const bool branch_taken_0x79fd1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x79fd1c) {
            ctx->pc = 0x79FD38u;
            goto label_79fd38;
        }
    }
    ctx->pc = 0x79FD24u;
label_79fd24:
    // 0x79fd24: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x79fd24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x79fd28: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x79fd28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x79fd2c: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x79fd2cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x79fd30: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x79fd30u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x79fd34: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x79fd34u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_79fd38:
    // 0x79fd38: 0x3c013a83  lui         $at, 0x3A83
    ctx->pc = 0x79fd38u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14979 << 16));
    // 0x79fd3c: 0x3421126f  ori         $at, $at, 0x126F
    ctx->pc = 0x79fd3cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4719);
    // 0x79fd40: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x79fd40u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x79fd44: 0x26030018  addiu       $v1, $s0, 0x18
    ctx->pc = 0x79fd44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    // 0x79fd48: 0x3c013f85  lui         $at, 0x3F85
    ctx->pc = 0x79fd48u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16261 << 16));
    // 0x79fd4c: 0x34211eb8  ori         $at, $at, 0x1EB8
    ctx->pc = 0x79fd4cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)7864);
    // 0x79fd50: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x79fd50u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x79fd54: 0x26070114  addiu       $a3, $s0, 0x114
    ctx->pc = 0x79fd54u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 276));
    // 0x79fd58: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x79fd58u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x79fd5c: 0x26050144  addiu       $a1, $s0, 0x144
    ctx->pc = 0x79fd5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 324));
    // 0x79fd60: 0x26040174  addiu       $a0, $s0, 0x174
    ctx->pc = 0x79fd60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 372));
    // 0x79fd64: 0x2402003e  addiu       $v0, $zero, 0x3E
    ctx->pc = 0x79fd64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
    // 0x79fd68: 0x46010040  add.s       $f1, $f0, $f1
    ctx->pc = 0x79fd68u;
    ctx->f[1] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x79fd6c: 0x0  nop
    ctx->pc = 0x79fd6cu;
    // NOP
label_79fd70:
    // 0x79fd70: 0xc460fffc  lwc1        $f0, -0x4($v1)
    ctx->pc = 0x79fd70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4294967292)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x79fd74: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x79fd74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x79fd78: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x79fd78u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x79fd7c: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x79fd7cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x79fd80: 0x441fffb  bgez        $v0, . + 4 + (-0x5 << 2)
    ctx->pc = 0x79FD80u;
    {
        const bool branch_taken_0x79fd80 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x79FD84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79FD80u;
        // 0x79fd84: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79fd80) {
            ctx->pc = 0x79FD70u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_79fd70;
        }
    }
    ctx->pc = 0x79FD88u;
    // 0x79fd88: 0xe0182d  daddu       $v1, $a3, $zero
    ctx->pc = 0x79fd88u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79fd8c: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x79fd8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_79fd90:
    // 0x79fd90: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x79fd90u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x79fd94: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x79fd94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x79fd98: 0xaca00000  sw          $zero, 0x0($a1)
    ctx->pc = 0x79fd98u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
    // 0x79fd9c: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x79fd9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x79fda0: 0x0  nop
    ctx->pc = 0x79fda0u;
    // NOP
    // 0x79fda4: 0x441fffa  bgez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x79FDA4u;
    {
        const bool branch_taken_0x79fda4 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x79FDA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79FDA4u;
        // 0x79fda8: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79fda4) {
            ctx->pc = 0x79FD90u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_79fd90;
        }
    }
    ctx->pc = 0x79FDACu;
    // 0x79fdac: 0x2484050c  addiu       $a0, $a0, 0x50C
    ctx->pc = 0x79fdacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1292));
    // 0x79fdb0: 0x24020143  addiu       $v0, $zero, 0x143
    ctx->pc = 0x79fdb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 323));
    // 0x79fdb4: 0x0  nop
    ctx->pc = 0x79fdb4u;
    // NOP
label_79fdb8:
    // 0x79fdb8: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x79fdb8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x79fdbc: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x79fdbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x79fdc0: 0x0  nop
    ctx->pc = 0x79fdc0u;
    // NOP
    // 0x79fdc4: 0x0  nop
    ctx->pc = 0x79fdc4u;
    // NOP
    // 0x79fdc8: 0x0  nop
    ctx->pc = 0x79fdc8u;
    // NOP
    // 0x79fdcc: 0x441fffa  bgez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x79FDCCu;
    {
        const bool branch_taken_0x79fdcc = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x79FDD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79FDCCu;
        // 0x79fdd0: 0x2484fffc  addiu       $a0, $a0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79fdcc) {
            ctx->pc = 0x79FDB8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_79fdb8;
        }
    }
    ctx->pc = 0x79FDD4u;
label_79fdd4:
    // 0x79fdd4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x79fdd4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x79fdd8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x79fdd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x79fddc: 0x3e00008  jr          $ra
    ctx->pc = 0x79FDDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79FDE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79FDDCu;
        // 0x79fde0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79FDDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79FDE4u;
    // 0x79fde4: 0x0  nop
    ctx->pc = 0x79fde4u;
    // NOP
}
