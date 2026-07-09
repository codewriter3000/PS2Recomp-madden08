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

// Function: sub_005F5BA0
// Address: 0x5f5ba0 - 0x5f5d30
void sub_005F5BA0_0x5f5ba0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005F5BA0_0x5f5ba0");
#endif

    switch (ctx->pc) {
        case 0x5f5bb0u: goto label_5f5bb0;
        case 0x5f5bd0u: goto label_5f5bd0;
        case 0x5f5bd8u: goto label_5f5bd8;
        case 0x5f5be0u: goto label_5f5be0;
        case 0x5f5be8u: goto label_5f5be8;
        case 0x5f5bf0u: goto label_5f5bf0;
        case 0x5f5bfcu: goto label_5f5bfc;
        case 0x5f5c08u: goto label_5f5c08;
        case 0x5f5c18u: goto label_5f5c18;
        case 0x5f5c3cu: goto label_5f5c3c;
        case 0x5f5c60u: goto label_5f5c60;
        case 0x5f5c70u: goto label_5f5c70;
        case 0x5f5c78u: goto label_5f5c78;
        case 0x5f5c80u: goto label_5f5c80;
        case 0x5f5c88u: goto label_5f5c88;
        case 0x5f5c98u: goto label_5f5c98;
        case 0x5f5ca4u: goto label_5f5ca4;
        case 0x5f5cb4u: goto label_5f5cb4;
        case 0x5f5cc4u: goto label_5f5cc4;
        case 0x5f5cccu: goto label_5f5ccc;
        case 0x5f5ce8u: goto label_5f5ce8;
        case 0x5f5cf8u: goto label_5f5cf8;
        case 0x5f5d18u: goto label_5f5d18;
        default: break;
    }

    ctx->pc = 0x5f5ba0u;

    // 0x5f5ba0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5f5ba0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5f5ba4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5f5ba4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5f5ba8: 0xc17d4bc  jal         func_5F52F0
    ctx->pc = 0x5F5BA8u;
    SET_GPR_U32(ctx, 31, 0x5F5BB0u);
    ctx->pc = 0x5F5BACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F5BA8u;
    // 0x5f5bac: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F52F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F52F0u, 0x5F5BA8u, 0x5F5BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F5BB0u;
label_5f5bb0:
    // 0x5f5bb0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5f5bb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5f5bb4: 0x3e00008  jr          $ra
    ctx->pc = 0x5F5BB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5F5BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F5BB4u;
        // 0x5f5bb8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F5BB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5F5BBCu;
    // 0x5f5bbc: 0x0  nop
    ctx->pc = 0x5f5bbcu;
    // NOP
    // 0x5f5bc0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5f5bc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5f5bc4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5f5bc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5f5bc8: 0xc16348c  jal         func_58D230
    ctx->pc = 0x5F5BC8u;
    SET_GPR_U32(ctx, 31, 0x5F5BD0u);
    ctx->pc = 0x5F5BCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F5BC8u;
    // 0x5f5bcc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58D230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58D230u, 0x5F5BC8u, 0x5F5BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F5BD0u;
label_5f5bd0:
    // 0x5f5bd0: 0xc105b5a  jal         func_416D68
    ctx->pc = 0x5F5BD0u;
    SET_GPR_U32(ctx, 31, 0x5F5BD8u);
    ctx->pc = 0x5F5BD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F5BD0u;
    // 0x5f5bd4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x5F5BD0u, 0x5F5BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F5BD8u;
label_5f5bd8:
    // 0x5f5bd8: 0xc105b5a  jal         func_416D68
    ctx->pc = 0x5F5BD8u;
    SET_GPR_U32(ctx, 31, 0x5F5BE0u);
    ctx->pc = 0x5F5BDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F5BD8u;
    // 0x5f5bdc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x5F5BD8u, 0x5F5BE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F5BE0u;
label_5f5be0:
    // 0x5f5be0: 0xc1513e4  jal         func_544F90
    ctx->pc = 0x5F5BE0u;
    SET_GPR_U32(ctx, 31, 0x5F5BE8u);
    ctx->pc = 0x544F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x544F90u, 0x5F5BE0u, 0x5F5BE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F5BE8u;
label_5f5be8:
    // 0x5f5be8: 0xc1782be  jal         func_5E0AF8
    ctx->pc = 0x5F5BE8u;
    SET_GPR_U32(ctx, 31, 0x5F5BF0u);
    ctx->pc = 0x5F5BECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F5BE8u;
    // 0x5f5bec: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AF8u, 0x5F5BE8u, 0x5F5BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F5BF0u;
label_5f5bf0:
    // 0x5f5bf0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5f5bf0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5f5bf4: 0xc16320a  jal         func_58C828
    ctx->pc = 0x5F5BF4u;
    SET_GPR_U32(ctx, 31, 0x5F5BFCu);
    ctx->pc = 0x5F5BF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F5BF4u;
    // 0x5f5bf8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58C828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58C828u, 0x5F5BF4u, 0x5F5BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F5BFCu;
