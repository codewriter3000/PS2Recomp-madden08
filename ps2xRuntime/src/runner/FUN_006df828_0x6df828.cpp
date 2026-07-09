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

// Function: FUN_006df828
// Address: 0x6df828 - 0x6df8f8
void FUN_006df828_0x6df828(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006df828_0x6df828");
#endif

    switch (ctx->pc) {
        case 0x6df848u: goto label_6df848;
        case 0x6df874u: goto label_6df874;
        case 0x6df8dcu: goto label_6df8dc;
        default: break;
    }

    ctx->pc = 0x6df828u;

    // 0x6df828: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x6df828u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x6df82c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x6df82cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x6df830: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x6df830u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x6df834: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x6df834u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6df838: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x6df838u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x6df83c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6df83cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6df840: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x6DF840u;
    SET_GPR_U32(ctx, 31, 0x6DF848u);
    ctx->pc = 0x6DF844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DF840u;
    // 0x6df844: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x6DF840u, 0x6DF848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DF848u;
label_6df848:
    // 0x6df848: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x6df848u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x6df84c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x6df84cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x6df850: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x6df850u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x6df854: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x6df854u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x6df858: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x6df858u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x6df85c: 0x6ba20017  ldl         $v0, 0x17($sp)
    ctx->pc = 0x6df85cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x6df860: 0x6fa20010  ldr         $v0, 0x10($sp)
    ctx->pc = 0x6df860u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x6df864: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x6df864u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6df868: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x6df868u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6df86c: 0xc178460  jal         func_5E1180
    ctx->pc = 0x6DF86Cu;
    SET_GPR_U32(ctx, 31, 0x6DF874u);
    ctx->pc = 0x6DF870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DF86Cu;
    // 0x6df870: 0xc7ac0004  lwc1        $f12, 0x4($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1180u, 0x6DF86Cu, 0x6DF874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DF874u;
label_6df874:
    // 0x6df874: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x6df874u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x6df878: 0x21e03  sra         $v1, $v0, 24
    ctx->pc = 0x6df878u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 24));
    // 0x6df87c: 0x4610004  bgez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x6DF87Cu;
    {
        const bool branch_taken_0x6df87c = (GPR_S32(ctx, 3) >= 0);
        ctx->pc = 0x6DF880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DF87Cu;
        // 0x6df880: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6df87c) {
            ctx->pc = 0x6DF890u;
            goto label_6df890;
        }
    }
    ctx->pc = 0x6DF884u;
    // 0x6df884: 0x24620032  addiu       $v0, $v1, 0x32
    ctx->pc = 0x6df884u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 50));
    // 0x6df888: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x6DF888u;
    {
        const bool branch_taken_0x6df888 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DF88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DF888u;
        // 0x6df88c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6df888) {
            ctx->pc = 0x6DF8B4u;
            goto label_6df8b4;
        }
    }
    ctx->pc = 0x6DF890u;
label_6df890:
    // 0x6df890: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x6df890u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6df894: 0x0  nop
    ctx->pc = 0x6df894u;
    // NOP
    // 0x6df898: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x6df898u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x6df89c: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x6df89cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x6df8a0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6df8a0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6df8a4: 0x0  nop
    ctx->pc = 0x6df8a4u;
    // NOP
    // 0x6df8a8: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x6df8a8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x6df8ac: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x6df8acu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x6df8b0: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x6df8b0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
label_6df8b4:
    // 0x6df8b4: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x6df8b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x6df8b8: 0x21e03  sra         $v1, $v0, 24
    ctx->pc = 0x6df8b8u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 24));
    // 0x6df8bc: 0x3102a  slt         $v0, $zero, $v1
    ctx->pc = 0x6df8bcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x6df8c0: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x6df8c0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6df8c4: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x6df8c4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x6df8c8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6df8c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6df8cc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x6df8ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6df8d0: 0x62380b  movn        $a3, $v1, $v0
    ctx->pc = 0x6df8d0u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 3));
    // 0x6df8d4: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6DF8D4u;
    SET_GPR_U32(ctx, 31, 0x6DF8DCu);
    ctx->pc = 0x6DF8D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DF8D4u;
    // 0x6df8d8: 0x24c69ae0  addiu       $a2, $a2, -0x6520 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294941408));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6DF8D4u, 0x6DF8DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DF8DCu;
label_6df8dc:
    // 0x6df8dc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x6df8dcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6df8e0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x6df8e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6df8e4: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x6df8e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6df8e8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x6df8e8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6df8ec: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6df8ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6df8f0: 0x3e00008  jr          $ra
    ctx->pc = 0x6DF8F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6DF8F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DF8F0u;
        // 0x6df8f4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6DF8F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6DF8F8u;
}
