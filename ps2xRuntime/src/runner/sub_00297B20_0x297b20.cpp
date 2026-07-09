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

// Function: sub_00297B20
// Address: 0x297b20 - 0x297e50
void sub_00297B20_0x297b20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00297B20_0x297b20");
#endif

    switch (ctx->pc) {
        case 0x297b90u: goto label_297b90;
        case 0x297bb4u: goto label_297bb4;
        case 0x297bbcu: goto label_297bbc;
        case 0x297bd4u: goto label_297bd4;
        case 0x297bf4u: goto label_297bf4;
        case 0x297c30u: goto label_297c30;
        case 0x297c4cu: goto label_297c4c;
        case 0x297c74u: goto label_297c74;
        case 0x297ca0u: goto label_297ca0;
        case 0x297cc0u: goto label_297cc0;
        case 0x297cf0u: goto label_297cf0;
        case 0x297d1cu: goto label_297d1c;
        case 0x297d34u: goto label_297d34;
        case 0x297d54u: goto label_297d54;
        case 0x297d6cu: goto label_297d6c;
        case 0x297d8cu: goto label_297d8c;
        case 0x297da4u: goto label_297da4;
        case 0x297e2cu: goto label_297e2c;
        default: break;
    }

    ctx->pc = 0x297b20u;

    // 0x297b20: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x297b20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x297b24: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x297b24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x297b28: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x297b28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x297b2c: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x297b2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x297b30: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x297b30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x297b34: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x297b34u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x297b38: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x297b38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x297b3c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x297b3cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x297b40: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x297b40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x297b44: 0x37a4000e  ori         $a0, $sp, 0xE
    ctx->pc = 0x297b44u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)14);
    // 0x297b48: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x297b48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x297b4c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x297b4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x297b50: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x297b50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x297b54: 0x244996c0  addiu       $t1, $v0, -0x6940
    ctx->pc = 0x297b54u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940352));
    // 0x297b58: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x297b58u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x297b5c: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x297b5cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x297b60: 0x8927000b  lwl         $a3, 0xB($t1)
    ctx->pc = 0x297b60u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x297b64: 0x99270008  lwr         $a3, 0x8($t1)
    ctx->pc = 0x297b64u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x297b68: 0x8128000c  lb          $t0, 0xC($t1)
    ctx->pc = 0x297b68u;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x1696CCu));
    // 0x297b6c: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x297b6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x297b70: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x297b70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x297b74: 0xaba7000b  swl         $a3, 0xB($sp)
    ctx->pc = 0x297b74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x297b78: 0xbba70008  swr         $a3, 0x8($sp)
    ctx->pc = 0x297b78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x297b7c: 0xa3a8000c  sb          $t0, 0xC($sp)
    ctx->pc = 0x297b7cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 8));
    // 0x297b80: 0x8123000d  lb          $v1, 0xD($t1)
    ctx->pc = 0x297b80u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x1696CDu));
    // 0x297b84: 0xa3a3000d  sb          $v1, 0xD($sp)
    ctx->pc = 0x297b84u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 13), (uint8_t)GPR_U32(ctx, 3));
    // 0x297b88: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x297B88u;
    SET_GPR_U32(ctx, 31, 0x297B90u);
    ctx->pc = 0x297B8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x297B88u;
    // 0x297b8c: 0x241303ff  addiu       $s3, $zero, 0x3FF (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x297B88u, 0x297B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x297B90u;
label_297b90:
    // 0x297b90: 0x9782fbb6  lhu         $v0, -0x44A($gp)
    ctx->pc = 0x297b90u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294966198)));
    // 0x297b94: 0xafa00024  sw          $zero, 0x24($sp)
    ctx->pc = 0x297b94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    // 0x297b98: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x297b98u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x297b9c: 0xafa0002c  sw          $zero, 0x2C($sp)
    ctx->pc = 0x297b9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
    // 0x297ba0: 0xafb30020  sw          $s3, 0x20($sp)
    ctx->pc = 0x297ba0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 19));
    // 0x297ba4: 0x1040009b  beqz        $v0, . + 4 + (0x9B << 2)
    ctx->pc = 0x297BA4u;
    {
        const bool branch_taken_0x297ba4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x297BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x297BA4u;
        // 0x297ba8: 0xafa00028  sw          $zero, 0x28($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x297ba4) {
            ctx->pc = 0x297E14u;
            goto label_297e14;
        }
    }
    ctx->pc = 0x297BACu;
    // 0x297bac: 0xc1a0d80  jal         func_683600
    ctx->pc = 0x297BACu;
    SET_GPR_U32(ctx, 31, 0x297BB4u);
    ctx->pc = 0x683600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683600u, 0x297BACu, 0x297BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x297BB4u;
