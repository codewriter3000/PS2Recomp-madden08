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

// Function: FUN_004ef618
// Address: 0x4ef618 - 0x4ef8b8
void FUN_004ef618_0x4ef618(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004ef618_0x4ef618");
#endif

    switch (ctx->pc) {
        case 0x4ef758u: goto label_4ef758;
        case 0x4ef768u: goto label_4ef768;
        case 0x4ef778u: goto label_4ef778;
        case 0x4ef7b4u: goto label_4ef7b4;
        case 0x4ef7dcu: goto label_4ef7dc;
        case 0x4ef7ecu: goto label_4ef7ec;
        case 0x4ef800u: goto label_4ef800;
        case 0x4ef818u: goto label_4ef818;
        case 0x4ef884u: goto label_4ef884;
        default: break;
    }

    ctx->pc = 0x4ef618u;

    // 0x4ef618: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x4ef618u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x4ef61c: 0x3c013b80  lui         $at, 0x3B80
    ctx->pc = 0x4ef61cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15232 << 16));
    // 0x4ef620: 0x34218081  ori         $at, $at, 0x8081
    ctx->pc = 0x4ef620u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32897);
    // 0x4ef624: 0x44812800  mtc1        $at, $f5
    ctx->pc = 0x4ef624u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x4ef628: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x4ef628u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x4ef62c: 0x240502bc  addiu       $a1, $zero, 0x2BC
    ctx->pc = 0x4ef62cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 700));
    // 0x4ef630: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x4ef630u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x4ef634: 0x3c037fff  lui         $v1, 0x7FFF
    ctx->pc = 0x4ef634u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32767 << 16));
    // 0x4ef638: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x4ef638u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x4ef63c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4ef63cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ef640: 0xe7b40060  swc1        $f20, 0x60($sp)
    ctx->pc = 0x4ef640u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x4ef644: 0x26300150  addiu       $s0, $s1, 0x150
    ctx->pc = 0x4ef644u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 336));
    // 0x4ef648: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x4ef648u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x4ef64c: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x4ef64cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x4ef650: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4ef650u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4ef654: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4ef654u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4ef658: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4ef658u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4ef65c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4ef65cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4ef660: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x4ef660u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4ef664: 0x86220ba0  lh          $v0, 0xBA0($s1)
    ctx->pc = 0x4ef664u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2976)));
    // 0x4ef668: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x4ef668u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x4ef66c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4ef66cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4ef670: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x4ef670u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4ef674: 0x0  nop
    ctx->pc = 0x4ef674u;
    // NOP
    // 0x4ef678: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4ef678u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4ef67c: 0xae040024  sw          $a0, 0x24($s0)
    ctx->pc = 0x4ef67cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 4));
    // 0x4ef680: 0x24020078  addiu       $v0, $zero, 0x78
    ctx->pc = 0x4ef680u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x4ef684: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x4ef684u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x4ef688: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x4ef688u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x4ef68c: 0xae020028  sw          $v0, 0x28($s0)
    ctx->pc = 0x4ef68cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
    // 0x4ef690: 0x46050002  mul.s       $f0, $f0, $f5
    ctx->pc = 0x4ef690u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[5]);
    // 0x4ef694: 0x3c01437a  lui         $at, 0x437A
    ctx->pc = 0x4ef694u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17274 << 16));
    // 0x4ef698: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4ef698u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4ef69c: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x4ef69cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x4ef6a0: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x4ef6a0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x4ef6a4: 0xe6020010  swc1        $f2, 0x10($s0)
    ctx->pc = 0x4ef6a4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
    // 0x4ef6a8: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x4ef6a8u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x4ef6ac: 0xae050020  sw          $a1, 0x20($s0)
    ctx->pc = 0x4ef6acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 5));
    // 0x4ef6b0: 0xe6030014  swc1        $f3, 0x14($s0)
    ctx->pc = 0x4ef6b0u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
    // 0x4ef6b4: 0xa600002c  sh          $zero, 0x2C($s0)
    ctx->pc = 0x4ef6b4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 44), (uint16_t)GPR_U32(ctx, 0));
    // 0x4ef6b8: 0x46140842  mul.s       $f1, $f1, $f20
    ctx->pc = 0x4ef6b8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[20]);
    // 0x4ef6bc: 0xa200002e  sb          $zero, 0x2E($s0)
    ctx->pc = 0x4ef6bcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 46), (uint8_t)GPR_U32(ctx, 0));
    // 0x4ef6c0: 0xa200002f  sb          $zero, 0x2F($s0)
    ctx->pc = 0x4ef6c0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 47), (uint8_t)GPR_U32(ctx, 0));
    // 0x4ef6c4: 0xa2000030  sb          $zero, 0x30($s0)
    ctx->pc = 0x4ef6c4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 48), (uint8_t)GPR_U32(ctx, 0));
    // 0x4ef6c8: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4ef6c8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x4ef6cc: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x4ef6ccu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x4ef6d0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x4ef6d0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4ef6d4: 0x0  nop
    ctx->pc = 0x4ef6d4u;
    // NOP
    // 0x4ef6d8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4ef6d8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4ef6dc: 0x46040000  add.s       $f0, $f0, $f4
    ctx->pc = 0x4ef6dcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[4]);
    // 0x4ef6e0: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4ef6e0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x4ef6e4: 0xe601001c  swc1        $f1, 0x1C($s0)
    ctx->pc = 0x4ef6e4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 28), bits); }
    // 0x4ef6e8: 0xae230150  sw          $v1, 0x150($s1)
    ctx->pc = 0x4ef6e8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 336), GPR_U32(ctx, 3));
    // 0x4ef6ec: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x4ef6ecu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x4ef6f0: 0x14530015  bne         $v0, $s3, . + 4 + (0x15 << 2)
    ctx->pc = 0x4EF6F0u;
    {
        const bool branch_taken_0x4ef6f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        ctx->pc = 0x4EF6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EF6F0u;
        // 0x4ef6f4: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ef6f0) {
            ctx->pc = 0x4EF748u;
            goto label_4ef748;
        }
    }
    ctx->pc = 0x4EF6F8u;
    // 0x4ef6f8: 0x86220ba0  lh          $v0, 0xBA0($s1)
    ctx->pc = 0x4ef6f8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2976)));
    // 0x4ef6fc: 0x3c0143c8  lui         $at, 0x43C8
    ctx->pc = 0x4ef6fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17352 << 16));
    // 0x4ef700: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4ef700u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4ef704: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x4ef704u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4ef708: 0x0  nop
    ctx->pc = 0x4ef708u;
    // NOP
    // 0x4ef70c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4ef70cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4ef710: 0x3c014316  lui         $at, 0x4316
    ctx->pc = 0x4ef710u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17174 << 16));
    // 0x4ef714: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x4ef714u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x4ef718: 0xc6020010  lwc1        $f2, 0x10($s0)
    ctx->pc = 0x4ef718u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4ef71c: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x4ef71cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x4ef720: 0x46050002  mul.s       $f0, $f0, $f5
    ctx->pc = 0x4ef720u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[5]);
    // 0x4ef724: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x4ef724u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x4ef728: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x4ef728u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x4ef72c: 0x460008e4  .word       0x460008E4                   # cvt.w.s     $f3, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4ef72cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[3], &tmp, sizeof(tmp)); }
    // 0x4ef730: 0x44031800  mfc1        $v1, $f3
    ctx->pc = 0x4ef730u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[3], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x4ef734: 0x46001080  add.s       $f2, $f2, $f0
    ctx->pc = 0x4ef734u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x4ef738: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x4ef738u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x4ef73c: 0xe6020010  swc1        $f2, 0x10($s0)
    ctx->pc = 0x4ef73cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
    // 0x4ef740: 0xae020020  sw          $v0, 0x20($s0)
    ctx->pc = 0x4ef740u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
    // 0x4ef744: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x4ef744u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_4ef748:
    // 0x4ef748: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4ef748u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ef74c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x4ef74cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ef750: 0xc1672a0  jal         func_59CA80
    ctx->pc = 0x4EF750u;
    SET_GPR_U32(ctx, 31, 0x4EF758u);
    ctx->pc = 0x4EF754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EF750u;
    // 0x4ef754: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59CA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59CA80u, 0x4EF750u, 0x4EF758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EF758u;
