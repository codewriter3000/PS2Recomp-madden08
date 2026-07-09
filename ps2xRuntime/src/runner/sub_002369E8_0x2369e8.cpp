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

// Function: sub_002369E8
// Address: 0x2369e8 - 0x236bb0
void sub_002369E8_0x2369e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002369E8_0x2369e8");
#endif

    switch (ctx->pc) {
        case 0x236a9cu: goto label_236a9c;
        case 0x236ab0u: goto label_236ab0;
        case 0x236ab8u: goto label_236ab8;
        case 0x236ae8u: goto label_236ae8;
        case 0x236b00u: goto label_236b00;
        case 0x236b0cu: goto label_236b0c;
        case 0x236b1cu: goto label_236b1c;
        case 0x236b38u: goto label_236b38;
        case 0x236b60u: goto label_236b60;
        case 0x236b78u: goto label_236b78;
        default: break;
    }

    ctx->pc = 0x2369e8u;

    // 0x2369e8: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x2369e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x2369ec: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x2369ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x2369f0: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x2369f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x2369f4: 0x24030038  addiu       $v1, $zero, 0x38
    ctx->pc = 0x2369f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x2369f8: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x2369f8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2369fc: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x2369fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x236a00: 0x9044b470  lbu         $a0, -0x4B90($v0)
    ctx->pc = 0x236a00u;
    SET_GPR_U32(ctx, 4, (uint8_t)FAST_READ8(0x90B470u));
    // 0x236a04: 0x2831818  mult        $v1, $s4, $v1
    ctx->pc = 0x236a04u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x236a08: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x236a08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x236a0c: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x236a0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x236a10: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x236a10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x236a14: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x236a14u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x236a18: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x236a18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x236a1c: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x236a1cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x236a20: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x236a20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x236a24: 0x24420578  addiu       $v0, $v0, 0x578
    ctx->pc = 0x236a24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1400));
    // 0x236a28: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x236a28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x236a2c: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x236a2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x236a30: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x236a30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x236a34: 0x623821  addu        $a3, $v1, $v0
    ctx->pc = 0x236a34u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x236a38: 0xa2640000  sb          $a0, 0x0($s3)
    ctx->pc = 0x236a38u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x236a3c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x236a3cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x236a40: 0x2488b520  addiu       $t0, $a0, -0x4AE0
    ctx->pc = 0x236a40u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948128));
    // 0x236a44: 0x89020003  lwl         $v0, 0x3($t0)
    ctx->pc = 0x236a44u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 2) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 2, (int32_t)merged); }
    // 0x236a48: 0x99020000  lwr         $v0, 0x0($t0)
    ctx->pc = 0x236a48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 2) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 2) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 2, merged64); }
    // 0x236a4c: 0xaa020003  swl         $v0, 0x3($s0)
    ctx->pc = 0x236a4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x236a50: 0xba020000  swr         $v0, 0x0($s0)
    ctx->pc = 0x236a50u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x236a54: 0x8ce30008  lw          $v1, 0x8($a3)
    ctx->pc = 0x236a54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x236a58: 0xa3102b  sltu        $v0, $a1, $v1
    ctx->pc = 0x236a58u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x236a5c: 0x14400048  bnez        $v0, . + 4 + (0x48 << 2)
    ctx->pc = 0x236A5Cu;
    {
        const bool branch_taken_0x236a5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x236A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236A5Cu;
        // 0x236a60: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x236a5c) {
            ctx->pc = 0x236B80u;
            goto label_236b80;
        }
    }
    ctx->pc = 0x236A64u;
    // 0x236a64: 0x8ce2000c  lw          $v0, 0xC($a3)
    ctx->pc = 0x236a64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 12)));
    // 0x236a68: 0x45102b  sltu        $v0, $v0, $a1
    ctx->pc = 0x236a68u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x236a6c: 0x14400045  bnez        $v0, . + 4 + (0x45 << 2)
    ctx->pc = 0x236A6Cu;
    {
        const bool branch_taken_0x236a6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x236A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236A6Cu;
        // 0x236a70: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x236a6c) {
            ctx->pc = 0x236B84u;
            goto label_236b84;
        }
    }
    ctx->pc = 0x236A74u;
    // 0x236a74: 0xa31023  subu        $v0, $a1, $v1
    ctx->pc = 0x236a74u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x236a78: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x236a78u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x236a7c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x236a7cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x236a80: 0xe21821  addu        $v1, $a3, $v0
    ctx->pc = 0x236a80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x236a84: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x236a84u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x236a88: 0x8c710024  lw          $s1, 0x24($v1)
    ctx->pc = 0x236a88u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
    // 0x236a8c: 0x8c520010  lw          $s2, 0x10($v0)
    ctx->pc = 0x236a8cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x236a90: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x236a90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x236a94: 0xc11bfa4  jal         func_46FE90
    ctx->pc = 0x236A94u;
    SET_GPR_U32(ctx, 31, 0x236A9Cu);
    ctx->pc = 0x236A98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236A94u;
    // 0x236a98: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46FE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46FE90u, 0x236A94u, 0x236A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236A9Cu;
