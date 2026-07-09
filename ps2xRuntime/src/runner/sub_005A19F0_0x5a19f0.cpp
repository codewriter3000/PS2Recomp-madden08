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

// Function: sub_005A19F0
// Address: 0x5a19f0 - 0x5a1bd8
void sub_005A19F0_0x5a19f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005A19F0_0x5a19f0");
#endif

    switch (ctx->pc) {
        case 0x5a1a38u: goto label_5a1a38;
        case 0x5a1a64u: goto label_5a1a64;
        case 0x5a1a7cu: goto label_5a1a7c;
        case 0x5a1a9cu: goto label_5a1a9c;
        case 0x5a1aacu: goto label_5a1aac;
        case 0x5a1ac4u: goto label_5a1ac4;
        case 0x5a1ad8u: goto label_5a1ad8;
        case 0x5a1b10u: goto label_5a1b10;
        case 0x5a1b78u: goto label_5a1b78;
        case 0x5a1b90u: goto label_5a1b90;
        default: break;
    }

    ctx->pc = 0x5a19f0u;

    // 0x5a19f0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x5a19f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x5a19f4: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x5a19f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x5a19f8: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x5a19f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x5a19fc: 0x30d000ff  andi        $s0, $a2, 0xFF
    ctx->pc = 0x5a19fcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x5a1a00: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x5a1a00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x5a1a04: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x5a1a04u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a1a08: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x5a1a08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x5a1a0c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x5a1a0cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a1a10: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x5a1a10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x5a1a14: 0x30f600ff  andi        $s6, $a3, 0xFF
    ctx->pc = 0x5a1a14u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x5a1a18: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x5a1a18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x5a1a1c: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x5a1a1cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a1a20: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x5a1a20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x5a1a24: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x5a1a24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x5a1a28: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x5a1a28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x5a1a2c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5a1a2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5a1a30: 0xc16dc0c  jal         func_5B7030
    ctx->pc = 0x5A1A30u;
    SET_GPR_U32(ctx, 31, 0x5A1A38u);
    ctx->pc = 0x5A1A34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A1A30u;
    // 0x5a1a34: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7030u, 0x5A1A30u, 0x5A1A38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A1A38u;
label_5a1a38:
    // 0x5a1a38: 0x90430188  lbu         $v1, 0x188($v0)
    ctx->pc = 0x5a1a38u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 392)));
    // 0x5a1a3c: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x5A1A3Cu;
    {
        const bool branch_taken_0x5a1a3c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A1A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A1A3Cu;
        // 0x5a1a40: 0x92240b30  lbu         $a0, 0xB30($s1) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a1a3c) {
            ctx->pc = 0x5A1A5Cu;
            goto label_5a1a5c;
        }
    }
    ctx->pc = 0x5A1A44u;
    // 0x5a1a44: 0x2482ffef  addiu       $v0, $a0, -0x11
    ctx->pc = 0x5a1a44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967279));
    // 0x5a1a48: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5a1a48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5a1a4c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5a1a4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5a1a50: 0x2e440001  sltiu       $a0, $s2, 0x1
    ctx->pc = 0x5a1a50u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x5a1a54: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x5a1a54u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x5a1a58: 0x83900a  movz        $s2, $a0, $v1
    ctx->pc = 0x5a1a58u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 4));
label_5a1a5c:
    // 0x5a1a5c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5A1A5Cu;
    SET_GPR_U32(ctx, 31, 0x5A1A64u);
    ctx->pc = 0x5A1A60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A1A5Cu;
    // 0x5a1a60: 0x92300001  lbu         $s0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5A1A5Cu, 0x5A1A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A1A64u;
label_5a1a64:
    // 0x5a1a64: 0x16020007  bne         $s0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5A1A64u;
    {
        const bool branch_taken_0x5a1a64 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x5A1A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A1A64u;
        // 0x5a1a68: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a1a64) {
            ctx->pc = 0x5A1A84u;
            goto label_5a1a84;
        }
    }
    ctx->pc = 0x5A1A6Cu;
    // 0x5a1a6c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5a1a6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a1a70: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5a1a70u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a1a74: 0xc1672a0  jal         func_59CA80
    ctx->pc = 0x5A1A74u;
    SET_GPR_U32(ctx, 31, 0x5A1A7Cu);
    ctx->pc = 0x5A1A78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A1A74u;
    // 0x5a1a78: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59CA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59CA80u, 0x5A1A74u, 0x5A1A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A1A7Cu;
