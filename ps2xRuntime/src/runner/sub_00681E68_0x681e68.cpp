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

// Function: sub_00681E68
// Address: 0x681e68 - 0x681f40
void sub_00681E68_0x681e68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00681E68_0x681e68");
#endif

    switch (ctx->pc) {
        case 0x681e7cu: goto label_681e7c;
        default: break;
    }

    ctx->pc = 0x681e68u;

    // 0x681e68: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x681e68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x681e6c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x681e6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x681e70: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x681e70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x681e74: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x681E74u;
    SET_GPR_U32(ctx, 31, 0x681E7Cu);
    ctx->pc = 0x681E78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x681E74u;
    // 0x681e78: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x681E74u, 0x681E7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x681E7Cu;
label_681e7c:
    // 0x681e7c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x681e7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x681e80: 0x8f84a63c  lw          $a0, -0x59C4($gp)
    ctx->pc = 0x681e80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944316)));
    // 0x681e84: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x681e84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x681e88: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x681e88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x681e8c: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x681e8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x681e90: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x681e90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x681e94: 0x6ba20017  ldl         $v0, 0x17($sp)
    ctx->pc = 0x681e94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x681e98: 0x6fa20010  ldr         $v0, 0x10($sp)
    ctx->pc = 0x681e98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x681e9c: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x681e9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x681ea0: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x681ea0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x681ea4: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x681ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x681ea8: 0x2444ffff  addiu       $a0, $v0, -0x1
    ctx->pc = 0x681ea8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x681eac: 0x2c830006  sltiu       $v1, $a0, 0x6
    ctx->pc = 0x681eacu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x681eb0: 0x10600019  beqz        $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x681EB0u;
    {
        const bool branch_taken_0x681eb0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x681EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x681EB0u;
        // 0x681eb4: 0x3c02008e  lui         $v0, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x681eb0) {
            ctx->pc = 0x681F18u;
            goto label_681f18;
        }
    }
    ctx->pc = 0x681EB8u;
    // 0x681eb8: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x681eb8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x681ebc: 0x244296d0  addiu       $v0, $v0, -0x6930
    ctx->pc = 0x681ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940368));
    // 0x681ec0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x681ec0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x681ec4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x681ec4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x681ec8: 0x800008  jr          $a0
    ctx->pc = 0x681EC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x681ED0u: goto label_681ed0;
            case 0x681EE0u: goto label_681ee0;
            case 0x681F18u: goto label_681f18;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x681EC8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x681ED0u;
label_681ed0:
    // 0x681ed0: 0x3c0140e0  lui         $at, 0x40E0
    ctx->pc = 0x681ed0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16608 << 16));
    // 0x681ed4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x681ed4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x681ed8: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x681ED8u;
    {
        const bool branch_taken_0x681ed8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x681EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x681ED8u;
        // 0x681edc: 0xc7a00004  lwc1        $f0, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x681ed8) {
            ctx->pc = 0x681F0Cu;
            goto label_681f0c;
        }
    }
    ctx->pc = 0x681EE0u;
label_681ee0:
    // 0x681ee0: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x681ee0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x681ee4: 0x3c01c240  lui         $at, 0xC240
    ctx->pc = 0x681ee4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49728 << 16));
    // 0x681ee8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x681ee8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x681eec: 0x0  nop
    ctx->pc = 0x681eecu;
    // NOP
    // 0x681ef0: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x681ef0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x681ef4: 0x0  nop
    ctx->pc = 0x681ef4u;
    // NOP
    // 0x681ef8: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x681EF8u;
    {
        const bool branch_taken_0x681ef8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x681ef8) {
            ctx->pc = 0x681EFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x681EF8u;
            // 0x681efc: 0xe7a10004  swc1        $f1, 0x4($sp) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x681F00u;
            goto label_681f00;
        }
    }
    ctx->pc = 0x681F00u;
label_681f00:
    // 0x681f00: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x681f00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x681f04: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x681f04u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x681f08: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x681f08u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_681f0c:
    // 0x681f0c: 0x0  nop
    ctx->pc = 0x681f0cu;
    // NOP
    // 0x681f10: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x681f10u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x681f14: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x681f14u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
label_681f18:
    // 0x681f18: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x681f18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x681f1c: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x681f1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x681f20: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x681f20u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x681f24: 0xe6010004  swc1        $f1, 0x4($s0)
    ctx->pc = 0x681f24u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x681f28: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x681f28u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x681f2c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x681f2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x681f30: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x681f30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x681f34: 0x3e00008  jr          $ra
    ctx->pc = 0x681F34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x681F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x681F34u;
        // 0x681f38: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x681F34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x681F3Cu;
    // 0x681f3c: 0x0  nop
    ctx->pc = 0x681f3cu;
    // NOP
}