label_4ef758:
    // 0x4ef758: 0x5440004f  bnel        $v0, $zero, . + 4 + (0x4F << 2)
    ctx->pc = 0x4EF758u;
    {
        const bool branch_taken_0x4ef758 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4ef758) {
            ctx->pc = 0x4EF75Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4EF758u;
            // 0x4ef75c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4EF898u;
            goto label_4ef898;
        }
    }
    ctx->pc = 0x4EF760u;
    // 0x4ef760: 0xc13b9b8  jal         func_4EE6E0
    ctx->pc = 0x4EF760u;
    SET_GPR_U32(ctx, 31, 0x4EF768u);
    ctx->pc = 0x4EF764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EF760u;
    // 0x4ef764: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4EE6E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4EE6E0u, 0x4EF760u, 0x4EF768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EF768u;
label_4ef768:
    // 0x4ef768: 0x50400038  beql        $v0, $zero, . + 4 + (0x38 << 2)
    ctx->pc = 0x4EF768u;
    {
        const bool branch_taken_0x4ef768 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4ef768) {
            ctx->pc = 0x4EF76Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4EF768u;
            // 0x4ef76c: 0xc62001b0  lwc1        $f0, 0x1B0($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4EF84Cu;
            goto label_4ef84c;
        }
    }
    ctx->pc = 0x4EF770u;
    // 0x4ef770: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4EF770u;
    SET_GPR_U32(ctx, 31, 0x4EF778u);
    ctx->pc = 0x4EF774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EF770u;
    // 0x4ef774: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4EF770u, 0x4EF778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EF778u;
