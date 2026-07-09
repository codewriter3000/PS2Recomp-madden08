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

// Function: FUN_00432408
// Address: 0x432408 - 0x43256c
void FUN_00432408_0x432408(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00432408_0x432408");
#endif

    switch (ctx->pc) {
        case 0x432434u: goto label_432434;
        case 0x432460u: goto label_432460;
        case 0x43246cu: goto label_43246c;
        case 0x432498u: goto label_432498;
        case 0x4324a8u: goto label_4324a8;
        case 0x4324b4u: goto label_4324b4;
        case 0x4324c0u: goto label_4324c0;
        case 0x4324c8u: goto label_4324c8;
        case 0x4324d0u: goto label_4324d0;
        case 0x4324e0u: goto label_4324e0;
        case 0x4324f0u: goto label_4324f0;
        case 0x4324f8u: goto label_4324f8;
        case 0x432500u: goto label_432500;
        case 0x432514u: goto label_432514;
        case 0x43251cu: goto label_43251c;
        case 0x432524u: goto label_432524;
        case 0x432550u: goto label_432550;
        default: break;
    }

    ctx->pc = 0x432408u;

    // 0x432408: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x432408u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x43240c: 0x3c040043  lui         $a0, 0x43
    ctx->pc = 0x43240cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)67 << 16));
    // 0x432410: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x432410u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x432414: 0x24842158  addiu       $a0, $a0, 0x2158
    ctx->pc = 0x432414u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8536));
    // 0x432418: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x432418u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x43241c: 0x3c110094  lui         $s1, 0x94
    ctx->pc = 0x43241cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)148 << 16));
    // 0x432420: 0xe7b50058  swc1        $f21, 0x58($sp)
    ctx->pc = 0x432420u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x432424: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x432424u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x432428: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x432428u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x43242c: 0xc10c7e2  jal         func_431F88
    ctx->pc = 0x43242Cu;
    SET_GPR_U32(ctx, 31, 0x432434u);
    ctx->pc = 0x432430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43242Cu;
    // 0x432430: 0x26303e00  addiu       $s0, $s1, 0x3E00 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 15872));
    ctx->in_delay_slot = false;
    ctx->pc = 0x431F88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x431F88u, 0x43242Cu, 0x432434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x432434u;
label_432434:
    // 0x432434: 0x3c0142b4  lui         $at, 0x42B4
    ctx->pc = 0x432434u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17076 << 16));
    // 0x432438: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x432438u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x43243c: 0x3c01c24c  lui         $at, 0xC24C
    ctx->pc = 0x43243cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49740 << 16));
    // 0x432440: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x432440u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x432444: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x432444u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x432448: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x432448u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x43244c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x43244cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x432450: 0x4600a386  mov.s       $f14, $f20
    ctx->pc = 0x432450u;
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    // 0x432454: 0x4480a800  mtc1        $zero, $f21
    ctx->pc = 0x432454u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x432458: 0xc105b96  jal         func_416E58
    ctx->pc = 0x432458u;
    SET_GPR_U32(ctx, 31, 0x432460u);
    ctx->pc = 0x43245Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x432458u;
    // 0x43245c: 0x92050014  lbu         $a1, 0x14($s0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416E58u, 0x432458u, 0x432460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x432460u;
label_432460:
    // 0x432460: 0x92050014  lbu         $a1, 0x14($s0)
    ctx->pc = 0x432460u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x432464: 0xc105d38  jal         func_4174E0
    ctx->pc = 0x432464u;
    SET_GPR_U32(ctx, 31, 0x43246Cu);
    ctx->pc = 0x432468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x432464u;
    // 0x432468: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4174E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4174E0u, 0x432464u, 0x43246Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43246Cu;
label_43246c:
    // 0x43246c: 0x3c014220  lui         $at, 0x4220
    ctx->pc = 0x43246cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16928 << 16));
    // 0x432470: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x432470u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x432474: 0xe7b50000  swc1        $f21, 0x0($sp)
    ctx->pc = 0x432474u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x432478: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x432478u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x43247c: 0x6ba20007  ldl         $v0, 0x7($sp)
    ctx->pc = 0x43247cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x432480: 0x6fa20000  ldr         $v0, 0x0($sp)
    ctx->pc = 0x432480u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x432484: 0xb3a20017  sdl         $v0, 0x17($sp)
    ctx->pc = 0x432484u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x432488: 0xb7a20010  sdr         $v0, 0x10($sp)
    ctx->pc = 0x432488u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x43248c: 0xdfa40010  ld          $a0, 0x10($sp)
    ctx->pc = 0x43248cu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x432490: 0xc1781ec  jal         func_5E07B0
    ctx->pc = 0x432490u;
    SET_GPR_U32(ctx, 31, 0x432498u);
    ctx->pc = 0x5E07B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E07B0u, 0x432490u, 0x432498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x432498u;
label_432498:
    // 0x432498: 0x3c01c120  lui         $at, 0xC120
    ctx->pc = 0x432498u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49440 << 16));
    // 0x43249c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x43249cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4324a0: 0xc1782a8  jal         func_5E0AA0
    ctx->pc = 0x4324A0u;
    SET_GPR_U32(ctx, 31, 0x4324A8u);
    ctx->pc = 0x5E0AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AA0u, 0x4324A0u, 0x4324A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4324A8u;
label_4324a8:
    // 0x4324a8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4324a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4324ac: 0xc16320a  jal         func_58C828
    ctx->pc = 0x4324ACu;
    SET_GPR_U32(ctx, 31, 0x4324B4u);
    ctx->pc = 0x4324B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4324ACu;
    // 0x4324b0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58C828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58C828u, 0x4324ACu, 0x4324B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4324B4u;
