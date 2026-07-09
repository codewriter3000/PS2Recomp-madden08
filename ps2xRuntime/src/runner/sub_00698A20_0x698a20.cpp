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

// Function: sub_00698A20
// Address: 0x698a20 - 0x698bf0
void sub_00698A20_0x698a20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00698A20_0x698a20");
#endif

    switch (ctx->pc) {
        case 0x698a88u: goto label_698a88;
        case 0x698a98u: goto label_698a98;
        case 0x698adcu: goto label_698adc;
        case 0x698af0u: goto label_698af0;
        case 0x698b20u: goto label_698b20;
        case 0x698b48u: goto label_698b48;
        case 0x698b5cu: goto label_698b5c;
        case 0x698b8cu: goto label_698b8c;
        case 0x698bd0u: goto label_698bd0;
        default: break;
    }

    ctx->pc = 0x698a20u;

    // 0x698a20: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x698a20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x698a24: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x698a24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x698a28: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x698a28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x698a2c: 0x37a4000e  ori         $a0, $sp, 0xE
    ctx->pc = 0x698a2cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)14);
    // 0x698a30: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x698a30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x698a34: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x698a34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x698a38: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x698a38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x698a3c: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x698a3cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x698a40: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x698a40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x698a44: 0x3c130093  lui         $s3, 0x93
    ctx->pc = 0x698a44u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)147 << 16));
    // 0x698a48: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x698a48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x698a4c: 0x2449edd0  addiu       $t1, $v0, -0x1230
    ctx->pc = 0x698a4cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962640));
    // 0x698a50: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x698a50u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x698a54: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x698a54u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x698a58: 0x8927000b  lwl         $a3, 0xB($t1)
    ctx->pc = 0x698a58u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x698a5c: 0x99270008  lwr         $a3, 0x8($t1)
    ctx->pc = 0x698a5cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x698a60: 0x8128000c  lb          $t0, 0xC($t1)
    ctx->pc = 0x698a60u;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x8DEDDCu));
    // 0x698a64: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x698a64u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x698a68: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x698a68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x698a6c: 0xaba7000b  swl         $a3, 0xB($sp)
    ctx->pc = 0x698a6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x698a70: 0xbba70008  swr         $a3, 0x8($sp)
    ctx->pc = 0x698a70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x698a74: 0xa3a8000c  sb          $t0, 0xC($sp)
    ctx->pc = 0x698a74u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 8));
    // 0x698a78: 0x8123000d  lb          $v1, 0xD($t1)
    ctx->pc = 0x698a78u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x8DEDDDu));
    // 0x698a7c: 0xa3a3000d  sb          $v1, 0xD($sp)
    ctx->pc = 0x698a7cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 13), (uint8_t)GPR_U32(ctx, 3));
    // 0x698a80: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x698A80u;
    SET_GPR_U32(ctx, 31, 0x698A88u);
    ctx->pc = 0x698A84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x698A80u;
    // 0x698a84: 0x3c120093  lui         $s2, 0x93 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)147 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x698A80u, 0x698A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x698A88u;
label_698a88:
    // 0x698a88: 0x26633878  addiu       $v1, $s3, 0x3878
    ctx->pc = 0x698a88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 14456));
    // 0x698a8c: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x698a8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x698a90: 0x24640090  addiu       $a0, $v1, 0x90
    ctx->pc = 0x698a90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 144));
    // 0x698a94: 0xa0650000  sb          $a1, 0x0($v1)
    ctx->pc = 0x698a94u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 5));