label_4ef778:
    // 0x4ef778: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4ef778u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4ef77c: 0xc62101b4  lwc1        $f1, 0x1B4($s1)
    ctx->pc = 0x4ef77cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4ef780: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4ef780u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4ef784: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4ef784u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4ef788: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x4ef788u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x4ef78c: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x4ef78cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x4ef790: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x4ef790u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4ef794: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x4ef794u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x4ef798: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4ef798u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4ef79c: 0x0  nop
    ctx->pc = 0x4ef79cu;
    // NOP
    // 0x4ef7a0: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x4EF7A0u;
    {
        const bool branch_taken_0x4ef7a0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4EF7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EF7A0u;
        // 0x4ef7a4: 0x3c050040  lui         $a1, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ef7a0) {
            ctx->pc = 0x4EF7C4u;
            goto label_4ef7c4;
        }
    }
    ctx->pc = 0x4EF7A8u;
    // 0x4ef7a8: 0x8e2401d0  lw          $a0, 0x1D0($s1)
    ctx->pc = 0x4ef7a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 464)));
    // 0x4ef7ac: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4EF7ACu;
    SET_GPR_U32(ctx, 31, 0x4EF7B4u);
    ctx->pc = 0x4EF7B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EF7ACu;
    // 0x4ef7b0: 0x260902d  daddu       $s2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4EF7ACu, 0x4EF7B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EF7B4u;
label_4ef7b4:
    // 0x4ef7b4: 0x3c03003f  lui         $v1, 0x3F
    ctx->pc = 0x4ef7b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)63 << 16));
    // 0x4ef7b8: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4ef7b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4ef7bc: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4ef7bcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4ef7c0: 0x3900b  movn        $s2, $zero, $v1
    ctx->pc = 0x4ef7c0u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
label_4ef7c4:
    // 0x4ef7c4: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x4ef7c4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ef7c8: 0x12100a  movz        $v0, $zero, $s2
    ctx->pc = 0x4ef7c8u;
    if (GPR_U64(ctx, 18) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
    // 0x4ef7cc: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x4EF7CCu;
    {
        const bool branch_taken_0x4ef7cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4ef7cc) {
            ctx->pc = 0x4EF808u;
            goto label_4ef808;
        }
    }
    ctx->pc = 0x4EF7D4u;
    // 0x4ef7d4: 0xc13d8d4  jal         func_4F6350
    ctx->pc = 0x4EF7D4u;
    SET_GPR_U32(ctx, 31, 0x4EF7DCu);
    ctx->pc = 0x4EF7D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EF7D4u;
    // 0x4ef7d8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4F6350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4F6350u, 0x4EF7D4u, 0x4EF7DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EF7DCu;
label_4ef7dc:
    // 0x4ef7dc: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x4EF7DCu;
    {
        const bool branch_taken_0x4ef7dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4ef7dc) {
            ctx->pc = 0x4EF808u;
            goto label_4ef808;
        }
    }
    ctx->pc = 0x4EF7E4u;
    // 0x4ef7e4: 0xc18ab76  jal         func_62ADD8
    ctx->pc = 0x4EF7E4u;
    SET_GPR_U32(ctx, 31, 0x4EF7ECu);
    ctx->pc = 0x4EF7E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EF7E4u;
    // 0x4ef7e8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62ADD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62ADD8u, 0x4EF7E4u, 0x4EF7ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EF7ECu;
label_4ef7ec:
    // 0x4ef7ec: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x4ef7ecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x4ef7f0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4EF7F0u;
    {
        const bool branch_taken_0x4ef7f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4ef7f0) {
            ctx->pc = 0x4EF808u;
            goto label_4ef808;
        }
    }
    ctx->pc = 0x4EF7F8u;
    // 0x4ef7f8: 0xc147480  jal         func_51D200
    ctx->pc = 0x4EF7F8u;
    SET_GPR_U32(ctx, 31, 0x4EF800u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4EF7F8u, 0x4EF800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EF800u;
label_4ef800:
    // 0x4ef800: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x4EF800u;
    {
        const bool branch_taken_0x4ef800 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4ef800) {
            ctx->pc = 0x4EF804u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4EF800u;
            // 0x4ef804: 0xc62001b0  lwc1        $f0, 0x1B0($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4EF820u;
            goto label_4ef820;
        }
    }
    ctx->pc = 0x4EF808u;
