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

// Function: FUN_004227a8
// Address: 0x4227a8 - 0x42291c
void FUN_004227a8_0x4227a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004227a8_0x4227a8");
#endif

    switch (ctx->pc) {
        case 0x4227d4u: goto label_4227d4;
        case 0x4227dcu: goto label_4227dc;
        case 0x422804u: goto label_422804;
        case 0x422810u: goto label_422810;
        case 0x422844u: goto label_422844;
        case 0x42284cu: goto label_42284c;
        case 0x422854u: goto label_422854;
        case 0x42285cu: goto label_42285c;
        case 0x422864u: goto label_422864;
        case 0x422870u: goto label_422870;
        case 0x422888u: goto label_422888;
        case 0x4228b0u: goto label_4228b0;
        case 0x4228b8u: goto label_4228b8;
        case 0x4228c4u: goto label_4228c4;
        case 0x4228ccu: goto label_4228cc;
        case 0x4228d4u: goto label_4228d4;
        case 0x4228dcu: goto label_4228dc;
        case 0x4228f0u: goto label_4228f0;
        case 0x4228f8u: goto label_4228f8;
        case 0x422900u: goto label_422900;
        default: break;
    }

    ctx->pc = 0x4227a8u;

    // 0x4227a8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x4227a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x4227ac: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x4227acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x4227b0: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x4227b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x4227b4: 0x3c100094  lui         $s0, 0x94
    ctx->pc = 0x4227b4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
    // 0x4227b8: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x4227b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x4227bc: 0x26113a00  addiu       $s1, $s0, 0x3A00
    ctx->pc = 0x4227bcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 14848));
    // 0x4227c0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x4227c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x4227c4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x4227c4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4227c8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x4227c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x4227cc: 0xc187e50  jal         func_61F940
    ctx->pc = 0x4227CCu;
    SET_GPR_U32(ctx, 31, 0x4227D4u);
    ctx->pc = 0x4227D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4227CCu;
    // 0x4227d0: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61F940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61F940u, 0x4227CCu, 0x4227D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4227D4u;
label_4227d4:
    // 0x4227d4: 0xc1660cc  jal         func_598330
    ctx->pc = 0x4227D4u;
    SET_GPR_U32(ctx, 31, 0x4227DCu);
    ctx->pc = 0x598330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x598330u, 0x4227D4u, 0x4227DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4227DCu;
label_4227dc:
    // 0x4227dc: 0xc6200020  lwc1        $f0, 0x20($s1)
    ctx->pc = 0x4227dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4227e0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x4227e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x4227e4: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x4227e4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x4227e8: 0x6ba20007  ldl         $v0, 0x7($sp)
    ctx->pc = 0x4227e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x4227ec: 0x6fa20000  ldr         $v0, 0x0($sp)
    ctx->pc = 0x4227ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x4227f0: 0xb3a20017  sdl         $v0, 0x17($sp)
    ctx->pc = 0x4227f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4227f4: 0xb7a20010  sdr         $v0, 0x10($sp)
    ctx->pc = 0x4227f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4227f8: 0xdfa40010  ld          $a0, 0x10($sp)
    ctx->pc = 0x4227f8u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4227fc: 0xc1781ec  jal         func_5E07B0
    ctx->pc = 0x4227FCu;
    SET_GPR_U32(ctx, 31, 0x422804u);
    ctx->pc = 0x5E07B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E07B0u, 0x4227FCu, 0x422804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422804u;
label_422804:
    // 0x422804: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x422804u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x422808: 0xc16320a  jal         func_58C828
    ctx->pc = 0x422808u;
    SET_GPR_U32(ctx, 31, 0x422810u);
    ctx->pc = 0x42280Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x422808u;
    // 0x42280c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58C828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58C828u, 0x422808u, 0x422810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422810u;
