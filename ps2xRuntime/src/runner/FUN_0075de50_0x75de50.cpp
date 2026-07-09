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

// Function: FUN_0075de50
// Address: 0x75de50 - 0x75e128
void FUN_0075de50_0x75de50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0075de50_0x75de50");
#endif

    switch (ctx->pc) {
        case 0x75dea0u: goto label_75dea0;
        case 0x75ded0u: goto label_75ded0;
        case 0x75dedcu: goto label_75dedc;
        case 0x75def8u: goto label_75def8;
        case 0x75df14u: goto label_75df14;
        case 0x75df30u: goto label_75df30;
        case 0x75df4cu: goto label_75df4c;
        case 0x75df5cu: goto label_75df5c;
        case 0x75df6cu: goto label_75df6c;
        case 0x75df7cu: goto label_75df7c;
        case 0x75df8cu: goto label_75df8c;
        case 0x75df9cu: goto label_75df9c;
        case 0x75dfacu: goto label_75dfac;
        case 0x75dfbcu: goto label_75dfbc;
        case 0x75dfccu: goto label_75dfcc;
        case 0x75dfdcu: goto label_75dfdc;
        case 0x75dfecu: goto label_75dfec;
        case 0x75dffcu: goto label_75dffc;
        case 0x75e00cu: goto label_75e00c;
        case 0x75e03cu: goto label_75e03c;
        case 0x75e054u: goto label_75e054;
        case 0x75e090u: goto label_75e090;
        case 0x75e0ccu: goto label_75e0cc;
        default: break;
    }

    ctx->pc = 0x75de50u;

    // 0x75de50: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x75de50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x75de54: 0x3c050087  lui         $a1, 0x87
    ctx->pc = 0x75de54u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)135 << 16));
    // 0x75de58: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x75de58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x75de5c: 0x24a57c88  addiu       $a1, $a1, 0x7C88
    ctx->pc = 0x75de5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31880));
    // 0x75de60: 0xe7bc0070  swc1        $f28, 0x70($sp)
    ctx->pc = 0x75de60u;
    { float f = ctx->f[28]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x75de64: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x75de64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75de68: 0xe7bb0068  swc1        $f27, 0x68($sp)
    ctx->pc = 0x75de68u;
    { float f = ctx->f[27]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x75de6c: 0xe7ba0060  swc1        $f26, 0x60($sp)
    ctx->pc = 0x75de6cu;
    { float f = ctx->f[26]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x75de70: 0xe7b90058  swc1        $f25, 0x58($sp)
    ctx->pc = 0x75de70u;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x75de74: 0xe7b80050  swc1        $f24, 0x50($sp)
    ctx->pc = 0x75de74u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x75de78: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x75de78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x75de7c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x75de7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x75de80: 0x24110016  addiu       $s1, $zero, 0x16
    ctx->pc = 0x75de80u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x75de84: 0xe7b70048  swc1        $f23, 0x48($sp)
    ctx->pc = 0x75de84u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x75de88: 0xe7b60040  swc1        $f22, 0x40($sp)
    ctx->pc = 0x75de88u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x75de8c: 0xe7b50038  swc1        $f21, 0x38($sp)
    ctx->pc = 0x75de8cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x75de90: 0x3c01c248  lui         $at, 0xC248
    ctx->pc = 0x75de90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49736 << 16));
    // 0x75de94: 0x4481c000  mtc1        $at, $f24
    ctx->pc = 0x75de94u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[24], &bits, sizeof(bits)); }
    // 0x75de98: 0xc1d751a  jal         func_75D468
    ctx->pc = 0x75DE98u;
    SET_GPR_U32(ctx, 31, 0x75DEA0u);
    ctx->pc = 0x75DE9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75DE98u;
    // 0x75de9c: 0xe7b40030  swc1        $f20, 0x30($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x75D468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75D468u, 0x75DE98u, 0x75DEA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75DEA0u;
