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

// Function: FUN_005c4a38
// Address: 0x5c4a38 - 0x5c4c80
void FUN_005c4a38_0x5c4a38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005c4a38_0x5c4a38");
#endif

    switch (ctx->pc) {
        case 0x5c4a68u: goto label_5c4a68;
        case 0x5c4a98u: goto label_5c4a98;
        case 0x5c4ab0u: goto label_5c4ab0;
        case 0x5c4ac0u: goto label_5c4ac0;
        case 0x5c4ad0u: goto label_5c4ad0;
        case 0x5c4ae0u: goto label_5c4ae0;
        case 0x5c4af0u: goto label_5c4af0;
        case 0x5c4b08u: goto label_5c4b08;
        case 0x5c4b18u: goto label_5c4b18;
        case 0x5c4b28u: goto label_5c4b28;
        case 0x5c4b38u: goto label_5c4b38;
        case 0x5c4b48u: goto label_5c4b48;
        case 0x5c4b7cu: goto label_5c4b7c;
        case 0x5c4b84u: goto label_5c4b84;
        case 0x5c4b90u: goto label_5c4b90;
        case 0x5c4bccu: goto label_5c4bcc;
        case 0x5c4c08u: goto label_5c4c08;
        case 0x5c4c18u: goto label_5c4c18;
        case 0x5c4c34u: goto label_5c4c34;
        case 0x5c4c5cu: goto label_5c4c5c;
        default: break;
    }

    ctx->pc = 0x5c4a38u;

    // 0x5c4a38: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x5c4a38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x5c4a3c: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x5c4a3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x5c4a40: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x5c4a40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x5c4a44: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5c4a44u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c4a48: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x5c4a48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x5c4a4c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x5c4a4cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c4a50: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x5c4a50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x5c4a54: 0x30f300ff  andi        $s3, $a3, 0xFF
    ctx->pc = 0x5c4a54u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x5c4a58: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x5c4a58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x5c4a5c: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x5c4a5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x5c4a60: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x5C4A60u;
    SET_GPR_U32(ctx, 31, 0x5C4A68u);
    ctx->pc = 0x5C4A64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C4A60u;
    // 0x5c4a64: 0xc0a02d  daddu       $s4, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x5C4A60u, 0x5C4A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C4A68u;
label_5c4a68:
    // 0x5c4a68: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5c4a68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5c4a6c: 0x92240001  lbu         $a0, 0x1($s1)
    ctx->pc = 0x5c4a6cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x5c4a70: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5c4a70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5c4a74: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5c4a74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5c4a78: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x5c4a78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x5c4a7c: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x5c4a7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x5c4a80: 0x6ba20037  ldl         $v0, 0x37($sp)
    ctx->pc = 0x5c4a80u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x5c4a84: 0x6fa20030  ldr         $v0, 0x30($sp)
    ctx->pc = 0x5c4a84u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x5c4a88: 0xb3a20027  sdl         $v0, 0x27($sp)
    ctx->pc = 0x5c4a88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5c4a8c: 0xb7a20020  sdr         $v0, 0x20($sp)
    ctx->pc = 0x5c4a8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5c4a90: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5C4A90u;
    SET_GPR_U32(ctx, 31, 0x5C4A98u);
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5C4A90u, 0x5C4A98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C4A98u;
label_5c4a98:
    // 0x5c4a98: 0x9043156b  lbu         $v1, 0x156B($v0)
    ctx->pc = 0x5c4a98u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5483)));
    // 0x5c4a9c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5c4a9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5c4aa0: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5C4AA0u;
    {
        const bool branch_taken_0x5c4aa0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5c4aa0) {
            ctx->pc = 0x5C4AC8u;
            goto label_5c4ac8;
        }
    }
    ctx->pc = 0x5C4AA8u;
    // 0x5c4aa8: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5C4AA8u;
    SET_GPR_U32(ctx, 31, 0x5C4AB0u);
    ctx->pc = 0x5C4AACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C4AA8u;
    // 0x5c4aac: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5C4AA8u, 0x5C4AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C4AB0u;
label_5c4ab0:
    // 0x5c4ab0: 0x92250002  lbu         $a1, 0x2($s1)
    ctx->pc = 0x5c4ab0u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x5c4ab4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5c4ab4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c4ab8: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x5C4AB8u;
    SET_GPR_U32(ctx, 31, 0x5C4AC0u);
    ctx->pc = 0x5C4ABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C4AB8u;
    // 0x5c4abc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x5C4AB8u, 0x5C4AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C4AC0u;
