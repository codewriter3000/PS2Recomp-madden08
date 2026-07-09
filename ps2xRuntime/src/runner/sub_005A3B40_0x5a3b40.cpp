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

// Function: sub_005A3B40
// Address: 0x5a3b40 - 0x5a4470
void sub_005A3B40_0x5a3b40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005A3B40_0x5a3b40");
#endif

    switch (ctx->pc) {
        case 0x5a3bacu: goto label_5a3bac;
        case 0x5a3bc4u: goto label_5a3bc4;
        case 0x5a3bccu: goto label_5a3bcc;
        case 0x5a3c00u: goto label_5a3c00;
        case 0x5a3d4cu: goto label_5a3d4c;
        case 0x5a3dd8u: goto label_5a3dd8;
        case 0x5a3decu: goto label_5a3dec;
        case 0x5a3e7cu: goto label_5a3e7c;
        case 0x5a3e8cu: goto label_5a3e8c;
        case 0x5a3f28u: goto label_5a3f28;
        case 0x5a404cu: goto label_5a404c;
        case 0x5a4090u: goto label_5a4090;
        case 0x5a40a8u: goto label_5a40a8;
        case 0x5a41e0u: goto label_5a41e0;
        case 0x5a41f4u: goto label_5a41f4;
        case 0x5a4308u: goto label_5a4308;
        case 0x5a43c0u: goto label_5a43c0;
        default: break;
    }

    ctx->pc = 0x5a3b40u;

    // 0x5a3b40: 0x27bdfd40  addiu       $sp, $sp, -0x2C0
    ctx->pc = 0x5a3b40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966592));
    // 0x5a3b44: 0x316b00ff  andi        $t3, $t3, 0xFF
    ctx->pc = 0x5a3b44u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)255);
    // 0x5a3b48: 0x7fbe0220  sq          $fp, 0x220($sp)
    ctx->pc = 0x5a3b48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 544), GPR_VEC(ctx, 30));
    // 0x5a3b4c: 0x7fb70230  sq          $s7, 0x230($sp)
    ctx->pc = 0x5a3b4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 560), GPR_VEC(ctx, 23));
    // 0x5a3b50: 0x80f02d  daddu       $fp, $a0, $zero
    ctx->pc = 0x5a3b50u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a3b54: 0xafa501e0  sw          $a1, 0x1E0($sp)
    ctx->pc = 0x5a3b54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 480), GPR_U32(ctx, 5));
    // 0x5a3b58: 0x27a400f0  addiu       $a0, $sp, 0xF0
    ctx->pc = 0x5a3b58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x5a3b5c: 0xafa601e4  sw          $a2, 0x1E4($sp)
    ctx->pc = 0x5a3b5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 484), GPR_U32(ctx, 6));
    // 0x5a3b60: 0x140b82d  daddu       $s7, $t2, $zero
    ctx->pc = 0x5a3b60u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a3b64: 0x7fb20280  sq          $s2, 0x280($sp)
    ctx->pc = 0x5a3b64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 640), GPR_VEC(ctx, 18));
    // 0x5a3b68: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5a3b68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a3b6c: 0x7fb50250  sq          $s5, 0x250($sp)
    ctx->pc = 0x5a3b6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 592), GPR_VEC(ctx, 21));
    // 0x5a3b70: 0x24060018  addiu       $a2, $zero, 0x18
    ctx->pc = 0x5a3b70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x5a3b74: 0xe7b402b0  swc1        $f20, 0x2B0($sp)
    ctx->pc = 0x5a3b74u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 688), bits); }
    // 0x5a3b78: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x5a3b78u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a3b7c: 0x7fb002a0  sq          $s0, 0x2A0($sp)
    ctx->pc = 0x5a3b7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 672), GPR_VEC(ctx, 16));
    // 0x5a3b80: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x5a3b80u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a3b84: 0x7fb10290  sq          $s1, 0x290($sp)
    ctx->pc = 0x5a3b84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 656), GPR_VEC(ctx, 17));
    // 0x5a3b88: 0x7fb30270  sq          $s3, 0x270($sp)
    ctx->pc = 0x5a3b88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 624), GPR_VEC(ctx, 19));
    // 0x5a3b8c: 0x7fb40260  sq          $s4, 0x260($sp)
    ctx->pc = 0x5a3b8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 608), GPR_VEC(ctx, 20));
    // 0x5a3b90: 0x7fb60240  sq          $s6, 0x240($sp)
    ctx->pc = 0x5a3b90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 576), GPR_VEC(ctx, 22));
    // 0x5a3b94: 0xffbf0210  sd          $ra, 0x210($sp)
    ctx->pc = 0x5a3b94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 528), GPR_U64(ctx, 31));
    // 0x5a3b98: 0xafa701e8  sw          $a3, 0x1E8($sp)
    ctx->pc = 0x5a3b98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 488), GPR_U32(ctx, 7));
    // 0x5a3b9c: 0xafa801ec  sw          $t0, 0x1EC($sp)
    ctx->pc = 0x5a3b9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 492), GPR_U32(ctx, 8));
    // 0x5a3ba0: 0xafa901f0  sw          $t1, 0x1F0($sp)
    ctx->pc = 0x5a3ba0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 496), GPR_U32(ctx, 9));
    // 0x5a3ba4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5A3BA4u;
    SET_GPR_U32(ctx, 31, 0x5A3BACu);
    ctx->pc = 0x5A3BA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A3BA4u;
    // 0x5a3ba8: 0xafab01f4  sw          $t3, 0x1F4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 500), GPR_U32(ctx, 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5A3BA4u, 0x5A3BACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A3BACu;
label_5a3bac:
    // 0x5a3bac: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x5a3bacu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x5a3bb0: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x5a3bb0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x5a3bb4: 0x27a40110  addiu       $a0, $sp, 0x110
    ctx->pc = 0x5a3bb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x5a3bb8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5a3bb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a3bbc: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5A3BBCu;
    SET_GPR_U32(ctx, 31, 0x5A3BC4u);
    ctx->pc = 0x5A3BC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A3BBCu;
    // 0x5a3bc0: 0x240600a0  addiu       $a2, $zero, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5A3BBCu, 0x5A3BC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A3BC4u;
label_5a3bc4:
    // 0x5a3bc4: 0xc169680  jal         func_5A5A00
    ctx->pc = 0x5A3BC4u;
    SET_GPR_U32(ctx, 31, 0x5A3BCCu);
    ctx->pc = 0x5A5A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A5A00u, 0x5A3BC4u, 0x5A3BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A3BCCu;
label_5a3bcc:
    // 0x5a3bcc: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5a3bccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5a3bd0: 0xafa001f8  sw          $zero, 0x1F8($sp)
    ctx->pc = 0x5a3bd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 504), GPR_U32(ctx, 0));
    // 0x5a3bd4: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5a3bd4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5a3bd8: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5a3bd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5a3bdc: 0xafa301c0  sw          $v1, 0x1C0($sp)
    ctx->pc = 0x5a3bdcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 448), GPR_U32(ctx, 3));
    // 0x5a3be0: 0xafa201c4  sw          $v0, 0x1C4($sp)
    ctx->pc = 0x5a3be0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 452), GPR_U32(ctx, 2));
    // 0x5a3be4: 0x6ba201c7  ldl         $v0, 0x1C7($sp)
    ctx->pc = 0x5a3be4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 455); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x5a3be8: 0x6fa201c0  ldr         $v0, 0x1C0($sp)
    ctx->pc = 0x5a3be8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 448); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x5a3bec: 0xb3a201b7  sdl         $v0, 0x1B7($sp)
    ctx->pc = 0x5a3becu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 439); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a3bf0: 0xb7a201b0  sdr         $v0, 0x1B0($sp)
    ctx->pc = 0x5a3bf0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 432); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a3bf4: 0xafa001fc  sw          $zero, 0x1FC($sp)
    ctx->pc = 0x5a3bf4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 508), GPR_U32(ctx, 0));
    // 0x5a3bf8: 0xafa00200  sw          $zero, 0x200($sp)
    ctx->pc = 0x5a3bf8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 512), GPR_U32(ctx, 0));
    // 0x5a3bfc: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x5a3bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_5a3c00:
    // 0x5a3c00: 0x8fa601ec  lw          $a2, 0x1EC($sp)
    ctx->pc = 0x5a3c00u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 492)));
    // 0x5a3c04: 0x2421018  mult        $v0, $s2, $v0
    ctx->pc = 0x5a3c04u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5a3c08: 0x8fa701f0  lw          $a3, 0x1F0($sp)
    ctx->pc = 0x5a3c08u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x5a3c0c: 0xd22821  addu        $a1, $a2, $s2
    ctx->pc = 0x5a3c0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 18)));
    // 0x5a3c10: 0x3c08008c  lui         $t0, 0x8C
    ctx->pc = 0x5a3c10u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)140 << 16));
    // 0x5a3c14: 0xf23021  addu        $a2, $a3, $s2
    ctx->pc = 0x5a3c14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 18)));
    // 0x5a3c18: 0x2507acf8  addiu       $a3, $t0, -0x5308
    ctx->pc = 0x5a3c18u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 8), 4294946040));
    // 0x5a3c1c: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x5a3c1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x5a3c20: 0x3c28821  addu        $s1, $fp, $v0
    ctx->pc = 0x5a3c20u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 2)));
    // 0x5a3c24: 0x92240011  lbu         $a0, 0x11($s1)
    ctx->pc = 0x5a3c24u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 17)));
    // 0x5a3c28: 0x4482b  sltu        $t1, $zero, $a0
    ctx->pc = 0x5a3c28u;
    SET_GPR_U64(ctx, 9, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x5a3c2c: 0xafa90204  sw          $t1, 0x204($sp)
    ctx->pc = 0x5a3c2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 516), GPR_U32(ctx, 9));
    // 0x5a3c30: 0xa0a40000  sb          $a0, 0x0($a1)
    ctx->pc = 0x5a3c30u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x5a3c34: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x5a3c34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x5a3c38: 0x31f02  srl         $v1, $v1, 28
    ctx->pc = 0x5a3c38u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 28));
    // 0x5a3c3c: 0xa0c30000  sb          $v1, 0x0($a2)
    ctx->pc = 0x5a3c3cu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x5a3c40: 0x92220013  lbu         $v0, 0x13($s1)
    ctx->pc = 0x5a3c40u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 19)));
    // 0x5a3c44: 0x93c3000c  lbu         $v1, 0xC($fp)
    ctx->pc = 0x5a3c44u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x5a3c48: 0x3042000f  andi        $v0, $v0, 0xF
    ctx->pc = 0x5a3c48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
    // 0x5a3c4c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x5a3c4cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x5a3c50: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x5a3c50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x5a3c54: 0x10600020  beqz        $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x5A3C54u;
    {
        const bool branch_taken_0x5a3c54 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A3C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A3C54u;
        // 0x5a3c58: 0x8c560000  lw          $s6, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a3c54) {
            ctx->pc = 0x5A3CD8u;
            goto label_5a3cd8;
        }
    }
    ctx->pc = 0x5A3C5Cu;
    // 0x5a3c5c: 0x92230012  lbu         $v1, 0x12($s1)
    ctx->pc = 0x5a3c5cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 18)));
    // 0x5a3c60: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x5a3c60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x5a3c64: 0x10620002  beq         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x5A3C64u;
    {
        const bool branch_taken_0x5a3c64 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5A3C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A3C64u;
        // 0x5a3c68: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a3c64) {
            ctx->pc = 0x5A3C70u;
            goto label_5a3c70;
        }
    }
    ctx->pc = 0x5A3C6Cu;
    // 0x5a3c6c: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x5a3c6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_5a3c70:
    // 0x5a3c70: 0x16400007  bnez        $s2, . + 4 + (0x7 << 2)
    ctx->pc = 0x5A3C70u;
    {
        const bool branch_taken_0x5a3c70 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x5a3c70) {
            ctx->pc = 0x5A3C90u;
            goto label_5a3c90;
        }
    }
    ctx->pc = 0x5A3C78u;
    // 0x5a3c78: 0x6bc2000b  ldl         $v0, 0xB($fp)
    ctx->pc = 0x5a3c78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 30), 11); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x5a3c7c: 0x6fc20004  ldr         $v0, 0x4($fp)
    ctx->pc = 0x5a3c7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 30), 4); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x5a3c80: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x5a3c80u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a3c84: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x5a3c84u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a3c88: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x5A3C88u;
    {
        const bool branch_taken_0x5a3c88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5a3c88) {
            ctx->pc = 0x5A3CD8u;
            goto label_5a3cd8;
        }
    }
    ctx->pc = 0x5A3C90u;
