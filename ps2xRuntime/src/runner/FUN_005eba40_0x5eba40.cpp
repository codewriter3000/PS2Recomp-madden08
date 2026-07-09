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

// Function: FUN_005eba40
// Address: 0x5eba40 - 0x5ebb2c
void FUN_005eba40_0x5eba40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005eba40_0x5eba40");
#endif

    switch (ctx->pc) {
        case 0x5eba50u: goto label_5eba50;
        case 0x5eba58u: goto label_5eba58;
        case 0x5eba60u: goto label_5eba60;
        case 0x5eba68u: goto label_5eba68;
        case 0x5eba74u: goto label_5eba74;
        case 0x5eba80u: goto label_5eba80;
        case 0x5eba90u: goto label_5eba90;
        case 0x5ebab4u: goto label_5ebab4;
        case 0x5ebad8u: goto label_5ebad8;
        case 0x5ebae8u: goto label_5ebae8;
        case 0x5ebaf0u: goto label_5ebaf0;
        case 0x5ebaf8u: goto label_5ebaf8;
        case 0x5ebb00u: goto label_5ebb00;
        case 0x5ebb10u: goto label_5ebb10;
        case 0x5ebb20u: goto label_5ebb20;
        default: break;
    }

    ctx->pc = 0x5eba40u;

    // 0x5eba40: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5eba40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5eba44: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5eba44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5eba48: 0xc105b5a  jal         func_416D68
    ctx->pc = 0x5EBA48u;
    SET_GPR_U32(ctx, 31, 0x5EBA50u);
    ctx->pc = 0x5EBA4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EBA48u;
    // 0x5eba4c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x5EBA48u, 0x5EBA50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EBA50u;
label_5eba50:
    // 0x5eba50: 0xc105b5a  jal         func_416D68
    ctx->pc = 0x5EBA50u;
    SET_GPR_U32(ctx, 31, 0x5EBA58u);
    ctx->pc = 0x5EBA54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EBA50u;
    // 0x5eba54: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x5EBA50u, 0x5EBA58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EBA58u;
label_5eba58:
    // 0x5eba58: 0xc1513e4  jal         func_544F90
    ctx->pc = 0x5EBA58u;
    SET_GPR_U32(ctx, 31, 0x5EBA60u);
    ctx->pc = 0x544F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x544F90u, 0x5EBA58u, 0x5EBA60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EBA60u;
label_5eba60:
    // 0x5eba60: 0xc1782be  jal         func_5E0AF8
    ctx->pc = 0x5EBA60u;
    SET_GPR_U32(ctx, 31, 0x5EBA68u);
    ctx->pc = 0x5EBA64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EBA60u;
    // 0x5eba64: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AF8u, 0x5EBA60u, 0x5EBA68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EBA68u;
label_5eba68:
    // 0x5eba68: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5eba68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5eba6c: 0xc16320a  jal         func_58C828
    ctx->pc = 0x5EBA6Cu;
    SET_GPR_U32(ctx, 31, 0x5EBA74u);
    ctx->pc = 0x5EBA70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EBA6Cu;
    // 0x5eba70: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58C828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58C828u, 0x5EBA6Cu, 0x5EBA74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EBA74u;
label_5eba74:
    // 0x5eba74: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5eba74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5eba78: 0xc16320a  jal         func_58C828
    ctx->pc = 0x5EBA78u;
    SET_GPR_U32(ctx, 31, 0x5EBA80u);
    ctx->pc = 0x5EBA7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EBA78u;
    // 0x5eba7c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58C828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58C828u, 0x5EBA78u, 0x5EBA80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EBA80u;
label_5eba80:
    // 0x5eba80: 0x3c010090  lui         $at, 0x90
    ctx->pc = 0x5eba80u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)144 << 16));
    // 0x5eba84: 0xc42c72e4  lwc1        $f12, 0x72E4($at)
    ctx->pc = 0x5eba84u;
    { uint32_t bits = FAST_READ32(0x9072E4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5eba88: 0xc105898  jal         func_416260
    ctx->pc = 0x5EBA88u;
    SET_GPR_U32(ctx, 31, 0x5EBA90u);
    ctx->pc = 0x416260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416260u, 0x5EBA88u, 0x5EBA90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EBA90u;
label_5eba90:
    // 0x5eba90: 0x3c010090  lui         $at, 0x90
    ctx->pc = 0x5eba90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)144 << 16));
    // 0x5eba94: 0x682272e7  ldl         $v0, 0x72E7($at)
    ctx->pc = 0x5eba94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 1), 29415); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x5eba98: 0x3c010090  lui         $at, 0x90
    ctx->pc = 0x5eba98u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)144 << 16));
    // 0x5eba9c: 0x6c2272e0  ldr         $v0, 0x72E0($at)
    ctx->pc = 0x5eba9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 1), 29408); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x5ebaa0: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x5ebaa0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5ebaa4: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x5ebaa4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5ebaa8: 0xdfa40000  ld          $a0, 0x0($sp)
    ctx->pc = 0x5ebaa8u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5ebaac: 0xc1781ec  jal         func_5E07B0
    ctx->pc = 0x5EBAACu;
    SET_GPR_U32(ctx, 31, 0x5EBAB4u);
    ctx->pc = 0x5E07B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E07B0u, 0x5EBAACu, 0x5EBAB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EBAB4u;