label_5c4ac0:
    // 0x5c4ac0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x5C4AC0u;
    {
        const bool branch_taken_0x5c4ac0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C4AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C4AC0u;
        // 0x5c4ac4: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c4ac0) {
            ctx->pc = 0x5C4AE0u;
            goto label_5c4ae0;
        }
    }
    ctx->pc = 0x5C4AC8u;
label_5c4ac8:
    // 0x5c4ac8: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5C4AC8u;
    SET_GPR_U32(ctx, 31, 0x5C4AD0u);
    ctx->pc = 0x5C4ACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C4AC8u;
    // 0x5c4acc: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5C4AC8u, 0x5C4AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C4AD0u;
label_5c4ad0:
    // 0x5c4ad0: 0x92250002  lbu         $a1, 0x2($s1)
    ctx->pc = 0x5c4ad0u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x5c4ad4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5c4ad4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c4ad8: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x5C4AD8u;
    SET_GPR_U32(ctx, 31, 0x5C4AE0u);
    ctx->pc = 0x5C4ADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C4AD8u;
    // 0x5c4adc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x5C4AD8u, 0x5C4AE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C4AE0u;
label_5c4ae0:
    // 0x5c4ae0: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x5c4ae0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5c4ae4: 0x92240001  lbu         $a0, 0x1($s1)
    ctx->pc = 0x5c4ae4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x5c4ae8: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5C4AE8u;
    SET_GPR_U32(ctx, 31, 0x5C4AF0u);
    ctx->pc = 0x5C4AECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C4AE8u;
    // 0x5c4aec: 0xe7a00010  swc1        $f0, 0x10($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5C4AE8u, 0x5C4AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C4AF0u;
label_5c4af0:
    // 0x5c4af0: 0x9043156b  lbu         $v1, 0x156B($v0)
    ctx->pc = 0x5c4af0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5483)));
    // 0x5c4af4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5c4af4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5c4af8: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5C4AF8u;
    {
        const bool branch_taken_0x5c4af8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5c4af8) {
            ctx->pc = 0x5C4B20u;
            goto label_5c4b20;
        }
    }
    ctx->pc = 0x5C4B00u;
    // 0x5c4b00: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5C4B00u;
    SET_GPR_U32(ctx, 31, 0x5C4B08u);
    ctx->pc = 0x5C4B04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C4B00u;
    // 0x5c4b04: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5C4B00u, 0x5C4B08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C4B08u;
label_5c4b08:
    // 0x5c4b08: 0x92250002  lbu         $a1, 0x2($s1)
    ctx->pc = 0x5c4b08u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x5c4b0c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5c4b0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c4b10: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x5C4B10u;
    SET_GPR_U32(ctx, 31, 0x5C4B18u);
    ctx->pc = 0x5C4B14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C4B10u;
    // 0x5c4b14: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x5C4B10u, 0x5C4B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C4B18u;
label_5c4b18:
    // 0x5c4b18: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x5C4B18u;
    {
        const bool branch_taken_0x5c4b18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C4B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C4B18u;
        // 0x5c4b1c: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c4b18) {
            ctx->pc = 0x5C4B38u;
            goto label_5c4b38;
        }
    }
    ctx->pc = 0x5C4B20u;
label_5c4b20:
    // 0x5c4b20: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5C4B20u;
    SET_GPR_U32(ctx, 31, 0x5C4B28u);
    ctx->pc = 0x5C4B24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C4B20u;
    // 0x5c4b24: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5C4B20u, 0x5C4B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C4B28u;
label_5c4b28:
    // 0x5c4b28: 0x92250002  lbu         $a1, 0x2($s1)
    ctx->pc = 0x5c4b28u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x5c4b2c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5c4b2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c4b30: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x5C4B30u;
    SET_GPR_U32(ctx, 31, 0x5C4B38u);
    ctx->pc = 0x5C4B34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C4B30u;
    // 0x5c4b34: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x5C4B30u, 0x5C4B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C4B38u;
label_5c4b38:
    // 0x5c4b38: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x5c4b38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5c4b3c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x5c4b3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c4b40: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x5C4B40u;
    SET_GPR_U32(ctx, 31, 0x5C4B48u);
    ctx->pc = 0x5C4B44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C4B40u;
    // 0x5c4b44: 0xe7a00014  swc1        $f0, 0x14($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x5C4B40u, 0x5C4B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C4B48u;
