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

// Function: FUN_004b89d8
// Address: 0x4b89d8 - 0x4b8aa8
void FUN_004b89d8_0x4b89d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004b89d8_0x4b89d8");
#endif

    switch (ctx->pc) {
        case 0x4b8a28u: goto label_4b8a28;
        case 0x4b8a9cu: goto label_4b8a9c;
        default: break;
    }

    ctx->pc = 0x4b89d8u;

    // 0x4b89d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4b89d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4b89dc: 0x90a20000  lbu         $v0, 0x0($a1)
    ctx->pc = 0x4b89dcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x4b89e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4b89e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4b89e4: 0x1040002b  beqz        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x4B89E4u;
    {
        const bool branch_taken_0x4b89e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B89E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B89E4u;
        // 0x4b89e8: 0x80182d  daddu       $v1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b89e4) {
            ctx->pc = 0x4B8A94u;
            goto label_4b8a94;
        }
    }
    ctx->pc = 0x4B89ECu;
    // 0x4b89ec: 0x8f848bd0  lw          $a0, -0x7430($gp)
    ctx->pc = 0x4b89ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937552)));
    // 0x4b89f0: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x4b89f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x4b89f4: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x4b89f4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b89f8: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x4b89f8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4b89fc: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x4b89fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x4b8a00: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x4b8a00u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b8a04: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x4b8a04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4b8a08: 0x94640002  lhu         $a0, 0x2($v1)
    ctx->pc = 0x4b8a08u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x4b8a0c: 0xe4102a  slt         $v0, $a3, $a0
    ctx->pc = 0x4b8a0cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x4b8a10: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x4B8A10u;
    {
        const bool branch_taken_0x4b8a10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B8A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B8A10u;
        // 0x4b8a14: 0x1281021  addu        $v0, $t1, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b8a10) {
            ctx->pc = 0x4B8A48u;
            goto label_4b8a48;
        }
    }
    ctx->pc = 0x4B8A18u;
    // 0x4b8a18: 0x90a20004  lbu         $v0, 0x4($a1)
    ctx->pc = 0x4b8a18u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x4b8a1c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4B8A1Cu;
    {
        const bool branch_taken_0x4b8a1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B8A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B8A1Cu;
        // 0x4b8a20: 0x24a30004  addiu       $v1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b8a1c) {
            ctx->pc = 0x4B8A44u;
            goto label_4b8a44;
        }
    }
    ctx->pc = 0x4B8A24u;
    // 0x4b8a24: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x4b8a24u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
label_4b8a28:
    // 0x4b8a28: 0xe4102a  slt         $v0, $a3, $a0
    ctx->pc = 0x4b8a28u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x4b8a2c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4B8A2Cu;
    {
        const bool branch_taken_0x4b8a2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B8A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B8A2Cu;
        // 0x4b8a30: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b8a2c) {
            ctx->pc = 0x4B8A44u;
            goto label_4b8a44;
        }
    }
    ctx->pc = 0x4B8A34u;
    // 0x4b8a34: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x4b8a34u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4b8a38: 0x0  nop
    ctx->pc = 0x4b8a38u;
    // NOP
    // 0x4b8a3c: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x4B8A3Cu;
    {
        const bool branch_taken_0x4b8a3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4b8a3c) {
            ctx->pc = 0x4B8A40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B8A3Cu;
            // 0x4b8a40: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B8A28u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4b8a28;
        }
    }
    ctx->pc = 0x4B8A44u;
label_4b8a44:
    // 0x4b8a44: 0x1281021  addu        $v0, $t1, $t0
    ctx->pc = 0x4b8a44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 8)));
label_4b8a48:
    // 0x4b8a48: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x4b8a48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4b8a4c: 0x94640002  lhu         $a0, 0x2($v1)
    ctx->pc = 0x4b8a4cu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x4b8a50: 0x10e40012  beq         $a3, $a0, . + 4 + (0x12 << 2)
    ctx->pc = 0x4B8A50u;
    {
        const bool branch_taken_0x4b8a50 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 4));
        ctx->pc = 0x4B8A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B8A50u;
        // 0x4b8a54: 0x71880  sll         $v1, $a3, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b8a50) {
            ctx->pc = 0x4B8A9Cu;
            goto label_4b8a9c;
        }
    }
    ctx->pc = 0x4B8A58u;
    // 0x4b8a58: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x4b8a58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x4b8a5c: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x4b8a5cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x4b8a60: 0x88c20003  lwl         $v0, 0x3($a2)
    ctx->pc = 0x4b8a60u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 2) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 2, (int32_t)merged); }
    // 0x4b8a64: 0x98c20000  lwr         $v0, 0x0($a2)
    ctx->pc = 0x4b8a64u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 2) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 2) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 2, merged64); }
    // 0x4b8a68: 0xa8620003  swl         $v0, 0x3($v1)
    ctx->pc = 0x4b8a68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x4b8a6c: 0xb8620000  swr         $v0, 0x0($v1)
    ctx->pc = 0x4b8a6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x4b8a70: 0x8f828bd0  lw          $v0, -0x7430($gp)
    ctx->pc = 0x4b8a70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937552)));
    // 0x4b8a74: 0x1221021  addu        $v0, $t1, $v0
    ctx->pc = 0x4b8a74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 2)));
    // 0x4b8a78: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x4b8a78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4b8a7c: 0x94640002  lhu         $a0, 0x2($v1)
    ctx->pc = 0x4b8a7cu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x4b8a80: 0x10e40006  beq         $a3, $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4B8A80u;
    {
        const bool branch_taken_0x4b8a80 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 4));
        ctx->pc = 0x4B8A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B8A80u;
        // 0x4b8a84: 0x71080  sll         $v0, $a3, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b8a80) {
            ctx->pc = 0x4B8A9Cu;
            goto label_4b8a9c;
        }
    }
    ctx->pc = 0x4B8A88u;
    // 0x4b8a88: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x4b8a88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x4b8a8c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4B8A8Cu;
    {
        const bool branch_taken_0x4b8a8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B8A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B8A8Cu;
        // 0x4b8a90: 0xa0400000  sb          $zero, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b8a8c) {
            ctx->pc = 0x4B8A9Cu;
            goto label_4b8a9c;
        }
    }
    ctx->pc = 0x4B8A94u;
label_4b8a94:
    // 0x4b8a94: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x4B8A94u;
    SET_GPR_U32(ctx, 31, 0x4B8A9Cu);
    ctx->pc = 0x4B8A98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B8A94u;
    // 0x4b8a98: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x4B8A94u, 0x4B8A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B8A9Cu;
label_4b8a9c:
    // 0x4b8a9c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4b8a9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4b8aa0: 0x3e00008  jr          $ra
    ctx->pc = 0x4B8AA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4B8AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B8AA0u;
        // 0x4b8aa4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B8AA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4B8AA8u;
}
