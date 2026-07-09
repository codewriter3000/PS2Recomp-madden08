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

// Function: FUN_00238960
// Address: 0x238960 - 0x238a08
void FUN_00238960_0x238960(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00238960_0x238960");
#endif

    switch (ctx->pc) {
        case 0x2389a0u: goto label_2389a0;
        case 0x2389b4u: goto label_2389b4;
        case 0x2389c0u: goto label_2389c0;
        case 0x2389c8u: goto label_2389c8;
        case 0x2389dcu: goto label_2389dc;
        case 0x2389ecu: goto label_2389ec;
        case 0x2389f8u: goto label_2389f8;
        default: break;
    }

    ctx->pc = 0x238960u;

    // 0x238960: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x238960u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x238964: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x238964u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x238968: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x238968u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23896c: 0x2602fffa  addiu       $v0, $s0, -0x6
    ctx->pc = 0x23896cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967290));
    // 0x238970: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x238970u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x238974: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x238974u;
    {
        const bool branch_taken_0x238974 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x238978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238974u;
        // 0x238978: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x238974) {
            ctx->pc = 0x2389ECu;
            goto label_2389ec;
        }
    }
    ctx->pc = 0x23897Cu;
    // 0x23897c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x23897cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x238980: 0x3c040024  lui         $a0, 0x24
    ctx->pc = 0x238980u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)36 << 16));
    // 0x238984: 0x2447b590  addiu       $a3, $v0, -0x4A70
    ctx->pc = 0x238984u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948240));
    // 0x238988: 0x68e30007  ldl         $v1, 0x7($a3)
    ctx->pc = 0x238988u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x23898c: 0x6ce30000  ldr         $v1, 0x0($a3)
    ctx->pc = 0x23898cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x238990: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x238990u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x238994: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x238994u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x238998: 0xc18ea24  jal         func_63A890
    ctx->pc = 0x238998u;
    SET_GPR_U32(ctx, 31, 0x2389A0u);
    ctx->pc = 0x23899Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x238998u;
    // 0x23899c: 0x24848830  addiu       $a0, $a0, -0x77D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294936624));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63A890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63A890u, 0x238998u, 0x2389A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2389A0u;
label_2389a0:
    // 0x2389a0: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x2389a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x2389a4: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x2389a4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x2389a8: 0x24842e8c  addiu       $a0, $a0, 0x2E8C
    ctx->pc = 0x2389a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 11916));
    // 0x2389ac: 0xc1c1526  jal         func_705498
    ctx->pc = 0x2389ACu;
    SET_GPR_U32(ctx, 31, 0x2389B4u);
    ctx->pc = 0x2389B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2389ACu;
    // 0x2389b0: 0xaf83571c  sw          $v1, 0x571C($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 22300), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x705498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x705498u, 0x2389ACu, 0x2389B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2389B4u;
label_2389b4:
    // 0x2389b4: 0x3c040024  lui         $a0, 0x24
    ctx->pc = 0x2389b4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)36 << 16));
    // 0x2389b8: 0xc1c1528  jal         func_7054A0
    ctx->pc = 0x2389B8u;
    SET_GPR_U32(ctx, 31, 0x2389C0u);
    ctx->pc = 0x2389BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2389B8u;
    // 0x2389bc: 0x248488e0  addiu       $a0, $a0, -0x7720 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294936800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7054A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7054A0u, 0x2389B8u, 0x2389C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2389C0u;
label_2389c0:
    // 0x2389c0: 0xc070bf4  jal         func_1C2FD0
    ctx->pc = 0x2389C0u;
    SET_GPR_U32(ctx, 31, 0x2389C8u);
    ctx->pc = 0x2389C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2389C0u;
    // 0x2389c4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C2FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C2FD0u, 0x2389C0u, 0x2389C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2389C8u;
label_2389c8:
    // 0x2389c8: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x2389c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2389cc: 0x16030008  bne         $s0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2389CCu;
    {
        const bool branch_taken_0x2389cc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        ctx->pc = 0x2389D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2389CCu;
        // 0x2389d0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2389cc) {
            ctx->pc = 0x2389F0u;
            goto label_2389f0;
        }
    }
    ctx->pc = 0x2389D4u;
    // 0x2389d4: 0xc09aa72  jal         func_26A9C8
    ctx->pc = 0x2389D4u;
    SET_GPR_U32(ctx, 31, 0x2389DCu);
    ctx->pc = 0x26A9C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26A9C8u, 0x2389D4u, 0x2389DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2389DCu;
label_2389dc:
    // 0x2389dc: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x2389dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2389e0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2389e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2389e4: 0xc1c2194  jal         func_708650
    ctx->pc = 0x2389E4u;
    SET_GPR_U32(ctx, 31, 0x2389ECu);
    ctx->pc = 0x2389E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2389E4u;
    // 0x2389e8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708650u, 0x2389E4u, 0x2389ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2389ECu;
label_2389ec:
    // 0x2389ec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2389ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2389f0:
    // 0x2389f0: 0xc1c2506  jal         func_709418
    ctx->pc = 0x2389F0u;
    SET_GPR_U32(ctx, 31, 0x2389F8u);
    ctx->pc = 0x2389F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2389F0u;
    // 0x2389f4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709418u, 0x2389F0u, 0x2389F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2389F8u;
label_2389f8:
    // 0x2389f8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2389f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2389fc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2389fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x238a00: 0x3e00008  jr          $ra
    ctx->pc = 0x238A00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x238A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238A00u;
        // 0x238a04: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x238A00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x238A08u;
}