label_75dea0:
    // 0x75dea0: 0x3c01c05a  lui         $at, 0xC05A
    ctx->pc = 0x75dea0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49242 << 16));
    // 0x75dea4: 0x3421740e  ori         $at, $at, 0x740E
    ctx->pc = 0x75dea4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)29710);
    // 0x75dea8: 0x4481e000  mtc1        $at, $f28
    ctx->pc = 0x75dea8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[28], &bits, sizeof(bits)); }
    // 0x75deac: 0x3c01405a  lui         $at, 0x405A
    ctx->pc = 0x75deacu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16474 << 16));
    // 0x75deb0: 0x3421740e  ori         $at, $at, 0x740E
    ctx->pc = 0x75deb0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)29710);
    // 0x75deb4: 0x4481d800  mtc1        $at, $f27
    ctx->pc = 0x75deb4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[27], &bits, sizeof(bits)); }
    // 0x75deb8: 0x3c0141d0  lui         $at, 0x41D0
    ctx->pc = 0x75deb8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16848 << 16));
    // 0x75debc: 0x3421e38f  ori         $at, $at, 0xE38F
    ctx->pc = 0x75debcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)58255);
    // 0x75dec0: 0x4481d000  mtc1        $at, $f26
    ctx->pc = 0x75dec0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[26], &bits, sizeof(bits)); }
    // 0x75dec4: 0x3c01c1d0  lui         $at, 0xC1D0
    ctx->pc = 0x75dec4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49616 << 16));
    // 0x75dec8: 0x3421e38f  ori         $at, $at, 0xE38F
    ctx->pc = 0x75dec8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)58255);
    // 0x75decc: 0x4481c800  mtc1        $at, $f25
    ctx->pc = 0x75deccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[25], &bits, sizeof(bits)); }
label_75ded0:
    // 0x75ded0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x75ded0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75ded4: 0xc1d7508  jal         func_75D420
    ctx->pc = 0x75DED4u;
    SET_GPR_U32(ctx, 31, 0x75DEDCu);
    ctx->pc = 0x75DED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75DED4u;
    // 0x75ded8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75D420u, 0x75DED4u, 0x75DEDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75DEDCu;
label_75dedc:
    // 0x75dedc: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x75dedcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x75dee0: 0x4481b800  mtc1        $at, $f23
    ctx->pc = 0x75dee0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
    // 0x75dee4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x75dee4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75dee8: 0x4600e306  mov.s       $f12, $f28
    ctx->pc = 0x75dee8u;
    ctx->f[12] = FPU_MOV_S(ctx->f[28]);
    // 0x75deec: 0x4617c5c0  add.s       $f23, $f24, $f23
    ctx->pc = 0x75deecu;
    ctx->f[23] = FPU_ADD_S(ctx->f[24], ctx->f[23]);
    // 0x75def0: 0xc1d76a8  jal         func_75DAA0
    ctx->pc = 0x75DEF0u;
    SET_GPR_U32(ctx, 31, 0x75DEF8u);
    ctx->pc = 0x75DEF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75DEF0u;
    // 0x75def4: 0x4600bb46  mov.s       $f13, $f23 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[23]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x75DAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75DAA0u, 0x75DEF0u, 0x75DEF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75DEF8u;
label_75def8:
    // 0x75def8: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x75def8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x75defc: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x75defcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x75df00: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x75df00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75df04: 0x4600e306  mov.s       $f12, $f28
    ctx->pc = 0x75df04u;
    ctx->f[12] = FPU_MOV_S(ctx->f[28]);
    // 0x75df08: 0x4616c580  add.s       $f22, $f24, $f22
    ctx->pc = 0x75df08u;
    ctx->f[22] = FPU_ADD_S(ctx->f[24], ctx->f[22]);
    // 0x75df0c: 0xc1d76a8  jal         func_75DAA0
    ctx->pc = 0x75DF0Cu;
    SET_GPR_U32(ctx, 31, 0x75DF14u);
    ctx->pc = 0x75DF10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75DF0Cu;
    // 0x75df10: 0x4600b346  mov.s       $f13, $f22 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[22]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x75DAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75DAA0u, 0x75DF0Cu, 0x75DF14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75DF14u;
label_75df14:
    // 0x75df14: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x75df14u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x75df18: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x75df18u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x75df1c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x75df1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75df20: 0x4600e306  mov.s       $f12, $f28
    ctx->pc = 0x75df20u;
    ctx->f[12] = FPU_MOV_S(ctx->f[28]);
    // 0x75df24: 0x4615c540  add.s       $f21, $f24, $f21
    ctx->pc = 0x75df24u;
    ctx->f[21] = FPU_ADD_S(ctx->f[24], ctx->f[21]);
    // 0x75df28: 0xc1d76a8  jal         func_75DAA0
    ctx->pc = 0x75DF28u;
    SET_GPR_U32(ctx, 31, 0x75DF30u);
    ctx->pc = 0x75DF2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75DF28u;
    // 0x75df2c: 0x4600ab46  mov.s       $f13, $f21 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x75DAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75DAA0u, 0x75DF28u, 0x75DF30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75DF30u;
