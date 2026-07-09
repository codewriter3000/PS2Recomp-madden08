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

// Function: FUN_00426968
// Address: 0x426968 - 0x426c78
void FUN_00426968_0x426968(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00426968_0x426968");
#endif

    switch (ctx->pc) {
        case 0x4269a8u: goto label_4269a8;
        case 0x4269c0u: goto label_4269c0;
        case 0x4269c8u: goto label_4269c8;
        case 0x4269dcu: goto label_4269dc;
        case 0x4269e4u: goto label_4269e4;
        case 0x4269ecu: goto label_4269ec;
        case 0x426a14u: goto label_426a14;
        case 0x426a20u: goto label_426a20;
        case 0x426a54u: goto label_426a54;
        case 0x426a5cu: goto label_426a5c;
        case 0x426a64u: goto label_426a64;
        case 0x426a6cu: goto label_426a6c;
        case 0x426a74u: goto label_426a74;
        case 0x426a80u: goto label_426a80;
        case 0x426a94u: goto label_426a94;
        case 0x426aa0u: goto label_426aa0;
        case 0x426ad4u: goto label_426ad4;
        case 0x426ae4u: goto label_426ae4;
        case 0x426af4u: goto label_426af4;
        case 0x426afcu: goto label_426afc;
        case 0x426b08u: goto label_426b08;
        case 0x426b14u: goto label_426b14;
        case 0x426b1cu: goto label_426b1c;
        case 0x426b28u: goto label_426b28;
        case 0x426b30u: goto label_426b30;
        case 0x426b3cu: goto label_426b3c;
        case 0x426b98u: goto label_426b98;
        case 0x426ba0u: goto label_426ba0;
        case 0x426bc8u: goto label_426bc8;
        case 0x426bd0u: goto label_426bd0;
        case 0x426be0u: goto label_426be0;
        case 0x426bf0u: goto label_426bf0;
        case 0x426c00u: goto label_426c00;
        case 0x426c18u: goto label_426c18;
        case 0x426c20u: goto label_426c20;
        case 0x426c28u: goto label_426c28;
        case 0x426c30u: goto label_426c30;
        case 0x426c38u: goto label_426c38;
        case 0x426c50u: goto label_426c50;
        default: break;
    }

    ctx->pc = 0x426968u;

    // 0x426968: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x426968u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x42696c: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x42696cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x426970: 0x3c100011  lui         $s0, 0x11
    ctx->pc = 0x426970u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)17 << 16));
    // 0x426974: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x426974u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x426978: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x426978u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x42697c: 0x26109ab8  addiu       $s0, $s0, -0x6548
    ctx->pc = 0x42697cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294941368));
    // 0x426980: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x426980u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x426984: 0x3c120094  lui         $s2, 0x94
    ctx->pc = 0x426984u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)148 << 16));
    // 0x426988: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x426988u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x42698c: 0x26513a68  addiu       $s1, $s2, 0x3A68
    ctx->pc = 0x42698cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 14952));
    // 0x426990: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x426990u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x426994: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x426994u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x426998: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x426998u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x42699c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x42699cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x4269a0: 0xc1059ca  jal         func_416728
    ctx->pc = 0x4269A0u;
    SET_GPR_U32(ctx, 31, 0x4269A8u);
    ctx->pc = 0x4269A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4269A0u;
    // 0x4269a4: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x4269A0u, 0x4269A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4269A8u;
label_4269a8:
    // 0x4269a8: 0x24030024  addiu       $v1, $zero, 0x24
    ctx->pc = 0x4269a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x4269ac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4269acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4269b0: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x4269b0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x4269b4: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x4269b4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x4269b8: 0xc10f79e  jal         func_43DE78
    ctx->pc = 0x4269B8u;
    SET_GPR_U32(ctx, 31, 0x4269C0u);
    ctx->pc = 0x4269BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4269B8u;
    // 0x4269bc: 0x8e160018  lw          $s6, 0x18($s0) (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43DE78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DE78u, 0x4269B8u, 0x4269C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4269C0u;
label_4269c0:
    // 0x4269c0: 0xc1c597c  jal         func_7165F0
    ctx->pc = 0x4269C0u;
    SET_GPR_U32(ctx, 31, 0x4269C8u);
    ctx->pc = 0x7165F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F0u, 0x4269C0u, 0x4269C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4269C8u;