label_5a3c90:
    // 0x5a3c90: 0x1492000a  bne         $a0, $s2, . + 4 + (0xA << 2)
    ctx->pc = 0x5A3C90u;
    {
        const bool branch_taken_0x5a3c90 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 18));
        ctx->pc = 0x5A3C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A3C90u;
        // 0x5a3c94: 0x418c0  sll         $v1, $a0, 3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a3c90) {
            ctx->pc = 0x5A3CBCu;
            goto label_5a3cbc;
        }
    }
    ctx->pc = 0x5A3C98u;
    // 0x5a3c98: 0x1218c0  sll         $v1, $s2, 3
    ctx->pc = 0x5a3c98u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 3));
    // 0x5a3c9c: 0x27a20068  addiu       $v0, $sp, 0x68
    ctx->pc = 0x5a3c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x5a3ca0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5a3ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5a3ca4: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x5a3ca4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x5a3ca8: 0x68460007  ldl         $a2, 0x7($v0)
    ctx->pc = 0x5a3ca8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x5a3cac: 0x6c460000  ldr         $a2, 0x0($v0)
    ctx->pc = 0x5a3cacu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x5a3cb0: 0xb0660007  sdl         $a2, 0x7($v1)
    ctx->pc = 0x5a3cb0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a3cb4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5A3CB4u;
    {
        const bool branch_taken_0x5a3cb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A3CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A3CB4u;
        // 0x5a3cb8: 0xb4660000  sdr         $a2, 0x0($v1) (Delay Slot)
        { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a3cb4) {
            ctx->pc = 0x5A3CD8u;
            goto label_5a3cd8;
        }
    }
    ctx->pc = 0x5A3CBCu;
label_5a3cbc:
    // 0x5a3cbc: 0x1210c0  sll         $v0, $s2, 3
    ctx->pc = 0x5a3cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 3));
    // 0x5a3cc0: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x5a3cc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x5a3cc4: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x5a3cc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x5a3cc8: 0x68640077  ldl         $a0, 0x77($v1)
    ctx->pc = 0x5a3cc8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 119); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x5a3ccc: 0x6c640070  ldr         $a0, 0x70($v1)
    ctx->pc = 0x5a3cccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 112); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x5a3cd0: 0xb0440007  sdl         $a0, 0x7($v0)
    ctx->pc = 0x5a3cd0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a3cd4: 0xb4440000  sdr         $a0, 0x0($v0)
    ctx->pc = 0x5a3cd4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_5a3cd8:
    // 0x5a3cd8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x5a3cd8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5a3cdc: 0x82220010  lb          $v0, 0x10($s1)
    ctx->pc = 0x5a3cdcu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x5a3ce0: 0xe7a000e0  swc1        $f0, 0xE0($sp)
    ctx->pc = 0x5a3ce0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x5a3ce4: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x5A3CE4u;
    {
        const bool branch_taken_0x5a3ce4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A3CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A3CE4u;
        // 0x5a3ce8: 0xe7a000e4  swc1        $f0, 0xE4($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 228), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a3ce4) {
            ctx->pc = 0x5A3D24u;
            goto label_5a3d24;
        }
    }
    ctx->pc = 0x5A3CECu;
    // 0x5a3cec: 0x1c400006  bgtz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5A3CECu;
    {
        const bool branch_taken_0x5a3cec = (GPR_S32(ctx, 2) > 0);
        ctx->pc = 0x5A3CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A3CECu;
        // 0x5a3cf0: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a3cec) {
            ctx->pc = 0x5A3D08u;
            goto label_5a3d08;
        }
    }
    ctx->pc = 0x5A3CF4u;
    // 0x5a3cf4: 0x2408ffff  addiu       $t0, $zero, -0x1
    ctx->pc = 0x5a3cf4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x5a3cf8: 0x10480007  beq         $v0, $t0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5A3CF8u;
    {
        const bool branch_taken_0x5a3cf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 8));
        ctx->pc = 0x5A3CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A3CF8u;
        // 0x5a3cfc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a3cf8) {
            ctx->pc = 0x5A3D18u;
            goto label_5a3d18;
        }
    }
    ctx->pc = 0x5A3D00u;
    // 0x5a3d00: 0x100000fa  b           . + 4 + (0xFA << 2)
    ctx->pc = 0x5A3D00u;
    {
        const bool branch_taken_0x5a3d00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A3D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A3D00u;
        // 0x5a3d04: 0x26540001  addiu       $s4, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a3d00) {
            ctx->pc = 0x5A40ECu;
            goto label_5a40ec;
        }
    }
    ctx->pc = 0x5A3D08u;
label_5a3d08:
    // 0x5a3d08: 0x10490052  beq         $v0, $t1, . + 4 + (0x52 << 2)
    ctx->pc = 0x5A3D08u;
    {
        const bool branch_taken_0x5a3d08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
        ctx->pc = 0x5A3D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A3D08u;
        // 0x5a3d0c: 0x26540001  addiu       $s4, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a3d08) {
            ctx->pc = 0x5A3E54u;
            goto label_5a3e54;
        }
    }
    ctx->pc = 0x5A3D10u;
    // 0x5a3d10: 0x100000f7  b           . + 4 + (0xF7 << 2)
    ctx->pc = 0x5A3D10u;
    {
        const bool branch_taken_0x5a3d10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A3D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A3D10u;
        // 0x5a3d14: 0xafa90200  sw          $t1, 0x200($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 512), GPR_U32(ctx, 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a3d10) {
            ctx->pc = 0x5A40F0u;
            goto label_5a40f0;
        }
    }
    ctx->pc = 0x5A3D18u;
label_5a3d18:
    // 0x5a3d18: 0x26540001  addiu       $s4, $s2, 0x1
    ctx->pc = 0x5a3d18u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x5a3d1c: 0x100000f4  b           . + 4 + (0xF4 << 2)
    ctx->pc = 0x5A3D1Cu;
    {
        const bool branch_taken_0x5a3d1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A3D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A3D1Cu;
        // 0x5a3d20: 0xafa20200  sw          $v0, 0x200($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 512), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a3d1c) {
            ctx->pc = 0x5A40F0u;
            goto label_5a40f0;
        }
    }
    ctx->pc = 0x5A3D24u;
label_5a3d24:
    // 0x5a3d24: 0x1280c0  sll         $s0, $s2, 3
    ctx->pc = 0x5a3d24u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 18), 3));
    // 0x5a3d28: 0x27a400f8  addiu       $a0, $sp, 0xF8
    ctx->pc = 0x5a3d28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 248));
    // 0x5a3d2c: 0x21d1021  addu        $v0, $s0, $sp
    ctx->pc = 0x5a3d2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 29)));
    // 0x5a3d30: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5a3d30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a3d34: 0x68430007  ldl         $v1, 0x7($v0)
    ctx->pc = 0x5a3d34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x5a3d38: 0x6c430000  ldr         $v1, 0x0($v0)
    ctx->pc = 0x5a3d38u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x5a3d3c: 0xb3a300f7  sdl         $v1, 0xF7($sp)
    ctx->pc = 0x5a3d3cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 247); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a3d40: 0xb7a300f0  sdr         $v1, 0xF0($sp)
    ctx->pc = 0x5a3d40u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 240); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a3d44: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x5A3D44u;
    SET_GPR_U32(ctx, 31, 0x5A3D4Cu);
    ctx->pc = 0x5A3D48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A3D44u;
    // 0x5a3d48: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x5A3D44u, 0x5A3D4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A3D4Cu;