label_75df30:
    // 0x75df30: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x75df30u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x75df34: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x75df34u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x75df38: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x75df38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75df3c: 0x4600e306  mov.s       $f12, $f28
    ctx->pc = 0x75df3cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[28]);
    // 0x75df40: 0x4614c500  add.s       $f20, $f24, $f20
    ctx->pc = 0x75df40u;
    ctx->f[20] = FPU_ADD_S(ctx->f[24], ctx->f[20]);
    // 0x75df44: 0xc1d76a8  jal         func_75DAA0
    ctx->pc = 0x75DF44u;
    SET_GPR_U32(ctx, 31, 0x75DF4Cu);
    ctx->pc = 0x75DF48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75DF44u;
    // 0x75df48: 0x4600a346  mov.s       $f13, $f20 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x75DAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75DAA0u, 0x75DF44u, 0x75DF4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75DF4Cu;
label_75df4c:
    // 0x75df4c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x75df4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75df50: 0x4600db06  mov.s       $f12, $f27
    ctx->pc = 0x75df50u;
    ctx->f[12] = FPU_MOV_S(ctx->f[27]);
    // 0x75df54: 0xc1d76a8  jal         func_75DAA0
    ctx->pc = 0x75DF54u;
    SET_GPR_U32(ctx, 31, 0x75DF5Cu);
    ctx->pc = 0x75DF58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75DF54u;
    // 0x75df58: 0x4600bb46  mov.s       $f13, $f23 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[23]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x75DAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75DAA0u, 0x75DF54u, 0x75DF5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75DF5Cu;
label_75df5c:
    // 0x75df5c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x75df5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75df60: 0x4600db06  mov.s       $f12, $f27
    ctx->pc = 0x75df60u;
    ctx->f[12] = FPU_MOV_S(ctx->f[27]);
    // 0x75df64: 0xc1d76a8  jal         func_75DAA0
    ctx->pc = 0x75DF64u;
    SET_GPR_U32(ctx, 31, 0x75DF6Cu);
    ctx->pc = 0x75DF68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75DF64u;
    // 0x75df68: 0x4600b346  mov.s       $f13, $f22 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[22]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x75DAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75DAA0u, 0x75DF64u, 0x75DF6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75DF6Cu;
label_75df6c:
    // 0x75df6c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x75df6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75df70: 0x4600db06  mov.s       $f12, $f27
    ctx->pc = 0x75df70u;
    ctx->f[12] = FPU_MOV_S(ctx->f[27]);
    // 0x75df74: 0xc1d76a8  jal         func_75DAA0
    ctx->pc = 0x75DF74u;
    SET_GPR_U32(ctx, 31, 0x75DF7Cu);
    ctx->pc = 0x75DF78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75DF74u;
    // 0x75df78: 0x4600ab46  mov.s       $f13, $f21 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x75DAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75DAA0u, 0x75DF74u, 0x75DF7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75DF7Cu;
label_75df7c:
    // 0x75df7c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x75df7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75df80: 0x4600db06  mov.s       $f12, $f27
    ctx->pc = 0x75df80u;
    ctx->f[12] = FPU_MOV_S(ctx->f[27]);
    // 0x75df84: 0xc1d76a8  jal         func_75DAA0
    ctx->pc = 0x75DF84u;
    SET_GPR_U32(ctx, 31, 0x75DF8Cu);
    ctx->pc = 0x75DF88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75DF84u;
    // 0x75df88: 0x4600a346  mov.s       $f13, $f20 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x75DAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75DAA0u, 0x75DF84u, 0x75DF8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75DF8Cu;
label_75df8c:
    // 0x75df8c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x75df8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75df90: 0x4600d306  mov.s       $f12, $f26
    ctx->pc = 0x75df90u;
    ctx->f[12] = FPU_MOV_S(ctx->f[26]);
    // 0x75df94: 0xc1d76a8  jal         func_75DAA0
    ctx->pc = 0x75DF94u;
    SET_GPR_U32(ctx, 31, 0x75DF9Cu);
    ctx->pc = 0x75DF98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75DF94u;
    // 0x75df98: 0x4600bb46  mov.s       $f13, $f23 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[23]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x75DAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75DAA0u, 0x75DF94u, 0x75DF9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75DF9Cu;
