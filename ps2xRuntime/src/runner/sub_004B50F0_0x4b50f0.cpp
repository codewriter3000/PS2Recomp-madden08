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

// Function: sub_004B50F0
// Address: 0x4b50f0 - 0x4b5238
void sub_004B50F0_0x4b50f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004B50F0_0x4b50f0");
#endif

    switch (ctx->pc) {
        case 0x4b5108u: goto label_4b5108;
        case 0x4b5130u: goto label_4b5130;
        case 0x4b5184u: goto label_4b5184;
        case 0x4b518cu: goto label_4b518c;
        case 0x4b51e8u: goto label_4b51e8;
        case 0x4b5214u: goto label_4b5214;
        default: break;
    }

    ctx->pc = 0x4b50f0u;

    // 0x4b50f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4b50f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4b50f4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4b50f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4b50f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4b50f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4b50fc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4b50fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b5100: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4B5100u;
    SET_GPR_U32(ctx, 31, 0x4B5108u);
    ctx->pc = 0x4B5104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B5100u;
    // 0x4b5104: 0x8e040324  lw          $a0, 0x324($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4B5100u, 0x4B5108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B5108u;
label_4b5108:
    // 0x4b5108: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x4b5108u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4b510c: 0x24a2ffab  addiu       $v0, $a1, -0x55
    ctx->pc = 0x4b510cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967211));
    // 0x4b5110: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x4b5110u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x4b5114: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4B5114u;
    {
        const bool branch_taken_0x4b5114 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4b5114) {
            ctx->pc = 0x4B5128u;
            goto label_4b5128;
        }
    }
    ctx->pc = 0x4B511Cu;
    // 0x4b511c: 0x24020015  addiu       $v0, $zero, 0x15
    ctx->pc = 0x4b511cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x4b5120: 0x54a20004  bnel        $a1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4B5120u;
    {
        const bool branch_taken_0x4b5120 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x4b5120) {
            ctx->pc = 0x4B5124u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B5120u;
            // 0x4b5124: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B5134u;
            goto label_4b5134;
        }
    }
    ctx->pc = 0x4B5128u;
label_4b5128:
    // 0x4b5128: 0xc1ea97e  jal         func_7AA5F8
    ctx->pc = 0x4B5128u;
    SET_GPR_U32(ctx, 31, 0x4B5130u);
    ctx->pc = 0x4B512Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B5128u;
    // 0x4b512c: 0x8e040324  lw          $a0, 0x324($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA5F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA5F8u, 0x4B5128u, 0x4B5130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B5130u;
label_4b5130:
    // 0x4b5130: 0x94420004  lhu         $v0, 0x4($v0)
    ctx->pc = 0x4b5130u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
label_4b5134:
    // 0x4b5134: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4b5134u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4b5138: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4b5138u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4b513c: 0x3e00008  jr          $ra
    ctx->pc = 0x4B513Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4B5140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B513Cu;
        // 0x4b5140: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B513Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4B5144u;
    // 0x4b5144: 0x0  nop
    ctx->pc = 0x4b5144u;
    // NOP
    // 0x4b5148: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x4b5148u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x4b514c: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x4b514cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x4b5150: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x4b5150u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x4b5154: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x4b5154u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b5158: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x4b5158u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x4b515c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4b515cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b5160: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x4b5160u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x4b5164: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x4b5164u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b5168: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x4b5168u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x4b516c: 0x30b3ffff  andi        $s3, $a1, 0xFFFF
    ctx->pc = 0x4b516cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x4b5170: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x4b5170u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x4b5174: 0x15200027  bnez        $t1, . + 4 + (0x27 << 2)
    ctx->pc = 0x4B5174u;
    {
        const bool branch_taken_0x4b5174 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 0));
        ctx->pc = 0x4B5178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B5174u;
        // 0x4b5178: 0xe0a02d  daddu       $s4, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b5174) {
            ctx->pc = 0x4B5214u;
            goto label_4b5214;
        }
    }
    ctx->pc = 0x4B517Cu;
    // 0x4b517c: 0xc14df66  jal         func_537D98
    ctx->pc = 0x4B517Cu;
    SET_GPR_U32(ctx, 31, 0x4B5184u);
    ctx->pc = 0x4B5180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B517Cu;
    // 0x4b5180: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x4B517Cu, 0x4B5184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B5184u;