label_5a3d4c:
    // 0x5a3d4c: 0xc7a100f8  lwc1        $f1, 0xF8($sp)
    ctx->pc = 0x5a3d4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 248)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5a3d50: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x5a3d50u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x5a3d54: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5a3d54u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5a3d58: 0x0  nop
    ctx->pc = 0x5a3d58u;
    // NOP
    // 0x5a3d5c: 0x46011036  c.le.s      $f2, $f1
    ctx->pc = 0x5a3d5cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5a3d60: 0x0  nop
    ctx->pc = 0x5a3d60u;
    // NOP
    // 0x5a3d64: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x5A3D64u;
    {
        const bool branch_taken_0x5a3d64 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5A3D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A3D64u;
        // 0x5a3d68: 0xc7a001b0  lwc1        $f0, 0x1B0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a3d64) {
            ctx->pc = 0x5A3D78u;
            goto label_5a3d78;
        }
    }
    ctx->pc = 0x5A3D6Cu;
    // 0x5a3d6c: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x5a3d6cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x5a3d70: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5A3D70u;
    {
        const bool branch_taken_0x5a3d70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A3D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A3D70u;
        // 0x5a3d74: 0x46000829  min.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = std::min(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a3d70) {
            ctx->pc = 0x5A3D7Cu;
            goto label_5a3d7c;
        }
    }
    ctx->pc = 0x5A3D78u;
label_5a3d78:
    // 0x5a3d78: 0x46001006  mov.s       $f0, $f2
    ctx->pc = 0x5a3d78u;
    ctx->f[0] = FPU_MOV_S(ctx->f[2]);
label_5a3d7c:
    // 0x5a3d7c: 0xc7a100fc  lwc1        $f1, 0xFC($sp)
    ctx->pc = 0x5a3d7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 252)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5a3d80: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x5a3d80u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x5a3d84: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5a3d84u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5a3d88: 0x0  nop
    ctx->pc = 0x5a3d88u;
    // NOP
    // 0x5a3d8c: 0x46011036  c.le.s      $f2, $f1
    ctx->pc = 0x5a3d8cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5a3d90: 0x0  nop
    ctx->pc = 0x5a3d90u;
    // NOP
    // 0x5a3d94: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x5A3D94u;
    {
        const bool branch_taken_0x5a3d94 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5A3D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A3D94u;
        // 0x5a3d98: 0xe7a000f8  swc1        $f0, 0xF8($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 248), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a3d94) {
            ctx->pc = 0x5A3DACu;
            goto label_5a3dac;
        }
    }
    ctx->pc = 0x5A3D9Cu;
    // 0x5a3d9c: 0xc7a001b4  lwc1        $f0, 0x1B4($sp)
    ctx->pc = 0x5a3d9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5a3da0: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x5a3da0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x5a3da4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5A3DA4u;
    {
        const bool branch_taken_0x5a3da4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A3DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A3DA4u;
        // 0x5a3da8: 0x46000829  min.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = std::min(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a3da4) {
            ctx->pc = 0x5A3DB0u;
            goto label_5a3db0;
        }
    }
    ctx->pc = 0x5A3DACu;
label_5a3dac:
    // 0x5a3dac: 0x46001006  mov.s       $f0, $f2
    ctx->pc = 0x5a3dacu;
    ctx->f[0] = FPU_MOV_S(ctx->f[2]);
label_5a3db0:
    // 0x5a3db0: 0xe7a000fc  swc1        $f0, 0xFC($sp)
    ctx->pc = 0x5a3db0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 252), bits); }
    // 0x5a3db4: 0x21d1021  addu        $v0, $s0, $sp
    ctx->pc = 0x5a3db4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 29)));
    // 0x5a3db8: 0x27a400f0  addiu       $a0, $sp, 0xF0
    ctx->pc = 0x5a3db8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x5a3dbc: 0x27a50110  addiu       $a1, $sp, 0x110
    ctx->pc = 0x5a3dbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x5a3dc0: 0x6ba300ff  ldl         $v1, 0xFF($sp)
    ctx->pc = 0x5a3dc0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 255); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x5a3dc4: 0x6fa300f8  ldr         $v1, 0xF8($sp)
    ctx->pc = 0x5a3dc4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 248); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x5a3dc8: 0xb0430077  sdl         $v1, 0x77($v0)
    ctx->pc = 0x5a3dc8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 119); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a3dcc: 0xb4430070  sdr         $v1, 0x70($v0)
    ctx->pc = 0x5a3dccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 112); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a3dd0: 0xc168dde  jal         func_5A3778
    ctx->pc = 0x5A3DD0u;
    SET_GPR_U32(ctx, 31, 0x5A3DD8u);
    ctx->pc = 0x5A3DD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A3DD0u;
    // 0x5a3dd4: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A3778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A3778u, 0x5A3DD0u, 0x5A3DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A3DD8u;
label_5a3dd8:
    // 0x5a3dd8: 0x8fa401e4  lw          $a0, 0x1E4($sp)
    ctx->pc = 0x5a3dd8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 484)));
    // 0x5a3ddc: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x5a3ddcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a3de0: 0x8fa601e0  lw          $a2, 0x1E0($sp)
    ctx->pc = 0x5a3de0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x5a3de4: 0xc168e50  jal         func_5A3940
    ctx->pc = 0x5A3DE4u;
    SET_GPR_U32(ctx, 31, 0x5A3DECu);
    ctx->pc = 0x5A3DE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A3DE4u;
    // 0x5a3de8: 0x27a70110  addiu       $a3, $sp, 0x110 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A3940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A3940u, 0x5A3DE4u, 0x5A3DECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A3DECu;
label_5a3dec:
    // 0x5a3dec: 0xc7a100f0  lwc1        $f1, 0xF0($sp)
    ctx->pc = 0x5a3decu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5a3df0: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x5a3df0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a3df4: 0xc7a000f8  lwc1        $f0, 0xF8($sp)
    ctx->pc = 0x5a3df4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 248)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5a3df8: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x5a3df8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5a3dfc: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x5a3dfcu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x5a3e00: 0x46000845  abs.s       $f1, $f1
    ctx->pc = 0x5a3e00u;
    ctx->f[1] = FPU_ABS_S(ctx->f[1]);
    // 0x5a3e04: 0x46020832  c.eq.s      $f1, $f2
    ctx->pc = 0x5a3e04u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5a3e08: 0x0  nop
    ctx->pc = 0x5a3e08u;
    // NOP
    // 0x5a3e0c: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x5A3E0Cu;
    {
        const bool branch_taken_0x5a3e0c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5A3E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A3E0Cu;
        // 0x5a3e10: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a3e0c) {
            ctx->pc = 0x5A3E34u;
            goto label_5a3e34;
        }
    }
    ctx->pc = 0x5A3E14u;
    // 0x5a3e14: 0xc7a000f4  lwc1        $f0, 0xF4($sp)
    ctx->pc = 0x5a3e14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 244)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5a3e18: 0xc7a100fc  lwc1        $f1, 0xFC($sp)
    ctx->pc = 0x5a3e18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 252)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5a3e1c: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x5a3e1cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x5a3e20: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x5a3e20u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x5a3e24: 0x46020032  c.eq.s      $f0, $f2
    ctx->pc = 0x5a3e24u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5a3e28: 0x0  nop
    ctx->pc = 0x5a3e28u;
    // NOP
    // 0x5a3e2c: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x5A3E2Cu;
    {
        const bool branch_taken_0x5a3e2c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x5A3E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A3E2Cu;
        // 0x5a3e30: 0x8fa401fc  lw          $a0, 0x1FC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 508)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a3e2c) {
            ctx->pc = 0x5A3E3Cu;
            goto label_5a3e3c;
        }
    }
    ctx->pc = 0x5A3E34u;
label_5a3e34:
    // 0x5a3e34: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5a3e34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5a3e38: 0x8fa401fc  lw          $a0, 0x1FC($sp)
    ctx->pc = 0x5a3e38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 508)));
label_5a3e3c:
    // 0x5a3e3c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5a3e3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5a3e40: 0x26540001  addiu       $s4, $s2, 0x1
    ctx->pc = 0x5a3e40u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x5a3e44: 0x2f29821  addu        $s3, $s7, $s2
    ctx->pc = 0x5a3e44u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 18)));
    // 0x5a3e48: 0x82180a  movz        $v1, $a0, $v0
    ctx->pc = 0x5a3e48u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 4));
    // 0x5a3e4c: 0x100000a9  b           . + 4 + (0xA9 << 2)
    ctx->pc = 0x5A3E4Cu;
    {
        const bool branch_taken_0x5a3e4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A3E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A3E4Cu;
        // 0x5a3e50: 0xafa301fc  sw          $v1, 0x1FC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 508), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a3e4c) {
            ctx->pc = 0x5A40F4u;
            goto label_5a40f4;
        }
    }
    ctx->pc = 0x5A3E54u;
label_5a3e54:
    // 0x5a3e54: 0x1280c0  sll         $s0, $s2, 3
    ctx->pc = 0x5a3e54u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 18), 3));
    // 0x5a3e58: 0x27a400f8  addiu       $a0, $sp, 0xF8
    ctx->pc = 0x5a3e58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 248));
    // 0x5a3e5c: 0x21d1021  addu        $v0, $s0, $sp
    ctx->pc = 0x5a3e5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 29)));
    // 0x5a3e60: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5a3e60u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a3e64: 0x68470007  ldl         $a3, 0x7($v0)
    ctx->pc = 0x5a3e64u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x5a3e68: 0x6c470000  ldr         $a3, 0x0($v0)
    ctx->pc = 0x5a3e68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x5a3e6c: 0xb3a700f7  sdl         $a3, 0xF7($sp)
    ctx->pc = 0x5a3e6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 247); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a3e70: 0xb7a700f0  sdr         $a3, 0xF0($sp)
    ctx->pc = 0x5a3e70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 240); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a3e74: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x5A3E74u;
    SET_GPR_U32(ctx, 31, 0x5A3E7Cu);
    ctx->pc = 0x5A3E78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A3E74u;
    // 0x5a3e78: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x5A3E74u, 0x5A3E7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A3E7Cu;
