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

// Function: FUN_00249ae0
// Address: 0x249ae0 - 0x249d50
void FUN_00249ae0_0x249ae0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00249ae0_0x249ae0");
#endif

    switch (ctx->pc) {
        case 0x249b58u: goto label_249b58;
        case 0x249b9cu: goto label_249b9c;
        case 0x249bb4u: goto label_249bb4;
        case 0x249c00u: goto label_249c00;
        case 0x249c20u: goto label_249c20;
        case 0x249c38u: goto label_249c38;
        case 0x249c80u: goto label_249c80;
        case 0x249c9cu: goto label_249c9c;
        case 0x249cdcu: goto label_249cdc;
        case 0x249d08u: goto label_249d08;
        case 0x249d2cu: goto label_249d2c;
        default: break;
    }

    ctx->pc = 0x249ae0u;

    // 0x249ae0: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x249ae0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x249ae4: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x249ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x249ae8: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x249ae8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x249aec: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x249aecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x249af0: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x249af0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x249af4: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x249af4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x249af8: 0x30b3ffff  andi        $s3, $a1, 0xFFFF
    ctx->pc = 0x249af8u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x249afc: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x249afcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x249b00: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x249b00u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249b04: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x249b04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x249b08: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x249b08u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249b0c: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x249b0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x249b10: 0x37a4000e  ori         $a0, $sp, 0xE
    ctx->pc = 0x249b10u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)14);
    // 0x249b14: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x249b14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x249b18: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x249b18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249b1c: 0x244907f8  addiu       $t1, $v0, 0x7F8
    ctx->pc = 0x249b1cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 2040));
    // 0x249b20: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x249b20u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x249b24: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x249b24u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x249b28: 0x8927000b  lwl         $a3, 0xB($t1)
    ctx->pc = 0x249b28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x249b2c: 0x99270008  lwr         $a3, 0x8($t1)
    ctx->pc = 0x249b2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x249b30: 0x8128000c  lb          $t0, 0xC($t1)
    ctx->pc = 0x249b30u;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x150804u));
    // 0x249b34: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x249b34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x249b38: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x249b38u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x249b3c: 0xaba7000b  swl         $a3, 0xB($sp)
    ctx->pc = 0x249b3cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x249b40: 0xbba70008  swr         $a3, 0x8($sp)
    ctx->pc = 0x249b40u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x249b44: 0xa3a8000c  sb          $t0, 0xC($sp)
    ctx->pc = 0x249b44u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 8));
    // 0x249b48: 0x8123000d  lb          $v1, 0xD($t1)
    ctx->pc = 0x249b48u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x150805u));
    // 0x249b4c: 0xa3a3000d  sb          $v1, 0xD($sp)
    ctx->pc = 0x249b4cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 13), (uint8_t)GPR_U32(ctx, 3));
    // 0x249b50: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x249B50u;
    SET_GPR_U32(ctx, 31, 0x249B58u);
    ctx->pc = 0x249B54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249B50u;
    // 0x249b54: 0x24060022  addiu       $a2, $zero, 0x22 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x249B50u, 0x249B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249B58u;
label_249b58:
    // 0x249b58: 0x9783e49a  lhu         $v1, -0x1B66($gp)
    ctx->pc = 0x249b58u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294960282)));
    // 0x249b5c: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x249b5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x249b60: 0xafa20030  sw          $v0, 0x30($sp)
    ctx->pc = 0x249b60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
    // 0x249b64: 0x203182b  sltu        $v1, $s0, $v1
    ctx->pc = 0x249b64u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x249b68: 0xafa00044  sw          $zero, 0x44($sp)
    ctx->pc = 0x249b68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 0));
    // 0x249b6c: 0xafa00038  sw          $zero, 0x38($sp)
    ctx->pc = 0x249b6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
    // 0x249b70: 0xafa0003c  sw          $zero, 0x3C($sp)
    ctx->pc = 0x249b70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 0));
    // 0x249b74: 0xafa00040  sw          $zero, 0x40($sp)
    ctx->pc = 0x249b74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
    // 0x249b78: 0x10600065  beqz        $v1, . + 4 + (0x65 << 2)
    ctx->pc = 0x249B78u;
    {
        const bool branch_taken_0x249b78 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x249B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249B78u;
        // 0x249b7c: 0xafa00034  sw          $zero, 0x34($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x249b78) {
            ctx->pc = 0x249D10u;
            goto label_249d10;
        }
    }
    ctx->pc = 0x249B80u;
    // 0x249b80: 0x2e62001b  sltiu       $v0, $s3, 0x1B
    ctx->pc = 0x249b80u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)27) ? 1 : 0);
    // 0x249b84: 0x10400063  beqz        $v0, . + 4 + (0x63 << 2)
    ctx->pc = 0x249B84u;
    {
        const bool branch_taken_0x249b84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x249B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249B84u;
        // 0x249b88: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x249b84) {
            ctx->pc = 0x249D14u;
            goto label_249d14;
        }
    }
    ctx->pc = 0x249B8Cu;
    // 0x249b8c: 0x1660000b  bnez        $s3, . + 4 + (0xB << 2)
    ctx->pc = 0x249B8Cu;
    {
        const bool branch_taken_0x249b8c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x249B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249B8Cu;
        // 0x249b90: 0x3c030088  lui         $v1, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x249b8c) {
            ctx->pc = 0x249BBCu;
            goto label_249bbc;
        }
    }
    ctx->pc = 0x249B94u;
    // 0x249b94: 0xc09285a  jal         func_24A168
    ctx->pc = 0x249B94u;
    SET_GPR_U32(ctx, 31, 0x249B9Cu);
    ctx->pc = 0x249B98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249B94u;
    // 0x249b98: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24A168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24A168u, 0x249B94u, 0x249B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249B9Cu;
