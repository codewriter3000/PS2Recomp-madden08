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

// Function: sub_006DF588
// Address: 0x6df588 - 0x6df6f0
void sub_006DF588_0x6df588(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006DF588_0x6df588");
#endif

    switch (ctx->pc) {
        case 0x6df5acu: goto label_6df5ac;
        case 0x6df5f8u: goto label_6df5f8;
        case 0x6df608u: goto label_6df608;
        case 0x6df610u: goto label_6df610;
        case 0x6df644u: goto label_6df644;
        case 0x6df674u: goto label_6df674;
        case 0x6df6a8u: goto label_6df6a8;
        case 0x6df6d0u: goto label_6df6d0;
        default: break;
    }

    ctx->pc = 0x6df588u;

    // 0x6df588: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x6df588u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x6df58c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6df58cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6df590: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6df590u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6df594: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6df594u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6df598: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6df598u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6df59c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6df59cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6df5a0: 0xe7b50058  swc1        $f21, 0x58($sp)
    ctx->pc = 0x6df5a0u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x6df5a4: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x6DF5A4u;
    SET_GPR_U32(ctx, 31, 0x6DF5ACu);
    ctx->pc = 0x6DF5A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DF5A4u;
    // 0x6df5a8: 0xe7b40050  swc1        $f20, 0x50($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x6DF5A4u, 0x6DF5ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DF5ACu;
label_6df5ac:
    // 0x6df5ac: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6df5acu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6df5b0: 0x28620006  slti        $v0, $v1, 0x6
    ctx->pc = 0x6df5b0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x6df5b4: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x6DF5B4u;
    {
        const bool branch_taken_0x6df5b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6df5b4) {
            ctx->pc = 0x6DF5B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6DF5B4u;
            // 0x6df5b8: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6DF5D4u;
            goto label_6df5d4;
        }
    }
    ctx->pc = 0x6DF5BCu;
    // 0x6df5bc: 0x1c600010  bgtz        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x6DF5BCu;
    {
        const bool branch_taken_0x6df5bc = (GPR_S32(ctx, 3) > 0);
        if (branch_taken_0x6df5bc) {
            ctx->pc = 0x6DF600u;
            goto label_6df600;
        }
    }
    ctx->pc = 0x6DF5C4u;
    // 0x6df5c4: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x6DF5C4u;
    {
        const bool branch_taken_0x6df5c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DF5C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DF5C4u;
        // 0x6df5c8: 0x3c060091  lui         $a2, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6df5c4) {
            ctx->pc = 0x6DF5E0u;
            goto label_6df5e0;
        }
    }
    ctx->pc = 0x6DF5CCu;
    // 0x6df5cc: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x6DF5CCu;
    {
        const bool branch_taken_0x6df5cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DF5D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DF5CCu;
        // 0x6df5d0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6df5cc) {
            ctx->pc = 0x6DF6D4u;
            goto label_6df6d4;
        }
    }
    ctx->pc = 0x6DF5D4u;
label_6df5d4:
    // 0x6df5d4: 0x5462003f  bnel        $v1, $v0, . + 4 + (0x3F << 2)
    ctx->pc = 0x6DF5D4u;
    {
        const bool branch_taken_0x6df5d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x6df5d4) {
            ctx->pc = 0x6DF5D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6DF5D4u;
            // 0x6df5d8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6DF6D4u;
            goto label_6df6d4;
        }
    }
    ctx->pc = 0x6DF5DCu;
    // 0x6df5dc: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x6df5dcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_6df5e0:
    // 0x6df5e0: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x6df5e0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
    // 0x6df5e4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6df5e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6df5e8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6df5e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6df5ec: 0x24c69ac0  addiu       $a2, $a2, -0x6540
    ctx->pc = 0x6df5ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294941376));
    // 0x6df5f0: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6DF5F0u;
    SET_GPR_U32(ctx, 31, 0x6DF5F8u);
    ctx->pc = 0x6DF5F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DF5F0u;
    // 0x6df5f4: 0x24e79ac8  addiu       $a3, $a3, -0x6538 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294941384));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6DF5F0u, 0x6DF5F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DF5F8u;
label_6df5f8:
    // 0x6df5f8: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x6DF5F8u;
    {
        const bool branch_taken_0x6df5f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DF5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DF5F8u;
        // 0x6df5fc: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6df5f8) {
            ctx->pc = 0x6DF6D4u;
            goto label_6df6d4;
        }
    }
    ctx->pc = 0x6DF600u;
label_6df600:
    // 0x6df600: 0xc17829e  jal         func_5E0A78
    ctx->pc = 0x6DF600u;
    SET_GPR_U32(ctx, 31, 0x6DF608u);
    ctx->pc = 0x5E0A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0A78u, 0x6DF600u, 0x6DF608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DF608u;
label_6df608:
    // 0x6df608: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x6DF608u;
    SET_GPR_U32(ctx, 31, 0x6DF610u);
    ctx->pc = 0x6DF60Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DF608u;
    // 0x6df60c: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x6DF608u, 0x6DF610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DF610u;
