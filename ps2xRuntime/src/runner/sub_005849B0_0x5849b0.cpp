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

// Function: sub_005849B0
// Address: 0x5849b0 - 0x584bf0
void sub_005849B0_0x5849b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005849B0_0x5849b0");
#endif

    switch (ctx->pc) {
        case 0x584a10u: goto label_584a10;
        case 0x584a18u: goto label_584a18;
        case 0x584a24u: goto label_584a24;
        case 0x584a30u: goto label_584a30;
        case 0x584a3cu: goto label_584a3c;
        case 0x584a78u: goto label_584a78;
        case 0x584a94u: goto label_584a94;
        case 0x584ab0u: goto label_584ab0;
        case 0x584accu: goto label_584acc;
        case 0x584af4u: goto label_584af4;
        case 0x584b1cu: goto label_584b1c;
        case 0x584b38u: goto label_584b38;
        case 0x584b54u: goto label_584b54;
        case 0x584b80u: goto label_584b80;
        case 0x584b9cu: goto label_584b9c;
        case 0x584bb8u: goto label_584bb8;
        default: break;
    }

    ctx->pc = 0x5849b0u;

    // 0x5849b0: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x5849b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x5849b4: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x5849b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x5849b8: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x5849b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x5849bc: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x5849bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x5849c0: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x5849c0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5849c4: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x5849c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x5849c8: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x5849c8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5849cc: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x5849ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x5849d0: 0xc0b82d  daddu       $s7, $a2, $zero
    ctx->pc = 0x5849d0u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5849d4: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x5849d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x5849d8: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x5849d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5849dc: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x5849dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x5849e0: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x5849e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x5849e4: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x5849e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
    // 0x5849e8: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x5849e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x5849ec: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x5849ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x5849f0: 0xafa80010  sw          $t0, 0x10($sp)
    ctx->pc = 0x5849f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 8));
    // 0x5849f4: 0x24476b98  addiu       $a3, $v0, 0x6B98
    ctx->pc = 0x5849f4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 27544));
    // 0x5849f8: 0x68e30007  ldl         $v1, 0x7($a3)
    ctx->pc = 0x5849f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x5849fc: 0x6ce30000  ldr         $v1, 0x0($a3)
    ctx->pc = 0x5849fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x584a00: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x584a00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x584a04: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x584a04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x584a08: 0xc161092  jal         func_584248
    ctx->pc = 0x584A08u;
    SET_GPR_U32(ctx, 31, 0x584A10u);
    ctx->pc = 0x584A0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x584A08u;
    // 0x584a0c: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x584248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x584248u, 0x584A08u, 0x584A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x584A10u;
label_584a10:
    // 0x584a10: 0xc161a5c  jal         func_586970
    ctx->pc = 0x584A10u;
    SET_GPR_U32(ctx, 31, 0x584A18u);
    ctx->pc = 0x584A14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x584A10u;
    // 0x584a14: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x586970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x586970u, 0x584A10u, 0x584A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x584A18u;
label_584a18:
    // 0x584a18: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x584a18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x584a1c: 0xc161a5c  jal         func_586970
    ctx->pc = 0x584A1Cu;
    SET_GPR_U32(ctx, 31, 0x584A24u);
    ctx->pc = 0x584A20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x584A1Cu;
    // 0x584a20: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x586970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x586970u, 0x584A1Cu, 0x584A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x584A24u;
label_584a24:
    // 0x584a24: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x584a24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x584a28: 0xc161a5c  jal         func_586970
    ctx->pc = 0x584A28u;
    SET_GPR_U32(ctx, 31, 0x584A30u);
    ctx->pc = 0x584A2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x584A28u;
    // 0x584a2c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x586970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x586970u, 0x584A28u, 0x584A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x584A30u;
label_584a30:
    // 0x584a30: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x584a30u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x584a34: 0xc161a5c  jal         func_586970
    ctx->pc = 0x584A34u;
    SET_GPR_U32(ctx, 31, 0x584A3Cu);
    ctx->pc = 0x584A38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x584A34u;
    // 0x584a38: 0x24040024  addiu       $a0, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x586970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x586970u, 0x584A34u, 0x584A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x584A3Cu;