label_5a1a7c:
    // 0x5a1a7c: 0x2e430001  sltiu       $v1, $s2, 0x1
    ctx->pc = 0x5a1a7cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x5a1a80: 0x62900b  movn        $s2, $v1, $v0
    ctx->pc = 0x5a1a80u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 3));
label_5a1a84:
    // 0x5a1a84: 0x16400003  bnez        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x5A1A84u;
    {
        const bool branch_taken_0x5a1a84 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x5a1a84) {
            ctx->pc = 0x5A1A94u;
            goto label_5a1a94;
        }
    }
    ctx->pc = 0x5A1A8Cu;
    // 0x5a1a8c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5A1A8Cu;
    {
        const bool branch_taken_0x5a1a8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A1A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A1A8Cu;
        // 0x5a1a90: 0x92260002  lbu         $a2, 0x2($s1) (Delay Slot)
        SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a1a8c) {
            ctx->pc = 0x5A1AB0u;
            goto label_5a1ab0;
        }
    }
    ctx->pc = 0x5A1A94u;
label_5a1a94:
    // 0x5a1a94: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5A1A94u;
    SET_GPR_U32(ctx, 31, 0x5A1A9Cu);
    ctx->pc = 0x5A1A98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A1A94u;
    // 0x5a1a98: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5A1A94u, 0x5A1A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A1A9Cu;
label_5a1a9c:
    // 0x5a1a9c: 0x92250002  lbu         $a1, 0x2($s1)
    ctx->pc = 0x5a1a9cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x5a1aa0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5a1aa0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a1aa4: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x5A1AA4u;
    SET_GPR_U32(ctx, 31, 0x5A1AACu);
    ctx->pc = 0x5A1AA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A1AA4u;
    // 0x5a1aa8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x5A1AA4u, 0x5A1AACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A1AACu;
label_5a1aac:
    // 0x5a1aac: 0x90460028  lbu         $a2, 0x28($v0)
    ctx->pc = 0x5a1aacu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 40)));
label_5a1ab0:
    // 0x5a1ab0: 0x92250001  lbu         $a1, 0x1($s1)
    ctx->pc = 0x5a1ab0u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x5a1ab4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5a1ab4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a1ab8: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x5a1ab8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5a1abc: 0xc16866a  jal         func_5A19A8
    ctx->pc = 0x5A1ABCu;
    SET_GPR_U32(ctx, 31, 0x5A1AC4u);
    ctx->pc = 0x5A1AC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A1ABCu;
    // 0x5a1ac0: 0x241e0066  addiu       $fp, $zero, 0x66 (Delay Slot)
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 102));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A19A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A19A8u, 0x5A1ABCu, 0x5A1AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A1AC4u;
label_5a1ac4:
    // 0x5a1ac4: 0x3c170001  lui         $s7, 0x1
    ctx->pc = 0x5a1ac4u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)1 << 16));
    // 0x5a1ac8: 0x152400  sll         $a0, $s5, 16
    ctx->pc = 0x5a1ac8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 21), 16));
    // 0x5a1acc: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x5a1accu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x5a1ad0: 0x83a021  addu        $s4, $a0, $v1
    ctx->pc = 0x5a1ad0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x5a1ad4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5a1ad4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_5a1ad8:
    // 0x5a1ad8: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x5a1ad8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x5a1adc: 0x8a030003  lwl         $v1, 0x3($s0)
    ctx->pc = 0x5a1adcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x5a1ae0: 0x9a030000  lwr         $v1, 0x0($s0)
    ctx->pc = 0x5a1ae0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x5a1ae4: 0xaba30003  swl         $v1, 0x3($sp)
    ctx->pc = 0x5a1ae4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x5a1ae8: 0x299c2  srl         $s3, $v0, 7
    ctx->pc = 0x5a1ae8u;
    SET_GPR_S32(ctx, 19, (int32_t)SRL32(GPR_U32(ctx, 2), 7));
    // 0x5a1aec: 0x12600004  beqz        $s3, . + 4 + (0x4 << 2)
    ctx->pc = 0x5A1AECu;
    {
        const bool branch_taken_0x5a1aec = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A1AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A1AECu;
        // 0x5a1af0: 0xbba30000  swr         $v1, 0x0($sp) (Delay Slot)
        { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a1aec) {
            ctx->pc = 0x5A1B00u;
            goto label_5a1b00;
        }
    }
    ctx->pc = 0x5A1AF4u;
    // 0x5a1af4: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x5a1af4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5a1af8: 0x3042007f  andi        $v0, $v0, 0x7F
    ctx->pc = 0x5a1af8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
    // 0x5a1afc: 0xa3a20000  sb          $v0, 0x0($sp)
    ctx->pc = 0x5a1afcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
