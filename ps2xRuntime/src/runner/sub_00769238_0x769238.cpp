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

// Function: sub_00769238
// Address: 0x769238 - 0x7692b0
void sub_00769238_0x769238(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00769238_0x769238");
#endif

    switch (ctx->pc) {
        case 0x769284u: goto label_769284;
        case 0x769290u: goto label_769290;
        default: break;
    }

    ctx->pc = 0x769238u;

    // 0x769238: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x769238u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x76923c: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x76923cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x769240: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x769240u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x769244: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x769244u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x769248: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x769248u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x76924c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x76924cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x769250: 0x14820012  bne         $a0, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x769250u;
    {
        const bool branch_taken_0x769250 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x769254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x769250u;
        // 0x769254: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x769250) {
            ctx->pc = 0x76929Cu;
            goto label_76929c;
        }
    }
    ctx->pc = 0x769258u;
    // 0x769258: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x769258u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x76925c: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x76925cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x769260: 0x2448e160  addiu       $t0, $v0, -0x1EA0
    ctx->pc = 0x769260u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959456));
    // 0x769264: 0x69030007  ldl         $v1, 0x7($t0)
    ctx->pc = 0x769264u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x769268: 0x6d030000  ldr         $v1, 0x0($t0)
    ctx->pc = 0x769268u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x76926c: 0x8d060008  lw          $a2, 0x8($t0)
    ctx->pc = 0x76926cu;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x8FE168u));
    // 0x769270: 0xb3a30017  sdl         $v1, 0x17($sp)
    ctx->pc = 0x769270u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x769274: 0xb7a30010  sdr         $v1, 0x10($sp)
    ctx->pc = 0x769274u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x769278: 0xafa60018  sw          $a2, 0x18($sp)
    ctx->pc = 0x769278u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 6));
    // 0x76927c: 0xc1fd024  jal         func_7F4090
    ctx->pc = 0x76927Cu;
    SET_GPR_U32(ctx, 31, 0x769284u);
    ctx->pc = 0x769280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76927Cu;
    // 0x769280: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4090u, 0x76927Cu, 0x769284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x769284u;
label_769284:
    // 0x769284: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x769284u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x769288: 0xc1fcf26  jal         func_7F3C98
    ctx->pc = 0x769288u;
    SET_GPR_U32(ctx, 31, 0x769290u);
    ctx->pc = 0x76928Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x769288u;
    // 0x76928c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C98u, 0x769288u, 0x769290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x769290u;
label_769290:
    // 0x769290: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x769290u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x769294: 0x0  nop
    ctx->pc = 0x769294u;
    // NOP
    // 0x769298: 0x46010028  max.s       $f0, $f0, $f1
    ctx->pc = 0x769298u;
    ctx->f[0] = std::max(ctx->f[0], ctx->f[1]);
label_76929c:
    // 0x76929c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x76929cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7692a0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x7692a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7692a4: 0x3e00008  jr          $ra
    ctx->pc = 0x7692A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7692A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7692A4u;
        // 0x7692a8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7692A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7692ACu;
    // 0x7692ac: 0x0  nop
    ctx->pc = 0x7692acu;
    // NOP
}
