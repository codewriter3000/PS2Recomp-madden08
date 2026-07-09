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

// Function: FUN_0061b5f0
// Address: 0x61b5f0 - 0x61b718
void FUN_0061b5f0_0x61b5f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0061b5f0_0x61b5f0");
#endif

    switch (ctx->pc) {
        case 0x61b620u: goto label_61b620;
        case 0x61b654u: goto label_61b654;
        case 0x61b65cu: goto label_61b65c;
        case 0x61b668u: goto label_61b668;
        case 0x61b670u: goto label_61b670;
        case 0x61b6b8u: goto label_61b6b8;
        case 0x61b6c0u: goto label_61b6c0;
        default: break;
    }

    ctx->pc = 0x61b5f0u;

    // 0x61b5f0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x61b5f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x61b5f4: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x61b5f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x61b5f8: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x61b5f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x61b5fc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x61b5fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61b600: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x61b600u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x61b604: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x61b604u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x61b608: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x61b608u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x61b60c: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x61b60cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x61b610: 0xe7b40080  swc1        $f20, 0x80($sp)
    ctx->pc = 0x61b610u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x61b614: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x61b614u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x61b618: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x61B618u;
    SET_GPR_U32(ctx, 31, 0x61B620u);
    ctx->pc = 0x61B61Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61B618u;
    // 0x61b61c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x61B618u, 0x61B620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61B620u;
label_61b620:
    // 0x61b620: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x61b620u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x61b624: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x61b624u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x61b628: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x61b628u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x61b62c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x61b62cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x61b630: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x61b630u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x61b634: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x61b634u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x61b638: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x61b638u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x61b63c: 0x6ba20017  ldl         $v0, 0x17($sp)
    ctx->pc = 0x61b63cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x61b640: 0x6fa20010  ldr         $v0, 0x10($sp)
    ctx->pc = 0x61b640u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x61b644: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x61b644u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x61b648: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x61b648u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x61b64c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x61B64Cu;
    SET_GPR_U32(ctx, 31, 0x61B654u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x61B64Cu, 0x61B654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61B654u;
label_61b654:
    // 0x61b654: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x61B654u;
    SET_GPR_U32(ctx, 31, 0x61B65Cu);
    ctx->pc = 0x61B658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61B654u;
    // 0x61b658: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x61B654u, 0x61B65Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61B65Cu;
label_61b65c:
    // 0x61b65c: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x61b65cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61b660: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x61b660u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61b664: 0x0  nop
    ctx->pc = 0x61b664u;
    // NOP
label_61b668:
    // 0x61b668: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x61B668u;
    SET_GPR_U32(ctx, 31, 0x61B670u);
    ctx->pc = 0x61B66Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61B668u;
    // 0x61b66c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x61B668u, 0x61B670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61B670u;
label_61b670:
    // 0x61b670: 0xc44101b0  lwc1        $f1, 0x1B0($v0)
    ctx->pc = 0x61b670u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x61b674: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x61b674u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x61b678: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x61b678u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x61b67c: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x61b67cu;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x61b680: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x61b680u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x61b684: 0x0  nop
    ctx->pc = 0x61b684u;
    // NOP
    // 0x61b688: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x61B688u;
    {
        const bool branch_taken_0x61b688 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x61b688) {
            ctx->pc = 0x61B68Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x61B688u;
            // 0x61b68c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x61B690u;
            goto label_61b690;
        }
    }
    ctx->pc = 0x61B690u;
label_61b690:
    // 0x61b690: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x61b690u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x61b694: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x61b694u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x61b698: 0x2e03000b  sltiu       $v1, $s0, 0xB
    ctx->pc = 0x61b698u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x61b69c: 0x1460fff2  bnez        $v1, . + 4 + (-0xE << 2)
    ctx->pc = 0x61B69Cu;
    {
        const bool branch_taken_0x61b69c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x61B6A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61B69Cu;
        // 0x61b6a0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61b69c) {
            ctx->pc = 0x61B668u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_61b668;
        }
    }
    ctx->pc = 0x61B6A4u;
    // 0x61b6a4: 0x12400012  beqz        $s2, . + 4 + (0x12 << 2)
    ctx->pc = 0x61B6A4u;
    {
        const bool branch_taken_0x61b6a4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x61B6A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61B6A4u;
        // 0x61b6a8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61b6a4) {
            ctx->pc = 0x61B6F0u;
            goto label_61b6f0;
        }
    }
    ctx->pc = 0x61B6ACu;
    // 0x61b6ac: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x61b6acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x61b6b0: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x61b6b0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x61b6b4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x61b6b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_61b6b8:
    // 0x61b6b8: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x61B6B8u;
    SET_GPR_U32(ctx, 31, 0x61B6C0u);
    ctx->pc = 0x61B6BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61B6B8u;
    // 0x61b6bc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x61B6B8u, 0x61B6C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61B6C0u;
label_61b6c0:
    // 0x61b6c0: 0xc44001b4  lwc1        $f0, 0x1B4($v0)
    ctx->pc = 0x61b6c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x61b6c4: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x61b6c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x61b6c8: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x61b6c8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x61b6cc: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x61b6ccu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x61b6d0: 0x0  nop
    ctx->pc = 0x61b6d0u;
    // NOP
    // 0x61b6d4: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x61B6D4u;
    {
        const bool branch_taken_0x61b6d4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x61b6d4) {
            ctx->pc = 0x61B6D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x61B6D4u;
            // 0x61b6d8: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x61B6DCu;
            goto label_61b6dc;
        }
    }
    ctx->pc = 0x61B6DCu;
label_61b6dc:
    // 0x61b6dc: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x61b6dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x61b6e0: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x61b6e0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x61b6e4: 0x2e03000b  sltiu       $v1, $s0, 0xB
    ctx->pc = 0x61b6e4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x61b6e8: 0x1460fff3  bnez        $v1, . + 4 + (-0xD << 2)
    ctx->pc = 0x61B6E8u;
    {
        const bool branch_taken_0x61b6e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x61B6ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61B6E8u;
        // 0x61b6ec: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61b6e8) {
            ctx->pc = 0x61B6B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_61b6b8;
        }
    }
    ctx->pc = 0x61B6F0u;
label_61b6f0:
    // 0x61b6f0: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x61b6f0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61b6f4: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x61b6f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x61b6f8: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x61b6f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x61b6fc: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x61b6fcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x61b700: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x61b700u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x61b704: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x61b704u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x61b708: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x61b708u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x61b70c: 0xc7b40080  lwc1        $f20, 0x80($sp)
    ctx->pc = 0x61b70cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x61b710: 0x3e00008  jr          $ra
    ctx->pc = 0x61B710u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x61B714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61B710u;
        // 0x61b714: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x61B710u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x61B718u;
}