label_5f5bfc:
    // 0x5f5bfc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5f5bfcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f5c00: 0xc16320a  jal         func_58C828
    ctx->pc = 0x5F5C00u;
    SET_GPR_U32(ctx, 31, 0x5F5C08u);
    ctx->pc = 0x5F5C04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F5C00u;
    // 0x5f5c04: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58C828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58C828u, 0x5F5C00u, 0x5F5C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F5C08u;
label_5f5c08:
    // 0x5f5c08: 0x3c010090  lui         $at, 0x90
    ctx->pc = 0x5f5c08u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)144 << 16));
    // 0x5f5c0c: 0xc42c72cc  lwc1        $f12, 0x72CC($at)
    ctx->pc = 0x5f5c0cu;
    { uint32_t bits = FAST_READ32(0x9072CCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5f5c10: 0xc105898  jal         func_416260
    ctx->pc = 0x5F5C10u;
    SET_GPR_U32(ctx, 31, 0x5F5C18u);
    ctx->pc = 0x416260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416260u, 0x5F5C10u, 0x5F5C18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F5C18u;
label_5f5c18:
    // 0x5f5c18: 0x3c010090  lui         $at, 0x90
    ctx->pc = 0x5f5c18u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)144 << 16));
    // 0x5f5c1c: 0x682272cf  ldl         $v0, 0x72CF($at)
    ctx->pc = 0x5f5c1cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 1), 29391); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x5f5c20: 0x3c010090  lui         $at, 0x90
    ctx->pc = 0x5f5c20u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)144 << 16));
    // 0x5f5c24: 0x6c2272c8  ldr         $v0, 0x72C8($at)
    ctx->pc = 0x5f5c24u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 1), 29384); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x5f5c28: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x5f5c28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5f5c2c: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x5f5c2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5f5c30: 0xdfa40000  ld          $a0, 0x0($sp)
    ctx->pc = 0x5f5c30u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5f5c34: 0xc1781ec  jal         func_5E07B0
    ctx->pc = 0x5F5C34u;
    SET_GPR_U32(ctx, 31, 0x5F5C3Cu);
    ctx->pc = 0x5E07B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E07B0u, 0x5F5C34u, 0x5F5C3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F5C3Cu;
label_5f5c3c:
    // 0x5f5c3c: 0x3c010090  lui         $at, 0x90
    ctx->pc = 0x5f5c3cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)144 << 16));
    // 0x5f5c40: 0x682272ef  ldl         $v0, 0x72EF($at)
    ctx->pc = 0x5f5c40u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 1), 29423); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x5f5c44: 0x3c010090  lui         $at, 0x90
    ctx->pc = 0x5f5c44u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)144 << 16));
    // 0x5f5c48: 0x6c2272e8  ldr         $v0, 0x72E8($at)
    ctx->pc = 0x5f5c48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 1), 29416); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x5f5c4c: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x5f5c4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5f5c50: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x5f5c50u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5f5c54: 0xdfa40000  ld          $a0, 0x0($sp)
    ctx->pc = 0x5f5c54u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5f5c58: 0xc17821a  jal         func_5E0868
    ctx->pc = 0x5F5C58u;
    SET_GPR_U32(ctx, 31, 0x5F5C60u);
    ctx->pc = 0x5E0868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0868u, 0x5F5C58u, 0x5F5C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F5C60u;
label_5f5c60:
    // 0x5f5c60: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x5f5c60u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x5f5c64: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5f5c64u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5f5c68: 0xc1782a8  jal         func_5E0AA0
    ctx->pc = 0x5F5C68u;
    SET_GPR_U32(ctx, 31, 0x5F5C70u);
    ctx->pc = 0x5E0AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AA0u, 0x5F5C68u, 0x5F5C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F5C70u;
label_5f5c70:
    // 0x5f5c70: 0xc164b84  jal         func_592E10
    ctx->pc = 0x5F5C70u;
    SET_GPR_U32(ctx, 31, 0x5F5C78u);
    ctx->pc = 0x5F5C74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F5C70u;
    // 0x5f5c74: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x592E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x592E10u, 0x5F5C70u, 0x5F5C78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F5C78u;
label_5f5c78:
    // 0x5f5c78: 0xc164b84  jal         func_592E10
    ctx->pc = 0x5F5C78u;
    SET_GPR_U32(ctx, 31, 0x5F5C80u);
    ctx->pc = 0x5F5C7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F5C78u;
    // 0x5f5c7c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x592E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x592E10u, 0x5F5C78u, 0x5F5C80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F5C80u;
label_5f5c80:
    // 0x5f5c80: 0xc164c94  jal         func_593250
    ctx->pc = 0x5F5C80u;
    SET_GPR_U32(ctx, 31, 0x5F5C88u);
    ctx->pc = 0x593250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x593250u, 0x5F5C80u, 0x5F5C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F5C88u;
