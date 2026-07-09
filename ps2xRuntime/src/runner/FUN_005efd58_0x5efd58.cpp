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

// Function: FUN_005efd58
// Address: 0x5efd58 - 0x5efe24
void FUN_005efd58_0x5efd58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005efd58_0x5efd58");
#endif

    switch (ctx->pc) {
        case 0x5efd68u: goto label_5efd68;
        case 0x5efd70u: goto label_5efd70;
        case 0x5efd78u: goto label_5efd78;
        case 0x5efd80u: goto label_5efd80;
        case 0x5efd8cu: goto label_5efd8c;
        case 0x5efd98u: goto label_5efd98;
        case 0x5efda8u: goto label_5efda8;
        case 0x5efdccu: goto label_5efdcc;
        case 0x5efdf0u: goto label_5efdf0;
        case 0x5efe00u: goto label_5efe00;
        case 0x5efe08u: goto label_5efe08;
        case 0x5efe10u: goto label_5efe10;
        case 0x5efe18u: goto label_5efe18;
        default: break;
    }

    ctx->pc = 0x5efd58u;

    // 0x5efd58: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5efd58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5efd5c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5efd5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5efd60: 0xc105b5a  jal         func_416D68
    ctx->pc = 0x5EFD60u;
    SET_GPR_U32(ctx, 31, 0x5EFD68u);
    ctx->pc = 0x5EFD64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EFD60u;
    // 0x5efd64: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x5EFD60u, 0x5EFD68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EFD68u;
label_5efd68:
    // 0x5efd68: 0xc105b5a  jal         func_416D68
    ctx->pc = 0x5EFD68u;
    SET_GPR_U32(ctx, 31, 0x5EFD70u);
    ctx->pc = 0x5EFD6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EFD68u;
    // 0x5efd6c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x5EFD68u, 0x5EFD70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EFD70u;
label_5efd70:
    // 0x5efd70: 0xc1513e4  jal         func_544F90
    ctx->pc = 0x5EFD70u;
    SET_GPR_U32(ctx, 31, 0x5EFD78u);
    ctx->pc = 0x544F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x544F90u, 0x5EFD70u, 0x5EFD78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EFD78u;
label_5efd78:
    // 0x5efd78: 0xc1782be  jal         func_5E0AF8
    ctx->pc = 0x5EFD78u;
    SET_GPR_U32(ctx, 31, 0x5EFD80u);
    ctx->pc = 0x5EFD7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EFD78u;
    // 0x5efd7c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AF8u, 0x5EFD78u, 0x5EFD80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EFD80u;
label_5efd80:
    // 0x5efd80: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5efd80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5efd84: 0xc16320a  jal         func_58C828
    ctx->pc = 0x5EFD84u;
    SET_GPR_U32(ctx, 31, 0x5EFD8Cu);
    ctx->pc = 0x5EFD88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EFD84u;
    // 0x5efd88: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58C828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58C828u, 0x5EFD84u, 0x5EFD8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EFD8Cu;
label_5efd8c:
    // 0x5efd8c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5efd8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5efd90: 0xc16320a  jal         func_58C828
    ctx->pc = 0x5EFD90u;
    SET_GPR_U32(ctx, 31, 0x5EFD98u);
    ctx->pc = 0x5EFD94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EFD90u;
    // 0x5efd94: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58C828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58C828u, 0x5EFD90u, 0x5EFD98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EFD98u;