label_5c4b48:
    // 0x5c4b48: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5c4b48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5c4b4c: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x5c4b4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x5c4b50: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5c4b50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5c4b54: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5c4b54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5c4b58: 0xafa30050  sw          $v1, 0x50($sp)
    ctx->pc = 0x5c4b58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 3));
    // 0x5c4b5c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x5c4b5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c4b60: 0xafa20054  sw          $v0, 0x54($sp)
    ctx->pc = 0x5c4b60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
    // 0x5c4b64: 0x6ba70057  ldl         $a3, 0x57($sp)
    ctx->pc = 0x5c4b64u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 87); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x5c4b68: 0x6fa70050  ldr         $a3, 0x50($sp)
    ctx->pc = 0x5c4b68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 80); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x5c4b6c: 0xb3a70047  sdl         $a3, 0x47($sp)
    ctx->pc = 0x5c4b6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 71); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5c4b70: 0xb7a70040  sdr         $a3, 0x40($sp)
    ctx->pc = 0x5c4b70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 64); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5c4b74: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x5C4B74u;
    SET_GPR_U32(ctx, 31, 0x5C4B7Cu);
    ctx->pc = 0x5C4B78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C4B74u;
    // 0x5c4b78: 0x27a60040  addiu       $a2, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x5C4B74u, 0x5C4B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C4B7Cu;
label_5c4b7c:
    // 0x5c4b7c: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x5C4B7Cu;
    SET_GPR_U32(ctx, 31, 0x5C4B84u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x5C4B7Cu, 0x5C4B84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C4B84u;
label_5c4b84:
    // 0x5c4b84: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5c4b84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c4b88: 0xc14750a  jal         func_51D428
    ctx->pc = 0x5C4B88u;
    SET_GPR_U32(ctx, 31, 0x5C4B90u);
    ctx->pc = 0x5C4B8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C4B88u;
    // 0x5c4b8c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x5C4B88u, 0x5C4B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C4B90u;
label_5c4b90:
    // 0x5c4b90: 0x52200023  beql        $s1, $zero, . + 4 + (0x23 << 2)
    ctx->pc = 0x5C4B90u;
    {
        const bool branch_taken_0x5c4b90 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x5c4b90) {
            ctx->pc = 0x5C4B94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5C4B90u;
            // 0x5c4b94: 0x108880  sll         $s1, $s0, 2 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5C4C20u;
            goto label_5c4c20;
        }
    }
    ctx->pc = 0x5C4B98u;
    // 0x5c4b98: 0x12600020  beqz        $s3, . + 4 + (0x20 << 2)
    ctx->pc = 0x5C4B98u;
    {
        const bool branch_taken_0x5c4b98 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C4B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C4B98u;
        // 0x5c4b9c: 0xc7a00010  lwc1        $f0, 0x10($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c4b98) {
            ctx->pc = 0x5C4C1Cu;
            goto label_5c4c1c;
        }
    }
    ctx->pc = 0x5C4BA0u;
    // 0x5c4ba0: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x5c4ba0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5c4ba4: 0x3c013f40  lui         $at, 0x3F40
    ctx->pc = 0x5c4ba4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16192 << 16));
    // 0x5c4ba8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5c4ba8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5c4bac: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x5c4bacu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x5c4bb0: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x5c4bb0u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x5c4bb4: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x5c4bb4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5c4bb8: 0x0  nop
    ctx->pc = 0x5c4bb8u;
    // NOP
    // 0x5c4bbc: 0x4501000e  bc1t        . + 4 + (0xE << 2)
    ctx->pc = 0x5C4BBCu;
    {
        const bool branch_taken_0x5c4bbc = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x5C4BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C4BBCu;
        // 0x5c4bc0: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c4bbc) {
            ctx->pc = 0x5C4BF8u;
            goto label_5c4bf8;
        }
    }
    ctx->pc = 0x5C4BC4u;
    // 0x5c4bc4: 0xc16dad6  jal         func_5B6B58
    ctx->pc = 0x5C4BC4u;
    SET_GPR_U32(ctx, 31, 0x5C4BCCu);
    ctx->pc = 0x5B6B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6B58u, 0x5C4BC4u, 0x5C4BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C4BCCu;