label_236a9c:
    // 0x236a9c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x236a9cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x236aa0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x236aa0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x236aa4: 0x24a5b528  addiu       $a1, $a1, -0x4AD8
    ctx->pc = 0x236aa4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948136));
    // 0x236aa8: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x236AA8u;
    SET_GPR_U32(ctx, 31, 0x236AB0u);
    ctx->pc = 0x236AACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236AA8u;
    // 0x236aac: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x236AA8u, 0x236AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236AB0u;
label_236ab0:
    // 0x236ab0: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x236AB0u;
    SET_GPR_U32(ctx, 31, 0x236AB8u);
    ctx->pc = 0x236AB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236AB0u;
    // 0x236ab4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x236AB0u, 0x236AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236AB8u;
label_236ab8:
    // 0x236ab8: 0x2c42000d  sltiu       $v0, $v0, 0xD
    ctx->pc = 0x236ab8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
    // 0x236abc: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x236ABCu;
    {
        const bool branch_taken_0x236abc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x236AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236ABCu;
        // 0x236ac0: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x236abc) {
            ctx->pc = 0x236AF0u;
            goto label_236af0;
        }
    }
    ctx->pc = 0x236AC4u;
    // 0x236ac4: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x236ac4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x236ac8: 0x24424830  addiu       $v0, $v0, 0x4830
    ctx->pc = 0x236ac8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18480));
    // 0x236acc: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x236accu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x236ad0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x236ad0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x236ad4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x236ad4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x236ad8: 0x8c670000  lw          $a3, 0x0($v1)
    ctx->pc = 0x236ad8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x236adc: 0x24a5b530  addiu       $a1, $a1, -0x4AD0
    ctx->pc = 0x236adcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948144));
    // 0x236ae0: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x236AE0u;
    SET_GPR_U32(ctx, 31, 0x236AE8u);
    ctx->pc = 0x236AE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236AE0u;
    // 0x236ae4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x236AE0u, 0x236AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236AE8u;
label_236ae8:
    // 0x236ae8: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x236AE8u;
    {
        const bool branch_taken_0x236ae8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x236AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236AE8u;
        // 0x236aec: 0x24020038  addiu       $v0, $zero, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
        ctx->in_delay_slot = false;
        if (branch_taken_0x236ae8) {
            ctx->pc = 0x236B3Cu;
            goto label_236b3c;
        }
    }
    ctx->pc = 0x236AF0u;
label_236af0:
    // 0x236af0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x236af0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x236af4: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x236af4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x236af8: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x236AF8u;
    SET_GPR_U32(ctx, 31, 0x236B00u);
    ctx->pc = 0x236AFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236AF8u;
    // 0x236afc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x236AF8u, 0x236B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236B00u;
label_236b00:
    // 0x236b00: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x236b00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x236b04: 0xc1b73bc  jal         func_6DCEF0
    ctx->pc = 0x236B04u;
    SET_GPR_U32(ctx, 31, 0x236B0Cu);
    ctx->pc = 0x236B08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236B04u;
    // 0x236b08: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DCEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DCEF0u, 0x236B04u, 0x236B0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236B0Cu;
