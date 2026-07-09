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

// Function: sub_006DF6F0
// Address: 0x6df6f0 - 0x6df828
void sub_006DF6F0_0x6df6f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006DF6F0_0x6df6f0");
#endif

    switch (ctx->pc) {
        case 0x6df720u: goto label_6df720;
        case 0x6df728u: goto label_6df728;
        case 0x6df748u: goto label_6df748;
        case 0x6df77cu: goto label_6df77c;
        case 0x6df7b0u: goto label_6df7b0;
        case 0x6df7e0u: goto label_6df7e0;
        case 0x6df808u: goto label_6df808;
        default: break;
    }

    ctx->pc = 0x6df6f0u;

    // 0x6df6f0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x6df6f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x6df6f4: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6df6f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6df6f8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6df6f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6df6fc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6df6fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6df700: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6df700u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6df704: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6df704u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6df708: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6df708u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6df70c: 0xe7b50058  swc1        $f21, 0x58($sp)
    ctx->pc = 0x6df70cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x6df710: 0x24a59ac8  addiu       $a1, $a1, -0x6538
    ctx->pc = 0x6df710u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941384));
    // 0x6df714: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x6df714u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x6df718: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6DF718u;
    SET_GPR_U32(ctx, 31, 0x6DF720u);
    ctx->pc = 0x6DF71Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DF718u;
    // 0x6df71c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6DF718u, 0x6DF720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DF720u;
label_6df720:
    // 0x6df720: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x6DF720u;
    SET_GPR_U32(ctx, 31, 0x6DF728u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x6DF720u, 0x6DF728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DF728u;
label_6df728:
    // 0x6df728: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6df728u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6df72c: 0x28620006  slti        $v0, $v1, 0x6
    ctx->pc = 0x6df72cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x6df730: 0x50400036  beql        $v0, $zero, . + 4 + (0x36 << 2)
    ctx->pc = 0x6DF730u;
    {
        const bool branch_taken_0x6df730 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6df730) {
            ctx->pc = 0x6DF734u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6DF730u;
            // 0x6df734: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6DF80Cu;
            goto label_6df80c;
        }
    }
    ctx->pc = 0x6DF738u;
    // 0x6df738: 0x58600034  blezl       $v1, . + 4 + (0x34 << 2)
    ctx->pc = 0x6DF738u;
    {
        const bool branch_taken_0x6df738 = (GPR_S32(ctx, 3) <= 0);
        if (branch_taken_0x6df738) {
            ctx->pc = 0x6DF73Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6DF738u;
            // 0x6df73c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6DF80Cu;
            goto label_6df80c;
        }
    }
    ctx->pc = 0x6DF740u;
    // 0x6df740: 0xc17829e  jal         func_5E0A78
    ctx->pc = 0x6DF740u;
    SET_GPR_U32(ctx, 31, 0x6DF748u);
    ctx->pc = 0x5E0A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0A78u, 0x6DF740u, 0x6DF748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DF748u;
label_6df748:
    // 0x6df748: 0x46000546  mov.s       $f21, $f0
    ctx->pc = 0x6df748u;
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    // 0x6df74c: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x6df74cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x6df750: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6df750u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6df754: 0x0  nop
    ctx->pc = 0x6df754u;
    // NOP
    // 0x6df758: 0x46150036  c.le.s      $f0, $f21
    ctx->pc = 0x6df758u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6df75c: 0x0  nop
    ctx->pc = 0x6df75cu;
    // NOP
    // 0x6df760: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x6DF760u;
    {
        const bool branch_taken_0x6df760 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x6DF764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DF760u;
        // 0x6df764: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6df760) {
            ctx->pc = 0x6DF774u;
            goto label_6df774;
        }
    }
    ctx->pc = 0x6DF768u;
    // 0x6df768: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6df768u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6df76c: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x6DF76Cu;
    {
        const bool branch_taken_0x6df76c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DF770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DF76Cu;
        // 0x6df770: 0x24a59ae8  addiu       $a1, $a1, -0x6518 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941416));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6df76c) {
            ctx->pc = 0x6DF7D8u;
            goto label_6df7d8;
        }
    }
    ctx->pc = 0x6DF774u;
label_6df774:
    // 0x6df774: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x6DF774u;
    SET_GPR_U32(ctx, 31, 0x6DF77Cu);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x6DF774u, 0x6DF77Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DF77Cu;