label_297bb4:
    // 0x297bb4: 0xc1b1426  jal         func_6C5098
    ctx->pc = 0x297BB4u;
    SET_GPR_U32(ctx, 31, 0x297BBCu);
    ctx->pc = 0x297BB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x297BB4u;
    // 0x297bb8: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C5098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C5098u, 0x297BB4u, 0x297BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x297BBCu;
label_297bbc:
    // 0x297bbc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x297bbcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x297bc0: 0x240200af  addiu       $v0, $zero, 0xAF
    ctx->pc = 0x297bc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 175));
    // 0x297bc4: 0x12220085  beq         $s1, $v0, . + 4 + (0x85 << 2)
    ctx->pc = 0x297BC4u;
    {
        const bool branch_taken_0x297bc4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x297BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x297BC4u;
        // 0x297bc8: 0x3c020017  lui         $v0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x297bc4) {
            ctx->pc = 0x297DDCu;
            goto label_297ddc;
        }
    }
    ctx->pc = 0x297BCCu;
    // 0x297bcc: 0xc0a61bc  jal         func_2986F0
    ctx->pc = 0x297BCCu;
    SET_GPR_U32(ctx, 31, 0x297BD4u);
    ctx->pc = 0x297BD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x297BCCu;
    // 0x297bd0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2986F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2986F0u, 0x297BCCu, 0x297BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x297BD4u;
label_297bd4:
    // 0x297bd4: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x297bd4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x297bd8: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x297bd8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x297bdc: 0x8cc62f00  lw          $a2, 0x2F00($a2)
    ctx->pc = 0x297bdcu;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x912F00u));
    // 0x297be0: 0x24a59820  addiu       $a1, $a1, -0x67E0
    ctx->pc = 0x297be0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940704));
    // 0x297be4: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x297be4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x297be8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x297be8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x297bec: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x297BECu;
    SET_GPR_U32(ctx, 31, 0x297BF4u);
    ctx->pc = 0x297BF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x297BECu;
    // 0x297bf0: 0x27a70020  addiu       $a3, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x297BECu, 0x297BF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x297BF4u;
label_297bf4:
    // 0x297bf4: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x297bf4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x297bf8: 0x14730009  bne         $v1, $s3, . + 4 + (0x9 << 2)
    ctx->pc = 0x297BF8u;
    {
        const bool branch_taken_0x297bf8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 19));
        ctx->pc = 0x297BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x297BF8u;
        // 0x297bfc: 0x3c050017  lui         $a1, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x297bf8) {
            ctx->pc = 0x297C20u;
            goto label_297c20;
        }
    }
    ctx->pc = 0x297C00u;
    // 0x297c00: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x297c00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x297c04: 0x2446d330  addiu       $a2, $v0, -0x2CD0
    ctx->pc = 0x297c04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955824));
    // 0x297c08: 0x80c30000  lb          $v1, 0x0($a2)
    ctx->pc = 0x297c08u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x90D330u));
    // 0x297c0c: 0x80c40001  lb          $a0, 0x1($a2)
    ctx->pc = 0x297c0cu;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x90D331u));
    // 0x297c10: 0xa2830000  sb          $v1, 0x0($s4)
    ctx->pc = 0x297c10u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x297c14: 0xa2840001  sb          $a0, 0x1($s4)
    ctx->pc = 0x297c14u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x297c18: 0x10000085  b           . + 4 + (0x85 << 2)
    ctx->pc = 0x297C18u;
    {
        const bool branch_taken_0x297c18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x297C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x297C18u;
        // 0x297c1c: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x297c18) {
            ctx->pc = 0x297E30u;
            goto label_297e30;
        }
    }
    ctx->pc = 0x297C20u;