label_5a1b00:
    // 0x5a1b00: 0x12400003  beqz        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x5A1B00u;
    {
        const bool branch_taken_0x5a1b00 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A1B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A1B00u;
        // 0x5a1b04: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a1b00) {
            ctx->pc = 0x5A1B10u;
            goto label_5a1b10;
        }
    }
    ctx->pc = 0x5A1B08u;
    // 0x5a1b08: 0xc12e3e8  jal         func_4B8FA0
    ctx->pc = 0x5A1B08u;
    SET_GPR_U32(ctx, 31, 0x5A1B10u);
    ctx->pc = 0x5A1B0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A1B08u;
    // 0x5a1b0c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8FA0u, 0x5A1B08u, 0x5A1B10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A1B10u;
label_5a1b10:
    // 0x5a1b10: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x5a1b10u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5a1b14: 0x24040065  addiu       $a0, $zero, 0x65
    ctx->pc = 0x5a1b14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
    // 0x5a1b18: 0x10440006  beq         $v0, $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5A1B18u;
    {
        const bool branch_taken_0x5a1b18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x5A1B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A1B18u;
        // 0x5a1b1c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a1b18) {
            ctx->pc = 0x5A1B34u;
            goto label_5a1b34;
        }
    }
    ctx->pc = 0x5A1B20u;
    // 0x5a1b20: 0x24050067  addiu       $a1, $zero, 0x67
    ctx->pc = 0x5a1b20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 103));
    // 0x5a1b24: 0x50450004  beql        $v0, $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x5A1B24u;
    {
        const bool branch_taken_0x5a1b24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x5a1b24) {
            ctx->pc = 0x5A1B28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5A1B24u;
            // 0x5a1b28: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5A1B38u;
            goto label_5a1b38;
        }
    }
    ctx->pc = 0x5A1B2Cu;
    // 0x5a1b2c: 0x145e0002  bne         $v0, $fp, . + 4 + (0x2 << 2)
    ctx->pc = 0x5A1B2Cu;
    {
        const bool branch_taken_0x5a1b2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 30));
        if (branch_taken_0x5a1b2c) {
            ctx->pc = 0x5A1B38u;
            goto label_5a1b38;
        }
    }
    ctx->pc = 0x5A1B34u;
label_5a1b34:
    // 0x5a1b34: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5a1b34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5a1b38:
    // 0x5a1b38: 0x12c00005  beqz        $s6, . + 4 + (0x5 << 2)
    ctx->pc = 0x5A1B38u;
    {
        const bool branch_taken_0x5a1b38 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A1B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A1B38u;
        // 0x5a1b3c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a1b38) {
            ctx->pc = 0x5A1B50u;
            goto label_5a1b50;
        }
    }
    ctx->pc = 0x5A1B40u;
    // 0x5a1b40: 0x54600005  bnel        $v1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x5A1B40u;
    {
        const bool branch_taken_0x5a1b40 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x5a1b40) {
            ctx->pc = 0x5A1B44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5A1B40u;
            // 0x5a1b44: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5A1B58u;
            goto label_5a1b58;
        }
    }
    ctx->pc = 0x5A1B48u;
    // 0x5a1b48: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x5A1B48u;
    {
        const bool branch_taken_0x5a1b48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5a1b48) {
            ctx->pc = 0x5A1B58u;
            goto label_5a1b58;
        }
    }
    ctx->pc = 0x5A1B50u;