label_4269c8:
    // 0x4269c8: 0xac400064  sw          $zero, 0x64($v0)
    ctx->pc = 0x4269c8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 100), GPR_U32(ctx, 0));
    // 0x4269cc: 0x3c040042  lui         $a0, 0x42
    ctx->pc = 0x4269ccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)66 << 16));
    // 0x4269d0: 0x24846710  addiu       $a0, $a0, 0x6710
    ctx->pc = 0x4269d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 26384));
    // 0x4269d4: 0xc1547f8  jal         func_551FE0
    ctx->pc = 0x4269D4u;
    SET_GPR_U32(ctx, 31, 0x4269DCu);
    ctx->pc = 0x4269D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4269D4u;
    // 0x4269d8: 0xa2200052  sb          $zero, 0x52($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 82), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x551FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x551FE0u, 0x4269D4u, 0x4269DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4269DCu;
label_4269dc:
    // 0x4269dc: 0xc187e50  jal         func_61F940
    ctx->pc = 0x4269DCu;
    SET_GPR_U32(ctx, 31, 0x4269E4u);
    ctx->pc = 0x4269E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4269DCu;
    // 0x4269e0: 0xa2200050  sb          $zero, 0x50($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 80), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61F940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61F940u, 0x4269DCu, 0x4269E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4269E4u;
label_4269e4:
    // 0x4269e4: 0xc1660cc  jal         func_598330
    ctx->pc = 0x4269E4u;
    SET_GPR_U32(ctx, 31, 0x4269ECu);
    ctx->pc = 0x598330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x598330u, 0x4269E4u, 0x4269ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4269ECu;
label_4269ec:
    // 0x4269ec: 0xc620003c  lwc1        $f0, 0x3C($s1)
    ctx->pc = 0x4269ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4269f0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x4269f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x4269f4: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x4269f4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x4269f8: 0x6ba20007  ldl         $v0, 0x7($sp)
    ctx->pc = 0x4269f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x4269fc: 0x6fa20000  ldr         $v0, 0x0($sp)
    ctx->pc = 0x4269fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x426a00: 0xb3a20017  sdl         $v0, 0x17($sp)
    ctx->pc = 0x426a00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x426a04: 0xb7a20010  sdr         $v0, 0x10($sp)
    ctx->pc = 0x426a04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x426a08: 0xdfa40010  ld          $a0, 0x10($sp)
    ctx->pc = 0x426a08u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x426a0c: 0xc1781ec  jal         func_5E07B0
    ctx->pc = 0x426A0Cu;
    SET_GPR_U32(ctx, 31, 0x426A14u);
    ctx->pc = 0x5E07B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E07B0u, 0x426A0Cu, 0x426A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426A14u;
label_426a14:
    // 0x426a14: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x426a14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x426a18: 0xc16320a  jal         func_58C828
    ctx->pc = 0x426A18u;
    SET_GPR_U32(ctx, 31, 0x426A20u);
    ctx->pc = 0x426A1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x426A18u;
    // 0x426a1c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58C828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58C828u, 0x426A18u, 0x426A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426A20u;
label_426a20:
    // 0x426a20: 0xc620003c  lwc1        $f0, 0x3C($s1)
    ctx->pc = 0x426a20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x426a24: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x426a24u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x426a28: 0x44817000  mtc1        $at, $f14
    ctx->pc = 0x426a28u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x426a2c: 0x3c01c212  lui         $at, 0xC212
    ctx->pc = 0x426a2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49682 << 16));
    // 0x426a30: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x426a30u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x426a34: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x426a34u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x426a38: 0x3c014212  lui         $at, 0x4212
    ctx->pc = 0x426a38u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16914 << 16));
    // 0x426a3c: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x426a3cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x426a40: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x426a40u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x426a44: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x426a44u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x426a48: 0x44817800  mtc1        $at, $f15
    ctx->pc = 0x426a48u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x426a4c: 0xc105be8  jal         func_416FA0
    ctx->pc = 0x426A4Cu;
    SET_GPR_U32(ctx, 31, 0x426A54u);
    ctx->pc = 0x426A50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x426A4Cu;
    // 0x426a50: 0x460e0381  sub.s       $f14, $f0, $f14 (Delay Slot)
    ctx->f[14] = FPU_SUB_S(ctx->f[0], ctx->f[14]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x416FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416FA0u, 0x426A4Cu, 0x426A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426A54u;
label_426a54:
    // 0x426a54: 0xc109580  jal         func_425600
    ctx->pc = 0x426A54u;
    SET_GPR_U32(ctx, 31, 0x426A5Cu);
    ctx->pc = 0x425600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x425600u, 0x426A54u, 0x426A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426A5Cu;
label_426a5c:
    // 0x426a5c: 0xc109618  jal         func_425860
    ctx->pc = 0x426A5Cu;
    SET_GPR_U32(ctx, 31, 0x426A64u);
    ctx->pc = 0x425860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x425860u, 0x426A5Cu, 0x426A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426A64u;
label_426a64:
    // 0x426a64: 0xc1096f4  jal         func_425BD0
    ctx->pc = 0x426A64u;
    SET_GPR_U32(ctx, 31, 0x426A6Cu);
    ctx->pc = 0x425BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x425BD0u, 0x426A64u, 0x426A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426A6Cu;
label_426a6c:
    // 0x426a6c: 0xc1094fe  jal         func_4253F8
    ctx->pc = 0x426A6Cu;
    SET_GPR_U32(ctx, 31, 0x426A74u);
    ctx->pc = 0x426A70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x426A6Cu;
    // 0x426a70: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4253F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4253F8u, 0x426A6Cu, 0x426A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426A74u;
label_426a74:
    // 0x426a74: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x426A74u;
    {
        const bool branch_taken_0x426a74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x426A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x426A74u;
        // 0x426a78: 0x2a62000b  slti        $v0, $s3, 0xB (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)11) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x426a74) {
            ctx->pc = 0x426A84u;
            goto label_426a84;
        }
    }
    ctx->pc = 0x426A7Cu;
    // 0x426a7c: 0x0  nop
    ctx->pc = 0x426a7cu;
    // NOP