label_698a98:
    // 0x698a98: 0xa0600001  sb          $zero, 0x1($v1)
    ctx->pc = 0x698a98u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x698a9c: 0x24630030  addiu       $v1, $v1, 0x30
    ctx->pc = 0x698a9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 48));
    // 0x698aa0: 0x64102b  sltu        $v0, $v1, $a0
    ctx->pc = 0x698aa0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x698aa4: 0x0  nop
    ctx->pc = 0x698aa4u;
    // NOP
    // 0x698aa8: 0x0  nop
    ctx->pc = 0x698aa8u;
    // NOP
    // 0x698aac: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x698AACu;
    {
        const bool branch_taken_0x698aac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x698aac) {
            ctx->pc = 0x698AB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x698AACu;
            // 0x698ab0: 0xa0650000  sb          $a1, 0x0($v1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x698A98u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_698a98;
        }
    }
    ctx->pc = 0x698AB4u;
    // 0x698ab4: 0x8e503908  lw          $s0, 0x3908($s2)
    ctx->pc = 0x698ab4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 14600)));
    // 0x698ab8: 0x12000019  beqz        $s0, . + 4 + (0x19 << 2)
    ctx->pc = 0x698AB8u;
    {
        const bool branch_taken_0x698ab8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x698ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x698AB8u;
        // 0x698abc: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x698ab8) {
            ctx->pc = 0x698B20u;
            goto label_698b20;
        }
    }
    ctx->pc = 0x698AC0u;
    // 0x698ac0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x698ac0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x698ac4: 0x12020007  beq         $s0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x698AC4u;
    {
        const bool branch_taken_0x698ac4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x698AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x698AC4u;
        // 0x698ac8: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x698ac4) {
            ctx->pc = 0x698AE4u;
            goto label_698ae4;
        }
    }
    ctx->pc = 0x698ACCu;
    // 0x698acc: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x698accu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x698ad0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x698ad0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x698ad4: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x698AD4u;
    SET_GPR_U32(ctx, 31, 0x698ADCu);
    ctx->pc = 0x698AD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x698AD4u;
    // 0x698ad8: 0x24a5f068  addiu       $a1, $a1, -0xF98 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963304));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x698AD4u, 0x698ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x698ADCu;
label_698adc:
    // 0x698adc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x698ADCu;
    {
        const bool branch_taken_0x698adc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x698AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x698ADCu;
        // 0x698ae0: 0x24040030  addiu       $a0, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x698adc) {
            ctx->pc = 0x698AF4u;
            goto label_698af4;
        }
    }
    ctx->pc = 0x698AE4u;
label_698ae4:
    // 0x698ae4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x698ae4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x698ae8: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x698AE8u;
    SET_GPR_U32(ctx, 31, 0x698AF0u);
    ctx->pc = 0x698AECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x698AE8u;
    // 0x698aec: 0x24a58950  addiu       $a1, $a1, -0x76B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936912));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x698AE8u, 0x698AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x698AF0u;
label_698af0:
    // 0x698af0: 0x24040030  addiu       $a0, $zero, 0x30
    ctx->pc = 0x698af0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_698af4:
    // 0x698af4: 0x26423908  addiu       $v0, $s2, 0x3908
    ctx->pc = 0x698af4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 14600));
    // 0x698af8: 0x2242018  mult        $a0, $s1, $a0
    ctx->pc = 0x698af8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x698afc: 0x26633878  addiu       $v1, $s3, 0x3878
    ctx->pc = 0x698afcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 14456));
    // 0x698b00: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x698b00u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x698b04: 0x8c480004  lw          $t0, 0x4($v0)
    ctx->pc = 0x698b04u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x698b08: 0x24a5f078  addiu       $a1, $a1, -0xF88
    ctx->pc = 0x698b08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963320));
    // 0x698b0c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x698b0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x698b10: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x698b10u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x698b14: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x698b14u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x698b18: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x698B18u;
    SET_GPR_U32(ctx, 31, 0x698B20u);
    ctx->pc = 0x698B1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x698B18u;
    // 0x698b1c: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x698B18u, 0x698B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x698B20u;
label_698b20:
    // 0x698b20: 0x26423908  addiu       $v0, $s2, 0x3908
    ctx->pc = 0x698b20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 14600));
    // 0x698b24: 0x8c500008  lw          $s0, 0x8($v0)
    ctx->pc = 0x698b24u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x698b28: 0x12000018  beqz        $s0, . + 4 + (0x18 << 2)
    ctx->pc = 0x698B28u;
    {
        const bool branch_taken_0x698b28 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x698B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x698B28u;
        // 0x698b2c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x698b28) {
            ctx->pc = 0x698B8Cu;
            goto label_698b8c;
        }
    }
    ctx->pc = 0x698B30u;
    // 0x698b30: 0x12020007  beq         $s0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x698B30u;
    {
        const bool branch_taken_0x698b30 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x698B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x698B30u;
        // 0x698b34: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x698b30) {
            ctx->pc = 0x698B50u;
            goto label_698b50;
        }
    }
    ctx->pc = 0x698B38u;
    // 0x698b38: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x698b38u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x698b3c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x698b3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x698b40: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x698B40u;
    SET_GPR_U32(ctx, 31, 0x698B48u);
    ctx->pc = 0x698B44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x698B40u;
    // 0x698b44: 0x24a5f088  addiu       $a1, $a1, -0xF78 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x698B40u, 0x698B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x698B48u;