label_5a3e7c:
    // 0x5a3e7c: 0x27a40100  addiu       $a0, $sp, 0x100
    ctx->pc = 0x5a3e7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x5a3e80: 0x26250008  addiu       $a1, $s1, 0x8
    ctx->pc = 0x5a3e80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x5a3e84: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x5A3E84u;
    SET_GPR_U32(ctx, 31, 0x5A3E8Cu);
    ctx->pc = 0x5A3E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A3E84u;
    // 0x5a3e88: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x5A3E84u, 0x5A3E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A3E8Cu;
label_5a3e8c:
    // 0x5a3e8c: 0x26430001  addiu       $v1, $s2, 0x1
    ctx->pc = 0x5a3e8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x5a3e90: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x5a3e90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x5a3e94: 0x641018  mult        $v0, $v1, $a0
    ctx->pc = 0x5a3e94u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5a3e98: 0x60a02d  daddu       $s4, $v1, $zero
    ctx->pc = 0x5a3e98u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a3e9c: 0x5e1821  addu        $v1, $v0, $fp
    ctx->pc = 0x5a3e9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 30)));
    // 0x5a3ea0: 0x80620020  lb          $v0, 0x20($v1)
    ctx->pc = 0x5a3ea0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x5a3ea4: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x5a3ea4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x5a3ea8: 0x1443002b  bne         $v0, $v1, . + 4 + (0x2B << 2)
    ctx->pc = 0x5A3EA8u;
    {
        const bool branch_taken_0x5a3ea8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5A3EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A3EA8u;
        // 0x5a3eac: 0x27b300f8  addiu       $s3, $sp, 0xF8 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 248));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a3ea8) {
            ctx->pc = 0x5A3F58u;
            goto label_5a3f58;
        }
    }
    ctx->pc = 0x5A3EB0u;
    // 0x5a3eb0: 0x92220011  lbu         $v0, 0x11($s1)
    ctx->pc = 0x5a3eb0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 17)));
    // 0x5a3eb4: 0x2442fffd  addiu       $v0, $v0, -0x3
    ctx->pc = 0x5a3eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
    // 0x5a3eb8: 0x2c420004  sltiu       $v0, $v0, 0x4
    ctx->pc = 0x5a3eb8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x5a3ebc: 0x10400026  beqz        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x5A3EBCu;
    {
        const bool branch_taken_0x5a3ebc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A3EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A3EBCu;
        // 0x5a3ec0: 0xc7b20104  lwc1        $f18, 0x104($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 260)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[18] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a3ebc) {
            ctx->pc = 0x5A3F58u;
            goto label_5a3f58;
        }
    }
    ctx->pc = 0x5A3EC4u;
    // 0x5a3ec4: 0xc7ae00fc  lwc1        $f14, 0xFC($sp)
    ctx->pc = 0x5a3ec4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 252)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x5a3ec8: 0xc7b00100  lwc1        $f16, 0x100($sp)
    ctx->pc = 0x5a3ec8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 256)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[16] = f; }
    // 0x5a3ecc: 0x46127034  c.lt.s      $f14, $f18
    ctx->pc = 0x5a3eccu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[14], ctx->f[18])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5a3ed0: 0xe7b200e4  swc1        $f18, 0xE4($sp)
    ctx->pc = 0x5a3ed0u;
    { float f = ctx->f[18]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 228), bits); }
    // 0x5a3ed4: 0x45000020  bc1f        . + 4 + (0x20 << 2)
    ctx->pc = 0x5A3ED4u;
    {
        const bool branch_taken_0x5a3ed4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5A3ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A3ED4u;
        // 0x5a3ed8: 0xe7b000e0  swc1        $f16, 0xE0($sp) (Delay Slot)
        { float f = ctx->f[16]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a3ed4) {
            ctx->pc = 0x5A3F58u;
            goto label_5a3f58;
        }
    }
    ctx->pc = 0x5A3EDCu;
    // 0x5a3edc: 0x92220011  lbu         $v0, 0x11($s1)
    ctx->pc = 0x5a3edcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 17)));
    // 0x5a3ee0: 0x3c04008c  lui         $a0, 0x8C
    ctx->pc = 0x5a3ee0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)140 << 16));
    // 0x5a3ee4: 0x2484acdc  addiu       $a0, $a0, -0x5324
    ctx->pc = 0x5a3ee4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946012));
    // 0x5a3ee8: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x5a3ee8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x5a3eec: 0x2442fffd  addiu       $v0, $v0, -0x3
    ctx->pc = 0x5a3eecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
    // 0x5a3ef0: 0x24a5acd8  addiu       $a1, $a1, -0x5328
    ctx->pc = 0x5a3ef0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946008));
    // 0x5a3ef4: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x5a3ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x5a3ef8: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x5a3ef8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x5a3efc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5a3efcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5a3f00: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x5a3f00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x5a3f04: 0xc7ac00f8  lwc1        $f12, 0xF8($sp)
    ctx->pc = 0x5a3f04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 248)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5a3f08: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x5a3f08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x5a3f0c: 0xc4730000  lwc1        $f19, 0x0($v1)
    ctx->pc = 0x5a3f0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[19] = f; }
    // 0x5a3f10: 0xc4510000  lwc1        $f17, 0x0($v0)
    ctx->pc = 0x5a3f10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[17] = f; }
    // 0x5a3f14: 0x460e93c1  sub.s       $f15, $f18, $f14
    ctx->pc = 0x5a3f14u;
    ctx->f[15] = FPU_SUB_S(ctx->f[18], ctx->f[14]);
    // 0x5a3f18: 0x460c8341  sub.s       $f13, $f16, $f12
    ctx->pc = 0x5a3f18u;
    ctx->f[13] = FPU_SUB_S(ctx->f[16], ctx->f[12]);
    // 0x5a3f1c: 0x46008c42  mul.s       $f17, $f17, $f0
    ctx->pc = 0x5a3f1cu;
    ctx->f[17] = FPU_MUL_S(ctx->f[17], ctx->f[0]);
    // 0x5a3f20: 0xc168e6e  jal         func_5A39B8
    ctx->pc = 0x5A3F20u;
    SET_GPR_U32(ctx, 31, 0x5A3F28u);
    ctx->pc = 0x5A3F24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A3F20u;
    // 0x5a3f24: 0x46009cc2  mul.s       $f19, $f19, $f0 (Delay Slot)
    ctx->f[19] = FPU_MUL_S(ctx->f[19], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A39B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A39B8u, 0x5A3F20u, 0x5A3F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A3F28u;
label_5a3f28:
    // 0x5a3f28: 0xc7a400f8  lwc1        $f4, 0xF8($sp)
    ctx->pc = 0x5a3f28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 248)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x5a3f2c: 0xc7a100e0  lwc1        $f1, 0xE0($sp)
    ctx->pc = 0x5a3f2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5a3f30: 0xc7a300fc  lwc1        $f3, 0xFC($sp)
    ctx->pc = 0x5a3f30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 252)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x5a3f34: 0xc7a200e4  lwc1        $f2, 0xE4($sp)
    ctx->pc = 0x5a3f34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 228)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5a3f38: 0x46040841  sub.s       $f1, $f1, $f4
    ctx->pc = 0x5a3f38u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[4]);
    // 0x5a3f3c: 0x46031081  sub.s       $f2, $f2, $f3
    ctx->pc = 0x5a3f3cu;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[3]);
    // 0x5a3f40: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x5a3f40u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x5a3f44: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x5a3f44u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x5a3f48: 0x46012100  add.s       $f4, $f4, $f1
    ctx->pc = 0x5a3f48u;
    ctx->f[4] = FPU_ADD_S(ctx->f[4], ctx->f[1]);
    // 0x5a3f4c: 0x460018c0  add.s       $f3, $f3, $f0
    ctx->pc = 0x5a3f4cu;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[0]);
    // 0x5a3f50: 0xe7a40100  swc1        $f4, 0x100($sp)
    ctx->pc = 0x5a3f50u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 256), bits); }
    // 0x5a3f54: 0xe7a30104  swc1        $f3, 0x104($sp)
    ctx->pc = 0x5a3f54u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 260), bits); }
label_5a3f58:
    // 0x5a3f58: 0xc7a100f8  lwc1        $f1, 0xF8($sp)
    ctx->pc = 0x5a3f58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 248)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5a3f5c: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x5a3f5cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x5a3f60: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5a3f60u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5a3f64: 0x0  nop
    ctx->pc = 0x5a3f64u;
    // NOP
    // 0x5a3f68: 0x46011036  c.le.s      $f2, $f1
    ctx->pc = 0x5a3f68u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5a3f6c: 0x0  nop
    ctx->pc = 0x5a3f6cu;
    // NOP
    // 0x5a3f70: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x5A3F70u;
    {
        const bool branch_taken_0x5a3f70 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5A3F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A3F70u;
        // 0x5a3f74: 0xc7a001b0  lwc1        $f0, 0x1B0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a3f70) {
            ctx->pc = 0x5A3F84u;
            goto label_5a3f84;
        }
    }
    ctx->pc = 0x5A3F78u;
    // 0x5a3f78: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x5a3f78u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x5a3f7c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5A3F7Cu;
    {
        const bool branch_taken_0x5a3f7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A3F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A3F7Cu;
        // 0x5a3f80: 0x46000829  min.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = std::min(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a3f7c) {
            ctx->pc = 0x5A3F88u;
            goto label_5a3f88;
        }
    }
    ctx->pc = 0x5A3F84u;
label_5a3f84:
    // 0x5a3f84: 0x46001006  mov.s       $f0, $f2
    ctx->pc = 0x5a3f84u;
    ctx->f[0] = FPU_MOV_S(ctx->f[2]);
