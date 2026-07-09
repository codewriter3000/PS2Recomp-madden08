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

// Function: sub_00654E28
// Address: 0x654e28 - 0x6550a8
void sub_00654E28_0x654e28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00654E28_0x654e28");
#endif

    switch (ctx->pc) {
        case 0x654e60u: goto label_654e60;
        case 0x654e80u: goto label_654e80;
        case 0x654e9cu: goto label_654e9c;
        case 0x654f00u: goto label_654f00;
        case 0x654f80u: goto label_654f80;
        case 0x654fdcu: goto label_654fdc;
        case 0x654ff8u: goto label_654ff8;
        case 0x655000u: goto label_655000;
        case 0x655020u: goto label_655020;
        case 0x655078u: goto label_655078;
        default: break;
    }

    ctx->pc = 0x654e28u;

    // 0x654e28: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x654e28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x654e2c: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x654e2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x654e30: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x654e30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x654e34: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x654e34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x654e38: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x654e38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x654e3c: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x654e3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x654e40: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x654e40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x654e44: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x654e44u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x654e48: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x654e48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x654e4c: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x654e4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x654e50: 0xafa30024  sw          $v1, 0x24($sp)
    ctx->pc = 0x654e50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 3));
    // 0x654e54: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x654e54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x654e58: 0xc19e74a  jal         func_679D28
    ctx->pc = 0x654E58u;
    SET_GPR_U32(ctx, 31, 0x654E60u);
    ctx->pc = 0x654E5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x654E58u;
    // 0x654e5c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679D28u, 0x654E58u, 0x654E60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x654E60u;
label_654e60:
    // 0x654e60: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x654E60u;
    {
        const bool branch_taken_0x654e60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x654e60) {
            ctx->pc = 0x654E64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x654E60u;
            // 0x654e64: 0x8e060000  lw          $a2, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x654E84u;
            goto label_654e84;
        }
    }
    ctx->pc = 0x654E68u;
    // 0x654e68: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x654e68u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x654e6c: 0x8fa70020  lw          $a3, 0x20($sp)
    ctx->pc = 0x654e6cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x654e70: 0x24a5a088  addiu       $a1, $a1, -0x5F78
    ctx->pc = 0x654e70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942856));
    // 0x654e74: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x654e74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x654e78: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x654E78u;
    SET_GPR_U32(ctx, 31, 0x654E80u);
    ctx->pc = 0x654E7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x654E78u;
    // 0x654e7c: 0x27a60024  addiu       $a2, $sp, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x654E78u, 0x654E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x654E80u;
label_654e80:
    // 0x654e80: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x654e80u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_654e84:
    // 0x654e84: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x654e84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x654e88: 0x8fa70024  lw          $a3, 0x24($sp)
    ctx->pc = 0x654e88u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x654e8c: 0x2404003c  addiu       $a0, $zero, 0x3C
    ctx->pc = 0x654e8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x654e90: 0x2408ffff  addiu       $t0, $zero, -0x1
    ctx->pc = 0x654e90u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x654e94: 0xc194bb2  jal         func_652EC8
    ctx->pc = 0x654E94u;
    SET_GPR_U32(ctx, 31, 0x654E9Cu);
    ctx->pc = 0x654E98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x654E94u;
    // 0x654e98: 0x2409ffff  addiu       $t1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x652EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x652EC8u, 0x654E94u, 0x654E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x654E9Cu;
