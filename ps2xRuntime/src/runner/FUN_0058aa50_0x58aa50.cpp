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

// Function: FUN_0058aa50
// Address: 0x58aa50 - 0x58abf0
void FUN_0058aa50_0x58aa50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0058aa50_0x58aa50");
#endif

    switch (ctx->pc) {
        case 0x58ab0cu: goto label_58ab0c;
        case 0x58ab54u: goto label_58ab54;
        case 0x58ab84u: goto label_58ab84;
        case 0x58abb4u: goto label_58abb4;
        default: break;
    }

    ctx->pc = 0x58aa50u;

    // 0x58aa50: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x58aa50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x58aa54: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x58aa54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x58aa58: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x58aa58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x58aa5c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x58aa5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58aa60: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x58aa60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x58aa64: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x58aa64u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58aa68: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x58aa68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x58aa6c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x58aa6cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58aa70: 0xe7bb0078  swc1        $f27, 0x78($sp)
    ctx->pc = 0x58aa70u;
    { float f = ctx->f[27]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
    // 0x58aa74: 0xe7ba0070  swc1        $f26, 0x70($sp)
    ctx->pc = 0x58aa74u;
    { float f = ctx->f[26]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x58aa78: 0xe7b90068  swc1        $f25, 0x68($sp)
    ctx->pc = 0x58aa78u;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x58aa7c: 0xe7b80060  swc1        $f24, 0x60($sp)
    ctx->pc = 0x58aa7cu;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x58aa80: 0xe7b70058  swc1        $f23, 0x58($sp)
    ctx->pc = 0x58aa80u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x58aa84: 0xe7b60050  swc1        $f22, 0x50($sp)
    ctx->pc = 0x58aa84u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x58aa88: 0xe7b50048  swc1        $f21, 0x48($sp)
    ctx->pc = 0x58aa88u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x58aa8c: 0xe7b40040  swc1        $f20, 0x40($sp)
    ctx->pc = 0x58aa8cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x58aa90: 0x3c0137b4  lui         $at, 0x37B4
    ctx->pc = 0x58aa90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14260 << 16));
    // 0x58aa94: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x58aa94u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x58aa98: 0x860200b0  lh          $v0, 0xB0($s0)
    ctx->pc = 0x58aa98u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 176)));
    // 0x58aa9c: 0x3c014236  lui         $at, 0x4236
    ctx->pc = 0x58aa9cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16950 << 16));
    // 0x58aaa0: 0x342179db  ori         $at, $at, 0x79DB
    ctx->pc = 0x58aaa0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)31195);
    // 0x58aaa4: 0x4481c000  mtc1        $at, $f24
    ctx->pc = 0x58aaa4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[24], &bits, sizeof(bits)); }
    // 0x58aaa8: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x58aaa8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x58aaac: 0x3c01be4c  lui         $at, 0xBE4C
    ctx->pc = 0x58aaacu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48716 << 16));
    // 0x58aab0: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x58aab0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x58aab4: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x58aab4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x58aab8: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x58aab8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x58aabc: 0x0  nop
    ctx->pc = 0x58aabcu;
    // NOP
    // 0x58aac0: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x58aac0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x58aac4: 0x3c01c236  lui         $at, 0xC236
    ctx->pc = 0x58aac4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49718 << 16));
    // 0x58aac8: 0x342179db  ori         $at, $at, 0x79DB
    ctx->pc = 0x58aac8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)31195);
    // 0x58aacc: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x58aaccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x58aad0: 0x3c013e4c  lui         $at, 0x3E4C
    ctx->pc = 0x58aad0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15948 << 16));
    // 0x58aad4: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x58aad4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x58aad8: 0x4481b800  mtc1        $at, $f23
    ctx->pc = 0x58aad8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
    // 0x58aadc: 0x4600c346  mov.s       $f13, $f24
    ctx->pc = 0x58aadcu;
    ctx->f[13] = FPU_MOV_S(ctx->f[24]);
    // 0x58aae0: 0x4600b386  mov.s       $f14, $f22
    ctx->pc = 0x58aae0u;
    ctx->f[14] = FPU_MOV_S(ctx->f[22]);
    // 0x58aae4: 0x4600a3c6  mov.s       $f15, $f20
    ctx->pc = 0x58aae4u;
    ctx->f[15] = FPU_MOV_S(ctx->f[20]);
    // 0x58aae8: 0x46156302  mul.s       $f12, $f12, $f21
    ctx->pc = 0x58aae8u;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[21]);
    // 0x58aaec: 0x3c01423c  lui         $at, 0x423C
    ctx->pc = 0x58aaecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16956 << 16));
    // 0x58aaf0: 0x34211cac  ori         $at, $at, 0x1CAC
    ctx->pc = 0x58aaf0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)7340);
    // 0x58aaf4: 0x4481d000  mtc1        $at, $f26
    ctx->pc = 0x58aaf4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[26], &bits, sizeof(bits)); }
    // 0x58aaf8: 0x3c01bdcc  lui         $at, 0xBDCC
    ctx->pc = 0x58aaf8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48588 << 16));
    // 0x58aafc: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x58aafcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x58ab00: 0x4481d800  mtc1        $at, $f27
    ctx->pc = 0x58ab00u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[27], &bits, sizeof(bits)); }
    // 0x58ab04: 0xc1609c2  jal         func_582708
    ctx->pc = 0x58AB04u;
    SET_GPR_U32(ctx, 31, 0x58AB0Cu);
    ctx->pc = 0x58AB08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58AB04u;
    // 0x58ab08: 0x4600bc06  mov.s       $f16, $f23 (Delay Slot)
    ctx->f[16] = FPU_MOV_S(ctx->f[23]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x582708u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x582708u, 0x58AB04u, 0x58AB0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58AB0Cu;
label_58ab0c:
    // 0x58ab0c: 0x3c01c23c  lui         $at, 0xC23C
    ctx->pc = 0x58ab0cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49724 << 16));
    // 0x58ab10: 0x34211cac  ori         $at, $at, 0x1CAC
    ctx->pc = 0x58ab10u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)7340);
    // 0x58ab14: 0x4481c800  mtc1        $at, $f25
    ctx->pc = 0x58ab14u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[25], &bits, sizeof(bits)); }
    // 0x58ab18: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x58ab18u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x58ab1c: 0x4600c346  mov.s       $f13, $f24
    ctx->pc = 0x58ab1cu;
    ctx->f[13] = FPU_MOV_S(ctx->f[24]);
    // 0x58ab20: 0x4600b386  mov.s       $f14, $f22
    ctx->pc = 0x58ab20u;
    ctx->f[14] = FPU_MOV_S(ctx->f[22]);
    // 0x58ab24: 0x4600a3c6  mov.s       $f15, $f20
    ctx->pc = 0x58ab24u;
    ctx->f[15] = FPU_MOV_S(ctx->f[20]);
    // 0x58ab28: 0x860200aa  lh          $v0, 0xAA($s0)
    ctx->pc = 0x58ab28u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 170)));
    // 0x58ab2c: 0x4600bc06  mov.s       $f16, $f23
    ctx->pc = 0x58ab2cu;
    ctx->f[16] = FPU_MOV_S(ctx->f[23]);
    // 0x58ab30: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x58ab30u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x58ab34: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x58ab34u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x58ab38: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x58ab38u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x58ab3c: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x58ab3cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x58ab40: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x58ab40u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x58ab44: 0x0  nop
    ctx->pc = 0x58ab44u;
    // NOP
    // 0x58ab48: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x58ab48u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x58ab4c: 0xc1609c2  jal         func_582708
    ctx->pc = 0x58AB4Cu;
    SET_GPR_U32(ctx, 31, 0x58AB54u);
    ctx->pc = 0x58AB50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58AB4Cu;
    // 0x58ab50: 0x46156302  mul.s       $f12, $f12, $f21 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x582708u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x582708u, 0x58AB4Cu, 0x58AB54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58AB54u;