label_426a80:
    // 0x426a80: 0x2a62000b  slti        $v0, $s3, 0xB
    ctx->pc = 0x426a80u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)11) ? 1 : 0);
label_426a84:
    // 0x426a84: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x426A84u;
    {
        const bool branch_taken_0x426a84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x426A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x426A84u;
        // 0x426a88: 0x26503a68  addiu       $s0, $s2, 0x3A68 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 14952));
        ctx->in_delay_slot = false;
        if (branch_taken_0x426a84) {
            ctx->pc = 0x426AB8u;
            goto label_426ab8;
        }
    }
    ctx->pc = 0x426A8Cu;
    // 0x426a8c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x426A8Cu;
    SET_GPR_U32(ctx, 31, 0x426A94u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x426A8Cu, 0x426A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426A94u;
label_426a94:
    // 0x426a94: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x426a94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x426a98: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x426A98u;
    SET_GPR_U32(ctx, 31, 0x426AA0u);
    ctx->pc = 0x426A9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x426A98u;
    // 0x426a9c: 0x3265ffff  andi        $a1, $s3, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x426A98u, 0x426AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426AA0u;
label_426aa0:
    // 0x426aa0: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x426aa0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x426aa4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x426aa4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x426aa8: 0x92820b30  lbu         $v0, 0xB30($s4)
    ctx->pc = 0x426aa8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 2864)));
    // 0x426aac: 0x5443fff4  bnel        $v0, $v1, . + 4 + (-0xC << 2)
    ctx->pc = 0x426AACu;
    {
        const bool branch_taken_0x426aac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x426aac) {
            ctx->pc = 0x426AB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x426AACu;
            // 0x426ab0: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x426A80u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_426a80;
        }
    }
    ctx->pc = 0x426AB4u;
    // 0x426ab4: 0x26503a68  addiu       $s0, $s2, 0x3A68
    ctx->pc = 0x426ab4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 14952));
label_426ab8:
    // 0x426ab8: 0x280a82d  daddu       $s5, $s4, $zero
    ctx->pc = 0x426ab8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x426abc: 0x8e030024  lw          $v1, 0x24($s0)
    ctx->pc = 0x426abcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x426ac0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x426ac0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x426ac4: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x426AC4u;
    {
        const bool branch_taken_0x426ac4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x426AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x426AC4u;
        // 0x426ac8: 0xae130020  sw          $s3, 0x20($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x426ac4) {
            ctx->pc = 0x426ADCu;
            goto label_426adc;
        }
    }
    ctx->pc = 0x426ACCu;
    // 0x426acc: 0xc15147e  jal         func_5451F8
    ctx->pc = 0x426ACCu;
    SET_GPR_U32(ctx, 31, 0x426AD4u);
    ctx->pc = 0x426AD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x426ACCu;
    // 0x426ad0: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451F8u, 0x426ACCu, 0x426AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426AD4u;
