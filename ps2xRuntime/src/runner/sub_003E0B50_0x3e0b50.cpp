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

// Function: sub_003E0B50
// Address: 0x3e0b50 - 0x3e0bc0
void sub_003E0B50_0x3e0b50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003E0B50_0x3e0b50");
#endif

    switch (ctx->pc) {
        case 0x3e0b78u: goto label_3e0b78;
        case 0x3e0b8cu: goto label_3e0b8c;
        default: break;
    }

    ctx->pc = 0x3e0b50u;

    // 0x3e0b50: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3e0b50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3e0b54: 0x28a50004  slti        $a1, $a1, 0x4
    ctx->pc = 0x3e0b54u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x3e0b58: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3e0b58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3e0b5c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3e0b5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x3e0b60: 0x14a00011  bnez        $a1, . + 4 + (0x11 << 2)
    ctx->pc = 0x3E0B60u;
    {
        const bool branch_taken_0x3e0b60 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x3E0B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E0B60u;
        // 0x3e0b64: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e0b60) {
            ctx->pc = 0x3E0BA8u;
            goto label_3e0ba8;
        }
    }
    ctx->pc = 0x3E0B68u;
    // 0x3e0b68: 0x24c40001  addiu       $a0, $a2, 0x1
    ctx->pc = 0x3e0b68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x3e0b6c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3e0b6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e0b70: 0xc0caf04  jal         func_32BC10
    ctx->pc = 0x3E0B70u;
    SET_GPR_U32(ctx, 31, 0x3E0B78u);
    ctx->pc = 0x3E0B74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E0B70u;
    // 0x3e0b74: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32BC10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32BC10u, 0x3E0B70u, 0x3E0B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E0B78u;
label_3e0b78:
    // 0x3e0b78: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x3e0b78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x3e0b7c: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x3e0b7cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x3e0b80: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3e0b80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e0b84: 0xc0f8386  jal         func_3E0E18
    ctx->pc = 0x3E0B84u;
    SET_GPR_U32(ctx, 31, 0x3E0B8Cu);
    ctx->pc = 0x3E0B88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E0B84u;
    // 0x3e0b88: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E0E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E0E18u, 0x3E0B84u, 0x3E0B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E0B8Cu;
label_3e0b8c:
    // 0x3e0b8c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x3e0b8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x3e0b90: 0x8ba30003  lwl         $v1, 0x3($sp)
    ctx->pc = 0x3e0b90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x3e0b94: 0x9ba30000  lwr         $v1, 0x0($sp)
    ctx->pc = 0x3e0b94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x3e0b98: 0xaa030003  swl         $v1, 0x3($s0)
    ctx->pc = 0x3e0b98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x3e0b9c: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x3e0b9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x3e0ba0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x3E0BA0u;
    {
        const bool branch_taken_0x3e0ba0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E0BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E0BA0u;
        // 0x3e0ba4: 0xba030000  swr         $v1, 0x0($s0) (Delay Slot)
        { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e0ba0) {
            ctx->pc = 0x3E0BACu;
            goto label_3e0bac;
        }
    }
    ctx->pc = 0x3E0BA8u;
label_3e0ba8:
    // 0x3e0ba8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3e0ba8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3e0bac:
    // 0x3e0bac: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3e0bacu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3e0bb0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3e0bb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3e0bb4: 0x3e00008  jr          $ra
    ctx->pc = 0x3E0BB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E0BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E0BB4u;
        // 0x3e0bb8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E0BB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E0BBCu;
    // 0x3e0bbc: 0x0  nop
    ctx->pc = 0x3e0bbcu;
    // NOP
}
