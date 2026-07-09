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

// Function: FUN_0032b400
// Address: 0x32b400 - 0x32b4d0
void FUN_0032b400_0x32b400(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0032b400_0x32b400");
#endif

    switch (ctx->pc) {
        case 0x32b4c4u: goto label_32b4c4;
        default: break;
    }

    ctx->pc = 0x32b400u;

    // 0x32b400: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x32b400u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x32b404: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x32b404u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x32b408: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x32b408u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x32b40c: 0x51040  sll         $v0, $a1, 1
    ctx->pc = 0x32b40cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x32b410: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x32b410u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32b414: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x32b414u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x32b418: 0x8d030000  lw          $v1, 0x0($t0)
    ctx->pc = 0x32b418u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x32b41c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x32b41cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x32b420: 0x24420070  addiu       $v0, $v0, 0x70
    ctx->pc = 0x32b420u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 112));
    // 0x32b424: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x32b424u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x32b428: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x32b428u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x32b42c: 0x460c0032  c.eq.s      $f0, $f12
    ctx->pc = 0x32b42cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x32b430: 0x0  nop
    ctx->pc = 0x32b430u;
    // NOP
    // 0x32b434: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x32B434u;
    {
        const bool branch_taken_0x32b434 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x32B438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32B434u;
        // 0x32b438: 0x30e700ff  andi        $a3, $a3, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x32b434) {
            ctx->pc = 0x32B450u;
            goto label_32b450;
        }
    }
    ctx->pc = 0x32B43Cu;
    // 0x32b43c: 0xc4600004  lwc1        $f0, 0x4($v1)
    ctx->pc = 0x32b43cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x32b440: 0x460d0032  c.eq.s      $f0, $f13
    ctx->pc = 0x32b440u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[13])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x32b444: 0x0  nop
    ctx->pc = 0x32b444u;
    // NOP
    // 0x32b448: 0x45030003  bc1tl       . + 4 + (0x3 << 2)
    ctx->pc = 0x32B448u;
    {
        const bool branch_taken_0x32b448 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x32b448) {
            ctx->pc = 0x32B44Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32B448u;
            // 0x32b44c: 0xe46d0004  swc1        $f13, 0x4($v1) (Delay Slot)
            { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x32B458u;
            goto label_32b458;
        }
    }
    ctx->pc = 0x32B450u;
label_32b450:
    // 0x32b450: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x32b450u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x32b454: 0xe46d0004  swc1        $f13, 0x4($v1)
    ctx->pc = 0x32b454u;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
label_32b458:
    // 0x32b458: 0x10e0001a  beqz        $a3, . + 4 + (0x1A << 2)
    ctx->pc = 0x32B458u;
    {
        const bool branch_taken_0x32b458 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x32B45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32B458u;
        // 0x32b45c: 0xe46c0000  swc1        $f12, 0x0($v1) (Delay Slot)
        { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x32b458) {
            ctx->pc = 0x32B4C4u;
            goto label_32b4c4;
        }
    }
    ctx->pc = 0x32B460u;
    // 0x32b460: 0x8d030000  lw          $v1, 0x0($t0)
    ctx->pc = 0x32b460u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x32b464: 0x24a40002  addiu       $a0, $a1, 0x2
    ctx->pc = 0x32b464u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 2));
    // 0x32b468: 0xe46c0170  swc1        $f12, 0x170($v1)
    ctx->pc = 0x32b468u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 368), bits); }
    // 0x32b46c: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x32b46cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x32b470: 0xe44d0174  swc1        $f13, 0x174($v0)
    ctx->pc = 0x32b470u;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 372), bits); }
    // 0x32b474: 0x8d030000  lw          $v1, 0x0($t0)
    ctx->pc = 0x32b474u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x32b478: 0x14c00004  bnez        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x32B478u;
    {
        const bool branch_taken_0x32b478 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x32B47Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32B478u;
        // 0x32b47c: 0xa0640178  sb          $a0, 0x178($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 376), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32b478) {
            ctx->pc = 0x32B48Cu;
            goto label_32b48c;
        }
    }
    ctx->pc = 0x32B480u;
    // 0x32b480: 0x8d030000  lw          $v1, 0x0($t0)
    ctx->pc = 0x32b480u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x32b484: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x32B484u;
    {
        const bool branch_taken_0x32b484 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32B488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32B484u;
        // 0x32b488: 0x240201f5  addiu       $v0, $zero, 0x1F5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 501));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32b484) {
            ctx->pc = 0x32B494u;
            goto label_32b494;
        }
    }
    ctx->pc = 0x32B48Cu;
label_32b48c:
    // 0x32b48c: 0x8d030000  lw          $v1, 0x0($t0)
    ctx->pc = 0x32b48cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x32b490: 0x240201f6  addiu       $v0, $zero, 0x1F6
    ctx->pc = 0x32b490u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 502));
label_32b494:
    // 0x32b494: 0xac62017c  sw          $v0, 0x17C($v1)
    ctx->pc = 0x32b494u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 380), GPR_U32(ctx, 2));
    // 0x32b498: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x32b498u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x32b49c: 0x68430177  ldl         $v1, 0x177($v0)
    ctx->pc = 0x32b49cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 375); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x32b4a0: 0x6c430170  ldr         $v1, 0x170($v0)
    ctx->pc = 0x32b4a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 368); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x32b4a4: 0x6845017f  ldl         $a1, 0x17F($v0)
    ctx->pc = 0x32b4a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 383); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x32b4a8: 0x6c450178  ldr         $a1, 0x178($v0)
    ctx->pc = 0x32b4a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 376); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x32b4ac: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x32b4acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x32b4b0: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x32b4b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x32b4b4: 0xb3a5000f  sdl         $a1, 0xF($sp)
    ctx->pc = 0x32b4b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x32b4b8: 0xb7a50008  sdr         $a1, 0x8($sp)
    ctx->pc = 0x32b4b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x32b4bc: 0xc0b5eb6  jal         func_2D7AD8
    ctx->pc = 0x32B4BCu;
    SET_GPR_U32(ctx, 31, 0x32B4C4u);
    ctx->pc = 0x32B4C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32B4BCu;
    // 0x32b4c0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D7AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D7AD8u, 0x32B4BCu, 0x32B4C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32B4C4u;
label_32b4c4:
    // 0x32b4c4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x32b4c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x32b4c8: 0x3e00008  jr          $ra
    ctx->pc = 0x32B4C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32B4CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32B4C8u;
        // 0x32b4cc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32B4C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32B4D0u;
}
