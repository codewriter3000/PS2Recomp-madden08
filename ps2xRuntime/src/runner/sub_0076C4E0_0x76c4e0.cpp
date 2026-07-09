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

// Function: sub_0076C4E0
// Address: 0x76c4e0 - 0x76c598
void sub_0076C4E0_0x76c4e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0076C4E0_0x76c4e0");
#endif

    switch (ctx->pc) {
        case 0x76c530u: goto label_76c530;
        case 0x76c538u: goto label_76c538;
        case 0x76c540u: goto label_76c540;
        case 0x76c54cu: goto label_76c54c;
        case 0x76c558u: goto label_76c558;
        case 0x76c564u: goto label_76c564;
        case 0x76c56cu: goto label_76c56c;
        default: break;
    }

    ctx->pc = 0x76c4e0u;

    // 0x76c4e0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x76c4e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x76c4e4: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x76c4e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x76c4e8: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x76c4e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x76c4ec: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x76c4ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x76c4f0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x76c4f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76c4f4: 0x27b10020  addiu       $s1, $sp, 0x20
    ctx->pc = 0x76c4f4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x76c4f8: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x76c4f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x76c4fc: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x76c4fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x76c500: 0x27b20010  addiu       $s2, $sp, 0x10
    ctx->pc = 0x76c500u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x76c504: 0xe7b40070  swc1        $f20, 0x70($sp)
    ctx->pc = 0x76c504u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x76c508: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x76c508u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76c50c: 0x2448e1b0  addiu       $t0, $v0, -0x1E50
    ctx->pc = 0x76c50cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959536));
    // 0x76c510: 0x69030007  ldl         $v1, 0x7($t0)
    ctx->pc = 0x76c510u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x76c514: 0x6d030000  ldr         $v1, 0x0($t0)
    ctx->pc = 0x76c514u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x76c518: 0x8d060008  lw          $a2, 0x8($t0)
    ctx->pc = 0x76c518u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x8FE1B8u));
    // 0x76c51c: 0xb3a30017  sdl         $v1, 0x17($sp)
    ctx->pc = 0x76c51cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x76c520: 0xb7a30010  sdr         $v1, 0x10($sp)
    ctx->pc = 0x76c520u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x76c524: 0xafa60018  sw          $a2, 0x18($sp)
    ctx->pc = 0x76c524u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 6));
    // 0x76c528: 0xc2065ae  jal         func_8196B8
    ctx->pc = 0x76C528u;
    SET_GPR_U32(ctx, 31, 0x76C530u);
    ctx->pc = 0x76C52Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76C528u;
    // 0x76c52c: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8196B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8196B8u, 0x76C528u, 0x76C530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76C530u;
label_76c530:
    // 0x76c530: 0xc1f106c  jal         func_7C41B0
    ctx->pc = 0x76C530u;
    SET_GPR_U32(ctx, 31, 0x76C538u);
    ctx->pc = 0x7C41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C41B0u, 0x76C530u, 0x76C538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76C538u;
label_76c538:
    // 0x76c538: 0xc1f1134  jal         func_7C44D0
    ctx->pc = 0x76C538u;
    SET_GPR_U32(ctx, 31, 0x76C540u);
    ctx->pc = 0x76C53Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76C538u;
    // 0x76c53c: 0x26040170  addiu       $a0, $s0, 0x170 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C44D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C44D0u, 0x76C538u, 0x76C540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76C540u;
label_76c540:
    // 0x76c540: 0x8e040068  lw          $a0, 0x68($s0)
    ctx->pc = 0x76c540u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 104)));
    // 0x76c544: 0xc1f10dc  jal         func_7C4370
    ctx->pc = 0x76C544u;
    SET_GPR_U32(ctx, 31, 0x76C54Cu);
    ctx->pc = 0x76C548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76C544u;
    // 0x76c548: 0x24840340  addiu       $a0, $a0, 0x340 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 832));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4370u, 0x76C544u, 0x76C54Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76C54Cu;
label_76c54c:
    // 0x76c54c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x76c54cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76c550: 0xc1fd024  jal         func_7F4090
    ctx->pc = 0x76C550u;
    SET_GPR_U32(ctx, 31, 0x76C558u);
    ctx->pc = 0x76C554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76C550u;
    // 0x76c554: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4090u, 0x76C550u, 0x76C558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76C558u;
label_76c558:
    // 0x76c558: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x76c558u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76c55c: 0xc1fcf26  jal         func_7F3C98
    ctx->pc = 0x76C55Cu;
    SET_GPR_U32(ctx, 31, 0x76C564u);
    ctx->pc = 0x76C560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76C55Cu;
    // 0x76c560: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C98u, 0x76C55Cu, 0x76C564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76C564u;
label_76c564:
    // 0x76c564: 0xc1f1084  jal         func_7C4210
    ctx->pc = 0x76C564u;
    SET_GPR_U32(ctx, 31, 0x76C56Cu);
    ctx->pc = 0x76C568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76C564u;
    // 0x76c568: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4210u, 0x76C564u, 0x76C56Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76C56Cu;
label_76c56c:
    // 0x76c56c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x76c56cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x76c570: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x76c570u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x76c574: 0x4600a528  max.s       $f20, $f20, $f0
    ctx->pc = 0x76c574u;
    ctx->f[20] = std::max(ctx->f[20], ctx->f[0]);
    // 0x76c578: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x76c578u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x76c57c: 0x4600a006  mov.s       $f0, $f20
    ctx->pc = 0x76c57cu;
    ctx->f[0] = FPU_MOV_S(ctx->f[20]);
    // 0x76c580: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x76c580u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x76c584: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x76c584u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x76c588: 0xc7b40070  lwc1        $f20, 0x70($sp)
    ctx->pc = 0x76c588u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x76c58c: 0x3e00008  jr          $ra
    ctx->pc = 0x76C58Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x76C590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76C58Cu;
        // 0x76c590: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x76C58Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x76C594u;
    // 0x76c594: 0x0  nop
    ctx->pc = 0x76c594u;
    // NOP
}