label_584a3c:
    // 0x584a3c: 0x1260005e  beqz        $s3, . + 4 + (0x5E << 2)
    ctx->pc = 0x584A3Cu;
    {
        const bool branch_taken_0x584a3c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x584A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x584A3Cu;
        // 0x584a40: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x584a3c) {
            ctx->pc = 0x584BB8u;
            goto label_584bb8;
        }
    }
    ctx->pc = 0x584A44u;
    // 0x584a44: 0x1240005d  beqz        $s2, . + 4 + (0x5D << 2)
    ctx->pc = 0x584A44u;
    {
        const bool branch_taken_0x584a44 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x584A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x584A44u;
        // 0x584a48: 0x3c0102d  daddu       $v0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x584a44) {
            ctx->pc = 0x584BBCu;
            goto label_584bbc;
        }
    }
    ctx->pc = 0x584A4Cu;
    // 0x584a4c: 0x1220005c  beqz        $s1, . + 4 + (0x5C << 2)
    ctx->pc = 0x584A4Cu;
    {
        const bool branch_taken_0x584a4c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x584A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x584A4Cu;
        // 0x584a50: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x584a4c) {
            ctx->pc = 0x584BC0u;
            goto label_584bc0;
        }
    }
    ctx->pc = 0x584A54u;
    // 0x584a54: 0x12c00059  beqz        $s6, . + 4 + (0x59 << 2)
    ctx->pc = 0x584A54u;
    {
        const bool branch_taken_0x584a54 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x584A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x584A54u;
        // 0x584a58: 0x26b00720  addiu       $s0, $s5, 0x720 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 1824));
        ctx->in_delay_slot = false;
        if (branch_taken_0x584a54) {
            ctx->pc = 0x584BBCu;
            goto label_584bbc;
        }
    }
    ctx->pc = 0x584A5Cu;
    // 0x584a5c: 0x24050012  addiu       $a1, $zero, 0x12
    ctx->pc = 0x584a5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x584a60: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x584a60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x584a64: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x584a64u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x584a68: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x584a68u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x584a6c: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x584a6cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x584a70: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x584A70u;
    SET_GPR_U32(ctx, 31, 0x584A78u);
    ctx->pc = 0x584A74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x584A70u;
    // 0x584a74: 0x280482d  daddu       $t1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x584A70u, 0x584A78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x584A78u;
label_584a78:
    // 0x584a78: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x584a78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x584a7c: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x584a7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x584a80: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x584a80u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x584a84: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x584a84u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x584a88: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x584a88u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x584a8c: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x584A8Cu;
    SET_GPR_U32(ctx, 31, 0x584A94u);
    ctx->pc = 0x584A90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x584A8Cu;
    // 0x584a90: 0x280482d  daddu       $t1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x584A8Cu, 0x584A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x584A94u;
label_584a94:
    // 0x584a94: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x584a94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x584a98: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x584a98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x584a9c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x584a9cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x584aa0: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x584aa0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x584aa4: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x584aa4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x584aa8: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x584AA8u;
    SET_GPR_U32(ctx, 31, 0x584AB0u);
    ctx->pc = 0x584AACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x584AA8u;
    // 0x584aac: 0x280482d  daddu       $t1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x584AA8u, 0x584AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x584AB0u;
label_584ab0:
    // 0x584ab0: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x584ab0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x584ab4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x584ab4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x584ab8: 0x24050011  addiu       $a1, $zero, 0x11
    ctx->pc = 0x584ab8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x584abc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x584abcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x584ac0: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x584ac0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x584ac4: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x584AC4u;
    SET_GPR_U32(ctx, 31, 0x584ACCu);
    ctx->pc = 0x584AC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x584AC4u;
    // 0x584ac8: 0x280482d  daddu       $t1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x584AC4u, 0x584ACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x584ACCu;
label_584acc:
    // 0x584acc: 0x2ae20006  slti        $v0, $s7, 0x6
    ctx->pc = 0x584accu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 23) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x584ad0: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x584AD0u;
    {
        const bool branch_taken_0x584ad0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x584AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x584AD0u;
        // 0x584ad4: 0x8fa30010  lw          $v1, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x584ad0) {
            ctx->pc = 0x584AFCu;
            goto label_584afc;
        }
    }
    ctx->pc = 0x584AD8u;
    // 0x584ad8: 0x26a401f0  addiu       $a0, $s5, 0x1F0
    ctx->pc = 0x584ad8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 496));
    // 0x584adc: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x584adcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x584ae0: 0x241e0001  addiu       $fp, $zero, 0x1
    ctx->pc = 0x584ae0u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x584ae4: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x584ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x584ae8: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x584ae8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x584aec: 0xc204702  jal         func_811C08
    ctx->pc = 0x584AECu;
    SET_GPR_U32(ctx, 31, 0x584AF4u);
    ctx->pc = 0x584AF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x584AECu;
    // 0x584af0: 0x8c660000  lw          $a2, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x584AECu, 0x584AF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x584AF4u;
label_584af4:
    // 0x584af4: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x584AF4u;
    {
        const bool branch_taken_0x584af4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x584AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x584AF4u;
        // 0x584af8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x584af4) {
            ctx->pc = 0x584B3Cu;
            goto label_584b3c;
        }
    }
    ctx->pc = 0x584AFCu;
