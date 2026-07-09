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

// Function: sub_00684A20
// Address: 0x684a20 - 0x684aa8
void sub_00684A20_0x684a20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00684A20_0x684a20");
#endif

    switch (ctx->pc) {
        case 0x684a58u: goto label_684a58;
        case 0x684a78u: goto label_684a78;
        default: break;
    }

    ctx->pc = 0x684a20u;

    // 0x684a20: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x684a20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x684a24: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x684a24u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684a28: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x684a28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x684a2c: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x684a2cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684a30: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x684a30u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684a34: 0x3c044449  lui         $a0, 0x4449
    ctx->pc = 0x684a34u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17481 << 16));
    // 0x684a38: 0x3c075959  lui         $a3, 0x5959
    ctx->pc = 0x684a38u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)22873 << 16));
    // 0x684a3c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x684a3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x684a40: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x684a40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684a44: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x684a44u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684a48: 0x34844750  ori         $a0, $a0, 0x4750
    ctx->pc = 0x684a48u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)18256);
    // 0x684a4c: 0x34e76773  ori         $a3, $a3, 0x6773
    ctx->pc = 0x684a4cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)26483);
    // 0x684a50: 0xc190114  jal         func_640450
    ctx->pc = 0x684A50u;
    SET_GPR_U32(ctx, 31, 0x684A58u);
    ctx->pc = 0x684A54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x684A50u;
    // 0x684a54: 0x3a0402d  daddu       $t0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x640450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x640450u, 0x684A50u, 0x684A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x684A58u;
label_684a58:
    // 0x684a58: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x684A58u;
    {
        const bool branch_taken_0x684a58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x684A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x684A58u;
        // 0x684a5c: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x684a58) {
            ctx->pc = 0x684A80u;
            goto label_684a80;
        }
    }
    ctx->pc = 0x684A60u;
    // 0x684a60: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x684a60u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x684a64: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x684a64u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x684a68: 0x24a5a628  addiu       $a1, $a1, -0x59D8
    ctx->pc = 0x684a68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944296));
    // 0x684a6c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x684a6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684a70: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x684A70u;
    SET_GPR_U32(ctx, 31, 0x684A78u);
    ctx->pc = 0x684A74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x684A70u;
    // 0x684a74: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x684A70u, 0x684A78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x684A78u;
label_684a78:
    // 0x684a78: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x684A78u;
    {
        const bool branch_taken_0x684a78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x684A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x684A78u;
        // 0x684a7c: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x684a78) {
            ctx->pc = 0x684A94u;
            goto label_684a94;
        }
    }
    ctx->pc = 0x684A80u;
label_684a80:
    // 0x684a80: 0x244681a0  addiu       $a2, $v0, -0x7E60
    ctx->pc = 0x684a80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294934944));
    // 0x684a84: 0x88c30003  lwl         $v1, 0x3($a2)
    ctx->pc = 0x684a84u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x684a88: 0x98c30000  lwr         $v1, 0x0($a2)
    ctx->pc = 0x684a88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x684a8c: 0xaa030003  swl         $v1, 0x3($s0)
    ctx->pc = 0x684a8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x684a90: 0xba030000  swr         $v1, 0x0($s0)
    ctx->pc = 0x684a90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_684a94:
    // 0x684a94: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x684a94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x684a98: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x684a98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x684a9c: 0x3e00008  jr          $ra
    ctx->pc = 0x684A9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x684AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x684A9Cu;
        // 0x684aa0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x684A9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x684AA4u;
    // 0x684aa4: 0x0  nop
    ctx->pc = 0x684aa4u;
    // NOP
}