label_426ad4:
    // 0x426ad4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x426AD4u;
    {
        const bool branch_taken_0x426ad4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x426ad4) {
            ctx->pc = 0x426AF4u;
            goto label_426af4;
        }
    }
    ctx->pc = 0x426ADCu;
label_426adc:
    // 0x426adc: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x426ADCu;
    SET_GPR_U32(ctx, 31, 0x426AE4u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x426ADCu, 0x426AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426AE4u;
label_426ae4:
    // 0x426ae4: 0x8e060024  lw          $a2, 0x24($s0)
    ctx->pc = 0x426ae4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x426ae8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x426ae8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x426aec: 0xc105d56  jal         func_417558
    ctx->pc = 0x426AECu;
    SET_GPR_U32(ctx, 31, 0x426AF4u);
    ctx->pc = 0x426AF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x426AECu;
    // 0x426af0: 0x326500ff  andi        $a1, $s3, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x417558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417558u, 0x426AECu, 0x426AF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426AF4u;
label_426af4:
    // 0x426af4: 0xc1472e4  jal         func_51CB90
    ctx->pc = 0x426AF4u;
    SET_GPR_U32(ctx, 31, 0x426AFCu);
    ctx->pc = 0x426AF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x426AF4u;
    // 0x426af8: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB90u, 0x426AF4u, 0x426AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426AFCu;
label_426afc:
    // 0x426afc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x426afcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x426b00: 0xc14af4e  jal         func_52BD38
    ctx->pc = 0x426B00u;
    SET_GPR_U32(ctx, 31, 0x426B08u);
    ctx->pc = 0x426B04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x426B00u;
    // 0x426b04: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD38u, 0x426B00u, 0x426B08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426B08u;
label_426b08:
    // 0x426b08: 0x24110018  addiu       $s1, $zero, 0x18
    ctx->pc = 0x426b08u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x426b0c: 0xc14af3a  jal         func_52BCE8
    ctx->pc = 0x426B0Cu;
    SET_GPR_U32(ctx, 31, 0x426B14u);
    ctx->pc = 0x426B10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x426B0Cu;
    // 0x426b10: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BCE8u, 0x426B0Cu, 0x426B14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426B14u;
label_426b14:
    // 0x426b14: 0xc148bf4  jal         func_522FD0
    ctx->pc = 0x426B14u;
    SET_GPR_U32(ctx, 31, 0x426B1Cu);
    ctx->pc = 0x426B18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x426B14u;
    // 0x426b18: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522FD0u, 0x426B14u, 0x426B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426B1Cu;
label_426b1c:
    // 0x426b1c: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x426b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x426b20: 0x24503a68  addiu       $s0, $v0, 0x3A68
    ctx->pc = 0x426b20u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 14952));
    // 0x426b24: 0x0  nop
    ctx->pc = 0x426b24u;
    // NOP
label_426b28:
    // 0x426b28: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x426B28u;
    SET_GPR_U32(ctx, 31, 0x426B30u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x426B28u, 0x426B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426B30u;
label_426b30:
    // 0x426b30: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x426b30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x426b34: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x426B34u;
    SET_GPR_U32(ctx, 31, 0x426B3Cu);
    ctx->pc = 0x426B38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x426B34u;
    // 0x426b38: 0x3265ffff  andi        $a1, $s3, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x426B34u, 0x426B3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426B3Cu;
label_426b3c:
    // 0x426b3c: 0x8e030030  lw          $v1, 0x30($s0)
    ctx->pc = 0x426b3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x426b40: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x426b40u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x426b44: 0x92840b30  lbu         $a0, 0xB30($s4)
    ctx->pc = 0x426b44u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 2864)));
    // 0x426b48: 0x711018  mult        $v0, $v1, $s1
    ctx->pc = 0x426b48u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x426b4c: 0x561821  addu        $v1, $v0, $s6
    ctx->pc = 0x426b4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x426b50: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x426b50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x426b54: 0x54820006  bnel        $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x426B54u;
    {
        const bool branch_taken_0x426b54 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x426b54) {
            ctx->pc = 0x426B58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x426B54u;
            // 0x426b58: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x426B70u;
            goto label_426b70;
        }
    }
    ctx->pc = 0x426B5Cu;
    // 0x426b5c: 0x8e82000c  lw          $v0, 0xC($s4)
    ctx->pc = 0x426b5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
    // 0x426b60: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x426b60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x426b64: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x426B64u;
    {
        const bool branch_taken_0x426b64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x426b64) {
            ctx->pc = 0x426B68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x426B64u;
            // 0x426b68: 0x26503a68  addiu       $s0, $s2, 0x3A68 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 14952));
            ctx->in_delay_slot = false;
            ctx->pc = 0x426B80u;
            goto label_426b80;
        }
    }
    ctx->pc = 0x426B6Cu;
    // 0x426b6c: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x426b6cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_426b70:
    // 0x426b70: 0x2a62000b  slti        $v0, $s3, 0xB
    ctx->pc = 0x426b70u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x426b74: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x426B74u;
    {
        const bool branch_taken_0x426b74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x426b74) {
            ctx->pc = 0x426B28u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_426b28;
        }
    }
    ctx->pc = 0x426B7Cu;
    // 0x426b7c: 0x26503a68  addiu       $s0, $s2, 0x3A68
    ctx->pc = 0x426b7cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 14952));
