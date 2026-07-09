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

// Function: FUN_006b6ec0
// Address: 0x6b6ec0 - 0x6b6f88
void FUN_006b6ec0_0x6b6ec0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006b6ec0_0x6b6ec0");
#endif

    switch (ctx->pc) {
        case 0x6b6ee4u: goto label_6b6ee4;
        case 0x6b6f30u: goto label_6b6f30;
        case 0x6b6f4cu: goto label_6b6f4c;
        case 0x6b6f68u: goto label_6b6f68;
        default: break;
    }

    ctx->pc = 0x6b6ec0u;

    // 0x6b6ec0: 0x8f82b908  lw          $v0, -0x46F8($gp)
    ctx->pc = 0x6b6ec0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949128)));
    // 0x6b6ec4: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6b6ec4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6b6ec8: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x6b6ec8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x6b6ecc: 0x3c060090  lui         $a2, 0x90
    ctx->pc = 0x6b6eccu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)144 << 16));
    // 0x6b6ed0: 0x24c66f30  addiu       $a2, $a2, 0x6F30
    ctx->pc = 0x6b6ed0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 28464));
    // 0x6b6ed4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6b6ed4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6b6ed8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6b6ed8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6b6edc: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x6B6EDCu;
    SET_GPR_U32(ctx, 31, 0x6B6EE4u);
    ctx->pc = 0x6B6EE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B6EDCu;
    // 0x6b6ee0: 0x244418f8  addiu       $a0, $v0, 0x18F8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 6392));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x6B6EDCu, 0x6B6EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B6EE4u;
label_6b6ee4:
    // 0x6b6ee4: 0x68450007  ldl         $a1, 0x7($v0)
    ctx->pc = 0x6b6ee4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x6b6ee8: 0x6c450000  ldr         $a1, 0x0($v0)
    ctx->pc = 0x6b6ee8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x6b6eec: 0xb3a50007  sdl         $a1, 0x7($sp)
    ctx->pc = 0x6b6eecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b6ef0: 0x2404001f  addiu       $a0, $zero, 0x1F
    ctx->pc = 0x6b6ef0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x6b6ef4: 0x8f83b908  lw          $v1, -0x46F8($gp)
    ctx->pc = 0x6b6ef4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949128)));
    // 0x6b6ef8: 0xb7a50000  sdr         $a1, 0x0($sp)
    ctx->pc = 0x6b6ef8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b6efc: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x6b6efcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x6b6f00: 0x10640004  beq         $v1, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6B6F00u;
    {
        const bool branch_taken_0x6b6f00 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x6B6F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B6F00u;
        // 0x6b6f04: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b6f00) {
            ctx->pc = 0x6B6F14u;
            goto label_6b6f14;
        }
    }
    ctx->pc = 0x6B6F08u;
    // 0x6b6f08: 0x24020022  addiu       $v0, $zero, 0x22
    ctx->pc = 0x6b6f08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x6b6f0c: 0x14620018  bne         $v1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x6B6F0Cu;
    {
        const bool branch_taken_0x6b6f0c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6B6F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B6F0Cu;
        // 0x6b6f10: 0x8f83b908  lw          $v1, -0x46F8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b6f0c) {
            ctx->pc = 0x6B6F70u;
            goto label_6b6f70;
        }
    }
    ctx->pc = 0x6B6F14u;
label_6b6f14:
    // 0x6b6f14: 0x6ba20007  ldl         $v0, 0x7($sp)
    ctx->pc = 0x6b6f14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x6b6f18: 0x6fa20000  ldr         $v0, 0x0($sp)
    ctx->pc = 0x6b6f18u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x6b6f1c: 0xb3a20017  sdl         $v0, 0x17($sp)
    ctx->pc = 0x6b6f1cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b6f20: 0xb7a20010  sdr         $v0, 0x10($sp)
    ctx->pc = 0x6b6f20u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b6f24: 0xdfa40010  ld          $a0, 0x10($sp)
    ctx->pc = 0x6b6f24u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6b6f28: 0xc1adb02  jal         func_6B6C08
    ctx->pc = 0x6B6F28u;
    SET_GPR_U32(ctx, 31, 0x6B6F30u);
    ctx->pc = 0x6B6F2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B6F28u;
    // 0x6b6f2c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B6C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B6C08u, 0x6B6F28u, 0x6B6F30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B6F30u;
label_6b6f30:
    // 0x6b6f30: 0x6ba60007  ldl         $a2, 0x7($sp)
    ctx->pc = 0x6b6f30u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x6b6f34: 0x6fa60000  ldr         $a2, 0x0($sp)
    ctx->pc = 0x6b6f34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x6b6f38: 0xb3a60017  sdl         $a2, 0x17($sp)
    ctx->pc = 0x6b6f38u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b6f3c: 0xb7a60010  sdr         $a2, 0x10($sp)
    ctx->pc = 0x6b6f3cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b6f40: 0xdfa40010  ld          $a0, 0x10($sp)
    ctx->pc = 0x6b6f40u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6b6f44: 0xc1adb64  jal         func_6B6D90
    ctx->pc = 0x6B6F44u;
    SET_GPR_U32(ctx, 31, 0x6B6F4Cu);
    ctx->pc = 0x6B6F48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B6F44u;
    // 0x6b6f48: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B6D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B6D90u, 0x6B6F44u, 0x6B6F4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B6F4Cu;
label_6b6f4c:
    // 0x6b6f4c: 0x6ba40007  ldl         $a0, 0x7($sp)
    ctx->pc = 0x6b6f4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x6b6f50: 0x6fa40000  ldr         $a0, 0x0($sp)
    ctx->pc = 0x6b6f50u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x6b6f54: 0xb3a40017  sdl         $a0, 0x17($sp)
    ctx->pc = 0x6b6f54u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b6f58: 0xb7a40010  sdr         $a0, 0x10($sp)
    ctx->pc = 0x6b6f58u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b6f5c: 0xdfa40010  ld          $a0, 0x10($sp)
    ctx->pc = 0x6b6f5cu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6b6f60: 0xc1ada0a  jal         func_6B6828
    ctx->pc = 0x6B6F60u;
    SET_GPR_U32(ctx, 31, 0x6B6F68u);
    ctx->pc = 0x6B6F64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B6F60u;
    // 0x6b6f64: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B6828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B6828u, 0x6B6F60u, 0x6B6F68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B6F68u;
label_6b6f68:
    // 0x6b6f68: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6b6f68u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b6f6c: 0x8f83b908  lw          $v1, -0x46F8($gp)
    ctx->pc = 0x6b6f6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949128)));
label_6b6f70:
    // 0x6b6f70: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x6b6f70u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b6f74: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6b6f74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6b6f78: 0xac7001b4  sw          $s0, 0x1B4($v1)
    ctx->pc = 0x6b6f78u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 436), GPR_U32(ctx, 16));
    // 0x6b6f7c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6b6f7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6b6f80: 0x3e00008  jr          $ra
    ctx->pc = 0x6B6F80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6B6F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B6F80u;
        // 0x6b6f84: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B6F80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B6F88u;
}