label_654e9c:
    // 0x654e9c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x654e9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x654ea0: 0x10a00017  beqz        $a1, . + 4 + (0x17 << 2)
    ctx->pc = 0x654EA0u;
    {
        const bool branch_taken_0x654ea0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x654EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x654EA0u;
        // 0x654ea4: 0x3c02008d  lui         $v0, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x654ea0) {
            ctx->pc = 0x654F00u;
            goto label_654f00;
        }
    }
    ctx->pc = 0x654EA8u;
    // 0x654ea8: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x654ea8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x654eac: 0x24489ed0  addiu       $t0, $v0, -0x6130
    ctx->pc = 0x654eacu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942416));
    // 0x654eb0: 0x69040007  ldl         $a0, 0x7($t0)
    ctx->pc = 0x654eb0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x654eb4: 0x6d040000  ldr         $a0, 0x0($t0)
    ctx->pc = 0x654eb4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x654eb8: 0x6906000f  ldl         $a2, 0xF($t0)
    ctx->pc = 0x654eb8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x654ebc: 0x6d060008  ldr         $a2, 0x8($t0)
    ctx->pc = 0x654ebcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x654ec0: 0x69070017  ldl         $a3, 0x17($t0)
    ctx->pc = 0x654ec0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x654ec4: 0x6d070010  ldr         $a3, 0x10($t0)
    ctx->pc = 0x654ec4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x654ec8: 0xb3a40007  sdl         $a0, 0x7($sp)
    ctx->pc = 0x654ec8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x654ecc: 0xb7a40000  sdr         $a0, 0x0($sp)
    ctx->pc = 0x654eccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x654ed0: 0xb3a6000f  sdl         $a2, 0xF($sp)
    ctx->pc = 0x654ed0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x654ed4: 0xb7a60008  sdr         $a2, 0x8($sp)
    ctx->pc = 0x654ed4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x654ed8: 0xb3a70017  sdl         $a3, 0x17($sp)
    ctx->pc = 0x654ed8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x654edc: 0xb7a70010  sdr         $a3, 0x10($sp)
    ctx->pc = 0x654edcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x654ee0: 0x8d040018  lw          $a0, 0x18($t0)
    ctx->pc = 0x654ee0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 24)));
    // 0x654ee4: 0xafa40018  sw          $a0, 0x18($sp)
    ctx->pc = 0x654ee4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 4));
    // 0x654ee8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x654ee8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x654eec: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x654eecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
    // 0x654ef0: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x654ef0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x654ef4: 0xafa50018  sw          $a1, 0x18($sp)
    ctx->pc = 0x654ef4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 5));
    // 0x654ef8: 0xc194f30  jal         func_653CC0
    ctx->pc = 0x654EF8u;
    SET_GPR_U32(ctx, 31, 0x654F00u);
    ctx->pc = 0x654EFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x654EF8u;
    // 0x654efc: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x653CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x653CC0u, 0x654EF8u, 0x654F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x654F00u;
label_654f00:
    // 0x654f00: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x654f00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x654f04: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x654f04u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x654f08: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x654f08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x654f0c: 0x3e00008  jr          $ra
    ctx->pc = 0x654F0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x654F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x654F0Cu;
        // 0x654f10: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x654F0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x654F14u;
    // 0x654f14: 0x0  nop
    ctx->pc = 0x654f14u;
    // NOP
    // 0x654f18: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x654f18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x654f1c: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x654f1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x654f20: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x654f20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x654f24: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x654f24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x654f28: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x654f28u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x654f2c: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x654f2cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x654f30: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x654f30u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x654f34: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x654f34u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x654f38: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x654f38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x654f3c: 0x37a80008  ori         $t0, $sp, 0x8
    ctx->pc = 0x654f3cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x654f40: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x654f40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x654f44: 0x24a5a0c0  addiu       $a1, $a1, -0x5F40
    ctx->pc = 0x654f44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942912));
    // 0x654f48: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x654f48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x654f4c: 0x27a90010  addiu       $t1, $sp, 0x10
    ctx->pc = 0x654f4cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x654f50: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x654f50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x654f54: 0x27aa0040  addiu       $t2, $sp, 0x40
    ctx->pc = 0x654f54u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x654f58: 0xafa30048  sw          $v1, 0x48($sp)
    ctx->pc = 0x654f58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 3));
    // 0x654f5c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x654f5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x654f60: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x654f60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x654f64: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x654f64u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x654f68: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x654f68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
    // 0x654f6c: 0x3c14008d  lui         $s4, 0x8D
    ctx->pc = 0x654f6cu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)141 << 16));
    // 0x654f70: 0xafa0004c  sw          $zero, 0x4C($sp)
    ctx->pc = 0x654f70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 0));
    // 0x654f74: 0x241303ff  addiu       $s3, $zero, 0x3FF
    ctx->pc = 0x654f74u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x654f78: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x654F78u;
    SET_GPR_U32(ctx, 31, 0x654F80u);
    ctx->pc = 0x654F7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x654F78u;
    // 0x654f7c: 0xafa00040  sw          $zero, 0x40($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x654F78u, 0x654F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x654F80u;
