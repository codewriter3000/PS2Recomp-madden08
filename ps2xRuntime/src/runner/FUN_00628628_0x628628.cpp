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

// Function: FUN_00628628
// Address: 0x628628 - 0x6286e0
void FUN_00628628_0x628628(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00628628_0x628628");
#endif

    switch (ctx->pc) {
        case 0x628684u: goto label_628684;
        case 0x628698u: goto label_628698;
        case 0x6286b0u: goto label_6286b0;
        case 0x6286c8u: goto label_6286c8;
        default: break;
    }

    ctx->pc = 0x628628u;

    // 0x628628: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x628628u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x62862c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x62862cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x628630: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x628630u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x628634: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x628634u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x628638: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x628638u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62863c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x62863cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x628640: 0x6a220007  ldl         $v0, 0x7($s1)
    ctx->pc = 0x628640u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x628644: 0x6e220000  ldr         $v0, 0x0($s1)
    ctx->pc = 0x628644u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x628648: 0x6a23000f  ldl         $v1, 0xF($s1)
    ctx->pc = 0x628648u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x62864c: 0x6e230008  ldr         $v1, 0x8($s1)
    ctx->pc = 0x62864cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x628650: 0x6a240017  ldl         $a0, 0x17($s1)
    ctx->pc = 0x628650u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x628654: 0x6e240010  ldr         $a0, 0x10($s1)
    ctx->pc = 0x628654u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x628658: 0xb2020007  sdl         $v0, 0x7($s0)
    ctx->pc = 0x628658u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x62865c: 0xb6020000  sdr         $v0, 0x0($s0)
    ctx->pc = 0x62865cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x628660: 0xb203000f  sdl         $v1, 0xF($s0)
    ctx->pc = 0x628660u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x628664: 0xb6030008  sdr         $v1, 0x8($s0)
    ctx->pc = 0x628664u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x628668: 0xb2040017  sdl         $a0, 0x17($s0)
    ctx->pc = 0x628668u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x62866c: 0xb6040010  sdr         $a0, 0x10($s0)
    ctx->pc = 0x62866cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x628670: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x628670u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x628674: 0x26100018  addiu       $s0, $s0, 0x18
    ctx->pc = 0x628674u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    // 0x628678: 0x86260010  lh          $a2, 0x10($s1)
    ctx->pc = 0x628678u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x62867c: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x62867Cu;
    SET_GPR_U32(ctx, 31, 0x628684u);
    ctx->pc = 0x628680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62867Cu;
    // 0x628680: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x62867Cu, 0x628684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x628684u;
label_628684:
    // 0x628684: 0x86260010  lh          $a2, 0x10($s1)
    ctx->pc = 0x628684u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x628688: 0x8e250004  lw          $a1, 0x4($s1)
    ctx->pc = 0x628688u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x62868c: 0x2068021  addu        $s0, $s0, $a2
    ctx->pc = 0x62868cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 6)));
    // 0x628690: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x628690u;
    SET_GPR_U32(ctx, 31, 0x628698u);
    ctx->pc = 0x628694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x628690u;
    // 0x628694: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x628690u, 0x628698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x628698u;
label_628698:
    // 0x628698: 0x86260010  lh          $a2, 0x10($s1)
    ctx->pc = 0x628698u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x62869c: 0x8e250008  lw          $a1, 0x8($s1)
    ctx->pc = 0x62869cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x6286a0: 0x2068021  addu        $s0, $s0, $a2
    ctx->pc = 0x6286a0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 6)));
    // 0x6286a4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6286a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6286a8: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x6286A8u;
    SET_GPR_U32(ctx, 31, 0x6286B0u);
    ctx->pc = 0x6286ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6286A8u;
    // 0x6286ac: 0x630c0  sll         $a2, $a2, 3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x6286A8u, 0x6286B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6286B0u;
label_6286b0:
    // 0x6286b0: 0x86260010  lh          $a2, 0x10($s1)
    ctx->pc = 0x6286b0u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x6286b4: 0x8e25000c  lw          $a1, 0xC($s1)
    ctx->pc = 0x6286b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x6286b8: 0x620c0  sll         $a0, $a2, 3
    ctx->pc = 0x6286b8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x6286bc: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x6286bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x6286c0: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x6286C0u;
    SET_GPR_U32(ctx, 31, 0x6286C8u);
    ctx->pc = 0x6286C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6286C0u;
    // 0x6286c4: 0x63080  sll         $a2, $a2, 2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x6286C0u, 0x6286C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6286C8u;
label_6286c8:
    // 0x6286c8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6286c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6286cc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6286ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6286d0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6286d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6286d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6286d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6286d8: 0x3e00008  jr          $ra
    ctx->pc = 0x6286D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6286DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6286D8u;
        // 0x6286dc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6286D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6286E0u;
}