label_4324b4:
    // 0x4324b4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4324b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4324b8: 0xc16320a  jal         func_58C828
    ctx->pc = 0x4324B8u;
    SET_GPR_U32(ctx, 31, 0x4324C0u);
    ctx->pc = 0x4324BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4324B8u;
    // 0x4324bc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58C828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58C828u, 0x4324B8u, 0x4324C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4324C0u;
label_4324c0:
    // 0x4324c0: 0xc10c80c  jal         func_432030
    ctx->pc = 0x4324C0u;
    SET_GPR_U32(ctx, 31, 0x4324C8u);
    ctx->pc = 0x4324C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4324C0u;
    // 0x4324c4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x432030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x432030u, 0x4324C0u, 0x4324C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4324C8u;
label_4324c8:
    // 0x4324c8: 0xc10f678  jal         func_43D9E0
    ctx->pc = 0x4324C8u;
    SET_GPR_U32(ctx, 31, 0x4324D0u);
    ctx->pc = 0x4324CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4324C8u;
    // 0x4324cc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D9E0u, 0x4324C8u, 0x4324D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4324D0u;
label_4324d0:
    // 0x4324d0: 0x3c014180  lui         $at, 0x4180
    ctx->pc = 0x4324d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16768 << 16));
    // 0x4324d4: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x4324d4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x4324d8: 0xc10f5e8  jal         func_43D7A0
    ctx->pc = 0x4324D8u;
    SET_GPR_U32(ctx, 31, 0x4324E0u);
    ctx->pc = 0x4324DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4324D8u;
    // 0x4324dc: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D7A0u, 0x4324D8u, 0x4324E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4324E0u;
label_4324e0:
    // 0x4324e0: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x4324e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4324e4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x4324e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4324e8: 0xc10f5f8  jal         func_43D7E0
    ctx->pc = 0x4324E8u;
    SET_GPR_U32(ctx, 31, 0x4324F0u);
    ctx->pc = 0x4324ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4324E8u;
    // 0x4324ec: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D7E0u, 0x4324E8u, 0x4324F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4324F0u;
label_4324f0:
    // 0x4324f0: 0xc10f61c  jal         func_43D870
    ctx->pc = 0x4324F0u;
    SET_GPR_U32(ctx, 31, 0x4324F8u);
    ctx->pc = 0x4324F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4324F0u;
    // 0x4324f4: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D870u, 0x4324F0u, 0x4324F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4324F8u;
label_4324f8:
    // 0x4324f8: 0xc10c846  jal         func_432118
    ctx->pc = 0x4324F8u;
    SET_GPR_U32(ctx, 31, 0x432500u);
    ctx->pc = 0x432118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x432118u, 0x4324F8u, 0x432500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x432500u;
label_432500:
    // 0x432500: 0x92020010  lbu         $v0, 0x10($s0)
    ctx->pc = 0x432500u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x432504: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x432504u;
    {
        const bool branch_taken_0x432504 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x432504) {
            ctx->pc = 0x432508u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x432504u;
            // 0x432508: 0x8e040028  lw          $a0, 0x28($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x432528u;
            goto label_432528;
        }
    }
    ctx->pc = 0x43250Cu;
    // 0x43250c: 0xc1050ec  jal         func_4143B0
    ctx->pc = 0x43250Cu;
    SET_GPR_U32(ctx, 31, 0x432514u);
    ctx->pc = 0x4143B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143B0u, 0x43250Cu, 0x432514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x432514u;
label_432514:
    // 0x432514: 0xc151454  jal         func_545150
    ctx->pc = 0x432514u;
    SET_GPR_U32(ctx, 31, 0x43251Cu);
    ctx->pc = 0x432518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x432514u;
    // 0x432518: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545150u, 0x432514u, 0x43251Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43251Cu;
label_43251c:
    // 0x43251c: 0xc105db8  jal         func_4176E0
    ctx->pc = 0x43251Cu;
    SET_GPR_U32(ctx, 31, 0x432524u);
    ctx->pc = 0x432520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43251Cu;
    // 0x432520: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4176E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4176E0u, 0x43251Cu, 0x432524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x432524u;
label_432524:
    // 0x432524: 0x8e040028  lw          $a0, 0x28($s0)
    ctx->pc = 0x432524u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_432528:
    // 0x432528: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x432528u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x43252c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x43252cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x432530: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x432530u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x432534: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x432534u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x432538: 0xe6353e00  swc1        $f21, 0x3E00($s1)
    ctx->pc = 0x432538u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 15872), bits); }
    // 0x43253c: 0xe6000004  swc1        $f0, 0x4($s0)
    ctx->pc = 0x43253cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x432540: 0xe6010024  swc1        $f1, 0x24($s0)
    ctx->pc = 0x432540u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 36), bits); }
    // 0x432544: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x432544u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
    // 0x432548: 0xc15147e  jal         func_5451F8
    ctx->pc = 0x432548u;
    SET_GPR_U32(ctx, 31, 0x432550u);
    ctx->pc = 0x43254Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x432548u;
    // 0x43254c: 0xa2000012  sb          $zero, 0x12($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 18), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451F8u, 0x432548u, 0x432550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x432550u;
label_432550:
    // 0x432550: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x432550u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x432554: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x432554u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x432558: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x432558u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x43255c: 0xc7b50058  lwc1        $f21, 0x58($sp)
    ctx->pc = 0x43255cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x432560: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x432560u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x432564: 0x3e00008  jr          $ra
    ctx->pc = 0x432564u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x432568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x432564u;
        // 0x432568: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x432564u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43256Cu;
}
