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

// Function: sub_006B6938
// Address: 0x6b6938 - 0x6b69e8
void sub_006B6938_0x6b6938(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006B6938_0x6b6938");
#endif

    switch (ctx->pc) {
        case 0x6b6988u: goto label_6b6988;
        case 0x6b699cu: goto label_6b699c;
        default: break;
    }

    ctx->pc = 0x6b6938u;

    // 0x6b6938: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x6b6938u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x6b693c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6b693cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6b6940: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x6b6940u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x6b6944: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x6b6944u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x6b6948: 0x24b00010  addiu       $s0, $a1, 0x10
    ctx->pc = 0x6b6948u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
    // 0x6b694c: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x6b694cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x6b6950: 0x27b10010  addiu       $s1, $sp, 0x10
    ctx->pc = 0x6b6950u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x6b6954: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x6b6954u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x6b6958: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x6b6958u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b695c: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x6b695cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x6b6960: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x6b6960u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b6964: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6b6964u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6b6968: 0x241400a5  addiu       $s4, $zero, 0xA5
    ctx->pc = 0x6b6968u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 165));
    // 0x6b696c: 0xffa40000  sd          $a0, 0x0($sp)
    ctx->pc = 0x6b696cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 4));
    // 0x6b6970: 0x244790a8  addiu       $a3, $v0, -0x6F58
    ctx->pc = 0x6b6970u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938792));
    // 0x6b6974: 0x68e30007  ldl         $v1, 0x7($a3)
    ctx->pc = 0x6b6974u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x6b6978: 0x6ce30000  ldr         $v1, 0x0($a3)
    ctx->pc = 0x6b6978u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x6b697c: 0xb3a30017  sdl         $v1, 0x17($sp)
    ctx->pc = 0x6b697cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b6980: 0xb7a30010  sdr         $v1, 0x10($sp)
    ctx->pc = 0x6b6980u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b6984: 0x0  nop
    ctx->pc = 0x6b6984u;
    // NOP
label_6b6988:
    // 0x6b6988: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x6b6988u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x6b698c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6b698cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b6990: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x6b6990u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x6b6994: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x6B6994u;
    SET_GPR_U32(ctx, 31, 0x6B699Cu);
    ctx->pc = 0x6B6998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B6994u;
    // 0x6b6998: 0x26520038  addiu       $s2, $s2, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x6B6994u, 0x6B699Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B699Cu;
label_6b699c:
    // 0x6b699c: 0x26630001  addiu       $v1, $s3, 0x1
    ctx->pc = 0x6b699cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x6b69a0: 0x26620009  addiu       $v0, $s3, 0x9
    ctx->pc = 0x6b69a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 9));
    // 0x6b69a4: 0xa2020001  sb          $v0, 0x1($s0)
    ctx->pc = 0x6b69a4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x6b69a8: 0x60982d  daddu       $s3, $v1, $zero
    ctx->pc = 0x6b69a8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b69ac: 0xa2140000  sb          $s4, 0x0($s0)
    ctx->pc = 0x6b69acu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 20));
    // 0x6b69b0: 0x2c620002  sltiu       $v0, $v1, 0x2
    ctx->pc = 0x6b69b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x6b69b4: 0xa2030002  sb          $v1, 0x2($s0)
    ctx->pc = 0x6b69b4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x6b69b8: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x6B69B8u;
    {
        const bool branch_taken_0x6b69b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6B69BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B69B8u;
        // 0x6b69bc: 0x26100038  addiu       $s0, $s0, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 56));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b69b8) {
            ctx->pc = 0x6B6988u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6b6988;
        }
    }
    ctx->pc = 0x6B69C0u;
    // 0x6b69c0: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x6b69c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6b69c4: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x6b69c4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b69c8: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x6b69c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6b69cc: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x6b69ccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6b69d0: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x6b69d0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6b69d4: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x6b69d4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6b69d8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6b69d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6b69dc: 0x3e00008  jr          $ra
    ctx->pc = 0x6B69DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6B69E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B69DCu;
        // 0x6b69e0: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B69DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B69E4u;
    // 0x6b69e4: 0x0  nop
    ctx->pc = 0x6b69e4u;
    // NOP
}