label_654f80:
    // 0x654f80: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x654f80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x654f84: 0x24070009  addiu       $a3, $zero, 0x9
    ctx->pc = 0x654f84u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x654f88: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x654f88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x654f8c: 0x50e00001  beql        $a3, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x654F8Cu;
    {
        const bool branch_taken_0x654f8c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x654f8c) {
            ctx->pc = 0x654F90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x654F8Cu;
            // 0x654f90: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x654F94u;
            goto label_654f94;
        }
    }
    ctx->pc = 0x654F94u;
label_654f94:
    // 0x654f94: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x654f94u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x654f98: 0x8fa50008  lw          $a1, 0x8($sp)
    ctx->pc = 0x654f98u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x654f9c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x654f9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x654fa0: 0x42040  sll         $a0, $a0, 1
    ctx->pc = 0x654fa0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x654fa4: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x654fa4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x654fa8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x654fa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x654fac: 0x8fa60040  lw          $a2, 0x40($sp)
    ctx->pc = 0x654facu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x654fb0: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x654fb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x654fb4: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x654fb4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x654fb8: 0x27a40044  addiu       $a0, $sp, 0x44
    ctx->pc = 0x654fb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x654fbc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x654fbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x654fc0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x654fc0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x654fc4: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x654fc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x654fc8: 0x47001b  divu        $zero, $v0, $a3
    ctx->pc = 0x654fc8u;
    { uint32_t divisor = GPR_U32(ctx, 7); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x654fcc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x654fccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x654fd0: 0x1012  mflo        $v0
    ctx->pc = 0x654fd0u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x654fd4: 0xc19e74a  jal         func_679D28
    ctx->pc = 0x654FD4u;
    SET_GPR_U32(ctx, 31, 0x654FDCu);
    ctx->pc = 0x654FD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x654FD4u;
    // 0x654fd8: 0xafa2000c  sw          $v0, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679D28u, 0x654FD4u, 0x654FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x654FDCu;
label_654fdc:
    // 0x654fdc: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x654fdcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x654fe0: 0x8fa80044  lw          $t0, 0x44($sp)
    ctx->pc = 0x654fe0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x654fe4: 0x24a5a130  addiu       $a1, $a1, -0x5ED0
    ctx->pc = 0x654fe4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943024));
    // 0x654fe8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x654fe8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x654fec: 0x27a60048  addiu       $a2, $sp, 0x48
    ctx->pc = 0x654fecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x654ff0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x654FF0u;
    SET_GPR_U32(ctx, 31, 0x654FF8u);
    ctx->pc = 0x654FF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x654FF0u;
    // 0x654ff4: 0x27a7004c  addiu       $a3, $sp, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x654FF0u, 0x654FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x654FF8u;
label_654ff8:
    // 0x654ff8: 0x3a0802d  daddu       $s0, $sp, $zero
    ctx->pc = 0x654ff8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x654ffc: 0x8e070000  lw          $a3, 0x0($s0)
    ctx->pc = 0x654ffcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_655000:
    // 0x655000: 0x2404003d  addiu       $a0, $zero, 0x3D
    ctx->pc = 0x655000u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
    // 0x655004: 0x8fa8004c  lw          $t0, 0x4C($sp)
    ctx->pc = 0x655004u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x655008: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x655008u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65500c: 0x8fa90048  lw          $t1, 0x48($sp)
    ctx->pc = 0x65500cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x655010: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x655010u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x655014: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x655014u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x655018: 0xc194bb2  jal         func_652EC8
    ctx->pc = 0x655018u;
    SET_GPR_U32(ctx, 31, 0x655020u);
    ctx->pc = 0x65501Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x655018u;
    // 0x65501c: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x652EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x652EC8u, 0x655018u, 0x655020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x655020u;