label_5ebab4:
    // 0x5ebab4: 0x3c010090  lui         $at, 0x90
    ctx->pc = 0x5ebab4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)144 << 16));
    // 0x5ebab8: 0x682272ef  ldl         $v0, 0x72EF($at)
    ctx->pc = 0x5ebab8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 1), 29423); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x5ebabc: 0x3c010090  lui         $at, 0x90
    ctx->pc = 0x5ebabcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)144 << 16));
    // 0x5ebac0: 0x6c2272e8  ldr         $v0, 0x72E8($at)
    ctx->pc = 0x5ebac0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 1), 29416); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x5ebac4: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x5ebac4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5ebac8: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x5ebac8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5ebacc: 0xdfa40000  ld          $a0, 0x0($sp)
    ctx->pc = 0x5ebaccu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5ebad0: 0xc17821a  jal         func_5E0868
    ctx->pc = 0x5EBAD0u;
    SET_GPR_U32(ctx, 31, 0x5EBAD8u);
    ctx->pc = 0x5E0868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0868u, 0x5EBAD0u, 0x5EBAD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EBAD8u;
label_5ebad8:
    // 0x5ebad8: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x5ebad8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x5ebadc: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5ebadcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5ebae0: 0xc1782a8  jal         func_5E0AA0
    ctx->pc = 0x5EBAE0u;
    SET_GPR_U32(ctx, 31, 0x5EBAE8u);
    ctx->pc = 0x5E0AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AA0u, 0x5EBAE0u, 0x5EBAE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EBAE8u;
label_5ebae8:
    // 0x5ebae8: 0xc164b84  jal         func_592E10
    ctx->pc = 0x5EBAE8u;
    SET_GPR_U32(ctx, 31, 0x5EBAF0u);
    ctx->pc = 0x5EBAECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EBAE8u;
    // 0x5ebaec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x592E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x592E10u, 0x5EBAE8u, 0x5EBAF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EBAF0u;
label_5ebaf0:
    // 0x5ebaf0: 0xc164b84  jal         func_592E10
    ctx->pc = 0x5EBAF0u;
    SET_GPR_U32(ctx, 31, 0x5EBAF8u);
    ctx->pc = 0x5EBAF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EBAF0u;
    // 0x5ebaf4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x592E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x592E10u, 0x5EBAF0u, 0x5EBAF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EBAF8u;
label_5ebaf8:
    // 0x5ebaf8: 0xc164c94  jal         func_593250
    ctx->pc = 0x5EBAF8u;
    SET_GPR_U32(ctx, 31, 0x5EBB00u);
    ctx->pc = 0x593250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x593250u, 0x5EBAF8u, 0x5EBB00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EBB00u;
label_5ebb00:
    // 0x5ebb00: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5ebb00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ebb04: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x5ebb04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x5ebb08: 0xc123e92  jal         func_48FA48
    ctx->pc = 0x5EBB08u;
    SET_GPR_U32(ctx, 31, 0x5EBB10u);
    ctx->pc = 0x5EBB0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EBB08u;
    // 0x5ebb0c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA48u, 0x5EBB08u, 0x5EBB10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EBB10u;
label_5ebb10:
    // 0x5ebb10: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5ebb10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5ebb14: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x5ebb14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x5ebb18: 0xc123e92  jal         func_48FA48
    ctx->pc = 0x5EBB18u;
    SET_GPR_U32(ctx, 31, 0x5EBB20u);
    ctx->pc = 0x5EBB1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EBB18u;
    // 0x5ebb1c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA48u, 0x5EBB18u, 0x5EBB20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EBB20u;
label_5ebb20:
    // 0x5ebb20: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5ebb20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5ebb24: 0x3e00008  jr          $ra
    ctx->pc = 0x5EBB24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5EBB28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EBB24u;
        // 0x5ebb28: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5EBB24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5EBB2Cu;
}
