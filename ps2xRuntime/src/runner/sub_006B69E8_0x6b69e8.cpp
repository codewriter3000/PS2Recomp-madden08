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

// Function: sub_006B69E8
// Address: 0x6b69e8 - 0x6b6a98
void sub_006B69E8_0x6b69e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006B69E8_0x6b69e8");
#endif

    switch (ctx->pc) {
        case 0x6b6a38u: goto label_6b6a38;
        case 0x6b6a4cu: goto label_6b6a4c;
        default: break;
    }

    ctx->pc = 0x6b69e8u;

    // 0x6b69e8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x6b69e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x6b69ec: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6b69ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6b69f0: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x6b69f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x6b69f4: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x6b69f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x6b69f8: 0x24b00010  addiu       $s0, $a1, 0x10
    ctx->pc = 0x6b69f8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
    // 0x6b69fc: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x6b69fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x6b6a00: 0x27b10010  addiu       $s1, $sp, 0x10
    ctx->pc = 0x6b6a00u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x6b6a04: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x6b6a04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x6b6a08: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x6b6a08u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b6a0c: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x6b6a0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x6b6a10: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x6b6a10u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b6a14: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6b6a14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6b6a18: 0x241400a7  addiu       $s4, $zero, 0xA7
    ctx->pc = 0x6b6a18u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 167));
    // 0x6b6a1c: 0xffa40000  sd          $a0, 0x0($sp)
    ctx->pc = 0x6b6a1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 4));
    // 0x6b6a20: 0x244790b0  addiu       $a3, $v0, -0x6F50
    ctx->pc = 0x6b6a20u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938800));
    // 0x6b6a24: 0x68e30007  ldl         $v1, 0x7($a3)
    ctx->pc = 0x6b6a24u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x6b6a28: 0x6ce30000  ldr         $v1, 0x0($a3)
    ctx->pc = 0x6b6a28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x6b6a2c: 0xb3a30017  sdl         $v1, 0x17($sp)
    ctx->pc = 0x6b6a2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b6a30: 0xb7a30010  sdr         $v1, 0x10($sp)
    ctx->pc = 0x6b6a30u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b6a34: 0x0  nop
    ctx->pc = 0x6b6a34u;
    // NOP
label_6b6a38:
    // 0x6b6a38: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x6b6a38u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x6b6a3c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6b6a3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b6a40: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x6b6a40u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x6b6a44: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x6B6A44u;
    SET_GPR_U32(ctx, 31, 0x6B6A4Cu);
    ctx->pc = 0x6B6A48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B6A44u;
    // 0x6b6a48: 0x26520038  addiu       $s2, $s2, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x6B6A44u, 0x6B6A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B6A4Cu;
label_6b6a4c:
    // 0x6b6a4c: 0x26630001  addiu       $v1, $s3, 0x1
    ctx->pc = 0x6b6a4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x6b6a50: 0x2662000b  addiu       $v0, $s3, 0xB
    ctx->pc = 0x6b6a50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 11));
    // 0x6b6a54: 0xa2020001  sb          $v0, 0x1($s0)
    ctx->pc = 0x6b6a54u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x6b6a58: 0x60982d  daddu       $s3, $v1, $zero
    ctx->pc = 0x6b6a58u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b6a5c: 0xa2140000  sb          $s4, 0x0($s0)
    ctx->pc = 0x6b6a5cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 20));
    // 0x6b6a60: 0x2c620002  sltiu       $v0, $v1, 0x2
    ctx->pc = 0x6b6a60u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x6b6a64: 0xa2030002  sb          $v1, 0x2($s0)
    ctx->pc = 0x6b6a64u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x6b6a68: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x6B6A68u;
    {
        const bool branch_taken_0x6b6a68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6B6A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B6A68u;
        // 0x6b6a6c: 0x26100038  addiu       $s0, $s0, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 56));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b6a68) {
            ctx->pc = 0x6B6A38u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6b6a38;
        }
    }
    ctx->pc = 0x6B6A70u;
    // 0x6b6a70: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x6b6a70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6b6a74: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x6b6a74u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b6a78: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x6b6a78u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6b6a7c: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x6b6a7cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6b6a80: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x6b6a80u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6b6a84: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x6b6a84u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6b6a88: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6b6a88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6b6a8c: 0x3e00008  jr          $ra
    ctx->pc = 0x6B6A8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6B6A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B6A8Cu;
        // 0x6b6a90: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B6A8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B6A94u;
    // 0x6b6a94: 0x0  nop
    ctx->pc = 0x6b6a94u;
    // NOP
}