label_655020:
    // 0x655020: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x655020u;
    {
        const bool branch_taken_0x655020 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x655024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x655020u;
        // 0x655024: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x655020) {
            ctx->pc = 0x655078u;
            goto label_655078;
        }
    }
    ctx->pc = 0x655028u;
    // 0x655028: 0x26879ed0  addiu       $a3, $s4, -0x6130
    ctx->pc = 0x655028u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 20), 4294942416));
    // 0x65502c: 0x68e30007  ldl         $v1, 0x7($a3)
    ctx->pc = 0x65502cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x655030: 0x6ce30000  ldr         $v1, 0x0($a3)
    ctx->pc = 0x655030u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x655034: 0x68e5000f  ldl         $a1, 0xF($a3)
    ctx->pc = 0x655034u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x655038: 0x6ce50008  ldr         $a1, 0x8($a3)
    ctx->pc = 0x655038u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x65503c: 0x68e60017  ldl         $a2, 0x17($a3)
    ctx->pc = 0x65503cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x655040: 0x6ce60010  ldr         $a2, 0x10($a3)
    ctx->pc = 0x655040u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x655044: 0xb3a30027  sdl         $v1, 0x27($sp)
    ctx->pc = 0x655044u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x655048: 0xb7a30020  sdr         $v1, 0x20($sp)
    ctx->pc = 0x655048u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65504c: 0xb3a5002f  sdl         $a1, 0x2F($sp)
    ctx->pc = 0x65504cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 47); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x655050: 0xb7a50028  sdr         $a1, 0x28($sp)
    ctx->pc = 0x655050u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 40); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x655054: 0xb3a60037  sdl         $a2, 0x37($sp)
    ctx->pc = 0x655054u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x655058: 0xb7a60030  sdr         $a2, 0x30($sp)
    ctx->pc = 0x655058u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65505c: 0x8ce30018  lw          $v1, 0x18($a3)
    ctx->pc = 0x65505cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x655060: 0xafa30038  sw          $v1, 0x38($sp)
    ctx->pc = 0x655060u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 3));
    // 0x655064: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x655064u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x655068: 0xafb20020  sw          $s2, 0x20($sp)
    ctx->pc = 0x655068u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 18));
    // 0x65506c: 0xafb30024  sw          $s3, 0x24($sp)
    ctx->pc = 0x65506cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 19));
    // 0x655070: 0xc194f30  jal         func_653CC0
    ctx->pc = 0x655070u;
    SET_GPR_U32(ctx, 31, 0x655078u);
    ctx->pc = 0x655074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x655070u;
    // 0x655074: 0xafa00028  sw          $zero, 0x28($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x653CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x653CC0u, 0x655070u, 0x655078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x655078u;
label_655078:
    // 0x655078: 0x2e220005  sltiu       $v0, $s1, 0x5
    ctx->pc = 0x655078u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x65507c: 0x5440ffe0  bnel        $v0, $zero, . + 4 + (-0x20 << 2)
    ctx->pc = 0x65507Cu;
    {
        const bool branch_taken_0x65507c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x65507c) {
            ctx->pc = 0x655080u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x65507Cu;
            // 0x655080: 0x8e070000  lw          $a3, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x655000u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_655000;
        }
    }
    ctx->pc = 0x655084u;
    // 0x655084: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x655084u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x655088: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x655088u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x65508c: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x65508cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x655090: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x655090u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x655094: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x655094u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x655098: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x655098u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x65509c: 0x3e00008  jr          $ra
    ctx->pc = 0x65509Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6550A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65509Cu;
        // 0x6550a0: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x65509Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6550A4u;
    // 0x6550a4: 0x0  nop
    ctx->pc = 0x6550a4u;
    // NOP
}