label_58ab54:
    // 0x58ab54: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x58ab54u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x58ab58: 0x4600d346  mov.s       $f13, $f26
    ctx->pc = 0x58ab58u;
    ctx->f[13] = FPU_MOV_S(ctx->f[26]);
    // 0x58ab5c: 0x4600db86  mov.s       $f14, $f27
    ctx->pc = 0x58ab5cu;
    ctx->f[14] = FPU_MOV_S(ctx->f[27]);
    // 0x58ab60: 0x4600cbc6  mov.s       $f15, $f25
    ctx->pc = 0x58ab60u;
    ctx->f[15] = FPU_MOV_S(ctx->f[25]);
    // 0x58ab64: 0x860200ae  lh          $v0, 0xAE($s0)
    ctx->pc = 0x58ab64u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 174)));
    // 0x58ab68: 0x4600a406  mov.s       $f16, $f20
    ctx->pc = 0x58ab68u;
    ctx->f[16] = FPU_MOV_S(ctx->f[20]);
    // 0x58ab6c: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x58ab6cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x58ab70: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x58ab70u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x58ab74: 0x0  nop
    ctx->pc = 0x58ab74u;
    // NOP
    // 0x58ab78: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x58ab78u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x58ab7c: 0xc1609c2  jal         func_582708
    ctx->pc = 0x58AB7Cu;
    SET_GPR_U32(ctx, 31, 0x58AB84u);
    ctx->pc = 0x58AB80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58AB7Cu;
    // 0x58ab80: 0x46156302  mul.s       $f12, $f12, $f21 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x582708u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x582708u, 0x58AB7Cu, 0x58AB84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58AB84u;