label_5a3f88:
    // 0x5a3f88: 0xc7a100fc  lwc1        $f1, 0xFC($sp)
    ctx->pc = 0x5a3f88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 252)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5a3f8c: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x5a3f8cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x5a3f90: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5a3f90u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5a3f94: 0x0  nop
    ctx->pc = 0x5a3f94u;
    // NOP
    // 0x5a3f98: 0x46011036  c.le.s      $f2, $f1
    ctx->pc = 0x5a3f98u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5a3f9c: 0x0  nop
    ctx->pc = 0x5a3f9cu;
    // NOP
    // 0x5a3fa0: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x5A3FA0u;
    {
        const bool branch_taken_0x5a3fa0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5A3FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A3FA0u;
        // 0x5a3fa4: 0xe7a000f8  swc1        $f0, 0xF8($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 248), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a3fa0) {
            ctx->pc = 0x5A3FB8u;
            goto label_5a3fb8;
        }
    }
    ctx->pc = 0x5A3FA8u;
    // 0x5a3fa8: 0xc7a001b4  lwc1        $f0, 0x1B4($sp)
    ctx->pc = 0x5a3fa8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5a3fac: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x5a3facu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x5a3fb0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5A3FB0u;
    {
        const bool branch_taken_0x5a3fb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A3FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A3FB0u;
        // 0x5a3fb4: 0x46000829  min.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = std::min(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a3fb0) {
            ctx->pc = 0x5A3FBCu;
            goto label_5a3fbc;
        }
    }
    ctx->pc = 0x5A3FB8u;
label_5a3fb8:
    // 0x5a3fb8: 0x46001006  mov.s       $f0, $f2
    ctx->pc = 0x5a3fb8u;
    ctx->f[0] = FPU_MOV_S(ctx->f[2]);
label_5a3fbc:
    // 0x5a3fbc: 0xc7a10100  lwc1        $f1, 0x100($sp)
    ctx->pc = 0x5a3fbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 256)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5a3fc0: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x5a3fc0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x5a3fc4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5a3fc4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5a3fc8: 0x0  nop
    ctx->pc = 0x5a3fc8u;
    // NOP
    // 0x5a3fcc: 0x46011036  c.le.s      $f2, $f1
    ctx->pc = 0x5a3fccu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5a3fd0: 0x0  nop
    ctx->pc = 0x5a3fd0u;
    // NOP
    // 0x5a3fd4: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x5A3FD4u;
    {
        const bool branch_taken_0x5a3fd4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5A3FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A3FD4u;
        // 0x5a3fd8: 0xe7a000fc  swc1        $f0, 0xFC($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 252), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a3fd4) {
            ctx->pc = 0x5A3FECu;
            goto label_5a3fec;
        }
    }
    ctx->pc = 0x5A3FDCu;
    // 0x5a3fdc: 0xc7a001b0  lwc1        $f0, 0x1B0($sp)
    ctx->pc = 0x5a3fdcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5a3fe0: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x5a3fe0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x5a3fe4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5A3FE4u;
    {
        const bool branch_taken_0x5a3fe4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A3FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A3FE4u;
        // 0x5a3fe8: 0x46000829  min.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = std::min(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a3fe4) {
            ctx->pc = 0x5A3FF0u;
            goto label_5a3ff0;
        }
    }
    ctx->pc = 0x5A3FECu;
label_5a3fec:
    // 0x5a3fec: 0x46001006  mov.s       $f0, $f2
    ctx->pc = 0x5a3fecu;
    ctx->f[0] = FPU_MOV_S(ctx->f[2]);
label_5a3ff0:
    // 0x5a3ff0: 0xc7a10104  lwc1        $f1, 0x104($sp)
    ctx->pc = 0x5a3ff0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 260)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5a3ff4: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x5a3ff4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x5a3ff8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5a3ff8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5a3ffc: 0x0  nop
    ctx->pc = 0x5a3ffcu;
    // NOP
    // 0x5a4000: 0x46011036  c.le.s      $f2, $f1
    ctx->pc = 0x5a4000u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5a4004: 0x0  nop
    ctx->pc = 0x5a4004u;
    // NOP
    // 0x5a4008: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x5A4008u;
    {
        const bool branch_taken_0x5a4008 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5A400Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A4008u;
        // 0x5a400c: 0xe7a00100  swc1        $f0, 0x100($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 256), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a4008) {
            ctx->pc = 0x5A4020u;
            goto label_5a4020;
        }
    }
    ctx->pc = 0x5A4010u;
    // 0x5a4010: 0xc7a001b4  lwc1        $f0, 0x1B4($sp)
    ctx->pc = 0x5a4010u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5a4014: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x5a4014u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x5a4018: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5A4018u;
    {
        const bool branch_taken_0x5a4018 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A401Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A4018u;
        // 0x5a401c: 0x46000829  min.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = std::min(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a4018) {
            ctx->pc = 0x5A4024u;
            goto label_5a4024;
        }
    }
    ctx->pc = 0x5A4020u;
label_5a4020:
    // 0x5a4020: 0x46001006  mov.s       $f0, $f2
    ctx->pc = 0x5a4020u;
    ctx->f[0] = FPU_MOV_S(ctx->f[2]);
label_5a4024:
    // 0x5a4024: 0x21d1021  addu        $v0, $s0, $sp
    ctx->pc = 0x5a4024u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 29)));
    // 0x5a4028: 0xe7a00104  swc1        $f0, 0x104($sp)
    ctx->pc = 0x5a4028u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 260), bits); }
    // 0x5a402c: 0x6ba60107  ldl         $a2, 0x107($sp)
    ctx->pc = 0x5a402cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 263); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x5a4030: 0x6fa60100  ldr         $a2, 0x100($sp)
    ctx->pc = 0x5a4030u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 256); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x5a4034: 0xb0460077  sdl         $a2, 0x77($v0)
    ctx->pc = 0x5a4034u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 119); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a4038: 0xb4460070  sdr         $a2, 0x70($v0)
    ctx->pc = 0x5a4038u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 112); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a403c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x5a403cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a4040: 0x27a400f0  addiu       $a0, $sp, 0xF0
    ctx->pc = 0x5a4040u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x5a4044: 0xc1fcf66  jal         func_7F3D98
    ctx->pc = 0x5A4044u;
    SET_GPR_U32(ctx, 31, 0x5A404Cu);
    ctx->pc = 0x5A4048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A4044u;
    // 0x5a4048: 0x2f29821  addu        $s3, $s7, $s2 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 18)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3D98u, 0x5A4044u, 0x5A404Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A404Cu;
label_5a404c:
    // 0x5a404c: 0x3c013e33  lui         $at, 0x3E33
    ctx->pc = 0x5a404cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15923 << 16));
    // 0x5a4050: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x5a4050u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x5a4054: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5a4054u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5a4058: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x5a4058u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x5a405c: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x5a405cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x5a4060: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5a4060u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5a4064: 0x27a400f0  addiu       $a0, $sp, 0xF0
    ctx->pc = 0x5a4064u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x5a4068: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x5a4068u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x5a406c: 0x27a50110  addiu       $a1, $sp, 0x110
    ctx->pc = 0x5a406cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x5a4070: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x5a4070u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a4074: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x5a4074u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x5a4078: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5a4078u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x5a407c: 0x44100800  mfc1        $s0, $f1
    ctx->pc = 0x5a407cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 16, bits); }
    // 0x5a4080: 0x2a020009  slti        $v0, $s0, 0x9
    ctx->pc = 0x5a4080u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x5a4084: 0x62800a  movz        $s0, $v1, $v0
    ctx->pc = 0x5a4084u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
    // 0x5a4088: 0xc168d84  jal         func_5A3610
    ctx->pc = 0x5A4088u;
    SET_GPR_U32(ctx, 31, 0x5A4090u);
    ctx->pc = 0x5A408Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A4088u;
    // 0x5a408c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A3610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A3610u, 0x5A4088u, 0x5A4090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A4090u;
label_5a4090:
    // 0x5a4090: 0x1a000013  blez        $s0, . + 4 + (0x13 << 2)
    ctx->pc = 0x5A4090u;
    {
        const bool branch_taken_0x5a4090 = (GPR_S32(ctx, 16) <= 0);
        ctx->pc = 0x5A4094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A4090u;
        // 0x5a4094: 0x1510c0  sll         $v0, $s5, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a4090) {
            ctx->pc = 0x5A40E0u;
            goto label_5a40e0;
        }
    }
    ctx->pc = 0x5A4098u;
    // 0x5a4098: 0x8fa301e4  lw          $v1, 0x1E4($sp)
    ctx->pc = 0x5a4098u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 484)));
    // 0x5a409c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x5a409cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a40a0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5a40a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5a40a4: 0x27a30118  addiu       $v1, $sp, 0x118
    ctx->pc = 0x5a40a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 280));
label_5a40a8:
    // 0x5a40a8: 0x6864ffff  ldl         $a0, -0x1($v1)
    ctx->pc = 0x5a40a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 4294967295); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x5a40ac: 0x6c64fff8  ldr         $a0, -0x8($v1)
    ctx->pc = 0x5a40acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 4294967288); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x5a40b0: 0xb0440007  sdl         $a0, 0x7($v0)
    ctx->pc = 0x5a40b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a40b4: 0xb4440000  sdr         $a0, 0x0($v0)
    ctx->pc = 0x5a40b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a40b8: 0x26b50002  addiu       $s5, $s5, 0x2
    ctx->pc = 0x5a40b8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 2));
    // 0x5a40bc: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x5a40bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x5a40c0: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x5a40c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x5a40c4: 0x68690007  ldl         $t1, 0x7($v1)
    ctx->pc = 0x5a40c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x5a40c8: 0x6c690000  ldr         $t1, 0x0($v1)
    ctx->pc = 0x5a40c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x5a40cc: 0xb0490007  sdl         $t1, 0x7($v0)
    ctx->pc = 0x5a40ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a40d0: 0xb4490000  sdr         $t1, 0x0($v0)
    ctx->pc = 0x5a40d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a40d4: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x5a40d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x5a40d8: 0x14c0fff3  bnez        $a2, . + 4 + (-0xD << 2)
    ctx->pc = 0x5A40D8u;
    {
        const bool branch_taken_0x5a40d8 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x5A40DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A40D8u;
        // 0x5a40dc: 0x24630010  addiu       $v1, $v1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a40d8) {
            ctx->pc = 0x5A40A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5a40a8;
        }
    }
    ctx->pc = 0x5A40E0u;