label_236b0c:
    // 0x236b0c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x236b0cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x236b10: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x236b10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x236b14: 0xc1eb8f2  jal         func_7AE3C8
    ctx->pc = 0x236B14u;
    SET_GPR_U32(ctx, 31, 0x236B1Cu);
    ctx->pc = 0x236B18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236B14u;
    // 0x236b18: 0x24a5b538  addiu       $a1, $a1, -0x4AC8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948152));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE3C8u, 0x236B14u, 0x236B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236B1Cu;
label_236b1c:
    // 0x236b1c: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x236b1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x236b20: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x236b20u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x236b24: 0x24634830  addiu       $v1, $v1, 0x4830
    ctx->pc = 0x236b24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 18480));
    // 0x236b28: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x236b28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x236b2c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x236b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x236b30: 0xc1eb8f2  jal         func_7AE3C8
    ctx->pc = 0x236B30u;
    SET_GPR_U32(ctx, 31, 0x236B38u);
    ctx->pc = 0x236B34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236B30u;
    // 0x236b34: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE3C8u, 0x236B30u, 0x236B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236B38u;
label_236b38:
    // 0x236b38: 0x24020038  addiu       $v0, $zero, 0x38
    ctx->pc = 0x236b38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
label_236b3c:
    // 0x236b3c: 0x26c30578  addiu       $v1, $s6, 0x578
    ctx->pc = 0x236b3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 1400));
    // 0x236b40: 0x2821018  mult        $v0, $s4, $v0
    ctx->pc = 0x236b40u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x236b44: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x236b44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x236b48: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x236b48u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x236b4c: 0x101827  nor         $v1, $zero, $s0
    ctx->pc = 0x236b4cu;
    SET_GPR_U64(ctx, 3, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 16)));
    // 0x236b50: 0x1060000c  beqz        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x236B50u;
    {
        const bool branch_taken_0x236b50 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x236B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236B50u;
        // 0x236b54: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x236b50) {
            ctx->pc = 0x236B84u;
            goto label_236b84;
        }
    }
    ctx->pc = 0x236B58u;
    // 0x236b58: 0xc11c366  jal         func_470D98
    ctx->pc = 0x236B58u;
    SET_GPR_U32(ctx, 31, 0x236B60u);
    ctx->pc = 0x236B5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236B58u;
    // 0x236b5c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x470D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x470D98u, 0x236B58u, 0x236B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236B60u;
label_236b60:
    // 0x236b60: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x236b60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x236b64: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x236B64u;
    {
        const bool branch_taken_0x236b64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x236B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236B64u;
        // 0x236b68: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x236b64) {
            ctx->pc = 0x236B80u;
            goto label_236b80;
        }
    }
    ctx->pc = 0x236B6Cu;
    // 0x236b6c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x236b6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x236b70: 0xc11c37a  jal         func_470DE8
    ctx->pc = 0x236B70u;
    SET_GPR_U32(ctx, 31, 0x236B78u);
    ctx->pc = 0x236B74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236B70u;
    // 0x236b74: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x470DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x470DE8u, 0x236B70u, 0x236B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236B78u;
label_236b78:
    // 0x236b78: 0x384200ff  xori        $v0, $v0, 0xFF
    ctx->pc = 0x236b78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)255);
    // 0x236b7c: 0x2a82b  sltu        $s5, $zero, $v0
    ctx->pc = 0x236b7cu;
    SET_GPR_U64(ctx, 21, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_236b80:
    // 0x236b80: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x236b80u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_236b84:
    // 0x236b84: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x236b84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x236b88: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x236b88u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x236b8c: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x236b8cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x236b90: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x236b90u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x236b94: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x236b94u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x236b98: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x236b98u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x236b9c: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x236b9cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x236ba0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x236ba0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x236ba4: 0x3e00008  jr          $ra
    ctx->pc = 0x236BA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x236BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236BA4u;
        // 0x236ba8: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x236BA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x236BACu;
    // 0x236bac: 0x0  nop
    ctx->pc = 0x236bacu;
    // NOP
}
