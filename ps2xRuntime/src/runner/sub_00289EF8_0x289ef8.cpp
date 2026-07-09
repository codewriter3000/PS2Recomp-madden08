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

// Function: sub_00289EF8
// Address: 0x289ef8 - 0x289fc0
void sub_00289EF8_0x289ef8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00289EF8_0x289ef8");
#endif

    switch (ctx->pc) {
        case 0x289f60u: goto label_289f60;
        case 0x289f68u: goto label_289f68;
        case 0x289f90u: goto label_289f90;
        case 0x289fa0u: goto label_289fa0;
        default: break;
    }

    ctx->pc = 0x289ef8u;

    // 0x289ef8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x289ef8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x289efc: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x289efcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x289f00: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x289f00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x289f04: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x289f04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x289f08: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x289f08u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x289f0c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x289f0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x289f10: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x289f10u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x289f14: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x289f14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x289f18: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x289f18u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x289f1c: 0x37a4000e  ori         $a0, $sp, 0xE
    ctx->pc = 0x289f1cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)14);
    // 0x289f20: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x289f20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x289f24: 0x24494da0  addiu       $t1, $v0, 0x4DA0
    ctx->pc = 0x289f24u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 19872));
    // 0x289f28: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x289f28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x289f2c: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x289f2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x289f30: 0x8927000b  lwl         $a3, 0xB($t1)
    ctx->pc = 0x289f30u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x289f34: 0x99270008  lwr         $a3, 0x8($t1)
    ctx->pc = 0x289f34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x289f38: 0x8128000c  lb          $t0, 0xC($t1)
    ctx->pc = 0x289f38u;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x164DACu));
    // 0x289f3c: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x289f3cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x289f40: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x289f40u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x289f44: 0xaba7000b  swl         $a3, 0xB($sp)
    ctx->pc = 0x289f44u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x289f48: 0xbba70008  swr         $a3, 0x8($sp)
    ctx->pc = 0x289f48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x289f4c: 0xa3a8000c  sb          $t0, 0xC($sp)
    ctx->pc = 0x289f4cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 8));
    // 0x289f50: 0x8123000d  lb          $v1, 0xD($t1)
    ctx->pc = 0x289f50u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x164DADu));
    // 0x289f54: 0xa3a3000d  sb          $v1, 0xD($sp)
    ctx->pc = 0x289f54u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 13), (uint8_t)GPR_U32(ctx, 3));
    // 0x289f58: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x289F58u;
    SET_GPR_U32(ctx, 31, 0x289F60u);
    ctx->pc = 0x289F5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x289F58u;
    // 0x289f5c: 0x2406000a  addiu       $a2, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x289F58u, 0x289F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x289F60u;
label_289f60:
    // 0x289f60: 0xc0a2b20  jal         func_28AC80
    ctx->pc = 0x289F60u;
    SET_GPR_U32(ctx, 31, 0x289F68u);
    ctx->pc = 0x289F64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x289F60u;
    // 0x289f64: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28AC80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28AC80u, 0x289F60u, 0x289F68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x289F68u;
label_289f68:
    // 0x289f68: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x289f68u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x289f6c: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x289f6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x289f70: 0x12020007  beq         $s0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x289F70u;
    {
        const bool branch_taken_0x289f70 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x289F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x289F70u;
        // 0x289f74: 0x3c050016  lui         $a1, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x289f70) {
            ctx->pc = 0x289F90u;
            goto label_289f90;
        }
    }
    ctx->pc = 0x289F78u;
    // 0x289f78: 0xa790f808  sh          $s0, -0x7F8($gp)
    ctx->pc = 0x289f78u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294965256), (uint16_t)GPR_U32(ctx, 16));
    // 0x289f7c: 0x24a54db0  addiu       $a1, $a1, 0x4DB0
    ctx->pc = 0x289f7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19888));
    // 0x289f80: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x289f80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x289f84: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x289f84u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x289f88: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x289F88u;
    SET_GPR_U32(ctx, 31, 0x289F90u);
    ctx->pc = 0x289F8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x289F88u;
    // 0x289f8c: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x289F88u, 0x289F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x289F90u;
label_289f90:
    // 0x289f90: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x289f90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x289f94: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x289f94u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x289f98: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x289F98u;
    SET_GPR_U32(ctx, 31, 0x289FA0u);
    ctx->pc = 0x289F9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x289F98u;
    // 0x289f9c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x289F98u, 0x289FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x289FA0u;
label_289fa0:
    // 0x289fa0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x289fa0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x289fa4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x289fa4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x289fa8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x289fa8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x289fac: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x289facu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x289fb0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x289fb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x289fb4: 0x3e00008  jr          $ra
    ctx->pc = 0x289FB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x289FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x289FB4u;
        // 0x289fb8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x289FB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x289FBCu;
    // 0x289fbc: 0x0  nop
    ctx->pc = 0x289fbcu;
    // NOP
}
