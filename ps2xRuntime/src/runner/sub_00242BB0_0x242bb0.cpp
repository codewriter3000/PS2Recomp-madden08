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

// Function: sub_00242BB0
// Address: 0x242bb0 - 0x242cb0
void sub_00242BB0_0x242bb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00242BB0_0x242bb0");
#endif

    switch (ctx->pc) {
        case 0x242c18u: goto label_242c18;
        case 0x242c38u: goto label_242c38;
        case 0x242c40u: goto label_242c40;
        case 0x242c68u: goto label_242c68;
        case 0x242c70u: goto label_242c70;
        case 0x242c84u: goto label_242c84;
        case 0x242c94u: goto label_242c94;
        default: break;
    }

    ctx->pc = 0x242bb0u;

    // 0x242bb0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x242bb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x242bb4: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x242bb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x242bb8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x242bb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x242bbc: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x242bbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x242bc0: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x242bc0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x242bc4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x242bc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x242bc8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x242bc8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x242bcc: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x242bccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x242bd0: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x242bd0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x242bd4: 0x2449e520  addiu       $t1, $v0, -0x1AE0
    ctx->pc = 0x242bd4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960416));
    // 0x242bd8: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x242bd8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x242bdc: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x242bdcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x242be0: 0x8927000b  lwl         $a3, 0xB($t1)
    ctx->pc = 0x242be0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x242be4: 0x99270008  lwr         $a3, 0x8($t1)
    ctx->pc = 0x242be4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x242be8: 0x8128000c  lb          $t0, 0xC($t1)
    ctx->pc = 0x242be8u;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x14E52Cu));
    // 0x242bec: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x242becu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x242bf0: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x242bf0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x242bf4: 0xaba7000b  swl         $a3, 0xB($sp)
    ctx->pc = 0x242bf4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x242bf8: 0xbba70008  swr         $a3, 0x8($sp)
    ctx->pc = 0x242bf8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x242bfc: 0xa3a8000c  sb          $t0, 0xC($sp)
    ctx->pc = 0x242bfcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 8));
    // 0x242c00: 0x8123000d  lb          $v1, 0xD($t1)
    ctx->pc = 0x242c00u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x14E52Du));
    // 0x242c04: 0xa3a3000d  sb          $v1, 0xD($sp)
    ctx->pc = 0x242c04u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 13), (uint8_t)GPR_U32(ctx, 3));
    // 0x242c08: 0x37a4000e  ori         $a0, $sp, 0xE
    ctx->pc = 0x242c08u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)14);
    // 0x242c0c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x242c0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x242c10: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x242C10u;
    SET_GPR_U32(ctx, 31, 0x242C18u);
    ctx->pc = 0x242C14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x242C10u;
    // 0x242c14: 0x2406000a  addiu       $a2, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x242C10u, 0x242C18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242C18u;
label_242c18:
    // 0x242c18: 0x2e020007  sltiu       $v0, $s0, 0x7
    ctx->pc = 0x242c18u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x242c1c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x242C1Cu;
    {
        const bool branch_taken_0x242c1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x242C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242C1Cu;
        // 0x242c20: 0x3c050015  lui         $a1, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x242c1c) {
            ctx->pc = 0x242C48u;
            goto label_242c48;
        }
    }
    ctx->pc = 0x242C24u;
    // 0x242c24: 0x26060001  addiu       $a2, $s0, 0x1
    ctx->pc = 0x242c24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x242c28: 0x24a5e530  addiu       $a1, $a1, -0x1AD0
    ctx->pc = 0x242c28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960432));
    // 0x242c2c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x242c2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x242c30: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x242C30u;
    SET_GPR_U32(ctx, 31, 0x242C38u);
    ctx->pc = 0x242C34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x242C30u;
    // 0x242c34: 0xa790e190  sh          $s0, -0x1E70($gp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294959504), (uint16_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x242C30u, 0x242C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242C38u;
label_242c38:
    // 0x242c38: 0xc090c84  jal         func_243210
    ctx->pc = 0x242C38u;
    SET_GPR_U32(ctx, 31, 0x242C40u);
    ctx->pc = 0x243210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x243210u, 0x242C38u, 0x242C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242C40u;
label_242c40:
    // 0x242c40: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x242C40u;
    {
        const bool branch_taken_0x242c40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x242C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242C40u;
        // 0x242c44: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x242c40) {
            ctx->pc = 0x242C88u;
            goto label_242c88;
        }
    }
    ctx->pc = 0x242C48u;
label_242c48:
    // 0x242c48: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x242c48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x242c4c: 0x1602000a  bne         $s0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x242C4Cu;
    {
        const bool branch_taken_0x242c4c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x242C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242C4Cu;
        // 0x242c50: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x242c4c) {
            ctx->pc = 0x242C78u;
            goto label_242c78;
        }
    }
    ctx->pc = 0x242C54u;
    // 0x242c54: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x242c54u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x242c58: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x242c58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x242c5c: 0x24a5e540  addiu       $a1, $a1, -0x1AC0
    ctx->pc = 0x242c5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960448));
    // 0x242c60: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x242C60u;
    SET_GPR_U32(ctx, 31, 0x242C68u);
    ctx->pc = 0x242C64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x242C60u;
    // 0x242c64: 0xa790e190  sh          $s0, -0x1E70($gp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294959504), (uint16_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x242C60u, 0x242C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242C68u;
label_242c68:
    // 0x242c68: 0xc090c84  jal         func_243210
    ctx->pc = 0x242C68u;
    SET_GPR_U32(ctx, 31, 0x242C70u);
    ctx->pc = 0x243210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x243210u, 0x242C68u, 0x242C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242C70u;
label_242c70:
    // 0x242c70: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x242C70u;
    {
        const bool branch_taken_0x242c70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x242C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242C70u;
        // 0x242c74: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x242c70) {
            ctx->pc = 0x242C88u;
            goto label_242c88;
        }
    }
    ctx->pc = 0x242C78u;
label_242c78:
    // 0x242c78: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x242c78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x242c7c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x242C7Cu;
    SET_GPR_U32(ctx, 31, 0x242C84u);
    ctx->pc = 0x242C80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x242C7Cu;
    // 0x242c80: 0x24a5b918  addiu       $a1, $a1, -0x46E8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x242C7Cu, 0x242C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242C84u;
label_242c84:
    // 0x242c84: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x242c84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_242c88:
    // 0x242c88: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x242c88u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x242c8c: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x242C8Cu;
    SET_GPR_U32(ctx, 31, 0x242C94u);
    ctx->pc = 0x242C90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x242C8Cu;
    // 0x242c90: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x242C8Cu, 0x242C94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242C94u;
label_242c94:
    // 0x242c94: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x242c94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x242c98: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x242c98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x242c9c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x242c9cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x242ca0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x242ca0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x242ca4: 0x3e00008  jr          $ra
    ctx->pc = 0x242CA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x242CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242CA4u;
        // 0x242ca8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x242CA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x242CACu;
    // 0x242cac: 0x0  nop
    ctx->pc = 0x242cacu;
    // NOP
}