label_5a40e0:
    // 0x5a40e0: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x5a40e0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5a40e4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x5A40E4u;
    {
        const bool branch_taken_0x5a40e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A40E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A40E4u;
        // 0x5a40e8: 0xafa801fc  sw          $t0, 0x1FC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 508), GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a40e4) {
            ctx->pc = 0x5A40F4u;
            goto label_5a40f4;
        }
    }
    ctx->pc = 0x5A40ECu;
label_5a40ec:
    // 0x5a40ec: 0xafa90200  sw          $t1, 0x200($sp)
    ctx->pc = 0x5a40ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 512), GPR_U32(ctx, 9));
label_5a40f0:
    // 0x5a40f0: 0x2f29821  addu        $s3, $s7, $s2
    ctx->pc = 0x5a40f0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 18)));
label_5a40f4:
    // 0x5a40f4: 0x8fa20204  lw          $v0, 0x204($sp)
    ctx->pc = 0x5a40f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 516)));
    // 0x5a40f8: 0x104000c4  beqz        $v0, . + 4 + (0xC4 << 2)
    ctx->pc = 0x5A40F8u;
    {
        const bool branch_taken_0x5a40f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A40FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A40F8u;
        // 0x5a40fc: 0x8fa301fc  lw          $v1, 0x1FC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 508)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a40f8) {
            ctx->pc = 0x5A440Cu;
            goto label_5a440c;
        }
    }
    ctx->pc = 0x5A4100u;
    // 0x5a4100: 0x5460003e  bnel        $v1, $zero, . + 4 + (0x3E << 2)
    ctx->pc = 0x5A4100u;
    {
        const bool branch_taken_0x5a4100 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x5a4100) {
            ctx->pc = 0x5A4104u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5A4100u;
            // 0x5a4104: 0x82220010  lb          $v0, 0x10($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5A41FCu;
            goto label_5a41fc;
        }
    }
    ctx->pc = 0x5A4108u;
    // 0x5a4108: 0x8fa401f4  lw          $a0, 0x1F4($sp)
    ctx->pc = 0x5a4108u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 500)));
    // 0x5a410c: 0x1080003a  beqz        $a0, . + 4 + (0x3A << 2)
    ctx->pc = 0x5A410Cu;
    {
        const bool branch_taken_0x5a410c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A4110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A410Cu;
        // 0x5a4110: 0x1210c0  sll         $v0, $s2, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a410c) {
            ctx->pc = 0x5A41F8u;
            goto label_5a41f8;
        }
    }
    ctx->pc = 0x5A4114u;
    // 0x5a4114: 0x27a30004  addiu       $v1, $sp, 0x4
    ctx->pc = 0x5a4114u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x5a4118: 0x5d2021  addu        $a0, $v0, $sp
    ctx->pc = 0x5a4118u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x5a411c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5a411cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5a4120: 0x68850007  ldl         $a1, 0x7($a0)
    ctx->pc = 0x5a4120u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x5a4124: 0x6c850000  ldr         $a1, 0x0($a0)
    ctx->pc = 0x5a4124u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x5a4128: 0xb3a500ff  sdl         $a1, 0xFF($sp)
    ctx->pc = 0x5a4128u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 255); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a412c: 0xb7a500f8  sdr         $a1, 0xF8($sp)
    ctx->pc = 0x5a412cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 248); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a4130: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5a4130u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a4134: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x5a4134u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x5a4138: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5a4138u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5a413c: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x5a413cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5a4140: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x5a4140u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x5a4144: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5a4144u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5a4148: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x5a4148u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x5a414c: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x5a414cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x5a4150: 0x68890007  ldl         $t1, 0x7($a0)
    ctx->pc = 0x5a4150u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x5a4154: 0x6c890000  ldr         $t1, 0x0($a0)
    ctx->pc = 0x5a4154u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x5a4158: 0xb3a900f7  sdl         $t1, 0xF7($sp)
    ctx->pc = 0x5a4158u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 247); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a415c: 0xb7a900f0  sdr         $t1, 0xF0($sp)
    ctx->pc = 0x5a415cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 240); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a4160: 0xc7a100f8  lwc1        $f1, 0xF8($sp)
    ctx->pc = 0x5a4160u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 248)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5a4164: 0x46011036  c.le.s      $f2, $f1
    ctx->pc = 0x5a4164u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5a4168: 0x0  nop
    ctx->pc = 0x5a4168u;
    // NOP
    // 0x5a416c: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x5A416Cu;
    {
        const bool branch_taken_0x5a416c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5A4170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A416Cu;
        // 0x5a4170: 0xc7a001b0  lwc1        $f0, 0x1B0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a416c) {
            ctx->pc = 0x5A4180u;
            goto label_5a4180;
        }
    }
    ctx->pc = 0x5A4174u;
    // 0x5a4174: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x5a4174u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x5a4178: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5A4178u;
    {
        const bool branch_taken_0x5a4178 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A417Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A4178u;
        // 0x5a417c: 0x46000829  min.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = std::min(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a4178) {
            ctx->pc = 0x5A4184u;
            goto label_5a4184;
        }
    }
    ctx->pc = 0x5A4180u;
label_5a4180:
    // 0x5a4180: 0x46001006  mov.s       $f0, $f2
    ctx->pc = 0x5a4180u;
    ctx->f[0] = FPU_MOV_S(ctx->f[2]);
label_5a4184:
    // 0x5a4184: 0xc7a100fc  lwc1        $f1, 0xFC($sp)
    ctx->pc = 0x5a4184u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 252)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5a4188: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x5a4188u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x5a418c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5a418cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5a4190: 0x0  nop
    ctx->pc = 0x5a4190u;
    // NOP
    // 0x5a4194: 0x46011036  c.le.s      $f2, $f1
    ctx->pc = 0x5a4194u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5a4198: 0x0  nop
    ctx->pc = 0x5a4198u;
    // NOP
    // 0x5a419c: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x5A419Cu;
    {
        const bool branch_taken_0x5a419c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5A41A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A419Cu;
        // 0x5a41a0: 0xe7a000f8  swc1        $f0, 0xF8($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 248), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a419c) {
            ctx->pc = 0x5A41B4u;
            goto label_5a41b4;
        }
    }
    ctx->pc = 0x5A41A4u;
    // 0x5a41a4: 0xc7a001b4  lwc1        $f0, 0x1B4($sp)
    ctx->pc = 0x5a41a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5a41a8: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x5a41a8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x5a41ac: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5A41ACu;
    {
        const bool branch_taken_0x5a41ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A41B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A41ACu;
        // 0x5a41b0: 0x46000829  min.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = std::min(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a41ac) {
            ctx->pc = 0x5A41B8u;
            goto label_5a41b8;
        }
    }
    ctx->pc = 0x5A41B4u;
label_5a41b4:
    // 0x5a41b4: 0x46001006  mov.s       $f0, $f2
    ctx->pc = 0x5a41b4u;
    ctx->f[0] = FPU_MOV_S(ctx->f[2]);
label_5a41b8:
    // 0x5a41b8: 0xe7a000fc  swc1        $f0, 0xFC($sp)
    ctx->pc = 0x5a41b8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 252), bits); }
    // 0x5a41bc: 0x21d1021  addu        $v0, $s0, $sp
    ctx->pc = 0x5a41bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 29)));
    // 0x5a41c0: 0x27a400f0  addiu       $a0, $sp, 0xF0
    ctx->pc = 0x5a41c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x5a41c4: 0x27a50110  addiu       $a1, $sp, 0x110
    ctx->pc = 0x5a41c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x5a41c8: 0x6ba700ff  ldl         $a3, 0xFF($sp)
    ctx->pc = 0x5a41c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 255); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x5a41cc: 0x6fa700f8  ldr         $a3, 0xF8($sp)
    ctx->pc = 0x5a41ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 248); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x5a41d0: 0xb0470077  sdl         $a3, 0x77($v0)
    ctx->pc = 0x5a41d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 119); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a41d4: 0xb4470070  sdr         $a3, 0x70($v0)
    ctx->pc = 0x5a41d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 112); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a41d8: 0xc168dde  jal         func_5A3778
    ctx->pc = 0x5A41D8u;
    SET_GPR_U32(ctx, 31, 0x5A41E0u);
    ctx->pc = 0x5A41DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A41D8u;
    // 0x5a41dc: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A3778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A3778u, 0x5A41D8u, 0x5A41E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A41E0u;
label_5a41e0:
    // 0x5a41e0: 0x8fa401e4  lw          $a0, 0x1E4($sp)
    ctx->pc = 0x5a41e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 484)));
    // 0x5a41e4: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x5a41e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a41e8: 0x8fa601e0  lw          $a2, 0x1E0($sp)
    ctx->pc = 0x5a41e8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x5a41ec: 0xc168e50  jal         func_5A3940
    ctx->pc = 0x5A41ECu;
    SET_GPR_U32(ctx, 31, 0x5A41F4u);
    ctx->pc = 0x5A41F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A41ECu;
    // 0x5a41f0: 0x27a70110  addiu       $a3, $sp, 0x110 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A3940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A3940u, 0x5A41ECu, 0x5A41F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A41F4u;
label_5a41f4:
    // 0x5a41f4: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x5a41f4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_5a41f8:
    // 0x5a41f8: 0x82220010  lb          $v0, 0x10($s1)
    ctx->pc = 0x5a41f8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 16)));