label_249b9c:
    // 0x249b9c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x249b9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249ba0: 0xafa20030  sw          $v0, 0x30($sp)
    ctx->pc = 0x249ba0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
    // 0x249ba4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x249ba4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249ba8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x249ba8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249bac: 0xc092d50  jal         func_24B540
    ctx->pc = 0x249BACu;
    SET_GPR_U32(ctx, 31, 0x249BB4u);
    ctx->pc = 0x249BB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249BACu;
    // 0x249bb0: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24B540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24B540u, 0x249BACu, 0x249BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249BB4u;
label_249bb4:
    // 0x249bb4: 0x1000005a  b           . + 4 + (0x5A << 2)
    ctx->pc = 0x249BB4u;
    {
        const bool branch_taken_0x249bb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x249BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249BB4u;
        // 0x249bb8: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x249bb4) {
            ctx->pc = 0x249D20u;
            goto label_249d20;
        }
    }
    ctx->pc = 0x249BBCu;
label_249bbc:
    // 0x249bbc: 0x2662fffe  addiu       $v0, $s3, -0x2
    ctx->pc = 0x249bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967294));
    // 0x249bc0: 0x24664d00  addiu       $a2, $v1, 0x4D00
    ctx->pc = 0x249bc0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 19712));
    // 0x249bc4: 0x2c420004  sltiu       $v0, $v0, 0x4
    ctx->pc = 0x249bc4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x249bc8: 0x10400036  beqz        $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x249BC8u;
    {
        const bool branch_taken_0x249bc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x249BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249BC8u;
        // 0x249bcc: 0xa4d00004  sh          $s0, 0x4($a2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 6), 4), (uint16_t)GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x249bc8) {
            ctx->pc = 0x249CA4u;
            goto label_249ca4;
        }
    }
    ctx->pc = 0x249BD0u;
    // 0x249bd0: 0x27b00038  addiu       $s0, $sp, 0x38
    ctx->pc = 0x249bd0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x249bd4: 0x27b1003c  addiu       $s1, $sp, 0x3C
    ctx->pc = 0x249bd4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x249bd8: 0x27b20040  addiu       $s2, $sp, 0x40
    ctx->pc = 0x249bd8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x249bdc: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x249bdcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x249be0: 0x27a70030  addiu       $a3, $sp, 0x30
    ctx->pc = 0x249be0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x249be4: 0x27a80034  addiu       $t0, $sp, 0x34
    ctx->pc = 0x249be4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x249be8: 0x240582d  daddu       $t3, $s2, $zero
    ctx->pc = 0x249be8u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249bec: 0x24a50840  addiu       $a1, $a1, 0x840
    ctx->pc = 0x249becu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2112));
    // 0x249bf0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x249bf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249bf4: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x249bf4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249bf8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x249BF8u;
    SET_GPR_U32(ctx, 31, 0x249C00u);
    ctx->pc = 0x249BFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249BF8u;
    // 0x249bfc: 0x220502d  daddu       $t2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x249BF8u, 0x249C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249C00u;
label_249c00:
    // 0x249c00: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x249c00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x249c04: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x249c04u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249c08: 0x8fa50038  lw          $a1, 0x38($sp)
    ctx->pc = 0x249c08u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x249c0c: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x249c0cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249c10: 0x8fa6003c  lw          $a2, 0x3C($sp)
    ctx->pc = 0x249c10u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x249c14: 0x240502d  daddu       $t2, $s2, $zero
    ctx->pc = 0x249c14u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249c18: 0xc1b8562  jal         func_6E1588
    ctx->pc = 0x249C18u;
    SET_GPR_U32(ctx, 31, 0x249C20u);
    ctx->pc = 0x249C1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249C18u;
    // 0x249c1c: 0x8fa70040  lw          $a3, 0x40($sp) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E1588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E1588u, 0x249C18u, 0x249C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249C20u;
