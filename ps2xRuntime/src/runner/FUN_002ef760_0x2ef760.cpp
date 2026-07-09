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

// Function: FUN_002ef760
// Address: 0x2ef760 - 0x2ef800
void FUN_002ef760_0x2ef760(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002ef760_0x2ef760");
#endif

    switch (ctx->pc) {
        case 0x2ef7f4u: goto label_2ef7f4;
        default: break;
    }

    ctx->pc = 0x2ef760u;

    // 0x2ef760: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2ef760u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2ef764: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2ef764u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2ef768: 0x68a20007  ldl         $v0, 0x7($a1)
    ctx->pc = 0x2ef768u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x2ef76c: 0x6ca20000  ldr         $v0, 0x0($a1)
    ctx->pc = 0x2ef76cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x2ef770: 0x68a3000f  ldl         $v1, 0xF($a1)
    ctx->pc = 0x2ef770u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x2ef774: 0x6ca30008  ldr         $v1, 0x8($a1)
    ctx->pc = 0x2ef774u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x2ef778: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x2ef778u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2ef77c: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x2ef77cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2ef780: 0xb3a3000f  sdl         $v1, 0xF($sp)
    ctx->pc = 0x2ef780u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2ef784: 0xb7a30008  sdr         $v1, 0x8($sp)
    ctx->pc = 0x2ef784u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2ef788: 0x8fa3000c  lw          $v1, 0xC($sp)
    ctx->pc = 0x2ef788u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x2ef78c: 0x240201f5  addiu       $v0, $zero, 0x1F5
    ctx->pc = 0x2ef78cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 501));
    // 0x2ef790: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2EF790u;
    {
        const bool branch_taken_0x2ef790 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2EF794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF790u;
        // 0x2ef794: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ef790) {
            ctx->pc = 0x2EF7B4u;
            goto label_2ef7b4;
        }
    }
    ctx->pc = 0x2EF798u;
    // 0x2ef798: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x2ef798u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2ef79c: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x2ef79cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2ef7a0: 0x93a20008  lbu         $v0, 0x8($sp)
    ctx->pc = 0x2ef7a0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x2ef7a4: 0xe4801174  swc1        $f0, 0x1174($a0)
    ctx->pc = 0x2ef7a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4468), bits); }
    // 0x2ef7a8: 0xe4811178  swc1        $f1, 0x1178($a0)
    ctx->pc = 0x2ef7a8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4472), bits); }
    // 0x2ef7ac: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x2EF7ACu;
    {
        const bool branch_taken_0x2ef7ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EF7B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF7ACu;
        // 0x2ef7b0: 0xa082117c  sb          $v0, 0x117C($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 4476), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ef7ac) {
            ctx->pc = 0x2EF7D8u;
            goto label_2ef7d8;
        }
    }
    ctx->pc = 0x2EF7B4u;
label_2ef7b4:
    // 0x2ef7b4: 0x240201f6  addiu       $v0, $zero, 0x1F6
    ctx->pc = 0x2ef7b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 502));
    // 0x2ef7b8: 0x54620008  bnel        $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2EF7B8u;
    {
        const bool branch_taken_0x2ef7b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2ef7b8) {
            ctx->pc = 0x2EF7BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EF7B8u;
            // 0x2ef7bc: 0x90c50008  lbu         $a1, 0x8($a2) (Delay Slot)
            SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EF7DCu;
            goto label_2ef7dc;
        }
    }
    ctx->pc = 0x2EF7C0u;
    // 0x2ef7c0: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x2ef7c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2ef7c4: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x2ef7c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2ef7c8: 0x93a20008  lbu         $v0, 0x8($sp)
    ctx->pc = 0x2ef7c8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x2ef7cc: 0xe4801184  swc1        $f0, 0x1184($a0)
    ctx->pc = 0x2ef7ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4484), bits); }
    // 0x2ef7d0: 0xe4811188  swc1        $f1, 0x1188($a0)
    ctx->pc = 0x2ef7d0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4488), bits); }
    // 0x2ef7d4: 0xa082118c  sb          $v0, 0x118C($a0)
    ctx->pc = 0x2ef7d4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 4492), (uint8_t)GPR_U32(ctx, 2));
label_2ef7d8:
    // 0x2ef7d8: 0x90c50008  lbu         $a1, 0x8($a2)
    ctx->pc = 0x2ef7d8u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 8)));
label_2ef7dc:
    // 0x2ef7dc: 0x8cc2000c  lw          $v0, 0xC($a2)
    ctx->pc = 0x2ef7dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x2ef7e0: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x2ef7e0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x2ef7e4: 0x21440  sll         $v0, $v0, 17
    ctx->pc = 0x2ef7e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 17));
    // 0x2ef7e8: 0x34a50001  ori         $a1, $a1, 0x1
    ctx->pc = 0x2ef7e8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1);
    // 0x2ef7ec: 0xc0bbe00  jal         func_2EF800
    ctx->pc = 0x2EF7ECu;
    SET_GPR_U32(ctx, 31, 0x2EF7F4u);
    ctx->pc = 0x2EF7F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EF7ECu;
    // 0x2ef7f0: 0x452825  or          $a1, $v0, $a1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EF800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EF800u, 0x2EF7ECu, 0x2EF7F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EF7F4u;
label_2ef7f4:
    // 0x2ef7f4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2ef7f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ef7f8: 0x3e00008  jr          $ra
    ctx->pc = 0x2EF7F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2EF7FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF7F8u;
        // 0x2ef7fc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EF7F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2EF800u;
}