label_5a41fc:
    // 0x5a41fc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5a41fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5a4200: 0x1444000b  bne         $v0, $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x5A4200u;
    {
        const bool branch_taken_0x5a4200 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x5A4204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A4200u;
        // 0x5a4204: 0x1210c0  sll         $v0, $s2, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a4200) {
            ctx->pc = 0x5A4230u;
            goto label_5a4230;
        }
    }
    ctx->pc = 0x5A4208u;
    // 0x5a4208: 0x6ba50107  ldl         $a1, 0x107($sp)
    ctx->pc = 0x5a4208u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 263); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x5a420c: 0x6fa50100  ldr         $a1, 0x100($sp)
    ctx->pc = 0x5a420cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 256); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x5a4210: 0xb3a501d7  sdl         $a1, 0x1D7($sp)
    ctx->pc = 0x5a4210u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 471); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a4214: 0xb7a501d0  sdr         $a1, 0x1D0($sp)
    ctx->pc = 0x5a4214u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 464); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a4218: 0x6ba900ff  ldl         $t1, 0xFF($sp)
    ctx->pc = 0x5a4218u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 255); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x5a421c: 0x6fa900f8  ldr         $t1, 0xF8($sp)
    ctx->pc = 0x5a421cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 248); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x5a4220: 0xb3a901df  sdl         $t1, 0x1DF($sp)
    ctx->pc = 0x5a4220u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 479); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a4224: 0xb7a901d8  sdr         $t1, 0x1D8($sp)
    ctx->pc = 0x5a4224u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 472); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a4228: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x5A4228u;
    {
        const bool branch_taken_0x5a4228 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A422Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A4228u;
        // 0x5a422c: 0xc7a001d0  lwc1        $f0, 0x1D0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 464)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a4228) {
            ctx->pc = 0x5A4258u;
            goto label_5a4258;
        }
    }
    ctx->pc = 0x5A4230u;
label_5a4230:
    // 0x5a4230: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x5a4230u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x5a4234: 0x68450077  ldl         $a1, 0x77($v0)
    ctx->pc = 0x5a4234u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 119); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x5a4238: 0x6c450070  ldr         $a1, 0x70($v0)
    ctx->pc = 0x5a4238u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 112); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x5a423c: 0xb3a501d7  sdl         $a1, 0x1D7($sp)
    ctx->pc = 0x5a423cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 471); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a4240: 0xb7a501d0  sdr         $a1, 0x1D0($sp)
    ctx->pc = 0x5a4240u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 464); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a4244: 0x68490007  ldl         $t1, 0x7($v0)
    ctx->pc = 0x5a4244u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x5a4248: 0x6c490000  ldr         $t1, 0x0($v0)
    ctx->pc = 0x5a4248u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x5a424c: 0xb3a901df  sdl         $t1, 0x1DF($sp)
    ctx->pc = 0x5a424cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 479); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a4250: 0xb7a901d8  sdr         $t1, 0x1D8($sp)
    ctx->pc = 0x5a4250u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 472); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a4254: 0xc7a001d0  lwc1        $f0, 0x1D0($sp)
    ctx->pc = 0x5a4254u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 464)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_5a4258:
    // 0x5a4258: 0xc7a201d8  lwc1        $f2, 0x1D8($sp)
    ctx->pc = 0x5a4258u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 472)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5a425c: 0x44801800  mtc1        $zero, $f3
    ctx->pc = 0x5a425cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x5a4260: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x5a4260u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x5a4264: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x5a4264u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x5a4268: 0x46030032  c.eq.s      $f0, $f3
    ctx->pc = 0x5a4268u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5a426c: 0x0  nop
    ctx->pc = 0x5a426cu;
    // NOP
    // 0x5a4270: 0x4500000f  bc1f        . + 4 + (0xF << 2)
    ctx->pc = 0x5A4270u;
    {
        const bool branch_taken_0x5a4270 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5A4274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A4270u;
        // 0x5a4274: 0xc7a001d4  lwc1        $f0, 0x1D4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 468)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a4270) {
            ctx->pc = 0x5A42B0u;
            goto label_5a42b0;
        }
    }
    ctx->pc = 0x5A4278u;
    // 0x5a4278: 0xc7a101dc  lwc1        $f1, 0x1DC($sp)
    ctx->pc = 0x5a4278u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 476)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5a427c: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x5a427cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x5a4280: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x5a4280u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x5a4284: 0x46030032  c.eq.s      $f0, $f3
    ctx->pc = 0x5a4284u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5a4288: 0x0  nop
    ctx->pc = 0x5a4288u;
    // NOP
    // 0x5a428c: 0x45020009  bc1fl       . + 4 + (0x9 << 2)
    ctx->pc = 0x5A428Cu;
    {
        const bool branch_taken_0x5a428c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5a428c) {
            ctx->pc = 0x5A4290u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5A428Cu;
            // 0x5a4290: 0x92220011  lbu         $v0, 0x11($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 17)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5A42B4u;
            goto label_5a42b4;
        }
    }
    ctx->pc = 0x5A4294u;
    // 0x5a4294: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5a4294u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5a4298: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5a4298u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5a429c: 0x0  nop
    ctx->pc = 0x5a429cu;
    // NOP
    // 0x5a42a0: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x5a42a0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x5a42a4: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x5a42a4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x5a42a8: 0xe7a101dc  swc1        $f1, 0x1DC($sp)
    ctx->pc = 0x5a42a8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 476), bits); }
    // 0x5a42ac: 0xe7a001d8  swc1        $f0, 0x1D8($sp)
    ctx->pc = 0x5a42acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 472), bits); }
label_5a42b0:
    // 0x5a42b0: 0x92220011  lbu         $v0, 0x11($s1)
    ctx->pc = 0x5a42b0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 17)));
label_5a42b4:
    // 0x5a42b4: 0x2442fffd  addiu       $v0, $v0, -0x3
    ctx->pc = 0x5a42b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
    // 0x5a42b8: 0x2c420004  sltiu       $v0, $v0, 0x4
    ctx->pc = 0x5a42b8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x5a42bc: 0x1040003a  beqz        $v0, . + 4 + (0x3A << 2)
    ctx->pc = 0x5A42BCu;
    {
        const bool branch_taken_0x5a42bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A42C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A42BCu;
        // 0x5a42c0: 0x3c06008c  lui         $a2, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a42bc) {
            ctx->pc = 0x5A43A8u;
            goto label_5a43a8;
        }
    }
    ctx->pc = 0x5A42C4u;
    // 0x5a42c4: 0x92220011  lbu         $v0, 0x11($s1)
    ctx->pc = 0x5a42c4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 17)));
    // 0x5a42c8: 0x24c6acd8  addiu       $a2, $a2, -0x5328
    ctx->pc = 0x5a42c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294946008));
    // 0x5a42cc: 0x27a401d0  addiu       $a0, $sp, 0x1D0
    ctx->pc = 0x5a42ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 464));
    // 0x5a42d0: 0x2442fffd  addiu       $v0, $v0, -0x3
    ctx->pc = 0x5a42d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
    // 0x5a42d4: 0x24d00004  addiu       $s0, $a2, 0x4
    ctx->pc = 0x5a42d4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x5a42d8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x5a42d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x5a42dc: 0x27a50110  addiu       $a1, $sp, 0x110
    ctx->pc = 0x5a42dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x5a42e0: 0x501821  addu        $v1, $v0, $s0
    ctx->pc = 0x5a42e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x5a42e4: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x5a42e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x5a42e8: 0xc4610000  lwc1        $f1, 0x0($v1)
    ctx->pc = 0x5a42e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5a42ec: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x5a42ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5a42f0: 0x460000a4  .word       0x460000A4                   # cvt.w.s     $f2, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5a42f0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x5a42f4: 0x44061000  mfc1        $a2, $f2
    ctx->pc = 0x5a42f4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x5a42f8: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5a42f8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x5a42fc: 0x44070000  mfc1        $a3, $f0
    ctx->pc = 0x5a42fcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 7, bits); }
    // 0x5a4300: 0xc168dfe  jal         func_5A37F8
    ctx->pc = 0x5A4300u;
    SET_GPR_U32(ctx, 31, 0x5A4308u);
    ctx->pc = 0x5A4304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A4300u;
    // 0x5a4304: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A37F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A37F8u, 0x5A4300u, 0x5A4308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A4308u;