label_297c20:
    // 0x297c20: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x297c20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x297c24: 0x24a59a28  addiu       $a1, $a1, -0x65D8
    ctx->pc = 0x297c24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941224));
    // 0x297c28: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x297C28u;
    SET_GPR_U32(ctx, 31, 0x297C30u);
    ctx->pc = 0x297C2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x297C28u;
    // 0x297c2c: 0x27a60024  addiu       $a2, $sp, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x297C28u, 0x297C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x297C30u;
label_297c30:
    // 0x297c30: 0x14400072  bnez        $v0, . + 4 + (0x72 << 2)
    ctx->pc = 0x297C30u;
    {
        const bool branch_taken_0x297c30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x297C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x297C30u;
        // 0x297c34: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x297c30) {
            ctx->pc = 0x297DFCu;
            goto label_297dfc;
        }
    }
    ctx->pc = 0x297C38u;
    // 0x297c38: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x297c38u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x297c3c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x297c3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x297c40: 0x24a59aa8  addiu       $a1, $a1, -0x6558
    ctx->pc = 0x297c40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941352));
    // 0x297c44: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x297C44u;
    SET_GPR_U32(ctx, 31, 0x297C4Cu);
    ctx->pc = 0x297C48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x297C44u;
    // 0x297c48: 0x27a60028  addiu       $a2, $sp, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x297C44u, 0x297C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x297C4Cu;
label_297c4c:
    // 0x297c4c: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x297c4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x297c50: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x297c50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x297c54: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x297C54u;
    {
        const bool branch_taken_0x297c54 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x297C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x297C54u;
        // 0x297c58: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x297c54) {
            ctx->pc = 0x297C64u;
            goto label_297c64;
        }
    }
    ctx->pc = 0x297C5Cu;
    // 0x297c5c: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x297C5Cu;
    {
        const bool branch_taken_0x297c5c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x297C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x297C5Cu;
        // 0x297c60: 0x8fa20024  lw          $v0, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x297c5c) {
            ctx->pc = 0x297C7Cu;
            goto label_297c7c;
        }
    }
    ctx->pc = 0x297C64u;
label_297c64:
    // 0x297c64: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x297c64u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x297c68: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x297c68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x297c6c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x297C6Cu;
    SET_GPR_U32(ctx, 31, 0x297C74u);
    ctx->pc = 0x297C70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x297C6Cu;
    // 0x297c70: 0x24a5d348  addiu       $a1, $a1, -0x2CB8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955848));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x297C6Cu, 0x297C74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x297C74u;
label_297c74:
    // 0x297c74: 0x10000056  b           . + 4 + (0x56 << 2)
    ctx->pc = 0x297C74u;
    {
        const bool branch_taken_0x297c74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x297C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x297C74u;
        // 0x297c78: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x297c74) {
            ctx->pc = 0x297DD0u;
            goto label_297dd0;
        }
    }
    ctx->pc = 0x297C7Cu;
label_297c7c:
    // 0x297c7c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x297c7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x297c80: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x297c80u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x297c84: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x297C84u;
    {
        const bool branch_taken_0x297c84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x297C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x297C84u;
        // 0x297c88: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x297c84) {
            ctx->pc = 0x297CDCu;
            goto label_297cdc;
        }
    }
    ctx->pc = 0x297C8Cu;
    // 0x297c8c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x297c8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x297c90: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x297c90u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x297c94: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x297c94u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x297c98: 0xc0a5f94  jal         func_297E50
    ctx->pc = 0x297C98u;
    SET_GPR_U32(ctx, 31, 0x297CA0u);
    ctx->pc = 0x297C9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x297C98u;
    // 0x297c9c: 0x24080020  addiu       $t0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x297E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x297E50u, 0x297C98u, 0x297CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x297CA0u;
