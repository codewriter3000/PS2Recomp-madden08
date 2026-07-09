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

// Function: FUN_003e5868
// Address: 0x3e5868 - 0x3e5920
void FUN_003e5868_0x3e5868(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003e5868_0x3e5868");
#endif

    switch (ctx->pc) {
        case 0x3e5894u: goto label_3e5894;
        case 0x3e58e8u: goto label_3e58e8;
        default: break;
    }

    ctx->pc = 0x3e5868u;

    // 0x3e5868: 0x24020060  addiu       $v0, $zero, 0x60
    ctx->pc = 0x3e5868u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x3e586c: 0xa21818  mult        $v1, $a1, $v0
    ctx->pc = 0x3e586cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x3e5870: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x3e5870u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x3e5874: 0x808210e4  lb          $v0, 0x10E4($a0)
    ctx->pc = 0x3e5874u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 4324)));
    // 0x3e5878: 0x10400027  beqz        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x3E5878u;
    {
        const bool branch_taken_0x3e5878 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E587Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E5878u;
        // 0x3e587c: 0x2403fff7  addiu       $v1, $zero, -0x9 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e5878) {
            ctx->pc = 0x3E5918u;
            goto label_3e5918;
        }
    }
    ctx->pc = 0x3E5880u;
    // 0x3e5880: 0x248310e4  addiu       $v1, $a0, 0x10E4
    ctx->pc = 0x3e5880u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4324));
    // 0x3e5884: 0x661025  or          $v0, $v1, $a2
    ctx->pc = 0x3e5884u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 6));
    // 0x3e5888: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x3e5888u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x3e588c: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x3E588Cu;
    {
        const bool branch_taken_0x3e588c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E5890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E588Cu;
        // 0x3e5890: 0x24821144  addiu       $v0, $a0, 0x1144 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4420));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e588c) {
            ctx->pc = 0x3E58E8u;
            goto label_3e58e8;
        }
    }
    ctx->pc = 0x3E5894u;
label_3e5894:
    // 0x3e5894: 0x68640007  ldl         $a0, 0x7($v1)
    ctx->pc = 0x3e5894u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x3e5898: 0x6c640000  ldr         $a0, 0x0($v1)
    ctx->pc = 0x3e5898u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x3e589c: 0x6865000f  ldl         $a1, 0xF($v1)
    ctx->pc = 0x3e589cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x3e58a0: 0x6c650008  ldr         $a1, 0x8($v1)
    ctx->pc = 0x3e58a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x3e58a4: 0x68670017  ldl         $a3, 0x17($v1)
    ctx->pc = 0x3e58a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x3e58a8: 0x6c670010  ldr         $a3, 0x10($v1)
    ctx->pc = 0x3e58a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x3e58ac: 0x6868001f  ldl         $t0, 0x1F($v1)
    ctx->pc = 0x3e58acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x3e58b0: 0x6c680018  ldr         $t0, 0x18($v1)
    ctx->pc = 0x3e58b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x3e58b4: 0xb0c40007  sdl         $a0, 0x7($a2)
    ctx->pc = 0x3e58b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e58b8: 0xb4c40000  sdr         $a0, 0x0($a2)
    ctx->pc = 0x3e58b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e58bc: 0xb0c5000f  sdl         $a1, 0xF($a2)
    ctx->pc = 0x3e58bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e58c0: 0xb4c50008  sdr         $a1, 0x8($a2)
    ctx->pc = 0x3e58c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e58c4: 0xb0c70017  sdl         $a3, 0x17($a2)
    ctx->pc = 0x3e58c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e58c8: 0xb4c70010  sdr         $a3, 0x10($a2)
    ctx->pc = 0x3e58c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e58cc: 0xb0c8001f  sdl         $t0, 0x1F($a2)
    ctx->pc = 0x3e58ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e58d0: 0xb4c80018  sdr         $t0, 0x18($a2)
    ctx->pc = 0x3e58d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e58d4: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x3e58d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x3e58d8: 0x1462ffee  bne         $v1, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x3E58D8u;
    {
        const bool branch_taken_0x3e58d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3E58DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E58D8u;
        // 0x3e58dc: 0x24c60020  addiu       $a2, $a2, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e58d8) {
            ctx->pc = 0x3E5894u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3e5894;
        }
    }
    ctx->pc = 0x3E58E0u;
    // 0x3e58e0: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x3E58E0u;
    {
        const bool branch_taken_0x3e58e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E58E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E58E0u;
        // 0x3e58e4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e58e0) {
            ctx->pc = 0x3E5918u;
            goto label_3e5918;
        }
    }
    ctx->pc = 0x3E58E8u;
label_3e58e8:
    // 0x3e58e8: 0xdc640000  ld          $a0, 0x0($v1)
    ctx->pc = 0x3e58e8u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3e58ec: 0xdc650008  ld          $a1, 0x8($v1)
    ctx->pc = 0x3e58ecu;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x3e58f0: 0xdc670010  ld          $a3, 0x10($v1)
    ctx->pc = 0x3e58f0u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x3e58f4: 0xdc680018  ld          $t0, 0x18($v1)
    ctx->pc = 0x3e58f4u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x3e58f8: 0xfcc40000  sd          $a0, 0x0($a2)
    ctx->pc = 0x3e58f8u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 0), GPR_U64(ctx, 4));
    // 0x3e58fc: 0xfcc50008  sd          $a1, 0x8($a2)
    ctx->pc = 0x3e58fcu;
    WRITE64(ADD32(GPR_U32(ctx, 6), 8), GPR_U64(ctx, 5));
    // 0x3e5900: 0xfcc70010  sd          $a3, 0x10($a2)
    ctx->pc = 0x3e5900u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 16), GPR_U64(ctx, 7));
    // 0x3e5904: 0xfcc80018  sd          $t0, 0x18($a2)
    ctx->pc = 0x3e5904u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 24), GPR_U64(ctx, 8));
    // 0x3e5908: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x3e5908u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x3e590c: 0x1462fff6  bne         $v1, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x3E590Cu;
    {
        const bool branch_taken_0x3e590c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3E5910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E590Cu;
        // 0x3e5910: 0x24c60020  addiu       $a2, $a2, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e590c) {
            ctx->pc = 0x3E58E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3e58e8;
        }
    }
    ctx->pc = 0x3E5914u;
    // 0x3e5914: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x3e5914u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3e5918:
    // 0x3e5918: 0x3e00008  jr          $ra
    ctx->pc = 0x3E5918u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E591Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E5918u;
        // 0x3e591c: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E5918u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E5920u;
}