label_4b5184:
    // 0x4b5184: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4B5184u;
    SET_GPR_U32(ctx, 31, 0x4B518Cu);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4B5184u, 0x4B518Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B518Cu;
label_4b518c:
    // 0x4b518c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4b518cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4b5190: 0xc60201b4  lwc1        $f2, 0x1B4($s0)
    ctx->pc = 0x4b5190u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4b5194: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4b5194u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4b5198: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4b5198u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4b519c: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x4b519cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x4b51a0: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x4b51a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x4b51a4: 0x6ba20017  ldl         $v0, 0x17($sp)
    ctx->pc = 0x4b51a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x4b51a8: 0x6fa20010  ldr         $v0, 0x10($sp)
    ctx->pc = 0x4b51a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x4b51ac: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x4b51acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4b51b0: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x4b51b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4b51b4: 0x3c014020  lui         $at, 0x4020
    ctx->pc = 0x4b51b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16416 << 16));
    // 0x4b51b8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4b51b8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4b51bc: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x4b51bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4b51c0: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x4b51c0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x4b51c4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4b51c4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4b51c8: 0x0  nop
    ctx->pc = 0x4b51c8u;
    // NOP
    // 0x4b51cc: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x4B51CCu;
    {
        const bool branch_taken_0x4b51cc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4B51D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B51CCu;
        // 0x4b51d0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b51cc) {
            ctx->pc = 0x4B51D8u;
            goto label_4b51d8;
        }
    }
    ctx->pc = 0x4B51D4u;
    // 0x4b51d4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x4b51d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_4b51d8:
    // 0x4b51d8: 0xa20203fc  sb          $v0, 0x3FC($s0)
    ctx->pc = 0x4b51d8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1020), (uint8_t)GPR_U32(ctx, 2));
    // 0x4b51dc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4b51dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b51e0: 0xc14e206  jal         func_538818
    ctx->pc = 0x4B51E0u;
    SET_GPR_U32(ctx, 31, 0x4B51E8u);
    ctx->pc = 0x4B51E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B51E0u;
    // 0x4b51e4: 0x260503fc  addiu       $a1, $s0, 0x3FC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 1020));
    ctx->in_delay_slot = false;
    ctx->pc = 0x538818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x538818u, 0x4B51E0u, 0x4B51E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B51E8u;
label_4b51e8:
    // 0x4b51e8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x4b51e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x4b51ec: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4b51ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4b51f0: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4b51f0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4b51f4: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x4b51f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x4b51f8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4b51f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b51fc: 0x94470006  lhu         $a3, 0x6($v0)
    ctx->pc = 0x4b51fcu;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x4b5200: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x4b5200u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b5204: 0x94460004  lhu         $a2, 0x4($v0)
    ctx->pc = 0x4b5204u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x4b5208: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x4b5208u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b520c: 0xc1e9684  jal         func_7A5A10
    ctx->pc = 0x4B520Cu;
    SET_GPR_U32(ctx, 31, 0x4B5214u);
    ctx->pc = 0x4B5210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B520Cu;
    // 0x4b5210: 0x200482d  daddu       $t1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5A10u, 0x4B520Cu, 0x4B5214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B5214u;
label_4b5214:
    // 0x4b5214: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x4b5214u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4b5218: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4b5218u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b521c: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x4b521cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4b5220: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x4b5220u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4b5224: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x4b5224u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4b5228: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x4b5228u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4b522c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x4b522cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4b5230: 0x3e00008  jr          $ra
    ctx->pc = 0x4B5230u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4B5234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B5230u;
        // 0x4b5234: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B5230u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4B5238u;
}