label_426b80:
    // 0x426b80: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x426b80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x426b84: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x426b84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x426b88: 0x14430007  bne         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x426B88u;
    {
        const bool branch_taken_0x426b88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x426B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x426B88u;
        // 0x426b8c: 0x8f83cd9c  lw          $v1, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x426b88) {
            ctx->pc = 0x426BA8u;
            goto label_426ba8;
        }
    }
    ctx->pc = 0x426B90u;
    // 0x426b90: 0xc15147e  jal         func_5451F8
    ctx->pc = 0x426B90u;
    SET_GPR_U32(ctx, 31, 0x426B98u);
    ctx->pc = 0x426B94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x426B90u;
    // 0x426b94: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451F8u, 0x426B90u, 0x426B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426B98u;
label_426b98:
    // 0x426b98: 0xc1097a2  jal         func_425E88
    ctx->pc = 0x426B98u;
    SET_GPR_U32(ctx, 31, 0x426BA0u);
    ctx->pc = 0x425E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x425E88u, 0x426B98u, 0x426BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426BA0u;
label_426ba0:
    // 0x426ba0: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x426BA0u;
    {
        const bool branch_taken_0x426ba0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x426BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x426BA0u;
        // 0x426ba4: 0x26423a68  addiu       $v0, $s2, 0x3A68 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 14952));
        ctx->in_delay_slot = false;
        if (branch_taken_0x426ba0) {
            ctx->pc = 0x426C04u;
            goto label_426c04;
        }
    }
    ctx->pc = 0x426BA8u;
label_426ba8:
    // 0x426ba8: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x426BA8u;
    {
        const bool branch_taken_0x426ba8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x426BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x426BA8u;
        // 0x426bac: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x426ba8) {
            ctx->pc = 0x426BB8u;
            goto label_426bb8;
        }
    }
    ctx->pc = 0x426BB0u;
    // 0x426bb0: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x426bb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x426bb4: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x426bb4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_426bb8:
    // 0x426bb8: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x426BB8u;
    {
        const bool branch_taken_0x426bb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x426bb8) {
            ctx->pc = 0x426BE8u;
            goto label_426be8;
        }
    }
    ctx->pc = 0x426BC0u;
    // 0x426bc0: 0xc1097a2  jal         func_425E88
    ctx->pc = 0x426BC0u;
    SET_GPR_U32(ctx, 31, 0x426BC8u);
    ctx->pc = 0x425E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x425E88u, 0x426BC0u, 0x426BC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426BC8u;
label_426bc8:
    // 0x426bc8: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x426BC8u;
    SET_GPR_U32(ctx, 31, 0x426BD0u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x426BC8u, 0x426BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426BD0u;
label_426bd0:
    // 0x426bd0: 0x8e060028  lw          $a2, 0x28($s0)
    ctx->pc = 0x426bd0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x426bd4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x426bd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x426bd8: 0xc105d56  jal         func_417558
    ctx->pc = 0x426BD8u;
    SET_GPR_U32(ctx, 31, 0x426BE0u);
    ctx->pc = 0x426BDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x426BD8u;
    // 0x426bdc: 0x326500ff  andi        $a1, $s3, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x417558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417558u, 0x426BD8u, 0x426BE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426BE0u;
label_426be0:
    // 0x426be0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x426BE0u;
    {
        const bool branch_taken_0x426be0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x426BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x426BE0u;
        // 0x426be4: 0x26423a68  addiu       $v0, $s2, 0x3A68 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 14952));
        ctx->in_delay_slot = false;
        if (branch_taken_0x426be0) {
            ctx->pc = 0x426C04u;
            goto label_426c04;
        }
    }
    ctx->pc = 0x426BE8u;
label_426be8:
    // 0x426be8: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x426BE8u;
    SET_GPR_U32(ctx, 31, 0x426BF0u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x426BE8u, 0x426BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426BF0u;
label_426bf0:
    // 0x426bf0: 0x8e060028  lw          $a2, 0x28($s0)
    ctx->pc = 0x426bf0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x426bf4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x426bf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x426bf8: 0xc105d56  jal         func_417558
    ctx->pc = 0x426BF8u;
    SET_GPR_U32(ctx, 31, 0x426C00u);
    ctx->pc = 0x426BFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x426BF8u;
    // 0x426bfc: 0x326500ff  andi        $a1, $s3, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x417558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417558u, 0x426BF8u, 0x426C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426C00u;
label_426c00:
    // 0x426c00: 0x26423a68  addiu       $v0, $s2, 0x3A68
    ctx->pc = 0x426c00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 14952));