label_297ca0:
    // 0x297ca0: 0x14400060  bnez        $v0, . + 4 + (0x60 << 2)
    ctx->pc = 0x297CA0u;
    {
        const bool branch_taken_0x297ca0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x297CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x297CA0u;
        // 0x297ca4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x297ca0) {
            ctx->pc = 0x297E24u;
            goto label_297e24;
        }
    }
    ctx->pc = 0x297CA8u;
    // 0x297ca8: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x297ca8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x297cac: 0x26060001  addiu       $a2, $s0, 0x1
    ctx->pc = 0x297cacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x297cb0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x297cb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x297cb4: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x297cb4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x297cb8: 0xc0a5f94  jal         func_297E50
    ctx->pc = 0x297CB8u;
    SET_GPR_U32(ctx, 31, 0x297CC0u);
    ctx->pc = 0x297CBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x297CB8u;
    // 0x297cbc: 0x24080020  addiu       $t0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x297E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x297E50u, 0x297CB8u, 0x297CC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x297CC0u;
label_297cc0:
    // 0x297cc0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x297cc0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x297cc4: 0x14c00057  bnez        $a2, . + 4 + (0x57 << 2)
    ctx->pc = 0x297CC4u;
    {
        const bool branch_taken_0x297cc4 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x297CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x297CC4u;
        // 0x297cc8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x297cc4) {
            ctx->pc = 0x297E24u;
            goto label_297e24;
        }
    }
    ctx->pc = 0x297CCCu;
    // 0x297ccc: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x297cccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x297cd0: 0x8c43d340  lw          $v1, -0x2CC0($v0)
    ctx->pc = 0x297cd0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x90D340u));
    // 0x297cd4: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x297CD4u;
    {
        const bool branch_taken_0x297cd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x297CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x297CD4u;
        // 0x297cd8: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x297cd4) {
            ctx->pc = 0x297DD0u;
            goto label_297dd0;
        }
    }
    ctx->pc = 0x297CDCu;
label_297cdc:
    // 0x297cdc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x297cdcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x297ce0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x297ce0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x297ce4: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x297ce4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x297ce8: 0xc0a5f94  jal         func_297E50
    ctx->pc = 0x297CE8u;
    SET_GPR_U32(ctx, 31, 0x297CF0u);
    ctx->pc = 0x297CECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x297CE8u;
    // 0x297cec: 0x24080020  addiu       $t0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x297E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x297E50u, 0x297CE8u, 0x297CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x297CF0u;
label_297cf0:
    // 0x297cf0: 0x1440004c  bnez        $v0, . + 4 + (0x4C << 2)
    ctx->pc = 0x297CF0u;
    {
        const bool branch_taken_0x297cf0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x297CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x297CF0u;
        // 0x297cf4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x297cf0) {
            ctx->pc = 0x297E24u;
            goto label_297e24;
        }
    }
    ctx->pc = 0x297CF8u;
    // 0x297cf8: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x297cf8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x297cfc: 0x27b0002c  addiu       $s0, $sp, 0x2C
    ctx->pc = 0x297cfcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x297d00: 0x24519a50  addiu       $s1, $v0, -0x65B0
    ctx->pc = 0x297d00u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941264));
    // 0x297d04: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x297d04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x297d08: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x297d08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x297d0c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x297d0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x297d10: 0x24070032  addiu       $a3, $zero, 0x32
    ctx->pc = 0x297d10u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x297d14: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x297D14u;
    SET_GPR_U32(ctx, 31, 0x297D1Cu);
    ctx->pc = 0x297D18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x297D14u;
    // 0x297d18: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x297D14u, 0x297D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x297D1Cu;
label_297d1c:
    // 0x297d1c: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x297d1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x297d20: 0x24050032  addiu       $a1, $zero, 0x32
    ctx->pc = 0x297d20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x297d24: 0x8fa6002c  lw          $a2, 0x2C($sp)
    ctx->pc = 0x297d24u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x297d28: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x297d28u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x297d2c: 0xc0a5f94  jal         func_297E50
    ctx->pc = 0x297D2Cu;
    SET_GPR_U32(ctx, 31, 0x297D34u);
    ctx->pc = 0x297D30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x297D2Cu;
    // 0x297d30: 0x24080020  addiu       $t0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x297E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x297E50u, 0x297D2Cu, 0x297D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x297D34u;