label_584afc:
    // 0x584afc: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x584afcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x584b00: 0x16e20016  bne         $s7, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x584B00u;
    {
        const bool branch_taken_0x584b00 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 2));
        ctx->pc = 0x584B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x584B00u;
        // 0x584b04: 0x8fa50010  lw          $a1, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x584b00) {
            ctx->pc = 0x584B5Cu;
            goto label_584b5c;
        }
    }
    ctx->pc = 0x584B08u;
    // 0x584b08: 0x26a401f0  addiu       $a0, $s5, 0x1F0
    ctx->pc = 0x584b08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 496));
    // 0x584b0c: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x584b0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x584b10: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x584b10u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x584b14: 0xc204702  jal         func_811C08
    ctx->pc = 0x584B14u;
    SET_GPR_U32(ctx, 31, 0x584B1Cu);
    ctx->pc = 0x584B18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x584B14u;
    // 0x584b18: 0x241e0001  addiu       $fp, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x584B14u, 0x584B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x584B1Cu;
label_584b1c:
    // 0x584b1c: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x584b1cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x584b20: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x584b20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x584b24: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x584b24u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x584b28: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x584b28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x584b2c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x584b2cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x584b30: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x584B30u;
    SET_GPR_U32(ctx, 31, 0x584B38u);
    ctx->pc = 0x584B34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x584B30u;
    // 0x584b34: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x584B30u, 0x584B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x584B38u;
label_584b38:
    // 0x584b38: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x584b38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_584b3c:
    // 0x584b3c: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x584b3cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x584b40: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x584b40u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x584b44: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x584b44u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x584b48: 0x24050013  addiu       $a1, $zero, 0x13
    ctx->pc = 0x584b48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x584b4c: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x584B4Cu;
    SET_GPR_U32(ctx, 31, 0x584B54u);
    ctx->pc = 0x584B50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x584B4Cu;
    // 0x584b50: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x584B4Cu, 0x584B54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x584B54u;
label_584b54:
    // 0x584b54: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x584B54u;
    {
        const bool branch_taken_0x584b54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x584B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x584B54u;
        // 0x584b58: 0x3c0102d  daddu       $v0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x584b54) {
            ctx->pc = 0x584BBCu;
            goto label_584bbc;
        }
    }
    ctx->pc = 0x584B5Cu;
label_584b5c:
    // 0x584b5c: 0x26a401f0  addiu       $a0, $s5, 0x1F0
    ctx->pc = 0x584b5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 496));
    // 0x584b60: 0x241e0001  addiu       $fp, $zero, 0x1
    ctx->pc = 0x584b60u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x584b64: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x584b64u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x584b68: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x584b68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x584b6c: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x584b6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x584b70: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x584b70u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x584b74: 0x2e63021  addu        $a2, $s7, $a2
    ctx->pc = 0x584b74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 6)));
    // 0x584b78: 0xc204702  jal         func_811C08
    ctx->pc = 0x584B78u;
    SET_GPR_U32(ctx, 31, 0x584B80u);
    ctx->pc = 0x584B7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x584B78u;
    // 0x584b7c: 0x24c6fffb  addiu       $a2, $a2, -0x5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967291));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x584B78u, 0x584B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x584B80u;
label_584b80:
    // 0x584b80: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x584b80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x584b84: 0x24050013  addiu       $a1, $zero, 0x13
    ctx->pc = 0x584b84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x584b88: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x584b88u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x584b8c: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x584b8cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x584b90: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x584b90u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x584b94: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x584B94u;
    SET_GPR_U32(ctx, 31, 0x584B9Cu);
    ctx->pc = 0x584B98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x584B94u;
    // 0x584b98: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x584B94u, 0x584B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x584B9Cu;
label_584b9c:
    // 0x584b9c: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x584b9cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x584ba0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x584ba0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x584ba4: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x584ba4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x584ba8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x584ba8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x584bac: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x584bacu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x584bb0: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x584BB0u;
    SET_GPR_U32(ctx, 31, 0x584BB8u);
    ctx->pc = 0x584BB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x584BB0u;
    // 0x584bb4: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x584BB0u, 0x584BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x584BB8u;
label_584bb8:
    // 0x584bb8: 0x3c0102d  daddu       $v0, $fp, $zero
    ctx->pc = 0x584bb8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_584bbc:
    // 0x584bbc: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x584bbcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_584bc0:
    // 0x584bc0: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x584bc0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x584bc4: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x584bc4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x584bc8: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x584bc8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x584bcc: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x584bccu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x584bd0: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x584bd0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x584bd4: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x584bd4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x584bd8: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x584bd8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x584bdc: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x584bdcu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x584be0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x584be0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x584be4: 0x3e00008  jr          $ra
    ctx->pc = 0x584BE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x584BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x584BE4u;
        // 0x584be8: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x584BE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x584BECu;
    // 0x584bec: 0x0  nop
    ctx->pc = 0x584becu;
    // NOP
}
