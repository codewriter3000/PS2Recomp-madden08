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

// Function: FUN_00312810
// Address: 0x312810 - 0x312880
void FUN_00312810_0x312810(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00312810_0x312810");
#endif

    switch (ctx->pc) {
        case 0x312810u: goto label_312810;
        case 0x312814u: goto label_312814;
        case 0x312818u: goto label_312818;
        case 0x31281cu: goto label_31281c;
        case 0x312820u: goto label_312820;
        case 0x312824u: goto label_312824;
        case 0x312828u: goto label_312828;
        case 0x31282cu: goto label_31282c;
        case 0x312830u: goto label_312830;
        case 0x312834u: goto label_312834;
        case 0x312838u: goto label_312838;
        case 0x31283cu: goto label_31283c;
        case 0x312840u: goto label_312840;
        case 0x312844u: goto label_312844;
        case 0x312848u: goto label_312848;
        case 0x31284cu: goto label_31284c;
        case 0x312850u: goto label_312850;
        case 0x312854u: goto label_312854;
        case 0x312858u: goto label_312858;
        case 0x31285cu: goto label_31285c;
        case 0x312860u: goto label_312860;
        case 0x312864u: goto label_312864;
        case 0x312868u: goto label_312868;
        case 0x31286cu: goto label_31286c;
        case 0x312870u: goto label_312870;
        case 0x312874u: goto label_312874;
        case 0x312878u: goto label_312878;
        case 0x31287cu: goto label_31287c;
        default: break;
    }

    ctx->pc = 0x312810u;

label_312810:
    // 0x312810: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x312810u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_312814:
    // 0x312814: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x312814u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_312818:
    // 0x312818: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x312818u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_31281c:
    // 0x31281c: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x31281cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_312820:
    // 0x312820: 0x3c060097  lui         $a2, 0x97
    ctx->pc = 0x312820u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)151 << 16));
label_312824:
    // 0x312824: 0x8c6203bc  lw          $v0, 0x3BC($v1)
    ctx->pc = 0x312824u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 956)));
label_312828:
    // 0x312828: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x312828u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_31282c:
    // 0x31282c: 0x453818  mult        $a3, $v0, $a1
    ctx->pc = 0x31282cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
label_312830:
    // 0x312830: 0xac6203bc  sw          $v0, 0x3BC($v1)
    ctx->pc = 0x312830u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 956), GPR_U32(ctx, 2));
label_312834:
    // 0x312834: 0xe32821  addu        $a1, $a3, $v1
    ctx->pc = 0x312834u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
label_312838:
    // 0x312838: 0x68a8023f  ldl         $t0, 0x23F($a1)
    ctx->pc = 0x312838u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 575); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
label_31283c:
    // 0x31283c: 0x6ca80238  ldr         $t0, 0x238($a1)
    ctx->pc = 0x31283cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 568); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
label_312840:
    // 0x312840: 0x68a90247  ldl         $t1, 0x247($a1)
    ctx->pc = 0x312840u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 583); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
label_312844:
    // 0x312844: 0x6ca90240  ldr         $t1, 0x240($a1)
    ctx->pc = 0x312844u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 576); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
label_312848:
    // 0x312848: 0x68a2024f  ldl         $v0, 0x24F($a1)
    ctx->pc = 0x312848u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 591); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
label_31284c:
    // 0x31284c: 0x6ca20248  ldr         $v0, 0x248($a1)
    ctx->pc = 0x31284cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 584); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
label_312850:
    // 0x312850: 0xb0680027  sdl         $t0, 0x27($v1)
    ctx->pc = 0x312850u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_312854:
    // 0x312854: 0xb4680020  sdr         $t0, 0x20($v1)
    ctx->pc = 0x312854u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_312858:
    // 0x312858: 0xb069002f  sdl         $t1, 0x2F($v1)
    ctx->pc = 0x312858u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 47); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_31285c:
    // 0x31285c: 0xb4690028  sdr         $t1, 0x28($v1)
    ctx->pc = 0x31285cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 40); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_312860:
    // 0x312860: 0xb0620037  sdl         $v0, 0x37($v1)
    ctx->pc = 0x312860u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_312864:
    // 0x312864: 0xb4620030  sdr         $v0, 0x30($v1)
    ctx->pc = 0x312864u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_312868:
    // 0x312868: 0x8cc230d0  lw          $v0, 0x30D0($a2)
    ctx->pc = 0x312868u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12496)));
label_31286c:
    // 0x31286c: 0x40f809  jalr        $v0
label_312870:
    if (ctx->pc == 0x312870u) {
        ctx->pc = 0x312870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31286Cu;
        // 0x312870: 0x24640020  addiu       $a0, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x312874u;
        goto label_312874;
    }
    ctx->pc = 0x31286Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x312874u);
        ctx->pc = 0x312870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31286Cu;
        // 0x312870: 0x24640020  addiu       $a0, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31286Cu, 0x312874u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x312874u;
label_312874:
    // 0x312874: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x312874u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_312878:
    // 0x312878: 0x3e00008  jr          $ra
label_31287c:
    if (ctx->pc == 0x31287Cu) {
        ctx->pc = 0x31287Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312878u;
        // 0x31287c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x312880u;
        goto label_fallthrough_0x312878;
    }
    ctx->pc = 0x312878u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31287Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312878u;
        // 0x31287c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x312878u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x312878:
    ctx->pc = 0x312880u;
}
