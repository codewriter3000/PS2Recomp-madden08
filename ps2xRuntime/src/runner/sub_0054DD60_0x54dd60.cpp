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

// Function: sub_0054DD60
// Address: 0x54dd60 - 0x54de28
void sub_0054DD60_0x54dd60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0054DD60_0x54dd60");
#endif

    switch (ctx->pc) {
        case 0x54dd74u: goto label_54dd74;
        case 0x54dd90u: goto label_54dd90;
        case 0x54dda4u: goto label_54dda4;
        case 0x54ddd0u: goto label_54ddd0;
        case 0x54de0cu: goto label_54de0c;
        default: break;
    }

    ctx->pc = 0x54dd60u;

    // 0x54dd60: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x54dd60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x54dd64: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x54dd64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x54dd68: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x54dd68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x54dd6c: 0xc176c18  jal         func_5DB060
    ctx->pc = 0x54DD6Cu;
    SET_GPR_U32(ctx, 31, 0x54DD74u);
    ctx->pc = 0x54DD70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54DD6Cu;
    // 0x54dd70: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DB060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB060u, 0x54DD6Cu, 0x54DD74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54DD74u;
label_54dd74:
    // 0x54dd74: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x54dd74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x54dd78: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x54DD78u;
    {
        const bool branch_taken_0x54dd78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x54dd78) {
            ctx->pc = 0x54DD88u;
            goto label_54dd88;
        }
    }
    ctx->pc = 0x54DD80u;
    // 0x54dd80: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x54DD80u;
    {
        const bool branch_taken_0x54dd80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x54DD84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54DD80u;
        // 0x54dd84: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54dd80) {
            ctx->pc = 0x54DD9Cu;
            goto label_54dd9c;
        }
    }
    ctx->pc = 0x54DD88u;
label_54dd88:
    // 0x54dd88: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x54DD88u;
    SET_GPR_U32(ctx, 31, 0x54DD90u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x54DD88u, 0x54DD90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54DD90u;
label_54dd90:
    // 0x54dd90: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x54dd90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x54dd94: 0x2c420005  sltiu       $v0, $v0, 0x5
    ctx->pc = 0x54dd94u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x54dd98: 0x2800a  movz        $s0, $zero, $v0
    ctx->pc = 0x54dd98u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_54dd9c:
    // 0x54dd9c: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x54DD9Cu;
    SET_GPR_U32(ctx, 31, 0x54DDA4u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x54DD9Cu, 0x54DDA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54DDA4u;
label_54dda4:
    // 0x54dda4: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x54dda4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x54dda8: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x54dda8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x54ddac: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x54ddacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x54ddb0: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x54ddb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x54ddb4: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x54ddb4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x54ddb8: 0x6ba20027  ldl         $v0, 0x27($sp)
    ctx->pc = 0x54ddb8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x54ddbc: 0x6fa20020  ldr         $v0, 0x20($sp)
    ctx->pc = 0x54ddbcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x54ddc0: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x54ddc0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x54ddc4: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x54ddc4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x54ddc8: 0xc1781b0  jal         func_5E06C0
    ctx->pc = 0x54DDC8u;
    SET_GPR_U32(ctx, 31, 0x54DDD0u);
    ctx->pc = 0x5E06C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E06C0u, 0x54DDC8u, 0x54DDD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54DDD0u;
label_54ddd0:
    // 0x54ddd0: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x54ddd0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x54ddd4: 0x3c0133d6  lui         $at, 0x33D6
    ctx->pc = 0x54ddd4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)13270 << 16));
    // 0x54ddd8: 0x3421bf95  ori         $at, $at, 0xBF95
    ctx->pc = 0x54ddd8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49045);
    // 0x54dddc: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x54dddcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x54dde0: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x54dde0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x54dde4: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x54dde4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x54dde8: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x54dde8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x54ddec: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x54ddecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54ddf0: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x54ddf0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x54ddf4: 0x6ba60027  ldl         $a2, 0x27($sp)
    ctx->pc = 0x54ddf4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x54ddf8: 0x6fa60020  ldr         $a2, 0x20($sp)
    ctx->pc = 0x54ddf8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x54ddfc: 0xb3a60017  sdl         $a2, 0x17($sp)
    ctx->pc = 0x54ddfcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x54de00: 0xb7a60010  sdr         $a2, 0x10($sp)
    ctx->pc = 0x54de00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x54de04: 0xc1fcec2  jal         func_7F3B08
    ctx->pc = 0x54DE04u;
    SET_GPR_U32(ctx, 31, 0x54DE0Cu);
    ctx->pc = 0x54DE08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54DE04u;
    // 0x54de08: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3B08u, 0x54DE04u, 0x54DE0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54DE0Cu;
label_54de0c:
    // 0x54de0c: 0x2800b  movn        $s0, $zero, $v0
    ctx->pc = 0x54de0cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    // 0x54de10: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x54de10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x54de14: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x54de14u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54de18: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x54de18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x54de1c: 0x3e00008  jr          $ra
    ctx->pc = 0x54DE1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x54DE20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54DE1Cu;
        // 0x54de20: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x54DE1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x54DE24u;
    // 0x54de24: 0x0  nop
    ctx->pc = 0x54de24u;
    // NOP
}