label_297d34:
    // 0x297d34: 0x1440003b  bnez        $v0, . + 4 + (0x3B << 2)
    ctx->pc = 0x297D34u;
    {
        const bool branch_taken_0x297d34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x297D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x297D34u;
        // 0x297d38: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x297d34) {
            ctx->pc = 0x297E24u;
            goto label_297e24;
        }
    }
    ctx->pc = 0x297D3Cu;
    // 0x297d3c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x297d3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x297d40: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x297d40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x297d44: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x297d44u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x297d48: 0x2407004b  addiu       $a3, $zero, 0x4B
    ctx->pc = 0x297d48u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
    // 0x297d4c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x297D4Cu;
    SET_GPR_U32(ctx, 31, 0x297D54u);
    ctx->pc = 0x297D50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x297D4Cu;
    // 0x297d50: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x297D4Cu, 0x297D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x297D54u;
label_297d54:
    // 0x297d54: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x297d54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x297d58: 0x2405004b  addiu       $a1, $zero, 0x4B
    ctx->pc = 0x297d58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
    // 0x297d5c: 0x8fa6002c  lw          $a2, 0x2C($sp)
    ctx->pc = 0x297d5cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x297d60: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x297d60u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x297d64: 0xc0a5f94  jal         func_297E50
    ctx->pc = 0x297D64u;
    SET_GPR_U32(ctx, 31, 0x297D6Cu);
    ctx->pc = 0x297D68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x297D64u;
    // 0x297d68: 0x24080020  addiu       $t0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x297E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x297E50u, 0x297D64u, 0x297D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x297D6Cu;
label_297d6c:
    // 0x297d6c: 0x1440002d  bnez        $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x297D6Cu;
    {
        const bool branch_taken_0x297d6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x297D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x297D6Cu;
        // 0x297d70: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x297d6c) {
            ctx->pc = 0x297E24u;
            goto label_297e24;
        }
    }
    ctx->pc = 0x297D74u;
    // 0x297d74: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x297d74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x297d78: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x297d78u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x297d7c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x297d7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x297d80: 0x24070064  addiu       $a3, $zero, 0x64
    ctx->pc = 0x297d80u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x297d84: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x297D84u;
    SET_GPR_U32(ctx, 31, 0x297D8Cu);
    ctx->pc = 0x297D88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x297D84u;
    // 0x297d88: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x297D84u, 0x297D8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x297D8Cu;
label_297d8c:
    // 0x297d8c: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x297d8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x297d90: 0x24050064  addiu       $a1, $zero, 0x64
    ctx->pc = 0x297d90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x297d94: 0x8fa6002c  lw          $a2, 0x2C($sp)
    ctx->pc = 0x297d94u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x297d98: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x297d98u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x297d9c: 0xc0a5f94  jal         func_297E50
    ctx->pc = 0x297D9Cu;
    SET_GPR_U32(ctx, 31, 0x297DA4u);
    ctx->pc = 0x297DA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x297D9Cu;
    // 0x297da0: 0x24080020  addiu       $t0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x297E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x297E50u, 0x297D9Cu, 0x297DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x297DA4u;
label_297da4:
    // 0x297da4: 0x1440001f  bnez        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x297DA4u;
    {
        const bool branch_taken_0x297da4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x297DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x297DA4u;
        // 0x297da8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x297da4) {
            ctx->pc = 0x297E24u;
            goto label_297e24;
        }
    }
    ctx->pc = 0x297DACu;
    // 0x297dac: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x297dacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x297db0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x297db0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x297db4: 0x24439a98  addiu       $v1, $v0, -0x6568
    ctx->pc = 0x297db4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941336));
    // 0x297db8: 0xdc449a98  ld          $a0, -0x6568($v0)
    ctx->pc = 0x297db8u;
    SET_GPR_U64(ctx, 4, FAST_READ64(0x169A98u));
    // 0x297dbc: 0x9065000a  lbu         $a1, 0xA($v1)
    ctx->pc = 0x297dbcu;
    SET_GPR_U32(ctx, 5, (uint8_t)FAST_READ8(0x169AA2u));
    // 0x297dc0: 0x94620008  lhu         $v0, 0x8($v1)
    ctx->pc = 0x297dc0u;
    SET_GPR_U32(ctx, 2, (uint16_t)FAST_READ16(0x169AA0u));
    // 0x297dc4: 0xffa40000  sd          $a0, 0x0($sp)
    ctx->pc = 0x297dc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 4));
    // 0x297dc8: 0xa7a20008  sh          $v0, 0x8($sp)
    ctx->pc = 0x297dc8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 8), (uint16_t)GPR_U32(ctx, 2));
    // 0x297dcc: 0xa3a5000a  sb          $a1, 0xA($sp)
    ctx->pc = 0x297dccu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 10), (uint8_t)GPR_U32(ctx, 5));
