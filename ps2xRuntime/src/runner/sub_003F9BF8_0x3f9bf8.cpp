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

// Function: sub_003F9BF8
// Address: 0x3f9bf8 - 0x3f9cd0
void sub_003F9BF8_0x3f9bf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003F9BF8_0x3f9bf8");
#endif

    switch (ctx->pc) {
        case 0x3f9c68u: goto label_3f9c68;
        case 0x3f9c80u: goto label_3f9c80;
        case 0x3f9cb4u: goto label_3f9cb4;
        default: break;
    }

    ctx->pc = 0x3f9bf8u;

    // 0x3f9bf8: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x3f9bf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x3f9bfc: 0x7fb00100  sq          $s0, 0x100($sp)
    ctx->pc = 0x3f9bfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 16));
    // 0x3f9c00: 0x7fb100f0  sq          $s1, 0xF0($sp)
    ctx->pc = 0x3f9c00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 17));
    // 0x3f9c04: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3f9c04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f9c08: 0xffbf00e0  sd          $ra, 0xE0($sp)
    ctx->pc = 0x3f9c08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 224), GPR_U64(ctx, 31));
    // 0x3f9c0c: 0x27b10020  addiu       $s1, $sp, 0x20
    ctx->pc = 0x3f9c0cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x3f9c10: 0x68a20007  ldl         $v0, 0x7($a1)
    ctx->pc = 0x3f9c10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x3f9c14: 0x6ca20000  ldr         $v0, 0x0($a1)
    ctx->pc = 0x3f9c14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x3f9c18: 0x68a3000f  ldl         $v1, 0xF($a1)
    ctx->pc = 0x3f9c18u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x3f9c1c: 0x6ca30008  ldr         $v1, 0x8($a1)
    ctx->pc = 0x3f9c1cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x3f9c20: 0x68a70017  ldl         $a3, 0x17($a1)
    ctx->pc = 0x3f9c20u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x3f9c24: 0x6ca70010  ldr         $a3, 0x10($a1)
    ctx->pc = 0x3f9c24u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x3f9c28: 0x68a8001f  ldl         $t0, 0x1F($a1)
    ctx->pc = 0x3f9c28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x3f9c2c: 0x6ca80018  ldr         $t0, 0x18($a1)
    ctx->pc = 0x3f9c2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x3f9c30: 0xb3a20027  sdl         $v0, 0x27($sp)
    ctx->pc = 0x3f9c30u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f9c34: 0xb7a20020  sdr         $v0, 0x20($sp)
    ctx->pc = 0x3f9c34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f9c38: 0xb3a3002f  sdl         $v1, 0x2F($sp)
    ctx->pc = 0x3f9c38u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 47); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f9c3c: 0xb7a30028  sdr         $v1, 0x28($sp)
    ctx->pc = 0x3f9c3cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 40); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f9c40: 0xb3a70037  sdl         $a3, 0x37($sp)
    ctx->pc = 0x3f9c40u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f9c44: 0xb7a70030  sdr         $a3, 0x30($sp)
    ctx->pc = 0x3f9c44u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f9c48: 0xb3a8003f  sdl         $t0, 0x3F($sp)
    ctx->pc = 0x3f9c48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 63); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f9c4c: 0xb7a80038  sdr         $t0, 0x38($sp)
    ctx->pc = 0x3f9c4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 56); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f9c50: 0x8ca20020  lw          $v0, 0x20($a1)
    ctx->pc = 0x3f9c50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x3f9c54: 0xafa20040  sw          $v0, 0x40($sp)
    ctx->pc = 0x3f9c54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 2));
    // 0x3f9c58: 0x27a40044  addiu       $a0, $sp, 0x44
    ctx->pc = 0x3f9c58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x3f9c5c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x3f9c5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f9c60: 0xc0f808a  jal         func_3E0228
    ctx->pc = 0x3F9C60u;
    SET_GPR_U32(ctx, 31, 0x3F9C68u);
    ctx->pc = 0x3F9C64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F9C60u;
    // 0x3f9c64: 0x24060080  addiu       $a2, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E0228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E0228u, 0x3F9C60u, 0x3F9C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F9C68u;
label_3f9c68:
    // 0x3f9c68: 0x3c057475  lui         $a1, 0x7475
    ctx->pc = 0x3f9c68u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29813 << 16));
    // 0x3f9c6c: 0x3c06616c  lui         $a2, 0x616C
    ctx->pc = 0x3f9c6cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24940 << 16));
    // 0x3f9c70: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x3f9c70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3f9c74: 0x34a56e6c  ori         $a1, $a1, 0x6E6C
    ctx->pc = 0x3f9c74u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28268);
    // 0x3f9c78: 0xc0f4c78  jal         func_3D31E0
    ctx->pc = 0x3F9C78u;
    SET_GPR_U32(ctx, 31, 0x3F9C80u);
    ctx->pc = 0x3F9C7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F9C78u;
    // 0x3f9c7c: 0x34c66f63  ori         $a2, $a2, 0x6F63 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)28515);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31E0u, 0x3F9C78u, 0x3F9C80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F9C80u;
label_3f9c80:
    // 0x3f9c80: 0x27a300d0  addiu       $v1, $sp, 0xD0
    ctx->pc = 0x3f9c80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x3f9c84: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3f9c84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3f9c88: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3f9c88u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f9c8c: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x3f9c8cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f9c90: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x3f9c90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x3f9c94: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x3f9c94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3f9c98: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x3f9c98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x3f9c9c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3f9c9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3f9ca0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3f9ca0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f9ca4: 0x240900a4  addiu       $t1, $zero, 0xA4
    ctx->pc = 0x3f9ca4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 164));
    // 0x3f9ca8: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x3f9ca8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f9cac: 0xc0f4c6c  jal         func_3D31B0
    ctx->pc = 0x3F9CACu;
    SET_GPR_U32(ctx, 31, 0x3F9CB4u);
    ctx->pc = 0x3F9CB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F9CACu;
    // 0x3f9cb0: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31B0u, 0x3F9CACu, 0x3F9CB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F9CB4u;
label_3f9cb4:
    // 0x3f9cb4: 0x8fa200d0  lw          $v0, 0xD0($sp)
    ctx->pc = 0x3f9cb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x3f9cb8: 0x7bb00100  lq          $s0, 0x100($sp)
    ctx->pc = 0x3f9cb8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x3f9cbc: 0x7bb100f0  lq          $s1, 0xF0($sp)
    ctx->pc = 0x3f9cbcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x3f9cc0: 0xdfbf00e0  ld          $ra, 0xE0($sp)
    ctx->pc = 0x3f9cc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x3f9cc4: 0x3e00008  jr          $ra
    ctx->pc = 0x3F9CC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F9CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F9CC4u;
        // 0x3f9cc8: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F9CC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F9CCCu;
    // 0x3f9ccc: 0x0  nop
    ctx->pc = 0x3f9cccu;
    // NOP
}