label_75df9c:
    // 0x75df9c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x75df9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75dfa0: 0x4600d306  mov.s       $f12, $f26
    ctx->pc = 0x75dfa0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[26]);
    // 0x75dfa4: 0xc1d76a8  jal         func_75DAA0
    ctx->pc = 0x75DFA4u;
    SET_GPR_U32(ctx, 31, 0x75DFACu);
    ctx->pc = 0x75DFA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75DFA4u;
    // 0x75dfa8: 0x4600b346  mov.s       $f13, $f22 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[22]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x75DAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75DAA0u, 0x75DFA4u, 0x75DFACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75DFACu;
label_75dfac:
    // 0x75dfac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x75dfacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75dfb0: 0x4600d306  mov.s       $f12, $f26
    ctx->pc = 0x75dfb0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[26]);
    // 0x75dfb4: 0xc1d76a8  jal         func_75DAA0
    ctx->pc = 0x75DFB4u;
    SET_GPR_U32(ctx, 31, 0x75DFBCu);
    ctx->pc = 0x75DFB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75DFB4u;
    // 0x75dfb8: 0x4600ab46  mov.s       $f13, $f21 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x75DAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75DAA0u, 0x75DFB4u, 0x75DFBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75DFBCu;
label_75dfbc:
    // 0x75dfbc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x75dfbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75dfc0: 0x4600d306  mov.s       $f12, $f26
    ctx->pc = 0x75dfc0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[26]);
    // 0x75dfc4: 0xc1d76a8  jal         func_75DAA0
    ctx->pc = 0x75DFC4u;
    SET_GPR_U32(ctx, 31, 0x75DFCCu);
    ctx->pc = 0x75DFC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75DFC4u;
    // 0x75dfc8: 0x4600a346  mov.s       $f13, $f20 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x75DAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75DAA0u, 0x75DFC4u, 0x75DFCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75DFCCu;
label_75dfcc:
    // 0x75dfcc: 0x4600bb46  mov.s       $f13, $f23
    ctx->pc = 0x75dfccu;
    ctx->f[13] = FPU_MOV_S(ctx->f[23]);
    // 0x75dfd0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x75dfd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75dfd4: 0xc1d76a8  jal         func_75DAA0
    ctx->pc = 0x75DFD4u;
    SET_GPR_U32(ctx, 31, 0x75DFDCu);
    ctx->pc = 0x75DFD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75DFD4u;
    // 0x75dfd8: 0x4600cb06  mov.s       $f12, $f25 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[25]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x75DAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75DAA0u, 0x75DFD4u, 0x75DFDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75DFDCu;
label_75dfdc:
    // 0x75dfdc: 0x4600b346  mov.s       $f13, $f22
    ctx->pc = 0x75dfdcu;
    ctx->f[13] = FPU_MOV_S(ctx->f[22]);
    // 0x75dfe0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x75dfe0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75dfe4: 0xc1d76a8  jal         func_75DAA0
    ctx->pc = 0x75DFE4u;
    SET_GPR_U32(ctx, 31, 0x75DFECu);
    ctx->pc = 0x75DFE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75DFE4u;
    // 0x75dfe8: 0x4600cb06  mov.s       $f12, $f25 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[25]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x75DAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75DAA0u, 0x75DFE4u, 0x75DFECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75DFECu;
label_75dfec:
    // 0x75dfec: 0x4600ab46  mov.s       $f13, $f21
    ctx->pc = 0x75dfecu;
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
    // 0x75dff0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x75dff0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75dff4: 0xc1d76a8  jal         func_75DAA0
    ctx->pc = 0x75DFF4u;
    SET_GPR_U32(ctx, 31, 0x75DFFCu);
    ctx->pc = 0x75DFF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75DFF4u;
    // 0x75dff8: 0x4600cb06  mov.s       $f12, $f25 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[25]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x75DAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75DAA0u, 0x75DFF4u, 0x75DFFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75DFFCu;
label_75dffc:
    // 0x75dffc: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x75dffcu;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x75e000: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x75e000u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75e004: 0xc1d76a8  jal         func_75DAA0
    ctx->pc = 0x75E004u;
    SET_GPR_U32(ctx, 31, 0x75E00Cu);
    ctx->pc = 0x75E008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75E004u;
    // 0x75e008: 0x4600cb06  mov.s       $f12, $f25 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[25]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x75DAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75DAA0u, 0x75E004u, 0x75E00Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75E00Cu;