label_422810:
    // 0x422810: 0xc6200020  lwc1        $f0, 0x20($s1)
    ctx->pc = 0x422810u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x422814: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x422814u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x422818: 0x44817000  mtc1        $at, $f14
    ctx->pc = 0x422818u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x42281c: 0x3c01c212  lui         $at, 0xC212
    ctx->pc = 0x42281cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49682 << 16));
    // 0x422820: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x422820u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x422824: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x422824u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x422828: 0x3c014212  lui         $at, 0x4212
    ctx->pc = 0x422828u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16914 << 16));
    // 0x42282c: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x42282cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x422830: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x422830u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x422834: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x422834u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x422838: 0x44817800  mtc1        $at, $f15
    ctx->pc = 0x422838u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x42283c: 0xc105be8  jal         func_416FA0
    ctx->pc = 0x42283Cu;
    SET_GPR_U32(ctx, 31, 0x422844u);
    ctx->pc = 0x422840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42283Cu;
    // 0x422840: 0x460e0381  sub.s       $f14, $f0, $f14 (Delay Slot)
    ctx->f[14] = FPU_SUB_S(ctx->f[0], ctx->f[14]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x416FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416FA0u, 0x42283Cu, 0x422844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422844u;
label_422844:
    // 0x422844: 0xc108680  jal         func_421A00
    ctx->pc = 0x422844u;
    SET_GPR_U32(ctx, 31, 0x42284Cu);
    ctx->pc = 0x421A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x421A00u, 0x422844u, 0x42284Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42284Cu;
label_42284c:
    // 0x42284c: 0xc108718  jal         func_421C60
    ctx->pc = 0x42284Cu;
    SET_GPR_U32(ctx, 31, 0x422854u);
    ctx->pc = 0x421C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x421C60u, 0x42284Cu, 0x422854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422854u;
label_422854:
    // 0x422854: 0xc1087f0  jal         func_421FC0
    ctx->pc = 0x422854u;
    SET_GPR_U32(ctx, 31, 0x42285Cu);
    ctx->pc = 0x421FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x421FC0u, 0x422854u, 0x42285Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42285Cu;
label_42285c:
    // 0x42285c: 0xc1085fe  jal         func_4217F8
    ctx->pc = 0x42285Cu;
    SET_GPR_U32(ctx, 31, 0x422864u);
    ctx->pc = 0x422860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42285Cu;
    // 0x422860: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4217F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4217F8u, 0x42285Cu, 0x422864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422864u;
label_422864:
    // 0x422864: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x422864u;
    {
        const bool branch_taken_0x422864 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x422868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x422864u;
        // 0x422868: 0x2a42000b  slti        $v0, $s2, 0xB (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)11) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x422864) {
            ctx->pc = 0x422874u;
            goto label_422874;
        }
    }
    ctx->pc = 0x42286Cu;
    // 0x42286c: 0x0  nop
    ctx->pc = 0x42286cu;
    // NOP
label_422870:
    // 0x422870: 0x2a42000b  slti        $v0, $s2, 0xB
    ctx->pc = 0x422870u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)11) ? 1 : 0);
label_422874:
    // 0x422874: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x422874u;
    {
        const bool branch_taken_0x422874 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x422874) {
            ctx->pc = 0x422878u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x422874u;
            // 0x422878: 0x26103a00  addiu       $s0, $s0, 0x3A00 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 14848));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4228A0u;
            goto label_4228a0;
        }
    }
    ctx->pc = 0x42287Cu;
    // 0x42287c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x42287cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x422880: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x422880u;
    SET_GPR_U32(ctx, 31, 0x422888u);
    ctx->pc = 0x422884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x422880u;
    // 0x422884: 0x3245ffff  andi        $a1, $s2, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x422880u, 0x422888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422888u;
label_422888:
    // 0x422888: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x422888u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42288c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x42288cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x422890: 0x92620b30  lbu         $v0, 0xB30($s3)
    ctx->pc = 0x422890u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2864)));
    // 0x422894: 0x5443fff6  bnel        $v0, $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x422894u;
    {
        const bool branch_taken_0x422894 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x422894) {
            ctx->pc = 0x422898u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x422894u;
            // 0x422898: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x422870u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_422870;
        }
    }
    ctx->pc = 0x42289Cu;
    // 0x42289c: 0x26103a00  addiu       $s0, $s0, 0x3A00
    ctx->pc = 0x42289cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 14848));
