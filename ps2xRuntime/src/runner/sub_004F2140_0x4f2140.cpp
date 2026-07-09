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

// Function: sub_004F2140
// Address: 0x4f2140 - 0x4f2228
void sub_004F2140_0x4f2140(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004F2140_0x4f2140");
#endif

    switch (ctx->pc) {
        case 0x4f2178u: goto label_4f2178;
        case 0x4f2188u: goto label_4f2188;
        case 0x4f219cu: goto label_4f219c;
        case 0x4f21b0u: goto label_4f21b0;
        case 0x4f21b8u: goto label_4f21b8;
        case 0x4f21d0u: goto label_4f21d0;
        case 0x4f21e0u: goto label_4f21e0;
        case 0x4f21f8u: goto label_4f21f8;
        default: break;
    }

    ctx->pc = 0x4f2140u;

    // 0x4f2140: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x4f2140u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x4f2144: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x4f2144u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x4f2148: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x4f2148u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x4f214c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x4f214cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f2150: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x4f2150u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x4f2154: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x4f2154u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f2158: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x4f2158u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x4f215c: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x4f215cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x4f2160: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x4f2160u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f2164: 0xe7b40080  swc1        $f20, 0x80($sp)
    ctx->pc = 0x4f2164u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x4f2168: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x4f2168u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x4f216c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4f216cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4f2170: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x4F2170u;
    SET_GPR_U32(ctx, 31, 0x4F2178u);
    ctx->pc = 0x4F2174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F2170u;
    // 0x4f2174: 0x24150023  addiu       $s5, $zero, 0x23 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x4F2170u, 0x4F2178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F2178u;
label_4f2178:
    // 0x4f2178: 0x3c0140c8  lui         $at, 0x40C8
    ctx->pc = 0x4f2178u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16584 << 16));
    // 0x4f217c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4f217cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4f2180: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x4f2180u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f2184: 0x0  nop
    ctx->pc = 0x4f2184u;
    // NOP
label_4f2188:
    // 0x4f2188: 0x2a02000b  slti        $v0, $s0, 0xB
    ctx->pc = 0x4f2188u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x4f218c: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x4F218Cu;
    {
        const bool branch_taken_0x4f218c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F2190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F218Cu;
        // 0x4f2190: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f218c) {
            ctx->pc = 0x4F21F8u;
            goto label_4f21f8;
        }
    }
    ctx->pc = 0x4F2194u;
    // 0x4f2194: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4F2194u;
    SET_GPR_U32(ctx, 31, 0x4F219Cu);
    ctx->pc = 0x4F2198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F2194u;
    // 0x4f2198: 0x320500ff  andi        $a1, $s0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4F2194u, 0x4F219Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F219Cu;
label_4f219c:
    // 0x4f219c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4f219cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f21a0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4f21a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f21a4: 0x264601b0  addiu       $a2, $s2, 0x1B0
    ctx->pc = 0x4f21a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    // 0x4f21a8: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4F21A8u;
    SET_GPR_U32(ctx, 31, 0x4F21B0u);
    ctx->pc = 0x4F21ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F21A8u;
    // 0x4f21ac: 0x262501b0  addiu       $a1, $s1, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4F21A8u, 0x4F21B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F21B0u;
label_4f21b0:
    // 0x4f21b0: 0xc1fcd82  jal         func_7F3608
    ctx->pc = 0x4F21B0u;
    SET_GPR_U32(ctx, 31, 0x4F21B8u);
    ctx->pc = 0x4F21B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F21B0u;
    // 0x4f21b4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x4F21B0u, 0x4F21B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F21B8u;
label_4f21b8:
    // 0x4f21b8: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x4f21b8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f21bc: 0x0  nop
    ctx->pc = 0x4f21bcu;
    // NOP
    // 0x4f21c0: 0x4500fff1  bc1f        . + 4 + (-0xF << 2)
    ctx->pc = 0x4F21C0u;
    {
        const bool branch_taken_0x4f21c0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4F21C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F21C0u;
        // 0x4f21c4: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f21c0) {
            ctx->pc = 0x4F2188u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4f2188;
        }
    }
    ctx->pc = 0x4F21C8u;
    // 0x4f21c8: 0xc123cec  jal         func_48F3B0
    ctx->pc = 0x4F21C8u;
    SET_GPR_U32(ctx, 31, 0x4F21D0u);
    ctx->pc = 0x4F21CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F21C8u;
    // 0x4f21cc: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F3B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F3B0u, 0x4F21C8u, 0x4F21D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F21D0u;
label_4f21d0:
    // 0x4f21d0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4f21d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f21d4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4f21d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f21d8: 0xc14df54  jal         func_537D50
    ctx->pc = 0x4F21D8u;
    SET_GPR_U32(ctx, 31, 0x4F21E0u);
    ctx->pc = 0x4F21DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F21D8u;
    // 0x4f21dc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x4F21D8u, 0x4F21E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F21E0u;
label_4f21e0:
    // 0x4f21e0: 0xc64001b0  lwc1        $f0, 0x1B0($s2)
    ctx->pc = 0x4f21e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4f21e4: 0xe6000010  swc1        $f0, 0x10($s0)
    ctx->pc = 0x4f21e4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
    // 0x4f21e8: 0xc64101b4  lwc1        $f1, 0x1B4($s2)
    ctx->pc = 0x4f21e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4f21ec: 0xa615001c  sh          $s5, 0x1C($s0)
    ctx->pc = 0x4f21ecu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 21));
    // 0x4f21f0: 0xc123cb2  jal         func_48F2C8
    ctx->pc = 0x4F21F0u;
    SET_GPR_U32(ctx, 31, 0x4F21F8u);
    ctx->pc = 0x4F21F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F21F0u;
    // 0x4f21f4: 0xe6010014  swc1        $f1, 0x14($s0) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F2C8u, 0x4F21F0u, 0x4F21F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F21F8u;
label_4f21f8:
    // 0x4f21f8: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x4f21f8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f21fc: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x4f21fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4f2200: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x4f2200u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4f2204: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x4f2204u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4f2208: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x4f2208u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4f220c: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x4f220cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4f2210: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x4f2210u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4f2214: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4f2214u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4f2218: 0xc7b40080  lwc1        $f20, 0x80($sp)
    ctx->pc = 0x4f2218u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4f221c: 0x3e00008  jr          $ra
    ctx->pc = 0x4F221Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4F2220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F221Cu;
        // 0x4f2220: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4F221Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4F2224u;
    // 0x4f2224: 0x0  nop
    ctx->pc = 0x4f2224u;
    // NOP
}