label_75e00c:
    // 0x75e00c: 0x3c01c248  lui         $at, 0xC248
    ctx->pc = 0x75e00cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49736 << 16));
    // 0x75e010: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x75e010u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x75e014: 0x0  nop
    ctx->pc = 0x75e014u;
    // NOP
    // 0x75e018: 0x46180034  c.lt.s      $f0, $f24
    ctx->pc = 0x75e018u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[24])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x75e01c: 0x0  nop
    ctx->pc = 0x75e01cu;
    // NOP
    // 0x75e020: 0x4500000c  bc1f        . + 4 + (0xC << 2)
    ctx->pc = 0x75E020u;
    {
        const bool branch_taken_0x75e020 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x75E024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75E020u;
        // 0x75e024: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75e020) {
            ctx->pc = 0x75E054u;
            goto label_75e054;
        }
    }
    ctx->pc = 0x75E028u;
    // 0x75e028: 0x3c01c045  lui         $at, 0xC045
    ctx->pc = 0x75e028u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49221 << 16));
    // 0x75e02c: 0x34211eb8  ori         $at, $at, 0x1EB8
    ctx->pc = 0x75e02cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)7864);
    // 0x75e030: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x75e030u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x75e034: 0xc1d7784  jal         func_75DE10
    ctx->pc = 0x75E034u;
    SET_GPR_U32(ctx, 31, 0x75E03Cu);
    ctx->pc = 0x75E038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75E034u;
    // 0x75e038: 0x4600c346  mov.s       $f13, $f24 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[24]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x75DE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75DE10u, 0x75E034u, 0x75E03Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75E03Cu;
label_75e03c:
    // 0x75e03c: 0x3c014045  lui         $at, 0x4045
    ctx->pc = 0x75e03cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16453 << 16));
    // 0x75e040: 0x34211eb8  ori         $at, $at, 0x1EB8
    ctx->pc = 0x75e040u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)7864);
    // 0x75e044: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x75e044u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x75e048: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x75e048u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75e04c: 0xc1d7784  jal         func_75DE10
    ctx->pc = 0x75E04Cu;
    SET_GPR_U32(ctx, 31, 0x75E054u);
    ctx->pc = 0x75E050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75E04Cu;
    // 0x75e050: 0x4600c346  mov.s       $f13, $f24 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[24]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x75DE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75DE10u, 0x75E04Cu, 0x75E054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75E054u;
label_75e054:
    // 0x75e054: 0x24020029  addiu       $v0, $zero, 0x29
    ctx->pc = 0x75e054u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    // 0x75e058: 0x1622000e  bne         $s1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x75E058u;
    {
        const bool branch_taken_0x75e058 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x75E05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75E058u;
        // 0x75e05c: 0x24020016  addiu       $v0, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75e058) {
            ctx->pc = 0x75E094u;
            goto label_75e094;
        }
    }
    ctx->pc = 0x75E060u;
    // 0x75e060: 0x3c01bf00  lui         $at, 0xBF00
    ctx->pc = 0x75e060u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48896 << 16));
    // 0x75e064: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x75e064u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x75e068: 0x3c014242  lui         $at, 0x4242
    ctx->pc = 0x75e068u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16962 << 16));
    // 0x75e06c: 0x342138e5  ori         $at, $at, 0x38E5
    ctx->pc = 0x75e06cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)14565);
    // 0x75e070: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x75e070u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x75e074: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x75e074u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x75e078: 0x44817000  mtc1        $at, $f14
    ctx->pc = 0x75e078u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x75e07c: 0x3c01423d  lui         $at, 0x423D
    ctx->pc = 0x75e07cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16957 << 16));
    // 0x75e080: 0x3421c71b  ori         $at, $at, 0xC71B
    ctx->pc = 0x75e080u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)50971);
    // 0x75e084: 0x44817800  mtc1        $at, $f15
    ctx->pc = 0x75e084u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x75e088: 0xc1d7598  jal         func_75D660
    ctx->pc = 0x75E088u;
    SET_GPR_U32(ctx, 31, 0x75E090u);
    ctx->pc = 0x75E08Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75E088u;
    // 0x75e08c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75D660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75D660u, 0x75E088u, 0x75E090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75E090u;