label_58ab84:
    // 0x58ab84: 0xe6200004  swc1        $f0, 0x4($s1)
    ctx->pc = 0x58ab84u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    // 0x58ab88: 0x4600d346  mov.s       $f13, $f26
    ctx->pc = 0x58ab88u;
    ctx->f[13] = FPU_MOV_S(ctx->f[26]);
    // 0x58ab8c: 0x4600db86  mov.s       $f14, $f27
    ctx->pc = 0x58ab8cu;
    ctx->f[14] = FPU_MOV_S(ctx->f[27]);
    // 0x58ab90: 0x4600cbc6  mov.s       $f15, $f25
    ctx->pc = 0x58ab90u;
    ctx->f[15] = FPU_MOV_S(ctx->f[25]);
    // 0x58ab94: 0x860200a8  lh          $v0, 0xA8($s0)
    ctx->pc = 0x58ab94u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 168)));
    // 0x58ab98: 0x4600a406  mov.s       $f16, $f20
    ctx->pc = 0x58ab98u;
    ctx->f[16] = FPU_MOV_S(ctx->f[20]);
    // 0x58ab9c: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x58ab9cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x58aba0: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x58aba0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x58aba4: 0x0  nop
    ctx->pc = 0x58aba4u;
    // NOP
    // 0x58aba8: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x58aba8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x58abac: 0xc1609c2  jal         func_582708
    ctx->pc = 0x58ABACu;
    SET_GPR_U32(ctx, 31, 0x58ABB4u);
    ctx->pc = 0x58ABB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58ABACu;
    // 0x58abb0: 0x46156302  mul.s       $f12, $f12, $f21 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x582708u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x582708u, 0x58ABACu, 0x58ABB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58ABB4u;
label_58abb4:
    // 0x58abb4: 0xe6400004  swc1        $f0, 0x4($s2)
    ctx->pc = 0x58abb4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
    // 0x58abb8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x58abb8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x58abbc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x58abbcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x58abc0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x58abc0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x58abc4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x58abc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x58abc8: 0xc7bb0078  lwc1        $f27, 0x78($sp)
    ctx->pc = 0x58abc8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[27] = f; }
    // 0x58abcc: 0xc7ba0070  lwc1        $f26, 0x70($sp)
    ctx->pc = 0x58abccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[26] = f; }
    // 0x58abd0: 0xc7b90068  lwc1        $f25, 0x68($sp)
    ctx->pc = 0x58abd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
    // 0x58abd4: 0xc7b80060  lwc1        $f24, 0x60($sp)
    ctx->pc = 0x58abd4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x58abd8: 0xc7b70058  lwc1        $f23, 0x58($sp)
    ctx->pc = 0x58abd8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x58abdc: 0xc7b60050  lwc1        $f22, 0x50($sp)
    ctx->pc = 0x58abdcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x58abe0: 0xc7b50048  lwc1        $f21, 0x48($sp)
    ctx->pc = 0x58abe0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x58abe4: 0xc7b40040  lwc1        $f20, 0x40($sp)
    ctx->pc = 0x58abe4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x58abe8: 0x3e00008  jr          $ra
    ctx->pc = 0x58ABE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58ABECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58ABE8u;
        // 0x58abec: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58ABE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58ABF0u;
}