label_249c20:
    // 0x249c20: 0x8fa40038  lw          $a0, 0x38($sp)
    ctx->pc = 0x249c20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x249c24: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x249c24u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x249c28: 0x8fa5003c  lw          $a1, 0x3C($sp)
    ctx->pc = 0x249c28u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x249c2c: 0x8fa60040  lw          $a2, 0x40($sp)
    ctx->pc = 0x249c2cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x249c30: 0xc067cb8  jal         func_19F2E0
    ctx->pc = 0x249C30u;
    SET_GPR_U32(ctx, 31, 0x249C38u);
    ctx->pc = 0x249C34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249C30u;
    // 0x249c34: 0x8fa80034  lw          $t0, 0x34($sp) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19F2E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19F2E0u, 0x249C30u, 0x249C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249C38u;
label_249c38:
    // 0x249c38: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x249c38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249c3c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x249c3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x249c40: 0x16620003  bne         $s3, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x249C40u;
    {
        const bool branch_taken_0x249c40 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x249C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249C40u;
        // 0x249c44: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x249c40) {
            ctx->pc = 0x249C50u;
            goto label_249c50;
        }
    }
    ctx->pc = 0x249C48u;
    // 0x249c48: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x249C48u;
    {
        const bool branch_taken_0x249c48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x249C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249C48u;
        // 0x249c4c: 0x8fa40038  lw          $a0, 0x38($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x249c48) {
            ctx->pc = 0x249C90u;
            goto label_249c90;
        }
    }
    ctx->pc = 0x249C50u;
label_249c50:
    // 0x249c50: 0x16620003  bne         $s3, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x249C50u;
    {
        const bool branch_taken_0x249c50 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x249C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249C50u;
        // 0x249c54: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x249c50) {
            ctx->pc = 0x249C60u;
            goto label_249c60;
        }
    }
    ctx->pc = 0x249C58u;
    // 0x249c58: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x249C58u;
    {
        const bool branch_taken_0x249c58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x249C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249C58u;
        // 0x249c5c: 0x8fa4003c  lw          $a0, 0x3C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x249c58) {
            ctx->pc = 0x249C90u;
            goto label_249c90;
        }
    }
    ctx->pc = 0x249C60u;
label_249c60:
    // 0x249c60: 0x16620009  bne         $s3, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x249C60u;
    {
        const bool branch_taken_0x249c60 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x249C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249C60u;
        // 0x249c64: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x249c60) {
            ctx->pc = 0x249C88u;
            goto label_249c88;
        }
    }
    ctx->pc = 0x249C68u;
    // 0x249c68: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x249c68u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x249c6c: 0x8fa70040  lw          $a3, 0x40($sp)
    ctx->pc = 0x249c6cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x249c70: 0x24c6bc48  addiu       $a2, $a2, -0x43B8
    ctx->pc = 0x249c70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294949960));
    // 0x249c74: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x249c74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249c78: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x249C78u;
    SET_GPR_U32(ctx, 31, 0x249C80u);
    ctx->pc = 0x249C7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249C78u;
    // 0x249c7c: 0x24050030  addiu       $a1, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x249C78u, 0x249C80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249C80u;
label_249c80:
    // 0x249c80: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x249C80u;
    {
        const bool branch_taken_0x249c80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x249C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249C80u;
        // 0x249c84: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x249c80) {
            ctx->pc = 0x249D20u;
            goto label_249d20;
        }
    }
    ctx->pc = 0x249C88u;
label_249c88:
    // 0x249c88: 0x56620025  bnel        $s3, $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x249C88u;
    {
        const bool branch_taken_0x249c88 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x249c88) {
            ctx->pc = 0x249C8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x249C88u;
            // 0x249c8c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x249D20u;
            goto label_249d20;
        }
    }
    ctx->pc = 0x249C90u;
label_249c90:
    // 0x249c90: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x249c90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249c94: 0xc1b701e  jal         func_6DC078
    ctx->pc = 0x249C94u;
    SET_GPR_U32(ctx, 31, 0x249C9Cu);
    ctx->pc = 0x249C98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249C94u;
    // 0x249c98: 0x24060030  addiu       $a2, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DC078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC078u, 0x249C94u, 0x249C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249C9Cu;