label_5a4308:
    // 0x5a4308: 0x92230011  lbu         $v1, 0x11($s1)
    ctx->pc = 0x5a4308u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 17)));
    // 0x5a430c: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x5a430cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5a4310: 0x5462002c  bnel        $v1, $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x5A4310u;
    {
        const bool branch_taken_0x5a4310 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5a4310) {
            ctx->pc = 0x5A4314u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5A4310u;
            // 0x5a4314: 0x8fa301e8  lw          $v1, 0x1E8($sp) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5A43C4u;
            goto label_5a43c4;
        }
    }
    ctx->pc = 0x5A4318u;
    // 0x5a4318: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x5a4318u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a431c: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x5a431cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a4320: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x5a4320u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a4324: 0x24a5fffd  addiu       $a1, $a1, -0x3
    ctx->pc = 0x5a4324u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967293));
    // 0x5a4328: 0x2463fffd  addiu       $v1, $v1, -0x3
    ctx->pc = 0x5a4328u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967293));
    // 0x5a432c: 0x2484fffd  addiu       $a0, $a0, -0x3
    ctx->pc = 0x5a432cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967293));
    // 0x5a4330: 0x2442fffd  addiu       $v0, $v0, -0x3
    ctx->pc = 0x5a4330u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
    // 0x5a4334: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x5a4334u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x5a4338: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x5a4338u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x5a433c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x5a433cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x5a4340: 0x528c0  sll         $a1, $a1, 3
    ctx->pc = 0x5a4340u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x5a4344: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x5a4344u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x5a4348: 0xb02821  addu        $a1, $a1, $s0
    ctx->pc = 0x5a4348u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    // 0x5a434c: 0x902021  addu        $a0, $a0, $s0
    ctx->pc = 0x5a434cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x5a4350: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x5a4350u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x5a4354: 0xc4640000  lwc1        $f4, 0x0($v1)
    ctx->pc = 0x5a4354u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x5a4358: 0xc4860000  lwc1        $f6, 0x0($a0)
    ctx->pc = 0x5a4358u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x5a435c: 0xc4470000  lwc1        $f7, 0x0($v0)
    ctx->pc = 0x5a435cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x5a4360: 0x46142102  mul.s       $f4, $f4, $f20
    ctx->pc = 0x5a4360u;
    ctx->f[4] = FPU_MUL_S(ctx->f[4], ctx->f[20]);
    // 0x5a4364: 0xc4a50000  lwc1        $f5, 0x0($a1)
    ctx->pc = 0x5a4364u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x5a4368: 0x46143182  mul.s       $f6, $f6, $f20
    ctx->pc = 0x5a4368u;
    ctx->f[6] = FPU_MUL_S(ctx->f[6], ctx->f[20]);
    // 0x5a436c: 0x461439c2  mul.s       $f7, $f7, $f20
    ctx->pc = 0x5a436cu;
    ctx->f[7] = FPU_MUL_S(ctx->f[7], ctx->f[20]);
    // 0x5a4370: 0xc7a30114  lwc1        $f3, 0x114($sp)
    ctx->pc = 0x5a4370u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 276)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x5a4374: 0x46142942  mul.s       $f5, $f5, $f20
    ctx->pc = 0x5a4374u;
    ctx->f[5] = FPU_MUL_S(ctx->f[5], ctx->f[20]);
    // 0x5a4378: 0xc7a1011c  lwc1        $f1, 0x11C($sp)
    ctx->pc = 0x5a4378u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 284)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5a437c: 0xc7a20124  lwc1        $f2, 0x124($sp)
    ctx->pc = 0x5a437cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 292)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5a4380: 0x460418c0  add.s       $f3, $f3, $f4
    ctx->pc = 0x5a4380u;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[4]);
    // 0x5a4384: 0xc7a0012c  lwc1        $f0, 0x12C($sp)
    ctx->pc = 0x5a4384u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 300)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5a4388: 0x46060840  add.s       $f1, $f1, $f6
    ctx->pc = 0x5a4388u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[6]);
    // 0x5a438c: 0x46071080  add.s       $f2, $f2, $f7
    ctx->pc = 0x5a438cu;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[7]);
    // 0x5a4390: 0x46050000  add.s       $f0, $f0, $f5
    ctx->pc = 0x5a4390u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[5]);
    // 0x5a4394: 0xe7a30114  swc1        $f3, 0x114($sp)
    ctx->pc = 0x5a4394u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 276), bits); }
    // 0x5a4398: 0xe7a1011c  swc1        $f1, 0x11C($sp)
    ctx->pc = 0x5a4398u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 284), bits); }
    // 0x5a439c: 0xe7a20124  swc1        $f2, 0x124($sp)
    ctx->pc = 0x5a439cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 292), bits); }
    // 0x5a43a0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x5A43A0u;
    {
        const bool branch_taken_0x5a43a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A43A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A43A0u;
        // 0x5a43a4: 0xe7a0012c  swc1        $f0, 0x12C($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 300), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a43a0) {
            ctx->pc = 0x5A43C0u;
            goto label_5a43c0;
        }
    }
    ctx->pc = 0x5A43A8u;
label_5a43a8:
    // 0x5a43a8: 0x27a401d0  addiu       $a0, $sp, 0x1D0
    ctx->pc = 0x5a43a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 464));
    // 0x5a43ac: 0x27a50110  addiu       $a1, $sp, 0x110
    ctx->pc = 0x5a43acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x5a43b0: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x5a43b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x5a43b4: 0x2407000a  addiu       $a3, $zero, 0xA
    ctx->pc = 0x5a43b4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x5a43b8: 0xc168dfe  jal         func_5A37F8
    ctx->pc = 0x5A43B8u;
    SET_GPR_U32(ctx, 31, 0x5A43C0u);
    ctx->pc = 0x5A43BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A43B8u;
    // 0x5a43bc: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A37F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A37F8u, 0x5A43B8u, 0x5A43C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A43C0u;
label_5a43c0:
    // 0x5a43c0: 0x8fa301e8  lw          $v1, 0x1E8($sp)
    ctx->pc = 0x5a43c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
label_5a43c4:
    // 0x5a43c4: 0x121140  sll         $v0, $s2, 5
    ctx->pc = 0x5a43c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 5));
    // 0x5a43c8: 0xc7a10110  lwc1        $f1, 0x110($sp)
    ctx->pc = 0x5a43c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5a43cc: 0xc7a70114  lwc1        $f7, 0x114($sp)
    ctx->pc = 0x5a43ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 276)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x5a43d0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5a43d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5a43d4: 0xc7a20118  lwc1        $f2, 0x118($sp)
    ctx->pc = 0x5a43d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 280)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5a43d8: 0xc7a3011c  lwc1        $f3, 0x11C($sp)
    ctx->pc = 0x5a43d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 284)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x5a43dc: 0xc7a40120  lwc1        $f4, 0x120($sp)
    ctx->pc = 0x5a43dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 288)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x5a43e0: 0xc7a50124  lwc1        $f5, 0x124($sp)
    ctx->pc = 0x5a43e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 292)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x5a43e4: 0xc7a60128  lwc1        $f6, 0x128($sp)
    ctx->pc = 0x5a43e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 296)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x5a43e8: 0xc7a0012c  lwc1        $f0, 0x12C($sp)
    ctx->pc = 0x5a43e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 300)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5a43ec: 0xe4410000  swc1        $f1, 0x0($v0)
    ctx->pc = 0x5a43ecu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x5a43f0: 0xe440001c  swc1        $f0, 0x1C($v0)
    ctx->pc = 0x5a43f0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 28), bits); }
    // 0x5a43f4: 0xe4470004  swc1        $f7, 0x4($v0)
    ctx->pc = 0x5a43f4u;
    { float f = ctx->f[7]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x5a43f8: 0xe4420008  swc1        $f2, 0x8($v0)
    ctx->pc = 0x5a43f8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    // 0x5a43fc: 0xe443000c  swc1        $f3, 0xC($v0)
    ctx->pc = 0x5a43fcu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
    // 0x5a4400: 0xe4440010  swc1        $f4, 0x10($v0)
    ctx->pc = 0x5a4400u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 16), bits); }
    // 0x5a4404: 0xe4450014  swc1        $f5, 0x14($v0)
    ctx->pc = 0x5a4404u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 20), bits); }
    // 0x5a4408: 0xe4460018  swc1        $f6, 0x18($v0)
    ctx->pc = 0x5a4408u;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 24), bits); }
label_5a440c:
    // 0x5a440c: 0x8fa401f8  lw          $a0, 0x1F8($sp)
    ctx->pc = 0x5a440cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 504)));
    // 0x5a4410: 0x280902d  daddu       $s2, $s4, $zero
    ctx->pc = 0x5a4410u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a4414: 0x2a41023  subu        $v0, $s5, $a0
    ctx->pc = 0x5a4414u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
    // 0x5a4418: 0xa2620000  sb          $v0, 0x0($s3)
    ctx->pc = 0x5a4418u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x5a441c: 0x2a42000c  slti        $v0, $s2, 0xC
    ctx->pc = 0x5a441cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x5a4420: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5A4420u;
    {
        const bool branch_taken_0x5a4420 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A4424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A4420u;
        // 0x5a4424: 0xafb501f8  sw          $s5, 0x1F8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 504), GPR_U32(ctx, 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a4420) {
            ctx->pc = 0x5A4434u;
            goto label_5a4434;
        }
    }
    ctx->pc = 0x5A4428u;
    // 0x5a4428: 0x8fa50200  lw          $a1, 0x200($sp)
    ctx->pc = 0x5a4428u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x5a442c: 0x10a0fdf4  beqz        $a1, . + 4 + (-0x20C << 2)
    ctx->pc = 0x5A442Cu;
    {
        const bool branch_taken_0x5a442c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A4430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A442Cu;
        // 0x5a4430: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a442c) {
            ctx->pc = 0x5A3C00u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5a3c00;
        }
    }
    ctx->pc = 0x5A4434u;
label_5a4434:
    // 0x5a4434: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x5a4434u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a4438: 0x7bb002a0  lq          $s0, 0x2A0($sp)
    ctx->pc = 0x5a4438u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 672)));
    // 0x5a443c: 0x7bb10290  lq          $s1, 0x290($sp)
    ctx->pc = 0x5a443cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 656)));
    // 0x5a4440: 0x7bb20280  lq          $s2, 0x280($sp)
    ctx->pc = 0x5a4440u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 640)));
    // 0x5a4444: 0x7bb30270  lq          $s3, 0x270($sp)
    ctx->pc = 0x5a4444u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 624)));
    // 0x5a4448: 0x7bb40260  lq          $s4, 0x260($sp)
    ctx->pc = 0x5a4448u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 608)));
    // 0x5a444c: 0x7bb50250  lq          $s5, 0x250($sp)
    ctx->pc = 0x5a444cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 592)));
    // 0x5a4450: 0x7bb60240  lq          $s6, 0x240($sp)
    ctx->pc = 0x5a4450u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 576)));
    // 0x5a4454: 0x7bb70230  lq          $s7, 0x230($sp)
    ctx->pc = 0x5a4454u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 560)));
    // 0x5a4458: 0x7bbe0220  lq          $fp, 0x220($sp)
    ctx->pc = 0x5a4458u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 544)));
    // 0x5a445c: 0xdfbf0210  ld          $ra, 0x210($sp)
    ctx->pc = 0x5a445cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x5a4460: 0xc7b402b0  lwc1        $f20, 0x2B0($sp)
    ctx->pc = 0x5a4460u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 688)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5a4464: 0x3e00008  jr          $ra
    ctx->pc = 0x5A4464u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5A4468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A4464u;
        // 0x5a4468: 0x27bd02c0  addiu       $sp, $sp, 0x2C0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 704));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A4464u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5A446Cu;
    // 0x5a446c: 0x0  nop
    ctx->pc = 0x5a446cu;
    // NOP
}