label_4228a0:
    // 0x4228a0: 0x324500ff  andi        $a1, $s2, 0xFF
    ctx->pc = 0x4228a0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x4228a4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4228a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4228a8: 0xc105d38  jal         func_4174E0
    ctx->pc = 0x4228A8u;
    SET_GPR_U32(ctx, 31, 0x4228B0u);
    ctx->pc = 0x4228ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4228A8u;
    // 0x4228ac: 0xae12001c  sw          $s2, 0x1C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4174E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4174E0u, 0x4228A8u, 0x4228B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4228B0u;
label_4228b0:
    // 0x4228b0: 0xc1472e4  jal         func_51CB90
    ctx->pc = 0x4228B0u;
    SET_GPR_U32(ctx, 31, 0x4228B8u);
    ctx->pc = 0x51CB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB90u, 0x4228B0u, 0x4228B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4228B8u;
label_4228b8:
    // 0x4228b8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x4228b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4228bc: 0xc14af4e  jal         func_52BD38
    ctx->pc = 0x4228BCu;
    SET_GPR_U32(ctx, 31, 0x4228C4u);
    ctx->pc = 0x4228C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4228BCu;
    // 0x4228c0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD38u, 0x4228BCu, 0x4228C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4228C4u;
label_4228c4:
    // 0x4228c4: 0xc14af3a  jal         func_52BCE8
    ctx->pc = 0x4228C4u;
    SET_GPR_U32(ctx, 31, 0x4228CCu);
    ctx->pc = 0x4228C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4228C4u;
    // 0x4228c8: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BCE8u, 0x4228C4u, 0x4228CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4228CCu;
label_4228cc:
    // 0x4228cc: 0xc148bf4  jal         func_522FD0
    ctx->pc = 0x4228CCu;
    SET_GPR_U32(ctx, 31, 0x4228D4u);
    ctx->pc = 0x4228D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4228CCu;
    // 0x4228d0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522FD0u, 0x4228CCu, 0x4228D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4228D4u;
label_4228d4:
    // 0x4228d4: 0xc108892  jal         func_422248
    ctx->pc = 0x4228D4u;
    SET_GPR_U32(ctx, 31, 0x4228DCu);
    ctx->pc = 0x422248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x422248u, 0x4228D4u, 0x4228DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4228DCu;
label_4228dc:
    // 0x4228dc: 0x9202002c  lbu         $v0, 0x2C($s0)
    ctx->pc = 0x4228dcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x4228e0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4228E0u;
    {
        const bool branch_taken_0x4228e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4228E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4228E0u;
        // 0x4228e4: 0xae000028  sw          $zero, 0x28($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4228e0) {
            ctx->pc = 0x4228F0u;
            goto label_4228f0;
        }
    }
    ctx->pc = 0x4228E8u;
    // 0x4228e8: 0xc105db8  jal         func_4176E0
    ctx->pc = 0x4228E8u;
    SET_GPR_U32(ctx, 31, 0x4228F0u);
    ctx->pc = 0x4228ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4228E8u;
    // 0x4228ec: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4176E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4176E0u, 0x4228E8u, 0x4228F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4228F0u;
label_4228f0:
    // 0x4228f0: 0xc1a0cce  jal         func_683338
    ctx->pc = 0x4228F0u;
    SET_GPR_U32(ctx, 31, 0x4228F8u);
    ctx->pc = 0x4228F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4228F0u;
    // 0x4228f4: 0x8f84a688  lw          $a0, -0x5978($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683338u, 0x4228F0u, 0x4228F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4228F8u;
label_4228f8:
    // 0x4228f8: 0xc1a0c92  jal         func_683248
    ctx->pc = 0x4228F8u;
    SET_GPR_U32(ctx, 31, 0x422900u);
    ctx->pc = 0x4228FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4228F8u;
    // 0x4228fc: 0x8f84a688  lw          $a0, -0x5978($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683248u, 0x4228F8u, 0x422900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422900u;
label_422900:
    // 0x422900: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x422900u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x422904: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x422904u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x422908: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x422908u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x42290c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x42290cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x422910: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x422910u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x422914: 0x3e00008  jr          $ra
    ctx->pc = 0x422914u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x422918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x422914u;
        // 0x422918: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x422914u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42291Cu;
}