label_5c4bcc:
    // 0x5c4bcc: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x5C4BCCu;
    {
        const bool branch_taken_0x5c4bcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C4BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C4BCCu;
        // 0x5c4bd0: 0xc7a00024  lwc1        $f0, 0x24($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c4bcc) {
            ctx->pc = 0x5C4C1Cu;
            goto label_5c4c1c;
        }
    }
    ctx->pc = 0x5C4BD4u;
    // 0x5c4bd4: 0xc7a10014  lwc1        $f1, 0x14($sp)
    ctx->pc = 0x5c4bd4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5c4bd8: 0x3c014020  lui         $at, 0x4020
    ctx->pc = 0x5c4bd8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16416 << 16));
    // 0x5c4bdc: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5c4bdcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5c4be0: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x5c4be0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x5c4be4: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x5c4be4u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x5c4be8: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x5c4be8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5c4bec: 0x0  nop
    ctx->pc = 0x5c4becu;
    // NOP
    // 0x5c4bf0: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x5C4BF0u;
    {
        const bool branch_taken_0x5c4bf0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5C4BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C4BF0u;
        // 0x5c4bf4: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c4bf0) {
            ctx->pc = 0x5C4C1Cu;
            goto label_5c4c1c;
        }
    }
    ctx->pc = 0x5C4BF8u;
label_5c4bf8:
    // 0x5c4bf8: 0x16820005  bne         $s4, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5C4BF8u;
    {
        const bool branch_taken_0x5c4bf8 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x5C4BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C4BF8u;
        // 0x5c4bfc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c4bf8) {
            ctx->pc = 0x5C4C10u;
            goto label_5c4c10;
        }
    }
    ctx->pc = 0x5C4C00u;
    // 0x5c4c00: 0xc170fca  jal         func_5C3F28
    ctx->pc = 0x5C4C00u;
    SET_GPR_U32(ctx, 31, 0x5C4C08u);
    ctx->pc = 0x5C4C04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C4C00u;
    // 0x5c4c04: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C3F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C3F28u, 0x5C4C00u, 0x5C4C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C4C08u;
label_5c4c08:
    // 0x5c4c08: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x5C4C08u;
    {
        const bool branch_taken_0x5c4c08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C4C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C4C08u;
        // 0x5c4c0c: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c4c08) {
            ctx->pc = 0x5C4C1Cu;
            goto label_5c4c1c;
        }
    }
    ctx->pc = 0x5C4C10u;
label_5c4c10:
    // 0x5c4c10: 0xc170fca  jal         func_5C3F28
    ctx->pc = 0x5C4C10u;
    SET_GPR_U32(ctx, 31, 0x5C4C18u);
    ctx->pc = 0x5C4C14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C4C10u;
    // 0x5c4c14: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C3F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C3F28u, 0x5C4C10u, 0x5C4C18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C4C18u;
label_5c4c18:
    // 0x5c4c18: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x5c4c18u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5c4c1c:
    // 0x5c4c1c: 0x108880  sll         $s1, $s0, 2
    ctx->pc = 0x5c4c1cu;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_5c4c20:
    // 0x5c4c20: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5c4c20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c4c24: 0x2518821  addu        $s1, $s2, $s1
    ctx->pc = 0x5c4c24u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
    // 0x5c4c28: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x5c4c28u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5c4c2c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5C4C2Cu;
    SET_GPR_U32(ctx, 31, 0x5C4C34u);
    ctx->pc = 0x5C4C30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C4C2Cu;
    // 0x5c4c30: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5C4C2Cu, 0x5C4C34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C4C34u;
label_5c4c34:
    // 0x5c4c34: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x5c4c34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x5c4c38: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x5c4c38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x5c4c3c: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x5c4c3cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x5c4c40: 0xa2220000  sb          $v0, 0x0($s1)
    ctx->pc = 0x5c4c40u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x5c4c44: 0x108080  sll         $s0, $s0, 2
    ctx->pc = 0x5c4c44u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x5c4c48: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5c4c48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c4c4c: 0x2508021  addu        $s0, $s2, $s0
    ctx->pc = 0x5c4c4cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    // 0x5c4c50: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x5c4c50u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5c4c54: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5C4C54u;
    SET_GPR_U32(ctx, 31, 0x5C4C5Cu);
    ctx->pc = 0x5C4C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C4C54u;
    // 0x5c4c58: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5C4C54u, 0x5C4C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C4C5Cu;
label_5c4c5c:
    // 0x5c4c5c: 0xa2000000  sb          $zero, 0x0($s0)
    ctx->pc = 0x5c4c5cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x5c4c60: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x5c4c60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x5c4c64: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x5c4c64u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x5c4c68: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x5c4c68u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x5c4c6c: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x5c4c6cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5c4c70: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x5c4c70u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5c4c74: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x5c4c74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5c4c78: 0x3e00008  jr          $ra
    ctx->pc = 0x5C4C78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C4C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C4C78u;
        // 0x5c4c7c: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C4C78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C4C80u;
}