label_698b48:
    // 0x698b48: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x698B48u;
    {
        const bool branch_taken_0x698b48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x698B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x698B48u;
        // 0x698b4c: 0x24040030  addiu       $a0, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x698b48) {
            ctx->pc = 0x698B60u;
            goto label_698b60;
        }
    }
    ctx->pc = 0x698B50u;
label_698b50:
    // 0x698b50: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x698b50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x698b54: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x698B54u;
    SET_GPR_U32(ctx, 31, 0x698B5Cu);
    ctx->pc = 0x698B58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x698B54u;
    // 0x698b58: 0x24a58958  addiu       $a1, $a1, -0x76A8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936920));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x698B54u, 0x698B5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x698B5Cu;
label_698b5c:
    // 0x698b5c: 0x24040030  addiu       $a0, $zero, 0x30
    ctx->pc = 0x698b5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_698b60:
    // 0x698b60: 0x26423908  addiu       $v0, $s2, 0x3908
    ctx->pc = 0x698b60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 14600));
    // 0x698b64: 0x2242018  mult        $a0, $s1, $a0
    ctx->pc = 0x698b64u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x698b68: 0x26633878  addiu       $v1, $s3, 0x3878
    ctx->pc = 0x698b68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 14456));
    // 0x698b6c: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x698b6cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x698b70: 0x8c48000c  lw          $t0, 0xC($v0)
    ctx->pc = 0x698b70u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x698b74: 0x24a5f078  addiu       $a1, $a1, -0xF88
    ctx->pc = 0x698b74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963320));
    // 0x698b78: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x698b78u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x698b7c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x698b7cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x698b80: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x698b80u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x698b84: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x698B84u;
    SET_GPR_U32(ctx, 31, 0x698B8Cu);
    ctx->pc = 0x698B88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x698B84u;
    // 0x698b88: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x698B84u, 0x698B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x698B8Cu;
label_698b8c:
    // 0x698b8c: 0x26423908  addiu       $v0, $s2, 0x3908
    ctx->pc = 0x698b8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 14600));
    // 0x698b90: 0x8c440014  lw          $a0, 0x14($v0)
    ctx->pc = 0x698b90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x698b94: 0x8c430010  lw          $v1, 0x10($v0)
    ctx->pc = 0x698b94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x698b98: 0x648021  addu        $s0, $v1, $a0
    ctx->pc = 0x698b98u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x698b9c: 0x1a00000c  blez        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x698B9Cu;
    {
        const bool branch_taken_0x698b9c = (GPR_S32(ctx, 16) <= 0);
        ctx->pc = 0x698BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x698B9Cu;
        // 0x698ba0: 0x26683878  addiu       $t0, $s3, 0x3878 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 19), 14456));
        ctx->in_delay_slot = false;
        if (branch_taken_0x698b9c) {
            ctx->pc = 0x698BD0u;
            goto label_698bd0;
        }
    }
    ctx->pc = 0x698BA4u;
    // 0x698ba4: 0x24040030  addiu       $a0, $zero, 0x30
    ctx->pc = 0x698ba4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x698ba8: 0x2242018  mult        $a0, $s1, $a0
    ctx->pc = 0x698ba8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x698bac: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x698bacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x698bb0: 0x24070053  addiu       $a3, $zero, 0x53
    ctx->pc = 0x698bb0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 83));
    // 0x698bb4: 0x3a020001  xori        $v0, $s0, 0x1
    ctx->pc = 0x698bb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)1);
    // 0x698bb8: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x698bb8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x698bbc: 0x62380a  movz        $a3, $v1, $v0
    ctx->pc = 0x698bbcu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 3));
    // 0x698bc0: 0x24a5f040  addiu       $a1, $a1, -0xFC0
    ctx->pc = 0x698bc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963264));
    // 0x698bc4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x698bc4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x698bc8: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x698BC8u;
    SET_GPR_U32(ctx, 31, 0x698BD0u);
    ctx->pc = 0x698BCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x698BC8u;
    // 0x698bcc: 0x882021  addu        $a0, $a0, $t0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x698BC8u, 0x698BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x698BD0u;
label_698bd0:
    // 0x698bd0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x698bd0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x698bd4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x698bd4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x698bd8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x698bd8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x698bdc: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x698bdcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x698be0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x698be0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x698be4: 0x3e00008  jr          $ra
    ctx->pc = 0x698BE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x698BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x698BE4u;
        // 0x698be8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x698BE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x698BECu;
    // 0x698bec: 0x0  nop
    ctx->pc = 0x698becu;
    // NOP
}
