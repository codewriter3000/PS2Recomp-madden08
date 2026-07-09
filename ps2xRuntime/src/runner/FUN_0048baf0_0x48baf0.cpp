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

// Function: FUN_0048baf0
// Address: 0x48baf0 - 0x48bb7c
void FUN_0048baf0_0x48baf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0048baf0_0x48baf0");
#endif

    switch (ctx->pc) {
        case 0x48bb24u: goto label_48bb24;
        case 0x48bb5cu: goto label_48bb5c;
        case 0x48bb64u: goto label_48bb64;
        case 0x48bb6cu: goto label_48bb6c;
        default: break;
    }

    ctx->pc = 0x48baf0u;

    // 0x48baf0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x48baf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x48baf4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x48baf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x48baf8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x48baf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x48bafc: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x48bafcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x48bb00: 0x248426c0  addiu       $a0, $a0, 0x26C0
    ctx->pc = 0x48bb00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9920));
    // 0x48bb04: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x48bb04u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x48bb08: 0xa02226c2  sb          $v0, 0x26C2($at)
    ctx->pc = 0x48bb08u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x9126C2u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x9126C2u, _value); } while (0);
    // 0x48bb0c: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x48bb0cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x48bb10: 0xa02226c0  sb          $v0, 0x26C0($at)
    ctx->pc = 0x48bb10u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x9126C0u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x9126C0u, _value); } while (0);
    // 0x48bb14: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x48bb14u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x48bb18: 0xa02026c1  sb          $zero, 0x26C1($at)
    ctx->pc = 0x48bb18u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x9126C1u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x9126C1u, _value); } while (0);
    // 0x48bb1c: 0xc1f7f62  jal         func_7DFD88
    ctx->pc = 0x48BB1Cu;
    SET_GPR_U32(ctx, 31, 0x48BB24u);
    ctx->pc = 0x7DFD88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DFD88u, 0x48BB1Cu, 0x48BB24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48BB24u;
label_48bb24:
    // 0x48bb24: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x48bb24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x48bb28: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x48bb28u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
    // 0x48bb2c: 0x3c06008b  lui         $a2, 0x8B
    ctx->pc = 0x48bb2cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)139 << 16));
    // 0x48bb30: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x48bb30u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x48bb34: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x48bb34u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48bb38: 0x24a59a58  addiu       $a1, $a1, -0x65A8
    ctx->pc = 0x48bb38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941272));
    // 0x48bb3c: 0x24c6c530  addiu       $a2, $a2, -0x3AD0
    ctx->pc = 0x48bb3cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294952240));
    // 0x48bb40: 0x244b60e0  addiu       $t3, $v0, 0x60E0
    ctx->pc = 0x48bb40u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 2), 24800));
    // 0x48bb44: 0x69630007  ldl         $v1, 0x7($t3)
    ctx->pc = 0x48bb44u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x48bb48: 0x6d630000  ldr         $v1, 0x0($t3)
    ctx->pc = 0x48bb48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x48bb4c: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x48bb4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x48bb50: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x48bb50u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x48bb54: 0xc1f81a2  jal         func_7E0688
    ctx->pc = 0x48BB54u;
    SET_GPR_U32(ctx, 31, 0x48BB5Cu);
    ctx->pc = 0x48BB58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48BB54u;
    // 0x48bb58: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0688u, 0x48BB54u, 0x48BB5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48BB5Cu;
label_48bb5c:
    // 0x48bb5c: 0xc208f72  jal         func_823DC8
    ctx->pc = 0x48BB5Cu;
    SET_GPR_U32(ctx, 31, 0x48BB64u);
    ctx->pc = 0x823DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x823DC8u, 0x48BB5Cu, 0x48BB64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48BB64u;
label_48bb64:
    // 0x48bb64: 0xc1f832a  jal         func_7E0CA8
    ctx->pc = 0x48BB64u;
    SET_GPR_U32(ctx, 31, 0x48BB6Cu);
    ctx->pc = 0x7E0CA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0CA8u, 0x48BB64u, 0x48BB6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48BB6Cu;
label_48bb6c:
    // 0x48bb6c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x48bb6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x48bb70: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x48bb70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x48bb74: 0x3e00008  jr          $ra
    ctx->pc = 0x48BB74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48BB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48BB74u;
        // 0x48bb78: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48BB74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48BB7Cu;
}