label_5f5c88:
    // 0x5f5c88: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x5f5c88u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x5f5c8c: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x5f5c8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x5f5c90: 0xc10f59c  jal         func_43D670
    ctx->pc = 0x5F5C90u;
    SET_GPR_U32(ctx, 31, 0x5F5C98u);
    ctx->pc = 0x5F5C94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F5C90u;
    // 0x5f5c94: 0x24a571b8  addiu       $a1, $a1, 0x71B8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D670u, 0x5F5C90u, 0x5F5C98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F5C98u;
label_5f5c98:
    // 0x5f5c98: 0x3c04008c  lui         $a0, 0x8C
    ctx->pc = 0x5f5c98u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)140 << 16));
    // 0x5f5c9c: 0xc10f5a6  jal         func_43D698
    ctx->pc = 0x5F5C9Cu;
    SET_GPR_U32(ctx, 31, 0x5F5CA4u);
    ctx->pc = 0x5F5CA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F5C9Cu;
    // 0x5f5ca0: 0x2484da30  addiu       $a0, $a0, -0x25D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957616));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D698u, 0x5F5C9Cu, 0x5F5CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F5CA4u;
label_5f5ca4:
    // 0x5f5ca4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5f5ca4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f5ca8: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x5f5ca8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x5f5cac: 0xc123e92  jal         func_48FA48
    ctx->pc = 0x5F5CACu;
    SET_GPR_U32(ctx, 31, 0x5F5CB4u);
    ctx->pc = 0x5F5CB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F5CACu;
    // 0x5f5cb0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA48u, 0x5F5CACu, 0x5F5CB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F5CB4u;
label_5f5cb4:
    // 0x5f5cb4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5f5cb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5f5cb8: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x5f5cb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x5f5cbc: 0xc123e92  jal         func_48FA48
    ctx->pc = 0x5F5CBCu;
    SET_GPR_U32(ctx, 31, 0x5F5CC4u);
    ctx->pc = 0x5F5CC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F5CBCu;
    // 0x5f5cc0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA48u, 0x5F5CBCu, 0x5F5CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F5CC4u;
label_5f5cc4:
    // 0x5f5cc4: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5F5CC4u;
    SET_GPR_U32(ctx, 31, 0x5F5CCCu);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5F5CC4u, 0x5F5CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F5CCCu;
label_5f5ccc:
    // 0x5f5ccc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5f5cccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5f5cd0: 0x1443000a  bne         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x5F5CD0u;
    {
        const bool branch_taken_0x5f5cd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5F5CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F5CD0u;
        // 0x5f5cd4: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f5cd0) {
            ctx->pc = 0x5F5CFCu;
            goto label_5f5cfc;
        }
    }
    ctx->pc = 0x5F5CD8u;
    // 0x5f5cd8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5f5cd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f5cdc: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x5f5cdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x5f5ce0: 0xc123e92  jal         func_48FA48
    ctx->pc = 0x5F5CE0u;
    SET_GPR_U32(ctx, 31, 0x5F5CE8u);
    ctx->pc = 0x5F5CE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F5CE0u;
    // 0x5f5ce4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA48u, 0x5F5CE0u, 0x5F5CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F5CE8u;
label_5f5ce8:
    // 0x5f5ce8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5f5ce8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5f5cec: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x5f5cecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x5f5cf0: 0xc123e92  jal         func_48FA48
    ctx->pc = 0x5F5CF0u;
    SET_GPR_U32(ctx, 31, 0x5F5CF8u);
    ctx->pc = 0x5F5CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F5CF0u;
    // 0x5f5cf4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA48u, 0x5F5CF0u, 0x5F5CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F5CF8u;
label_5f5cf8:
    // 0x5f5cf8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5f5cf8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_5f5cfc:
    // 0x5f5cfc: 0x3e00008  jr          $ra
    ctx->pc = 0x5F5CFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5F5D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F5CFCu;
        // 0x5f5d00: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F5CFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5F5D04u;
    // 0x5f5d04: 0x0  nop
    ctx->pc = 0x5f5d04u;
    // NOP
    // 0x5f5d08: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5f5d08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5f5d0c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5f5d0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5f5d10: 0xc105f8a  jal         func_417E28
    ctx->pc = 0x5F5D10u;
    SET_GPR_U32(ctx, 31, 0x5F5D18u);
    ctx->pc = 0x417E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417E28u, 0x5F5D10u, 0x5F5D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F5D18u;
label_5f5d18:
    // 0x5f5d18: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5f5d18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5f5d1c: 0x3e00008  jr          $ra
    ctx->pc = 0x5F5D1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5F5D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F5D1Cu;
        // 0x5f5d20: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F5D1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5F5D24u;
    // 0x5f5d24: 0x0  nop
    ctx->pc = 0x5f5d24u;
    // NOP
    // 0x5f5d28: 0x3e00008  jr          $ra
    ctx->pc = 0x5F5D28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F5D28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5F5D30u;
}