label_4ef808:
    // 0x4ef808: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x4ef808u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x4ef80c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4ef80cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4ef810: 0xc13bc70  jal         func_4EF1C0
    ctx->pc = 0x4EF810u;
    SET_GPR_U32(ctx, 31, 0x4EF818u);
    ctx->pc = 0x4EF814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EF810u;
    // 0x4ef814: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4EF1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4EF1C0u, 0x4EF810u, 0x4EF818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EF818u;
label_4ef818:
    // 0x4ef818: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x4EF818u;
    {
        const bool branch_taken_0x4ef818 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EF81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EF818u;
        // 0x4ef81c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ef818) {
            ctx->pc = 0x4EF898u;
            goto label_4ef898;
        }
    }
    ctx->pc = 0x4EF820u;
label_4ef820:
    // 0x4ef820: 0xc7818c90  lwc1        $f1, -0x7370($gp)
    ctx->pc = 0x4ef820u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294937744)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4ef824: 0x3c014110  lui         $at, 0x4110
    ctx->pc = 0x4ef824u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16656 << 16));
    // 0x4ef828: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4ef828u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4ef82c: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x4ef82cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x4ef830: 0x46000845  abs.s       $f1, $f1
    ctx->pc = 0x4ef830u;
    ctx->f[1] = FPU_ABS_S(ctx->f[1]);
    // 0x4ef834: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x4ef834u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4ef838: 0x0  nop
    ctx->pc = 0x4ef838u;
    // NOP
    // 0x4ef83c: 0x4503000d  bc1tl       . + 4 + (0xD << 2)
    ctx->pc = 0x4EF83Cu;
    {
        const bool branch_taken_0x4ef83c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4ef83c) {
            ctx->pc = 0x4EF840u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4EF83Cu;
            // 0x4ef840: 0xae000018  sw          $zero, 0x18($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4EF874u;
            goto label_4ef874;
        }
    }
    ctx->pc = 0x4EF844u;
    // 0x4ef844: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x4EF844u;
    {
        const bool branch_taken_0x4ef844 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EF848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EF844u;
        // 0x4ef848: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ef844) {
            ctx->pc = 0x4EF87Cu;
            goto label_4ef87c;
        }
    }
    ctx->pc = 0x4EF84Cu;
label_4ef84c:
    // 0x4ef84c: 0xc7818c90  lwc1        $f1, -0x7370($gp)
    ctx->pc = 0x4ef84cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294937744)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4ef850: 0x3c014110  lui         $at, 0x4110
    ctx->pc = 0x4ef850u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16656 << 16));
    // 0x4ef854: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4ef854u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4ef858: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x4ef858u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x4ef85c: 0x46000845  abs.s       $f1, $f1
    ctx->pc = 0x4ef85cu;
    ctx->f[1] = FPU_ABS_S(ctx->f[1]);
    // 0x4ef860: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x4ef860u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4ef864: 0x0  nop
    ctx->pc = 0x4ef864u;
    // NOP
    // 0x4ef868: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x4EF868u;
    {
        const bool branch_taken_0x4ef868 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4EF86Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EF868u;
        // 0x4ef86c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ef868) {
            ctx->pc = 0x4EF87Cu;
            goto label_4ef87c;
        }
    }
    ctx->pc = 0x4EF870u;
    // 0x4ef870: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x4ef870u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
label_4ef874:
    // 0x4ef874: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x4EF874u;
    {
        const bool branch_taken_0x4ef874 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EF878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EF874u;
        // 0x4ef878: 0xae00001c  sw          $zero, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ef874) {
            ctx->pc = 0x4EF894u;
            goto label_4ef894;
        }
    }
    ctx->pc = 0x4EF87Cu;
label_4ef87c:
    // 0x4ef87c: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x4EF87Cu;
    SET_GPR_U32(ctx, 31, 0x4EF884u);
    ctx->pc = 0x4EF880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EF87Cu;
    // 0x4ef880: 0x24050019  addiu       $a1, $zero, 0x19 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x4EF87Cu, 0x4EF884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EF884u;
label_4ef884:
    // 0x4ef884: 0x24420014  addiu       $v0, $v0, 0x14
    ctx->pc = 0x4ef884u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20));
    // 0x4ef888: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x4ef888u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x4ef88c: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x4ef88cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x4ef890: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x4ef890u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
label_4ef894:
    // 0x4ef894: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x4ef894u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_4ef898:
    // 0x4ef898: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4ef898u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ef89c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x4ef89cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4ef8a0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x4ef8a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4ef8a4: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x4ef8a4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4ef8a8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4ef8a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4ef8ac: 0xc7b40060  lwc1        $f20, 0x60($sp)
    ctx->pc = 0x4ef8acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4ef8b0: 0x3e00008  jr          $ra
    ctx->pc = 0x4EF8B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4EF8B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EF8B0u;
        // 0x4ef8b4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4EF8B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4EF8B8u;
}
