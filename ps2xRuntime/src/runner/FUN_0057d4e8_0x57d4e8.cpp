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

// Function: FUN_0057d4e8
// Address: 0x57d4e8 - 0x57d5c8
void FUN_0057d4e8_0x57d4e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0057d4e8_0x57d4e8");
#endif

    switch (ctx->pc) {
        case 0x57d520u: goto label_57d520;
        case 0x57d53cu: goto label_57d53c;
        case 0x57d558u: goto label_57d558;
        case 0x57d568u: goto label_57d568;
        case 0x57d578u: goto label_57d578;
        case 0x57d584u: goto label_57d584;
        default: break;
    }

    ctx->pc = 0x57d4e8u;

    // 0x57d4e8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x57d4e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x57d4ec: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x57d4ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x57d4f0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x57d4f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57d4f4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x57d4f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x57d4f8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x57d4f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x57d4fc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x57d4fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x57d500: 0xe7b40040  swc1        $f20, 0x40($sp)
    ctx->pc = 0x57d500u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x57d504: 0x26110004  addiu       $s1, $s0, 0x4
    ctx->pc = 0x57d504u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x57d508: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x57d508u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x57d50c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x57d50cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57d510: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x57d510u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x57d514: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x57d514u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x57d518: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x57D518u;
    SET_GPR_U32(ctx, 31, 0x57D520u);
    ctx->pc = 0x57D51Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57D518u;
    // 0x57d51c: 0xa2000024  sb          $zero, 0x24($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 36), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x57D518u, 0x57D520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57D520u;
label_57d520:
    // 0x57d520: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x57d520u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x57d524: 0x3c014220  lui         $at, 0x4220
    ctx->pc = 0x57d524u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16928 << 16));
    // 0x57d528: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x57d528u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x57d52c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x57d52cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x57d530: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x57d530u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x57d534: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x57D534u;
    SET_GPR_U32(ctx, 31, 0x57D53Cu);
    ctx->pc = 0x57D538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57D534u;
    // 0x57d538: 0xe6000018  swc1        $f0, 0x18($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 24), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x57D534u, 0x57D53Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57D53Cu;
label_57d53c:
    // 0x57d53c: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x57d53cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x57d540: 0x3c0141a0  lui         $at, 0x41A0
    ctx->pc = 0x57d540u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16800 << 16));
    // 0x57d544: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x57d544u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x57d548: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x57d548u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x57d54c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x57d54cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x57d550: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x57D550u;
    SET_GPR_U32(ctx, 31, 0x57D558u);
    ctx->pc = 0x57D554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57D550u;
    // 0x57d554: 0xe600001c  swc1        $f0, 0x1C($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 28), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x57D550u, 0x57D558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57D558u;
label_57d558:
    // 0x57d558: 0x3c01437a  lui         $at, 0x437A
    ctx->pc = 0x57d558u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17274 << 16));
    // 0x57d55c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x57d55cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x57d560: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x57D560u;
    SET_GPR_U32(ctx, 31, 0x57D568u);
    ctx->pc = 0x57D564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57D560u;
    // 0x57d564: 0x460c0302  mul.s       $f12, $f0, $f12 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x57D560u, 0x57D568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57D568u;
label_57d568:
    // 0x57d568: 0xae020020  sw          $v0, 0x20($s0)
    ctx->pc = 0x57d568u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
    // 0x57d56c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x57d56cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x57d570: 0x24500648  addiu       $s0, $v0, 0x648
    ctx->pc = 0x57d570u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 1608));
    // 0x57d574: 0x0  nop
    ctx->pc = 0x57d574u;
    // NOP
label_57d578:
    // 0x57d578: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x57d578u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x57d57c: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x57D57Cu;
    SET_GPR_U32(ctx, 31, 0x57D584u);
    ctx->pc = 0x57D580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57D57Cu;
    // 0x57d580: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x57D57Cu, 0x57D584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57D584u;
label_57d584:
    // 0x57d584: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x57d584u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x57d588: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x57d588u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x57d58c: 0x2e430002  sltiu       $v1, $s2, 0x2
    ctx->pc = 0x57d58cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x57d590: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x57d590u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x57d594: 0x88440003  lwl         $a0, 0x3($v0)
    ctx->pc = 0x57d594u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 4) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 4, (int32_t)merged); }
    // 0x57d598: 0x98440000  lwr         $a0, 0x0($v0)
    ctx->pc = 0x57d598u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 4) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 4) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 4, merged64); }
    // 0x57d59c: 0xaa240003  swl         $a0, 0x3($s1)
    ctx->pc = 0x57d59cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x57d5a0: 0xba240000  swr         $a0, 0x0($s1)
    ctx->pc = 0x57d5a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x57d5a4: 0x1460fff4  bnez        $v1, . + 4 + (-0xC << 2)
    ctx->pc = 0x57D5A4u;
    {
        const bool branch_taken_0x57d5a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x57D5A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57D5A4u;
        // 0x57d5a8: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57d5a4) {
            ctx->pc = 0x57D578u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_57d578;
        }
    }
    ctx->pc = 0x57D5ACu;
    // 0x57d5ac: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x57d5acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x57d5b0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x57d5b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x57d5b4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x57d5b4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x57d5b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x57d5b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x57d5bc: 0xc7b40040  lwc1        $f20, 0x40($sp)
    ctx->pc = 0x57d5bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x57d5c0: 0x3e00008  jr          $ra
    ctx->pc = 0x57D5C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57D5C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57D5C0u;
        // 0x57d5c4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57D5C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57D5C8u;
}