label_6df610:
    // 0x6df610: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x6df610u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x6df614: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x6df614u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x6df618: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x6df618u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x6df61c: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x6df61cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x6df620: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x6df620u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x6df624: 0x6ba20017  ldl         $v0, 0x17($sp)
    ctx->pc = 0x6df624u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x6df628: 0x6fa20010  ldr         $v0, 0x10($sp)
    ctx->pc = 0x6df628u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x6df62c: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x6df62cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6df630: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x6df630u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6df634: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x6df634u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6df638: 0x4600a541  sub.s       $f21, $f20, $f0
    ctx->pc = 0x6df638u;
    ctx->f[21] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x6df63c: 0xc178460  jal         func_5E1180
    ctx->pc = 0x6DF63Cu;
    SET_GPR_U32(ctx, 31, 0x6DF644u);
    ctx->pc = 0x6DF640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DF63Cu;
    // 0x6df640: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1180u, 0x6DF63Cu, 0x6DF644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DF644u;
label_6df644:
    // 0x6df644: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x6df644u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x6df648: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6df648u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6df64c: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x6df64cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x6df650: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x6df650u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6df654: 0x0  nop
    ctx->pc = 0x6df654u;
    // NOP
    // 0x6df658: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x6DF658u;
    {
        const bool branch_taken_0x6df658 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x6DF65Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DF658u;
        // 0x6df65c: 0x21603  sra         $v0, $v0, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6df658) {
            ctx->pc = 0x6DF67Cu;
            goto label_6df67c;
        }
    }
    ctx->pc = 0x6DF660u;
    // 0x6df660: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x6df660u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x6df664: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6df664u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6df668: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6df668u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6df66c: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6DF66Cu;
    SET_GPR_U32(ctx, 31, 0x6DF674u);
    ctx->pc = 0x6DF670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DF66Cu;
    // 0x6df670: 0x24c69ad0  addiu       $a2, $a2, -0x6530 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294941392));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6DF66Cu, 0x6DF674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DF674u;
label_6df674:
    // 0x6df674: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x6DF674u;
    {
        const bool branch_taken_0x6df674 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DF678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DF674u;
        // 0x6df678: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6df674) {
            ctx->pc = 0x6DF6D4u;
            goto label_6df6d4;
        }
    }
    ctx->pc = 0x6DF67Cu;
label_6df67c:
    // 0x6df67c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x6df67cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x6df680: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6df680u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6df684: 0x0  nop
    ctx->pc = 0x6df684u;
    // NOP
    // 0x6df688: 0x4600a834  c.lt.s      $f21, $f0
    ctx->pc = 0x6df688u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6df68c: 0x0  nop
    ctx->pc = 0x6df68cu;
    // NOP
    // 0x6df690: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x6DF690u;
    {
        const bool branch_taken_0x6df690 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x6DF694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DF690u;
        // 0x6df694: 0x3c060091  lui         $a2, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6df690) {
            ctx->pc = 0x6DF6B0u;
            goto label_6df6b0;
        }
    }
    ctx->pc = 0x6DF698u;
    // 0x6df698: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6df698u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6df69c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6df69cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6df6a0: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6DF6A0u;
    SET_GPR_U32(ctx, 31, 0x6DF6A8u);
    ctx->pc = 0x6DF6A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DF6A0u;
    // 0x6df6a4: 0x24c69ad8  addiu       $a2, $a2, -0x6528 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294941400));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6DF6A0u, 0x6DF6A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DF6A8u;
label_6df6a8:
    // 0x6df6a8: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x6DF6A8u;
    {
        const bool branch_taken_0x6df6a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DF6ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DF6A8u;
        // 0x6df6ac: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6df6a8) {
            ctx->pc = 0x6DF6D4u;
            goto label_6df6d4;
        }
    }
    ctx->pc = 0x6DF6B0u;
label_6df6b0:
    // 0x6df6b0: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x6df6b0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x6df6b4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6df6b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6df6b8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6df6b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6df6bc: 0x4410002  bgez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x6DF6BCu;
    {
        const bool branch_taken_0x6df6bc = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x6DF6C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DF6BCu;
        // 0x6df6c0: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6df6bc) {
            ctx->pc = 0x6DF6C8u;
            goto label_6df6c8;
        }
    }
    ctx->pc = 0x6DF6C4u;
    // 0x6df6c4: 0x73823  negu        $a3, $a3
    ctx->pc = 0x6df6c4u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 7)));
label_6df6c8:
    // 0x6df6c8: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6DF6C8u;
    SET_GPR_U32(ctx, 31, 0x6DF6D0u);
    ctx->pc = 0x6DF6CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DF6C8u;
    // 0x6df6cc: 0x24c69ae0  addiu       $a2, $a2, -0x6520 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294941408));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6DF6C8u, 0x6DF6D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DF6D0u;
label_6df6d0:
    // 0x6df6d0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6df6d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_6df6d4:
    // 0x6df6d4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6df6d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6df6d8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6df6d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6df6dc: 0xc7b50058  lwc1        $f21, 0x58($sp)
    ctx->pc = 0x6df6dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x6df6e0: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x6df6e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x6df6e4: 0x3e00008  jr          $ra
    ctx->pc = 0x6DF6E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6DF6E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DF6E4u;
        // 0x6df6e8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6DF6E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6DF6ECu;
    // 0x6df6ec: 0x0  nop
    ctx->pc = 0x6df6ecu;
    // NOP
}