label_6df77c:
    // 0x6df77c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x6df77cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x6df780: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x6df780u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x6df784: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x6df784u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x6df788: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x6df788u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x6df78c: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x6df78cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x6df790: 0x6ba20017  ldl         $v0, 0x17($sp)
    ctx->pc = 0x6df790u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x6df794: 0x6fa20010  ldr         $v0, 0x10($sp)
    ctx->pc = 0x6df794u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x6df798: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x6df798u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6df79c: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x6df79cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6df7a0: 0xc7b40004  lwc1        $f20, 0x4($sp)
    ctx->pc = 0x6df7a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x6df7a4: 0x4614ad01  sub.s       $f20, $f21, $f20
    ctx->pc = 0x6df7a4u;
    ctx->f[20] = FPU_SUB_S(ctx->f[21], ctx->f[20]);
    // 0x6df7a8: 0xc178460  jal         func_5E1180
    ctx->pc = 0x6DF7A8u;
    SET_GPR_U32(ctx, 31, 0x6DF7B0u);
    ctx->pc = 0x6DF7ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DF7A8u;
    // 0x6df7ac: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1180u, 0x6DF7A8u, 0x6DF7B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DF7B0u;
label_6df7b0:
    // 0x6df7b0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x6df7b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x6df7b4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6df7b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6df7b8: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x6df7b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x6df7bc: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x6df7bcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6df7c0: 0x0  nop
    ctx->pc = 0x6df7c0u;
    // NOP
    // 0x6df7c4: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x6DF7C4u;
    {
        const bool branch_taken_0x6df7c4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x6DF7C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DF7C4u;
        // 0x6df7c8: 0x21603  sra         $v0, $v0, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6df7c4) {
            ctx->pc = 0x6DF7E8u;
            goto label_6df7e8;
        }
    }
    ctx->pc = 0x6DF7CCu;
    // 0x6df7cc: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6df7ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6df7d0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6df7d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6df7d4: 0x24a59ad8  addiu       $a1, $a1, -0x6528
    ctx->pc = 0x6df7d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941400));
label_6df7d8:
    // 0x6df7d8: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6DF7D8u;
    SET_GPR_U32(ctx, 31, 0x6DF7E0u);
    ctx->pc = 0x6DF7DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DF7D8u;
    // 0x6df7dc: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6DF7D8u, 0x6DF7E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DF7E0u;
label_6df7e0:
    // 0x6df7e0: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x6DF7E0u;
    {
        const bool branch_taken_0x6df7e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DF7E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DF7E0u;
        // 0x6df7e4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6df7e0) {
            ctx->pc = 0x6DF80Cu;
            goto label_6df80c;
        }
    }
    ctx->pc = 0x6DF7E8u;
label_6df7e8:
    // 0x6df7e8: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x6df7e8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x6df7ec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6df7ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6df7f0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6df7f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6df7f4: 0x4410002  bgez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x6DF7F4u;
    {
        const bool branch_taken_0x6df7f4 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x6DF7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DF7F4u;
        // 0x6df7f8: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6df7f4) {
            ctx->pc = 0x6DF800u;
            goto label_6df800;
        }
    }
    ctx->pc = 0x6DF7FCu;
    // 0x6df7fc: 0x73823  negu        $a3, $a3
    ctx->pc = 0x6df7fcu;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 7)));
label_6df800:
    // 0x6df800: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6DF800u;
    SET_GPR_U32(ctx, 31, 0x6DF808u);
    ctx->pc = 0x6DF804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DF800u;
    // 0x6df804: 0x24c69ae0  addiu       $a2, $a2, -0x6520 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294941408));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6DF800u, 0x6DF808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DF808u;
label_6df808:
    // 0x6df808: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6df808u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_6df80c:
    // 0x6df80c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6df80cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6df810: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6df810u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6df814: 0xc7b50058  lwc1        $f21, 0x58($sp)
    ctx->pc = 0x6df814u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x6df818: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x6df818u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x6df81c: 0x3e00008  jr          $ra
    ctx->pc = 0x6DF81Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6DF820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DF81Cu;
        // 0x6df820: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6DF81Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6DF824u;
    // 0x6df824: 0x0  nop
    ctx->pc = 0x6df824u;
    // NOP
}