label_5efd98:
    // 0x5efd98: 0x3c010090  lui         $at, 0x90
    ctx->pc = 0x5efd98u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)144 << 16));
    // 0x5efd9c: 0xc42c72ec  lwc1        $f12, 0x72EC($at)
    ctx->pc = 0x5efd9cu;
    { uint32_t bits = FAST_READ32(0x9072ECu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5efda0: 0xc105898  jal         func_416260
    ctx->pc = 0x5EFDA0u;
    SET_GPR_U32(ctx, 31, 0x5EFDA8u);
    ctx->pc = 0x416260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416260u, 0x5EFDA0u, 0x5EFDA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EFDA8u;
label_5efda8:
    // 0x5efda8: 0x3c010090  lui         $at, 0x90
    ctx->pc = 0x5efda8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)144 << 16));
    // 0x5efdac: 0x682272ef  ldl         $v0, 0x72EF($at)
    ctx->pc = 0x5efdacu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 1), 29423); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x5efdb0: 0x3c010090  lui         $at, 0x90
    ctx->pc = 0x5efdb0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)144 << 16));
    // 0x5efdb4: 0x6c2272e8  ldr         $v0, 0x72E8($at)
    ctx->pc = 0x5efdb4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 1), 29416); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x5efdb8: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x5efdb8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5efdbc: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x5efdbcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5efdc0: 0xdfa40000  ld          $a0, 0x0($sp)
    ctx->pc = 0x5efdc0u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5efdc4: 0xc1781ec  jal         func_5E07B0
    ctx->pc = 0x5EFDC4u;
    SET_GPR_U32(ctx, 31, 0x5EFDCCu);
    ctx->pc = 0x5E07B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E07B0u, 0x5EFDC4u, 0x5EFDCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EFDCCu;
label_5efdcc:
    // 0x5efdcc: 0x3c010090  lui         $at, 0x90
    ctx->pc = 0x5efdccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)144 << 16));
    // 0x5efdd0: 0x682272ef  ldl         $v0, 0x72EF($at)
    ctx->pc = 0x5efdd0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 1), 29423); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x5efdd4: 0x3c010090  lui         $at, 0x90
    ctx->pc = 0x5efdd4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)144 << 16));
    // 0x5efdd8: 0x6c2272e8  ldr         $v0, 0x72E8($at)
    ctx->pc = 0x5efdd8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 1), 29416); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x5efddc: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x5efddcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5efde0: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x5efde0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5efde4: 0xdfa40000  ld          $a0, 0x0($sp)
    ctx->pc = 0x5efde4u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5efde8: 0xc17821a  jal         func_5E0868
    ctx->pc = 0x5EFDE8u;
    SET_GPR_U32(ctx, 31, 0x5EFDF0u);
    ctx->pc = 0x5E0868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0868u, 0x5EFDE8u, 0x5EFDF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EFDF0u;
label_5efdf0:
    // 0x5efdf0: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x5efdf0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x5efdf4: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5efdf4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5efdf8: 0xc1782a8  jal         func_5E0AA0
    ctx->pc = 0x5EFDF8u;
    SET_GPR_U32(ctx, 31, 0x5EFE00u);
    ctx->pc = 0x5E0AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AA0u, 0x5EFDF8u, 0x5EFE00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EFE00u;
label_5efe00:
    // 0x5efe00: 0xc164b84  jal         func_592E10
    ctx->pc = 0x5EFE00u;
    SET_GPR_U32(ctx, 31, 0x5EFE08u);
    ctx->pc = 0x5EFE04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EFE00u;
    // 0x5efe04: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x592E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x592E10u, 0x5EFE00u, 0x5EFE08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EFE08u;
label_5efe08:
    // 0x5efe08: 0xc164b84  jal         func_592E10
    ctx->pc = 0x5EFE08u;
    SET_GPR_U32(ctx, 31, 0x5EFE10u);
    ctx->pc = 0x5EFE0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EFE08u;
    // 0x5efe0c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x592E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x592E10u, 0x5EFE08u, 0x5EFE10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EFE10u;
label_5efe10:
    // 0x5efe10: 0xc164c94  jal         func_593250
    ctx->pc = 0x5EFE10u;
    SET_GPR_U32(ctx, 31, 0x5EFE18u);
    ctx->pc = 0x593250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x593250u, 0x5EFE10u, 0x5EFE18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EFE18u;
label_5efe18:
    // 0x5efe18: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5efe18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5efe1c: 0x3e00008  jr          $ra
    ctx->pc = 0x5EFE1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5EFE20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EFE1Cu;
        // 0x5efe20: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5EFE1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5EFE24u;
}