label_75e090:
    // 0x75e090: 0x24020016  addiu       $v0, $zero, 0x16
    ctx->pc = 0x75e090u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
label_75e094:
    // 0x75e094: 0x1622000d  bne         $s1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x75E094u;
    {
        const bool branch_taken_0x75e094 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x75e094) {
            ctx->pc = 0x75E0CCu;
            goto label_75e0cc;
        }
    }
    ctx->pc = 0x75E09Cu;
    // 0x75e09c: 0x3c01bf00  lui         $at, 0xBF00
    ctx->pc = 0x75e09cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48896 << 16));
    // 0x75e0a0: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x75e0a0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x75e0a4: 0x3c01c242  lui         $at, 0xC242
    ctx->pc = 0x75e0a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49730 << 16));
    // 0x75e0a8: 0x342138e5  ori         $at, $at, 0x38E5
    ctx->pc = 0x75e0a8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)14565);
    // 0x75e0ac: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x75e0acu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x75e0b0: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x75e0b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x75e0b4: 0x44817000  mtc1        $at, $f14
    ctx->pc = 0x75e0b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x75e0b8: 0x3c01c23d  lui         $at, 0xC23D
    ctx->pc = 0x75e0b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49725 << 16));
    // 0x75e0bc: 0x3421c71b  ori         $at, $at, 0xC71B
    ctx->pc = 0x75e0bcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)50971);
    // 0x75e0c0: 0x44817800  mtc1        $at, $f15
    ctx->pc = 0x75e0c0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x75e0c4: 0xc1d7598  jal         func_75D660
    ctx->pc = 0x75E0C4u;
    SET_GPR_U32(ctx, 31, 0x75E0CCu);
    ctx->pc = 0x75E0C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75E0C4u;
    // 0x75e0c8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75D660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75D660u, 0x75E0C4u, 0x75E0CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75E0CCu;
label_75e0cc:
    // 0x75e0cc: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x75e0ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x75e0d0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x75e0d0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x75e0d4: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x75e0d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x75e0d8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x75e0d8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x75e0dc: 0x4601c600  add.s       $f24, $f24, $f1
    ctx->pc = 0x75e0dcu;
    ctx->f[24] = FPU_ADD_S(ctx->f[24], ctx->f[1]);
    // 0x75e0e0: 0x4600c034  c.lt.s      $f24, $f0
    ctx->pc = 0x75e0e0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[24], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x75e0e4: 0x0  nop
    ctx->pc = 0x75e0e4u;
    // NOP
    // 0x75e0e8: 0x4501ff79  bc1t        . + 4 + (-0x87 << 2)
    ctx->pc = 0x75E0E8u;
    {
        const bool branch_taken_0x75e0e8 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x75E0ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75E0E8u;
        // 0x75e0ec: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75e0e8) {
            ctx->pc = 0x75DED0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_75ded0;
        }
    }
    ctx->pc = 0x75E0F0u;
    // 0x75e0f0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x75e0f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x75e0f4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x75e0f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x75e0f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x75e0f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x75e0fc: 0xc7bc0070  lwc1        $f28, 0x70($sp)
    ctx->pc = 0x75e0fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[28] = f; }
    // 0x75e100: 0xc7bb0068  lwc1        $f27, 0x68($sp)
    ctx->pc = 0x75e100u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[27] = f; }
    // 0x75e104: 0xc7ba0060  lwc1        $f26, 0x60($sp)
    ctx->pc = 0x75e104u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[26] = f; }
    // 0x75e108: 0xc7b90058  lwc1        $f25, 0x58($sp)
    ctx->pc = 0x75e108u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
    // 0x75e10c: 0xc7b80050  lwc1        $f24, 0x50($sp)
    ctx->pc = 0x75e10cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x75e110: 0xc7b70048  lwc1        $f23, 0x48($sp)
    ctx->pc = 0x75e110u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x75e114: 0xc7b60040  lwc1        $f22, 0x40($sp)
    ctx->pc = 0x75e114u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x75e118: 0xc7b50038  lwc1        $f21, 0x38($sp)
    ctx->pc = 0x75e118u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x75e11c: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x75e11cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x75e120: 0x3e00008  jr          $ra
    ctx->pc = 0x75E120u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x75E124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75E120u;
        // 0x75e124: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x75E120u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x75E128u;
}