label_426c04:
    // 0x426c04: 0x9043004c  lbu         $v1, 0x4C($v0)
    ctx->pc = 0x426c04u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 76)));
    // 0x426c08: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x426C08u;
    {
        const bool branch_taken_0x426c08 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x426C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x426C08u;
        // 0x426c0c: 0xac400048  sw          $zero, 0x48($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 72), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x426c08) {
            ctx->pc = 0x426C18u;
            goto label_426c18;
        }
    }
    ctx->pc = 0x426C10u;
    // 0x426c10: 0xc105db8  jal         func_4176E0
    ctx->pc = 0x426C10u;
    SET_GPR_U32(ctx, 31, 0x426C18u);
    ctx->pc = 0x426C14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x426C10u;
    // 0x426c14: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4176E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4176E0u, 0x426C10u, 0x426C18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426C18u;
label_426c18:
    // 0x426c18: 0xc1a0cce  jal         func_683338
    ctx->pc = 0x426C18u;
    SET_GPR_U32(ctx, 31, 0x426C20u);
    ctx->pc = 0x426C1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x426C18u;
    // 0x426c1c: 0x8f84a688  lw          $a0, -0x5978($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683338u, 0x426C18u, 0x426C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426C20u;
label_426c20:
    // 0x426c20: 0xc1a0c92  jal         func_683248
    ctx->pc = 0x426C20u;
    SET_GPR_U32(ctx, 31, 0x426C28u);
    ctx->pc = 0x426C24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x426C20u;
    // 0x426c24: 0x8f84a688  lw          $a0, -0x5978($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683248u, 0x426C20u, 0x426C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426C28u;
label_426c28:
    // 0x426c28: 0xc18bed8  jal         func_62FB60
    ctx->pc = 0x426C28u;
    SET_GPR_U32(ctx, 31, 0x426C30u);
    ctx->pc = 0x426C2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x426C28u;
    // 0x426c2c: 0x8f849e04  lw          $a0, -0x61FC($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942212)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62FB60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62FB60u, 0x426C28u, 0x426C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426C30u;
label_426c30:
    // 0x426c30: 0xc160ae2  jal         func_582B88
    ctx->pc = 0x426C30u;
    SET_GPR_U32(ctx, 31, 0x426C38u);
    ctx->pc = 0x426C34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x426C30u;
    // 0x426c34: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x582B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x582B88u, 0x426C30u, 0x426C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426C38u;
label_426c38:
    // 0x426c38: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x426c38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x426c3c: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x426c3cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x426c40: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x426C40u;
    {
        const bool branch_taken_0x426c40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x426C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x426C40u;
        // 0x426c44: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x426c40) {
            ctx->pc = 0x426C54u;
            goto label_426c54;
        }
    }
    ctx->pc = 0x426C48u;
    // 0x426c48: 0xc113a30  jal         func_44E8C0
    ctx->pc = 0x426C48u;
    SET_GPR_U32(ctx, 31, 0x426C50u);
    ctx->pc = 0x426C4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x426C48u;
    // 0x426c4c: 0x8f841438  lw          $a0, 0x1438($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5176)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x44E8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x44E8C0u, 0x426C48u, 0x426C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426C50u;
label_426c50:
    // 0x426c50: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x426c50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_426c54:
    // 0x426c54: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x426c54u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x426c58: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x426c58u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x426c5c: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x426c5cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x426c60: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x426c60u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x426c64: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x426c64u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x426c68: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x426c68u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x426c6c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x426c6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x426c70: 0x3e00008  jr          $ra
    ctx->pc = 0x426C70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x426C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x426C70u;
        // 0x426c74: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x426C70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x426C78u;
}