label_297dd0:
    // 0x297dd0: 0x14c00014  bnez        $a2, . + 4 + (0x14 << 2)
    ctx->pc = 0x297DD0u;
    {
        const bool branch_taken_0x297dd0 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x297DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x297DD0u;
        // 0x297dd4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x297dd0) {
            ctx->pc = 0x297E24u;
            goto label_297e24;
        }
    }
    ctx->pc = 0x297DD8u;
    // 0x297dd8: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x297dd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
label_297ddc:
    // 0x297ddc: 0x24439a98  addiu       $v1, $v0, -0x6568
    ctx->pc = 0x297ddcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941336));
    // 0x297de0: 0xdc449a98  ld          $a0, -0x6568($v0)
    ctx->pc = 0x297de0u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 2), 4294941336)));
    // 0x297de4: 0x9065000a  lbu         $a1, 0xA($v1)
    ctx->pc = 0x297de4u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 10)));
    // 0x297de8: 0x94620008  lhu         $v0, 0x8($v1)
    ctx->pc = 0x297de8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x297dec: 0xffa40000  sd          $a0, 0x0($sp)
    ctx->pc = 0x297decu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 4));
    // 0x297df0: 0xa7a20008  sh          $v0, 0x8($sp)
    ctx->pc = 0x297df0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 8), (uint16_t)GPR_U32(ctx, 2));
    // 0x297df4: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x297DF4u;
    {
        const bool branch_taken_0x297df4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x297DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x297DF4u;
        // 0x297df8: 0xa3a5000a  sb          $a1, 0xA($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 10), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x297df4) {
            ctx->pc = 0x297E20u;
            goto label_297e20;
        }
    }
    ctx->pc = 0x297DFCu;
label_297dfc:
    // 0x297dfc: 0x2443d350  addiu       $v1, $v0, -0x2CB0
    ctx->pc = 0x297dfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955856));
    // 0x297e00: 0x8c44d350  lw          $a0, -0x2CB0($v0)
    ctx->pc = 0x297e00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294955856)));
    // 0x297e04: 0x94650004  lhu         $a1, 0x4($v1)
    ctx->pc = 0x297e04u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x297e08: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x297e08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x297e0c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x297E0Cu;
    {
        const bool branch_taken_0x297e0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x297E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x297E0Cu;
        // 0x297e10: 0xa7a50004  sh          $a1, 0x4($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x297e0c) {
            ctx->pc = 0x297E20u;
            goto label_297e20;
        }
    }
    ctx->pc = 0x297E14u;
label_297e14:
    // 0x297e14: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x297e14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x297e18: 0x9443d330  lhu         $v1, -0x2CD0($v0)
    ctx->pc = 0x297e18u;
    SET_GPR_U32(ctx, 3, (uint16_t)FAST_READ16(0x90D330u));
    // 0x297e1c: 0xa7a30000  sh          $v1, 0x0($sp)
    ctx->pc = 0x297e1cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 3));
label_297e20:
    // 0x297e20: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x297e20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_297e24:
    // 0x297e24: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x297E24u;
    SET_GPR_U32(ctx, 31, 0x297E2Cu);
    ctx->pc = 0x297E28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x297E24u;
    // 0x297e28: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x297E24u, 0x297E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x297E2Cu;
label_297e2c:
    // 0x297e2c: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x297e2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_297e30:
    // 0x297e30: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x297e30u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x297e34: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x297e34u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x297e38: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x297e38u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x297e3c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x297e3cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x297e40: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x297e40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x297e44: 0x3e00008  jr          $ra
    ctx->pc = 0x297E44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x297E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x297E44u;
        // 0x297e48: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x297E44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x297E4Cu;
    // 0x297e4c: 0x0  nop
    ctx->pc = 0x297e4cu;
    // NOP
}