label_249c9c:
    // 0x249c9c: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x249C9Cu;
    {
        const bool branch_taken_0x249c9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x249CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249C9Cu;
        // 0x249ca0: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x249c9c) {
            ctx->pc = 0x249D20u;
            goto label_249d20;
        }
    }
    ctx->pc = 0x249CA4u;
label_249ca4:
    // 0x249ca4: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x249ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x249ca8: 0x1318c0  sll         $v1, $s3, 3
    ctx->pc = 0x249ca8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 3));
    // 0x249cac: 0x24424d10  addiu       $v0, $v0, 0x4D10
    ctx->pc = 0x249cacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19728));
    // 0x249cb0: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x249cb0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x249cb4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x249cb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x249cb8: 0x24a508c8  addiu       $a1, $a1, 0x8C8
    ctx->pc = 0x249cb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2248));
    // 0x249cbc: 0x9c680000  lwu         $t0, 0x0($v1)
    ctx->pc = 0x249cbcu;
    SET_GPR_U32(ctx, 8, READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x249cc0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x249cc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249cc4: 0xdc670000  ld          $a3, 0x0($v1)
    ctx->pc = 0x249cc4u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x249cc8: 0x8403c  dsll32      $t0, $t0, 0
    ctx->pc = 0x249cc8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << (32 + 0));
    // 0x249ccc: 0x8403f  dsra32      $t0, $t0, 0
    ctx->pc = 0x249cccu;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 0));
    // 0x249cd0: 0x7383f  dsra32      $a3, $a3, 0
    ctx->pc = 0x249cd0u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 0));
    // 0x249cd4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x249CD4u;
    SET_GPR_U32(ctx, 31, 0x249CDCu);
    ctx->pc = 0x249CD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249CD4u;
    // 0x249cd8: 0x27a90044  addiu       $t1, $sp, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x249CD4u, 0x249CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249CDCu;
label_249cdc:
    // 0x249cdc: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x249cdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x249ce0: 0x56630005  bnel        $s3, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x249CE0u;
    {
        const bool branch_taken_0x249ce0 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 3));
        if (branch_taken_0x249ce0) {
            ctx->pc = 0x249CE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x249CE0u;
            // 0x249ce4: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x249CF8u;
            goto label_249cf8;
        }
    }
    ctx->pc = 0x249CE8u;
    // 0x249ce8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x249ce8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x249cec: 0x8fa60044  lw          $a2, 0x44($sp)
    ctx->pc = 0x249cecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x249cf0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x249CF0u;
    {
        const bool branch_taken_0x249cf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x249CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249CF0u;
        // 0x249cf4: 0x24a5bc50  addiu       $a1, $a1, -0x43B0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949968));
        ctx->in_delay_slot = false;
        if (branch_taken_0x249cf0) {
            ctx->pc = 0x249D00u;
            goto label_249d00;
        }
    }
    ctx->pc = 0x249CF8u;
label_249cf8:
    // 0x249cf8: 0x8fa60044  lw          $a2, 0x44($sp)
    ctx->pc = 0x249cf8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x249cfc: 0x24a5bc48  addiu       $a1, $a1, -0x43B8
    ctx->pc = 0x249cfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949960));
label_249d00:
    // 0x249d00: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x249D00u;
    SET_GPR_U32(ctx, 31, 0x249D08u);
    ctx->pc = 0x249D04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249D00u;
    // 0x249d04: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x249D00u, 0x249D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249D08u;
label_249d08:
    // 0x249d08: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x249D08u;
    {
        const bool branch_taken_0x249d08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x249D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249D08u;
        // 0x249d0c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x249d08) {
            ctx->pc = 0x249D20u;
            goto label_249d20;
        }
    }
    ctx->pc = 0x249D10u;
label_249d10:
    // 0x249d10: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x249d10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_249d14:
    // 0x249d14: 0x9443bc40  lhu         $v1, -0x43C0($v0)
    ctx->pc = 0x249d14u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4294949952)));
    // 0x249d18: 0xa7a30000  sh          $v1, 0x0($sp)
    ctx->pc = 0x249d18u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x249d1c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x249d1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_249d20:
    // 0x249d20: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x249d20u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249d24: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x249D24u;
    SET_GPR_U32(ctx, 31, 0x249D2Cu);
    ctx->pc = 0x249D28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249D24u;
    // 0x249d28: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x249D24u, 0x249D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249D2Cu;
label_249d2c:
    // 0x249d2c: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x249d2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x249d30: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x249d30u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x249d34: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x249d34u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x249d38: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x249d38u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x249d3c: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x249d3cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x249d40: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x249d40u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x249d44: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x249d44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x249d48: 0x3e00008  jr          $ra
    ctx->pc = 0x249D48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x249D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249D48u;
        // 0x249d4c: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x249D48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x249D50u;
}