label_5a1b50:
    // 0x5a1b50: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x5A1B50u;
    {
        const bool branch_taken_0x5a1b50 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x5a1b50) {
            ctx->pc = 0x5A1B54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5A1B50u;
            // 0x5a1b54: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5A1B58u;
            goto label_5a1b58;
        }
    }
    ctx->pc = 0x5A1B58u;
label_5a1b58:
    // 0x5a1b58: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x5A1B58u;
    {
        const bool branch_taken_0x5a1b58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5a1b58) {
            ctx->pc = 0x5A1B9Cu;
            goto label_5a1b9c;
        }
    }
    ctx->pc = 0x5A1B60u;
    // 0x5a1b60: 0x16a00007  bnez        $s5, . + 4 + (0x7 << 2)
    ctx->pc = 0x5A1B60u;
    {
        const bool branch_taken_0x5a1b60 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        ctx->pc = 0x5A1B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A1B60u;
        // 0x5a1b64: 0x8e25031c  lw          $a1, 0x31C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a1b60) {
            ctx->pc = 0x5A1B80u;
            goto label_5a1b80;
        }
    }
    ctx->pc = 0x5A1B68u;
    // 0x5a1b68: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5a1b68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a1b6c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5a1b6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a1b70: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x5A1B70u;
    SET_GPR_U32(ctx, 31, 0x5A1B78u);
    ctx->pc = 0x5A1B74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A1B70u;
    // 0x5a1b74: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x5A1B70u, 0x5A1B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A1B78u;
label_5a1b78:
    // 0x5a1b78: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x5A1B78u;
    {
        const bool branch_taken_0x5a1b78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A1B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A1B78u;
        // 0x5a1b7c: 0x141403  sra         $v0, $s4, 16 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 20), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a1b78) {
            ctx->pc = 0x5A1B94u;
            goto label_5a1b94;
        }
    }
    ctx->pc = 0x5A1B80u;
label_5a1b80:
    // 0x5a1b80: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5a1b80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a1b84: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5a1b84u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a1b88: 0xc12e276  jal         func_4B89D8
    ctx->pc = 0x5A1B88u;
    SET_GPR_U32(ctx, 31, 0x5A1B90u);
    ctx->pc = 0x5A1B8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A1B88u;
    // 0x5a1b8c: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B89D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B89D8u, 0x5A1B88u, 0x5A1B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A1B90u;
label_5a1b90:
    // 0x5a1b90: 0x141403  sra         $v0, $s4, 16
    ctx->pc = 0x5a1b90u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 20), 16));
label_5a1b94:
    // 0x5a1b94: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x5a1b94u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a1b98: 0x297a021  addu        $s4, $s4, $s7
    ctx->pc = 0x5a1b98u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 23)));
label_5a1b9c:
    // 0x5a1b9c: 0x1260ffce  beqz        $s3, . + 4 + (-0x32 << 2)
    ctx->pc = 0x5A1B9Cu;
    {
        const bool branch_taken_0x5a1b9c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A1BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A1B9Cu;
        // 0x5a1ba0: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a1b9c) {
            ctx->pc = 0x5A1AD8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5a1ad8;
        }
    }
    ctx->pc = 0x5A1BA4u;
    // 0x5a1ba4: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x5a1ba4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x5a1ba8: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x5a1ba8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x5a1bac: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x5a1bacu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5a1bb0: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x5a1bb0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5a1bb4: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x5a1bb4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5a1bb8: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x5a1bb8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5a1bbc: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x5a1bbcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5a1bc0: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x5a1bc0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5a1bc4: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x5a1bc4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5a1bc8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5a1bc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5a1bcc: 0x3e00008  jr          $ra
    ctx->pc = 0x5A1BCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5A1BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A1BCCu;
        // 0x5a1bd0: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A1BCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5A1BD4u;
    // 0x5a1bd4: 0x0  nop
    ctx->pc = 0x5a1bd4u;
    // NOP
}
