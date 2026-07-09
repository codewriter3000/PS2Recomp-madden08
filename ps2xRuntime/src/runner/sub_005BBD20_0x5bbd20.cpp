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

// Function: sub_005BBD20
// Address: 0x5bbd20 - 0x5bbda8
void sub_005BBD20_0x5bbd20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005BBD20_0x5bbd20");
#endif

    switch (ctx->pc) {
        case 0x5bbd40u: goto label_5bbd40;
        case 0x5bbd4cu: goto label_5bbd4c;
        case 0x5bbd54u: goto label_5bbd54;
        case 0x5bbd80u: goto label_5bbd80;
        case 0x5bbd88u: goto label_5bbd88;
        case 0x5bbd90u: goto label_5bbd90;
        default: break;
    }

    ctx->pc = 0x5bbd20u;

    // 0x5bbd20: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5bbd20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5bbd24: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5bbd24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bbd28: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5bbd28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5bbd2c: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x5bbd2cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5bbd30: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5bbd30u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bbd34: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5bbd34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5bbd38: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x5BBD38u;
    SET_GPR_U32(ctx, 31, 0x5BBD40u);
    ctx->pc = 0x5BBD3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BBD38u;
    // 0x5bbd3c: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x5BBD38u, 0x5BBD40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BBD40u;
label_5bbd40:
    // 0x5bbd40: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5bbd40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bbd44: 0xc14df54  jal         func_537D50
    ctx->pc = 0x5BBD44u;
    SET_GPR_U32(ctx, 31, 0x5BBD4Cu);
    ctx->pc = 0x5BBD48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BBD44u;
    // 0x5bbd48: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x5BBD44u, 0x5BBD4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BBD4Cu;
label_5bbd4c:
    // 0x5bbd4c: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x5BBD4Cu;
    SET_GPR_U32(ctx, 31, 0x5BBD54u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x5BBD4Cu, 0x5BBD54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BBD54u;
label_5bbd54:
    // 0x5bbd54: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5bbd54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5bbd58: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5bbd58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5bbd5c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5bbd5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5bbd60: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x5bbd60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x5bbd64: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x5bbd64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x5bbd68: 0x6ba20007  ldl         $v0, 0x7($sp)
    ctx->pc = 0x5bbd68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x5bbd6c: 0x6fa20000  ldr         $v0, 0x0($sp)
    ctx->pc = 0x5bbd6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x5bbd70: 0xb202000b  sdl         $v0, 0xB($s0)
    ctx->pc = 0x5bbd70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 11); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5bbd74: 0xb6020004  sdr         $v0, 0x4($s0)
    ctx->pc = 0x5bbd74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 4); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5bbd78: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x5BBD78u;
    SET_GPR_U32(ctx, 31, 0x5BBD80u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x5BBD78u, 0x5BBD80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BBD80u;
label_5bbd80:
    // 0x5bbd80: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5BBD80u;
    SET_GPR_U32(ctx, 31, 0x5BBD88u);
    ctx->pc = 0x5BBD84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BBD80u;
    // 0x5bbd84: 0xa2020018  sb          $v0, 0x18($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5BBD80u, 0x5BBD88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BBD88u;
label_5bbd88:
    // 0x5bbd88: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5BBD88u;
    SET_GPR_U32(ctx, 31, 0x5BBD90u);
    ctx->pc = 0x5BBD8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BBD88u;
    // 0x5bbd8c: 0xa2020019  sb          $v0, 0x19($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 25), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5BBD88u, 0x5BBD90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BBD90u;
label_5bbd90:
    // 0x5bbd90: 0xa202001b  sb          $v0, 0x1B($s0)
    ctx->pc = 0x5bbd90u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 27), (uint8_t)GPR_U32(ctx, 2));
    // 0x5bbd94: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5bbd94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5bbd98: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5bbd98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5bbd9c: 0x3e00008  jr          $ra
    ctx->pc = 0x5BBD9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5BBDA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BBD9Cu;
        // 0x5bbda0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5BBD9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5BBDA4u;
    // 0x5bbda4: 0x0  nop
    ctx->pc = 0x5bbda4u;
    // NOP
}
