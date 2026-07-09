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

// Function: sub_00624B40
// Address: 0x624b40 - 0x625180
void sub_00624B40_0x624b40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00624B40_0x624b40");
#endif

    switch (ctx->pc) {
        case 0x624b7cu: goto label_624b7c;
        case 0x624b84u: goto label_624b84;
        case 0x624b8cu: goto label_624b8c;
        case 0x624bd4u: goto label_624bd4;
        case 0x624bf0u: goto label_624bf0;
        case 0x624c20u: goto label_624c20;
        case 0x624c28u: goto label_624c28;
        case 0x624c40u: goto label_624c40;
        case 0x624c54u: goto label_624c54;
        case 0x624c64u: goto label_624c64;
        case 0x624cc0u: goto label_624cc0;
        case 0x624cd0u: goto label_624cd0;
        case 0x624cf0u: goto label_624cf0;
        case 0x624d08u: goto label_624d08;
        case 0x624d20u: goto label_624d20;
        case 0x624d38u: goto label_624d38;
        case 0x624d6cu: goto label_624d6c;
        case 0x624d98u: goto label_624d98;
        case 0x624e3cu: goto label_624e3c;
        case 0x624e90u: goto label_624e90;
        case 0x624ec0u: goto label_624ec0;
        case 0x624ec8u: goto label_624ec8;
        case 0x624f00u: goto label_624f00;
        case 0x624f10u: goto label_624f10;
        case 0x624f18u: goto label_624f18;
        case 0x624f48u: goto label_624f48;
        case 0x624f58u: goto label_624f58;
        case 0x624f64u: goto label_624f64;
        case 0x624f78u: goto label_624f78;
        case 0x624f98u: goto label_624f98;
        case 0x624fa4u: goto label_624fa4;
        case 0x624fd4u: goto label_624fd4;
        case 0x624ff0u: goto label_624ff0;
        case 0x625000u: goto label_625000;
        case 0x625014u: goto label_625014;
        case 0x625030u: goto label_625030;
        case 0x625068u: goto label_625068;
        case 0x62508cu: goto label_62508c;
        case 0x6250a0u: goto label_6250a0;
        case 0x6250b8u: goto label_6250b8;
        default: break;
    }

    ctx->pc = 0x624b40u;

    // 0x624b40: 0x27bdfee0  addiu       $sp, $sp, -0x120
    ctx->pc = 0x624b40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
    // 0x624b44: 0x7fb60090  sq          $s6, 0x90($sp)
    ctx->pc = 0x624b44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 22));
    // 0x624b48: 0x7fbe0070  sq          $fp, 0x70($sp)
    ctx->pc = 0x624b48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 30));
    // 0x624b4c: 0x7fb000f0  sq          $s0, 0xF0($sp)
    ctx->pc = 0x624b4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 16));
    // 0x624b50: 0x7fb100e0  sq          $s1, 0xE0($sp)
    ctx->pc = 0x624b50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 17));
    // 0x624b54: 0x7fb200d0  sq          $s2, 0xD0($sp)
    ctx->pc = 0x624b54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 18));
    // 0x624b58: 0x7fb300c0  sq          $s3, 0xC0($sp)
    ctx->pc = 0x624b58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 19));
    // 0x624b5c: 0x7fb400b0  sq          $s4, 0xB0($sp)
    ctx->pc = 0x624b5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 20));
    // 0x624b60: 0x7fb500a0  sq          $s5, 0xA0($sp)
    ctx->pc = 0x624b60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 21));
    // 0x624b64: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x624b64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x624b68: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x624b68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x624b6c: 0xe7b60110  swc1        $f22, 0x110($sp)
    ctx->pc = 0x624b6cu;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 272), bits); }
    // 0x624b70: 0xe7b50108  swc1        $f21, 0x108($sp)
    ctx->pc = 0x624b70u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 264), bits); }
    // 0x624b74: 0xc16dc0c  jal         func_5B7030
    ctx->pc = 0x624B74u;
    SET_GPR_U32(ctx, 31, 0x624B7Cu);
    ctx->pc = 0x624B78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x624B74u;
    // 0x624b78: 0xe7b40100  swc1        $f20, 0x100($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 256), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7030u, 0x624B74u, 0x624B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x624B7Cu;
label_624b7c:
    // 0x624b7c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x624B7Cu;
    SET_GPR_U32(ctx, 31, 0x624B84u);
    ctx->pc = 0x624B80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x624B7Cu;
    // 0x624b80: 0x40f02d  daddu       $fp, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x624B7Cu, 0x624B84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x624B84u;
label_624b84:
    // 0x624b84: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x624B84u;
    SET_GPR_U32(ctx, 31, 0x624B8Cu);
    ctx->pc = 0x624B88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x624B84u;
    // 0x624b88: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x624B84u, 0x624B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x624B8Cu;
label_624b8c:
    // 0x624b8c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x624b8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x624b90: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x624b90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x624b94: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x624b94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x624b98: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x624b98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x624b9c: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x624b9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x624ba0: 0x6ba20027  ldl         $v0, 0x27($sp)
    ctx->pc = 0x624ba0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x624ba4: 0x6fa20020  ldr         $v0, 0x20($sp)
    ctx->pc = 0x624ba4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x624ba8: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x624ba8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x624bac: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x624bacu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x624bb0: 0x87c20180  lh          $v0, 0x180($fp)
    ctx->pc = 0x624bb0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 30), 384)));
    // 0x624bb4: 0x44000e1  bltz        $v0, . + 4 + (0xE1 << 2)
    ctx->pc = 0x624BB4u;
    {
        const bool branch_taken_0x624bb4 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x624BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x624BB4u;
        // 0x624bb8: 0x97c30180  lhu         $v1, 0x180($fp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 30), 384)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x624bb4) {
            ctx->pc = 0x624F3Cu;
            goto label_624f3c;
        }
    }
    ctx->pc = 0x624BBCu;
    // 0x624bbc: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x624bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x624bc0: 0x21c00  sll         $v1, $v0, 16
    ctx->pc = 0x624bc0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x624bc4: 0x46100dd  bgez        $v1, . + 4 + (0xDD << 2)
    ctx->pc = 0x624BC4u;
    {
        const bool branch_taken_0x624bc4 = (GPR_S32(ctx, 3) >= 0);
        ctx->pc = 0x624BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x624BC4u;
        // 0x624bc8: 0xa7c20180  sh          $v0, 0x180($fp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 30), 384), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x624bc4) {
            ctx->pc = 0x624F3Cu;
            goto label_624f3c;
        }
    }
    ctx->pc = 0x624BCCu;
    // 0x624bcc: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x624BCCu;
    SET_GPR_U32(ctx, 31, 0x624BD4u);
    ctx->pc = 0x624BD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x624BCCu;
    // 0x624bd0: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x624BCCu, 0x624BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x624BD4u;
label_624bd4:
    // 0x624bd4: 0x27c30130  addiu       $v1, $fp, 0x130
    ctx->pc = 0x624bd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 30), 304));
    // 0x624bd8: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x624bd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x624bdc: 0xafa30054  sw          $v1, 0x54($sp)
    ctx->pc = 0x624bdcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 3));
    // 0x624be0: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x624be0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x624be4: 0xafa2004c  sw          $v0, 0x4C($sp)
    ctx->pc = 0x624be4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 2));
    // 0x624be8: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x624be8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x624bec: 0xafa40050  sw          $a0, 0x50($sp)
    ctx->pc = 0x624becu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 4));
label_624bf0:
    // 0x624bf0: 0xd31021  addu        $v0, $a2, $s3
    ctx->pc = 0x624bf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 19)));
    // 0x624bf4: 0xf31821  addu        $v1, $a3, $s3
    ctx->pc = 0x624bf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 19)));
    // 0x624bf8: 0x90450000  lbu         $a1, 0x0($v0)
    ctx->pc = 0x624bf8u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x624bfc: 0x26640001  addiu       $a0, $s3, 0x1
    ctx->pc = 0x624bfcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x624c00: 0x309300ff  andi        $s3, $a0, 0xFF
    ctx->pc = 0x624c00u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x624c04: 0x2e620005  sltiu       $v0, $s3, 0x5
    ctx->pc = 0x624c04u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x624c08: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x624C08u;
    {
        const bool branch_taken_0x624c08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x624C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x624C08u;
        // 0x624c0c: 0xa0650000  sb          $a1, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x624c08) {
            ctx->pc = 0x624BF0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_624bf0;
        }
    }
    ctx->pc = 0x624C10u;
    // 0x624c10: 0x4480b000  mtc1        $zero, $f22
    ctx->pc = 0x624c10u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x624c14: 0x8fb50054  lw          $s5, 0x54($sp)
    ctx->pc = 0x624c14u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x624c18: 0xafa00048  sw          $zero, 0x48($sp)
    ctx->pc = 0x624c18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 0));
    // 0x624c1c: 0x0  nop
    ctx->pc = 0x624c1cu;
    // NOP
label_624c20:
    // 0x624c20: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x624c20u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x624c24: 0x2b31021  addu        $v0, $s5, $s3
    ctx->pc = 0x624c24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 19)));
label_624c28:
    // 0x624c28: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x624c28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x624c2c: 0x90450000  lbu         $a1, 0x0($v0)
    ctx->pc = 0x624c2cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x624c30: 0x26700001  addiu       $s0, $s3, 0x1
    ctx->pc = 0x624c30u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x624c34: 0x200a02d  daddu       $s4, $s0, $zero
    ctx->pc = 0x624c34u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x624c38: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x624C38u;
    SET_GPR_U32(ctx, 31, 0x624C40u);
    ctx->pc = 0x624C3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x624C38u;
    // 0x624c3c: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x624C38u, 0x624C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x624C40u;
label_624c40:
    // 0x624c40: 0x2b08021  addu        $s0, $s5, $s0
    ctx->pc = 0x624c40u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 16)));
    // 0x624c44: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x624c44u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x624c48: 0x92050000  lbu         $a1, 0x0($s0)
    ctx->pc = 0x624c48u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x624c4c: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x624C4Cu;
    SET_GPR_U32(ctx, 31, 0x624C54u);
    ctx->pc = 0x624C50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x624C4Cu;
    // 0x624c50: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x624C4Cu, 0x624C54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x624C54u;
label_624c54:
    // 0x624c54: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x624c54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x624c58: 0xc63501b0  lwc1        $f21, 0x1B0($s1)
    ctx->pc = 0x624c58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x624c5c: 0xc147480  jal         func_51D200
    ctx->pc = 0x624C5Cu;
    SET_GPR_U32(ctx, 31, 0x624C64u);
    ctx->pc = 0x624C60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x624C5Cu;
    // 0x624c60: 0xc61401b0  lwc1        $f20, 0x1B0($s0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x624C5Cu, 0x624C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x624C64u;
label_624c64:
    // 0x624c64: 0x1040006c  beqz        $v0, . + 4 + (0x6C << 2)
    ctx->pc = 0x624C64u;
    {
        const bool branch_taken_0x624c64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x624c64) {
            ctx->pc = 0x624E18u;
            goto label_624e18;
        }
    }
    ctx->pc = 0x624C6Cu;
    // 0x624c6c: 0xc44001b0  lwc1        $f0, 0x1B0($v0)
    ctx->pc = 0x624c6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x624c70: 0x46150034  c.lt.s      $f0, $f21
    ctx->pc = 0x624c70u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x624c74: 0x0  nop
    ctx->pc = 0x624c74u;
    // NOP
    // 0x624c78: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x624C78u;
    {
        const bool branch_taken_0x624c78 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x624c78) {
            ctx->pc = 0x624C90u;
            goto label_624c90;
        }
    }
    ctx->pc = 0x624C80u;
    // 0x624c80: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x624c80u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x624c84: 0x0  nop
    ctx->pc = 0x624c84u;
    // NOP
    // 0x624c88: 0x4503000a  bc1tl       . + 4 + (0xA << 2)
    ctx->pc = 0x624C88u;
    {
        const bool branch_taken_0x624c88 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x624c88) {
            ctx->pc = 0x624C8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x624C88u;
            // 0x624c8c: 0xafa00040  sw          $zero, 0x40($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x624CB4u;
            goto label_624cb4;
        }
    }
    ctx->pc = 0x624C90u;
label_624c90:
    // 0x624c90: 0x4600a834  c.lt.s      $f21, $f0
    ctx->pc = 0x624c90u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x624c94: 0x0  nop
    ctx->pc = 0x624c94u;
    // NOP
    // 0x624c98: 0x4500005f  bc1f        . + 4 + (0x5F << 2)
    ctx->pc = 0x624C98u;
    {
        const bool branch_taken_0x624c98 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x624c98) {
            ctx->pc = 0x624E18u;
            goto label_624e18;
        }
    }
    ctx->pc = 0x624CA0u;
    // 0x624ca0: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x624ca0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x624ca4: 0x0  nop
    ctx->pc = 0x624ca4u;
    // NOP
    // 0x624ca8: 0x4500005b  bc1f        . + 4 + (0x5B << 2)
    ctx->pc = 0x624CA8u;
    {
        const bool branch_taken_0x624ca8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x624ca8) {
            ctx->pc = 0x624E18u;
            goto label_624e18;
        }
    }
    ctx->pc = 0x624CB0u;
    // 0x624cb0: 0xafa00040  sw          $zero, 0x40($sp)
    ctx->pc = 0x624cb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
label_624cb4:
    // 0x624cb4: 0x3c1200ff  lui         $s2, 0xFF
    ctx->pc = 0x624cb4u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)255 << 16));
    // 0x624cb8: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x624CB8u;
    SET_GPR_U32(ctx, 31, 0x624CC0u);
    ctx->pc = 0x624CBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x624CB8u;
    // 0x624cbc: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x624CB8u, 0x624CC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x624CC0u;
label_624cc0:
    // 0x624cc0: 0x92250002  lbu         $a1, 0x2($s1)
    ctx->pc = 0x624cc0u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x624cc4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x624cc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x624cc8: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x624CC8u;
    SET_GPR_U32(ctx, 31, 0x624CD0u);
    ctx->pc = 0x624CCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x624CC8u;
    // 0x624ccc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x624CC8u, 0x624CD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x624CD0u;
label_624cd0:
    // 0x624cd0: 0x90430022  lbu         $v1, 0x22($v0)
    ctx->pc = 0x624cd0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 34)));
    // 0x624cd4: 0x28620003  slti        $v0, $v1, 0x3
    ctx->pc = 0x624cd4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x624cd8: 0x1040004f  beqz        $v0, . + 4 + (0x4F << 2)
    ctx->pc = 0x624CD8u;
    {
        const bool branch_taken_0x624cd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x624cd8) {
            ctx->pc = 0x624E18u;
            goto label_624e18;
        }
    }
    ctx->pc = 0x624CE0u;
    // 0x624ce0: 0x1060004d  beqz        $v1, . + 4 + (0x4D << 2)
    ctx->pc = 0x624CE0u;
    {
        const bool branch_taken_0x624ce0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x624ce0) {
            ctx->pc = 0x624E18u;
            goto label_624e18;
        }
    }
    ctx->pc = 0x624CE8u;
    // 0x624ce8: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x624CE8u;
    SET_GPR_U32(ctx, 31, 0x624CF0u);
    ctx->pc = 0x624CECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x624CE8u;
    // 0x624cec: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x624CE8u, 0x624CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x624CF0u;
label_624cf0:
    // 0x624cf0: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x624cf0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x624cf4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x624cf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x624cf8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x624cf8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x624cfc: 0xb22824  and         $a1, $a1, $s2
    ctx->pc = 0x624cfcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 18));
    // 0x624d00: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x624D00u;
    SET_GPR_U32(ctx, 31, 0x624D08u);
    ctx->pc = 0x624D04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x624D00u;
    // 0x624d04: 0x52c02  srl         $a1, $a1, 16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x624D00u, 0x624D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x624D08u;
label_624d08:
    // 0x624d08: 0x90430022  lbu         $v1, 0x22($v0)
    ctx->pc = 0x624d08u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 34)));
    // 0x624d0c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x624d0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x624d10: 0x5065000e  beql        $v1, $a1, . + 4 + (0xE << 2)
    ctx->pc = 0x624D10u;
    {
        const bool branch_taken_0x624d10 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x624d10) {
            ctx->pc = 0x624D14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x624D10u;
            // 0x624d14: 0x8e03031c  lw          $v1, 0x31C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x624D4Cu;
            goto label_624d4c;
        }
    }
    ctx->pc = 0x624D18u;
    // 0x624d18: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x624D18u;
    SET_GPR_U32(ctx, 31, 0x624D20u);
    ctx->pc = 0x624D1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x624D18u;
    // 0x624d1c: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x624D18u, 0x624D20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x624D20u;
label_624d20:
    // 0x624d20: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x624d20u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x624d24: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x624d24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x624d28: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x624d28u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x624d2c: 0xb22824  and         $a1, $a1, $s2
    ctx->pc = 0x624d2cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 18));
    // 0x624d30: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x624D30u;
    SET_GPR_U32(ctx, 31, 0x624D38u);
    ctx->pc = 0x624D34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x624D30u;
    // 0x624d34: 0x52c02  srl         $a1, $a1, 16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x624D30u, 0x624D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x624D38u;
label_624d38:
    // 0x624d38: 0x90430022  lbu         $v1, 0x22($v0)
    ctx->pc = 0x624d38u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 34)));
    // 0x624d3c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x624d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x624d40: 0x14620035  bne         $v1, $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x624D40u;
    {
        const bool branch_taken_0x624d40 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x624d40) {
            ctx->pc = 0x624E18u;
            goto label_624e18;
        }
    }
    ctx->pc = 0x624D48u;
    // 0x624d48: 0x8e03031c  lw          $v1, 0x31C($s0)
    ctx->pc = 0x624d48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
label_624d4c:
    // 0x624d4c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x624d4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x624d50: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x624d50u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x624d54: 0x24060015  addiu       $a2, $zero, 0x15
    ctx->pc = 0x624d54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x624d58: 0x90620002  lbu         $v0, 0x2($v1)
    ctx->pc = 0x624d58u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x624d5c: 0x3407ffff  ori         $a3, $zero, 0xFFFF
    ctx->pc = 0x624d5cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x624d60: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x624d60u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x624d64: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x624D64u;
    SET_GPR_U32(ctx, 31, 0x624D6Cu);
    ctx->pc = 0x624D68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x624D64u;
    // 0x624d68: 0x28440  sll         $s0, $v0, 17 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 2), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x624D64u, 0x624D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x624D6Cu;
label_624d6c:
    // 0x624d6c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x624d6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x624d70: 0x10a00029  beqz        $a1, . + 4 + (0x29 << 2)
    ctx->pc = 0x624D70u;
    {
        const bool branch_taken_0x624d70 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x624D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x624D70u;
        // 0x624d74: 0x3402ffff  ori         $v0, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x624d70) {
            ctx->pc = 0x624E18u;
            goto label_624e18;
        }
    }
    ctx->pc = 0x624D78u;
    // 0x624d78: 0x10a20027  beq         $a1, $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x624D78u;
    {
        const bool branch_taken_0x624d78 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x624D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x624D78u;
        // 0x624d7c: 0x24a5ffff  addiu       $a1, $a1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x624d78) {
            ctx->pc = 0x624E18u;
            goto label_624e18;
        }
    }
    ctx->pc = 0x624D80u;
    // 0x624d80: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x624d80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x624d84: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x624d84u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x624d88: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x624d88u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x624d8c: 0x27a70030  addiu       $a3, $sp, 0x30
    ctx->pc = 0x624d8cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x624d90: 0xc13da2a  jal         func_4F68A8
    ctx->pc = 0x624D90u;
    SET_GPR_U32(ctx, 31, 0x624D98u);
    ctx->pc = 0x624D94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x624D90u;
    // 0x624d94: 0x27a80044  addiu       $t0, $sp, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4F68A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4F68A8u, 0x624D90u, 0x624D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x624D98u;
label_624d98:
    // 0x624d98: 0x4614b034  c.lt.s      $f22, $f20
    ctx->pc = 0x624d98u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[22], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x624d9c: 0x0  nop
    ctx->pc = 0x624d9cu;
    // NOP
    // 0x624da0: 0x4500000d  bc1f        . + 4 + (0xD << 2)
    ctx->pc = 0x624DA0u;
    {
        const bool branch_taken_0x624da0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x624DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x624DA0u;
        // 0x624da4: 0x3c020047  lui         $v0, 0x47 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)71 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x624da0) {
            ctx->pc = 0x624DD8u;
            goto label_624dd8;
        }
    }
    ctx->pc = 0x624DA8u;
    // 0x624da8: 0x34421c72  ori         $v0, $v0, 0x1C72
    ctx->pc = 0x624da8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)7282);
    // 0x624dac: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x624dacu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x624db0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x624DB0u;
    {
        const bool branch_taken_0x624db0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x624DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x624DB0u;
        // 0x624db4: 0xc7a00030  lwc1        $f0, 0x30($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x624db0) {
            ctx->pc = 0x624DD8u;
            goto label_624dd8;
        }
    }
    ctx->pc = 0x624DB8u;
    // 0x624db8: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x624db8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x624dbc: 0x0  nop
    ctx->pc = 0x624dbcu;
    // NOP
    // 0x624dc0: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x624DC0u;
    {
        const bool branch_taken_0x624dc0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x624dc0) {
            ctx->pc = 0x624DD8u;
            goto label_624dd8;
        }
    }
    ctx->pc = 0x624DC8u;
    // 0x624dc8: 0x4614a834  c.lt.s      $f21, $f20
    ctx->pc = 0x624dc8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x624dcc: 0x0  nop
    ctx->pc = 0x624dccu;
    // NOP
    // 0x624dd0: 0x45030011  bc1tl       . + 4 + (0x11 << 2)
    ctx->pc = 0x624DD0u;
    {
        const bool branch_taken_0x624dd0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x624dd0) {
            ctx->pc = 0x624DD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x624DD0u;
            // 0x624dd4: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x624E18u;
            goto label_624e18;
        }
    }
    ctx->pc = 0x624DD8u;
label_624dd8:
    // 0x624dd8: 0x4616a034  c.lt.s      $f20, $f22
    ctx->pc = 0x624dd8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[22])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x624ddc: 0x0  nop
    ctx->pc = 0x624ddcu;
    // NOP
    // 0x624de0: 0x4500000d  bc1f        . + 4 + (0xD << 2)
    ctx->pc = 0x624DE0u;
    {
        const bool branch_taken_0x624de0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x624DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x624DE0u;
        // 0x624de4: 0x3c020038  lui         $v0, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x624de0) {
            ctx->pc = 0x624E18u;
            goto label_624e18;
        }
    }
    ctx->pc = 0x624DE8u;
    // 0x624de8: 0x3442e38d  ori         $v0, $v0, 0xE38D
    ctx->pc = 0x624de8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)58253);
    // 0x624dec: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x624decu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x624df0: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x624DF0u;
    {
        const bool branch_taken_0x624df0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x624DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x624DF0u;
        // 0x624df4: 0xc7a00030  lwc1        $f0, 0x30($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x624df0) {
            ctx->pc = 0x624E18u;
            goto label_624e18;
        }
    }
    ctx->pc = 0x624DF8u;
    // 0x624df8: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x624df8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x624dfc: 0x0  nop
    ctx->pc = 0x624dfcu;
    // NOP
    // 0x624e00: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x624E00u;
    {
        const bool branch_taken_0x624e00 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x624e00) {
            ctx->pc = 0x624E18u;
            goto label_624e18;
        }
    }
    ctx->pc = 0x624E08u;
    // 0x624e08: 0x4615a034  c.lt.s      $f20, $f21
    ctx->pc = 0x624e08u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x624e0c: 0x0  nop
    ctx->pc = 0x624e0cu;
    // NOP
    // 0x624e10: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x624E10u;
    {
        const bool branch_taken_0x624e10 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x624e10) {
            ctx->pc = 0x624E14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x624E10u;
            // 0x624e14: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x624E18u;
            goto label_624e18;
        }
    }
    ctx->pc = 0x624E18u;
label_624e18:
    // 0x624e18: 0x12e00012  beqz        $s7, . + 4 + (0x12 << 2)
    ctx->pc = 0x624E18u;
    {
        const bool branch_taken_0x624e18 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x624E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x624E18u;
        // 0x624e1c: 0x26620001  addiu       $v0, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x624e18) {
            ctx->pc = 0x624E64u;
            goto label_624e64;
        }
    }
    ctx->pc = 0x624E20u;
    // 0x624e20: 0x4614a834  c.lt.s      $f21, $f20
    ctx->pc = 0x624e20u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x624e24: 0x0  nop
    ctx->pc = 0x624e24u;
    // NOP
    // 0x624e28: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x624E28u;
    {
        const bool branch_taken_0x624e28 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x624E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x624E28u;
        // 0x624e2c: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x624e28) {
            ctx->pc = 0x624E64u;
            goto label_624e64;
        }
    }
    ctx->pc = 0x624E30u;
    // 0x624e30: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x624e30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x624e34: 0xc188972  jal         func_6225C8
    ctx->pc = 0x624E34u;
    SET_GPR_U32(ctx, 31, 0x624E3Cu);
    ctx->pc = 0x624E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x624E34u;
    // 0x624e38: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6225C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6225C8u, 0x624E34u, 0x624E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x624E3Cu;
label_624e3c:
    // 0x624e3c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x624E3Cu;
    {
        const bool branch_taken_0x624e3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x624E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x624E3Cu;
        // 0x624e40: 0x2b42021  addu        $a0, $s5, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x624e3c) {
            ctx->pc = 0x624E60u;
            goto label_624e60;
        }
    }
    ctx->pc = 0x624E44u;
    // 0x624e44: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x624e44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x624e48: 0x90850000  lbu         $a1, 0x0($a0)
    ctx->pc = 0x624e48u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x624e4c: 0x2b31021  addu        $v0, $s5, $s3
    ctx->pc = 0x624e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 19)));
    // 0x624e50: 0xafa30048  sw          $v1, 0x48($sp)
    ctx->pc = 0x624e50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 3));
    // 0x624e54: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x624e54u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x624e58: 0xa0450000  sb          $a1, 0x0($v0)
    ctx->pc = 0x624e58u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x624e5c: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x624e5cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
label_624e60:
    // 0x624e60: 0x26620001  addiu       $v0, $s3, 0x1
    ctx->pc = 0x624e60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_624e64:
    // 0x624e64: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x624e64u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x624e68: 0x2e630004  sltiu       $v1, $s3, 0x4
    ctx->pc = 0x624e68u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x624e6c: 0x1460ff6e  bnez        $v1, . + 4 + (-0x92 << 2)
    ctx->pc = 0x624E6Cu;
    {
        const bool branch_taken_0x624e6c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x624E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x624E6Cu;
        // 0x624e70: 0x2b31021  addu        $v0, $s5, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x624e6c) {
            ctx->pc = 0x624C28u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_624c28;
        }
    }
    ctx->pc = 0x624E74u;
    // 0x624e74: 0x8fa40048  lw          $a0, 0x48($sp)
    ctx->pc = 0x624e74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x624e78: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x624e78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x624e7c: 0x5085ff68  beql        $a0, $a1, . + 4 + (-0x98 << 2)
    ctx->pc = 0x624E7Cu;
    {
        const bool branch_taken_0x624e7c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        if (branch_taken_0x624e7c) {
            ctx->pc = 0x624E80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x624E7Cu;
            // 0x624e80: 0xafa00048  sw          $zero, 0x48($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x624C20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_624c20;
        }
    }
    ctx->pc = 0x624E84u;
    // 0x624e84: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x624e84u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x624e88: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x624e88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x624e8c: 0x0  nop
    ctx->pc = 0x624e8cu;
    // NOP
label_624e90:
    // 0x624e90: 0x8fa50054  lw          $a1, 0x54($sp)
    ctx->pc = 0x624e90u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x624e94: 0x731021  addu        $v0, $v1, $s3
    ctx->pc = 0x624e94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x624e98: 0xb32021  addu        $a0, $a1, $s3
    ctx->pc = 0x624e98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 19)));
    // 0x624e9c: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x624e9cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x624ea0: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x624ea0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x624ea4: 0x10620021  beq         $v1, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x624EA4u;
    {
        const bool branch_taken_0x624ea4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x624EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x624EA4u;
        // 0x624ea8: 0x26740001  addiu       $s4, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x624ea4) {
            ctx->pc = 0x624F2Cu;
            goto label_624f2c;
        }
    }
    ctx->pc = 0x624EACu;
    // 0x624eac: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x624eacu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x624eb0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x624eb0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x624eb4: 0x24130016  addiu       $s3, $zero, 0x16
    ctx->pc = 0x624eb4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x624eb8: 0x8fa4004c  lw          $a0, 0x4C($sp)
    ctx->pc = 0x624eb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x624ebc: 0x0  nop
    ctx->pc = 0x624ebcu;
    // NOP
label_624ec0:
    // 0x624ec0: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x624EC0u;
    SET_GPR_U32(ctx, 31, 0x624EC8u);
    ctx->pc = 0x624EC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x624EC0u;
    // 0x624ec4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x624EC0u, 0x624EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x624EC8u;
label_624ec8:
    // 0x624ec8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x624ec8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x624ecc: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x624eccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x624ed0: 0x8e43031c  lw          $v1, 0x31C($s2)
    ctx->pc = 0x624ed0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x624ed4: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x624ed4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x624ed8: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x624ed8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x624edc: 0x14530011  bne         $v0, $s3, . + 4 + (0x11 << 2)
    ctx->pc = 0x624EDCu;
    {
        const bool branch_taken_0x624edc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        ctx->pc = 0x624EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x624EDCu;
        // 0x624ee0: 0x2e04000b  sltiu       $a0, $s0, 0xB (Delay Slot)
        SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x624edc) {
            ctx->pc = 0x624F24u;
            goto label_624f24;
        }
    }
    ctx->pc = 0x624EE4u;
    // 0x624ee4: 0x90620001  lbu         $v0, 0x1($v1)
    ctx->pc = 0x624ee4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x624ee8: 0x1454000e  bne         $v0, $s4, . + 4 + (0xE << 2)
    ctx->pc = 0x624EE8u;
    {
        const bool branch_taken_0x624ee8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        if (branch_taken_0x624ee8) {
            ctx->pc = 0x624F24u;
            goto label_624f24;
        }
    }
    ctx->pc = 0x624EF0u;
    // 0x624ef0: 0x92250000  lbu         $a1, 0x0($s1)
    ctx->pc = 0x624ef0u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x624ef4: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x624ef4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x624ef8: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x624EF8u;
    SET_GPR_U32(ctx, 31, 0x624F00u);
    ctx->pc = 0x624EFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x624EF8u;
    // 0x624efc: 0x26510150  addiu       $s1, $s2, 0x150 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x624EF8u, 0x624F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x624F00u;
label_624f00:
    // 0x624f00: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x624f00u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x624f04: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x624f04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x624f08: 0xc14df54  jal         func_537D50
    ctx->pc = 0x624F08u;
    SET_GPR_U32(ctx, 31, 0x624F10u);
    ctx->pc = 0x624F0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x624F08u;
    // 0x624f0c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x624F08u, 0x624F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x624F10u;
label_624f10:
    // 0x624f10: 0xc189a64  jal         func_626990
    ctx->pc = 0x624F10u;
    SET_GPR_U32(ctx, 31, 0x624F18u);
    ctx->pc = 0x624F14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x624F10u;
    // 0x624f14: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x626990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x626990u, 0x624F10u, 0x624F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x624F18u;
label_624f18:
    // 0x624f18: 0x8e43031c  lw          $v1, 0x31C($s2)
    ctx->pc = 0x624f18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x624f1c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x624F1Cu;
    {
        const bool branch_taken_0x624f1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x624F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x624F1Cu;
        // 0x624f20: 0xa0620001  sb          $v0, 0x1($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x624f1c) {
            ctx->pc = 0x624F2Cu;
            goto label_624f2c;
        }
    }
    ctx->pc = 0x624F24u;
label_624f24:
    // 0x624f24: 0x1480ffe6  bnez        $a0, . + 4 + (-0x1A << 2)
    ctx->pc = 0x624F24u;
    {
        const bool branch_taken_0x624f24 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x624F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x624F24u;
        // 0x624f28: 0x8fa4004c  lw          $a0, 0x4C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x624f24) {
            ctx->pc = 0x624EC0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_624ec0;
        }
    }
    ctx->pc = 0x624F2Cu;
label_624f2c:
    // 0x624f2c: 0x329300ff  andi        $s3, $s4, 0xFF
    ctx->pc = 0x624f2cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x624f30: 0x2e620005  sltiu       $v0, $s3, 0x5
    ctx->pc = 0x624f30u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x624f34: 0x1440ffd6  bnez        $v0, . + 4 + (-0x2A << 2)
    ctx->pc = 0x624F34u;
    {
        const bool branch_taken_0x624f34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x624F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x624F34u;
        // 0x624f38: 0x8fa30050  lw          $v1, 0x50($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x624f34) {
            ctx->pc = 0x624E90u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_624e90;
        }
    }
    ctx->pc = 0x624F3Cu;
label_624f3c:
    // 0x624f3c: 0x27de0130  addiu       $fp, $fp, 0x130
    ctx->pc = 0x624f3cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 304));
    // 0x624f40: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x624f40u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x624f44: 0x26e20001  addiu       $v0, $s7, 0x1
    ctx->pc = 0x624f44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
label_624f48:
    // 0x624f48: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x624f48u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x624f4c: 0xafa20058  sw          $v0, 0x58($sp)
    ctx->pc = 0x624f4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 2));
    // 0x624f50: 0x3d71021  addu        $v0, $fp, $s7
    ctx->pc = 0x624f50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 23)));
    // 0x624f54: 0x0  nop
    ctx->pc = 0x624f54u;
    // NOP
label_624f58:
    // 0x624f58: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x624f58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x624f5c: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x624F5Cu;
    SET_GPR_U32(ctx, 31, 0x624F64u);
    ctx->pc = 0x624F60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x624F5Cu;
    // 0x624f60: 0x90450000  lbu         $a1, 0x0($v0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x624F5Cu, 0x624F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x624F64u;
label_624f64:
    // 0x624f64: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x624f64u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x624f68: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x624f68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x624f6c: 0x3d51021  addu        $v0, $fp, $s5
    ctx->pc = 0x624f6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 21)));
    // 0x624f70: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x624F70u;
    SET_GPR_U32(ctx, 31, 0x624F78u);
    ctx->pc = 0x624F74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x624F70u;
    // 0x624f74: 0x90450000  lbu         $a1, 0x0($v0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x624F70u, 0x624F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x624F78u;
label_624f78:
    // 0x624f78: 0x12800067  beqz        $s4, . + 4 + (0x67 << 2)
    ctx->pc = 0x624F78u;
    {
        const bool branch_taken_0x624f78 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x624F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x624F78u;
        // 0x624f7c: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x624f78) {
            ctx->pc = 0x625118u;
            goto label_625118;
        }
    }
    ctx->pc = 0x624F80u;
    // 0x624f80: 0x12600066  beqz        $s3, . + 4 + (0x66 << 2)
    ctx->pc = 0x624F80u;
    {
        const bool branch_taken_0x624f80 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x624F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x624F80u;
        // 0x624f84: 0x26a20001  addiu       $v0, $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x624f80) {
            ctx->pc = 0x62511Cu;
            goto label_62511c;
        }
    }
    ctx->pc = 0x624F88u;
    // 0x624f88: 0x52930065  beql        $s4, $s3, . + 4 + (0x65 << 2)
    ctx->pc = 0x624F88u;
    {
        const bool branch_taken_0x624f88 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 19));
        if (branch_taken_0x624f88) {
            ctx->pc = 0x624F8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x624F88u;
            // 0x624f8c: 0x305500ff  andi        $s5, $v0, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x625120u;
            goto label_625120;
        }
    }
    ctx->pc = 0x624F90u;
    // 0x624f90: 0xc1897b6  jal         func_625ED8
    ctx->pc = 0x624F90u;
    SET_GPR_U32(ctx, 31, 0x624F98u);
    ctx->pc = 0x624F94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x624F90u;
    // 0x624f94: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x625ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x625ED8u, 0x624F90u, 0x624F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x624F98u;
label_624f98:
    // 0x624f98: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x624f98u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x624f9c: 0xc1897b6  jal         func_625ED8
    ctx->pc = 0x624F9Cu;
    SET_GPR_U32(ctx, 31, 0x624FA4u);
    ctx->pc = 0x624FA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x624F9Cu;
    // 0x624fa0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x625ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x625ED8u, 0x624F9Cu, 0x624FA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x624FA4u;
label_624fa4:
    // 0x624fa4: 0x1240005c  beqz        $s2, . + 4 + (0x5C << 2)
    ctx->pc = 0x624FA4u;
    {
        const bool branch_taken_0x624fa4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x624FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x624FA4u;
        // 0x624fa8: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x624fa4) {
            ctx->pc = 0x625118u;
            goto label_625118;
        }
    }
    ctx->pc = 0x624FACu;
    // 0x624fac: 0x1220005a  beqz        $s1, . + 4 + (0x5A << 2)
    ctx->pc = 0x624FACu;
    {
        const bool branch_taken_0x624fac = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x624FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x624FACu;
        // 0x624fb0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x624fac) {
            ctx->pc = 0x625118u;
            goto label_625118;
        }
    }
    ctx->pc = 0x624FB4u;
    // 0x624fb4: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x624fb4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x624fb8: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x624fb8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x624fbc: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x624fbcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x624fc0: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x624fc0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x624fc4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x624fc4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x624fc8: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x624fc8u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x624fcc: 0xc18415c  jal         func_610570
    ctx->pc = 0x624FCCu;
    SET_GPR_U32(ctx, 31, 0x624FD4u);
    ctx->pc = 0x624FD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x624FCCu;
    // 0x624fd0: 0x3c060060  lui         $a2, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)96 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x610570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x610570u, 0x624FCCu, 0x624FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x624FD4u;
label_624fd4:
    // 0x624fd4: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x624FD4u;
    {
        const bool branch_taken_0x624fd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x624FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x624FD4u;
        // 0x624fd8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x624fd4) {
            ctx->pc = 0x624FF8u;
            goto label_624ff8;
        }
    }
    ctx->pc = 0x624FDCu;
    // 0x624fdc: 0x268401b0  addiu       $a0, $s4, 0x1B0
    ctx->pc = 0x624fdcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 432));
    // 0x624fe0: 0x264501b0  addiu       $a1, $s2, 0x1B0
    ctx->pc = 0x624fe0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    // 0x624fe4: 0x266601b0  addiu       $a2, $s3, 0x1B0
    ctx->pc = 0x624fe4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 432));
    // 0x624fe8: 0xc189286  jal         func_624A18
    ctx->pc = 0x624FE8u;
    SET_GPR_U32(ctx, 31, 0x624FF0u);
    ctx->pc = 0x624FECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x624FE8u;
    // 0x624fec: 0x262701b0  addiu       $a3, $s1, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x624A18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x624A18u, 0x624FE8u, 0x624FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x624FF0u;
label_624ff0:
    // 0x624ff0: 0x10400049  beqz        $v0, . + 4 + (0x49 << 2)
    ctx->pc = 0x624FF0u;
    {
        const bool branch_taken_0x624ff0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x624FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x624FF0u;
        // 0x624ff4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x624ff0) {
            ctx->pc = 0x625118u;
            goto label_625118;
        }
    }
    ctx->pc = 0x624FF8u;
label_624ff8:
    // 0x624ff8: 0xc189058  jal         func_624160
    ctx->pc = 0x624FF8u;
    SET_GPR_U32(ctx, 31, 0x625000u);
    ctx->pc = 0x624FFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x624FF8u;
    // 0x624ffc: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x624160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x624160u, 0x624FF8u, 0x625000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x625000u;
label_625000:
    // 0x625000: 0x14400046  bnez        $v0, . + 4 + (0x46 << 2)
    ctx->pc = 0x625000u;
    {
        const bool branch_taken_0x625000 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x625004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x625000u;
        // 0x625004: 0x26a20001  addiu       $v0, $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x625000) {
            ctx->pc = 0x62511Cu;
            goto label_62511c;
        }
    }
    ctx->pc = 0x625008u;
    // 0x625008: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x625008u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62500c: 0xc189058  jal         func_624160
    ctx->pc = 0x62500Cu;
    SET_GPR_U32(ctx, 31, 0x625014u);
    ctx->pc = 0x625010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62500Cu;
    // 0x625010: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x624160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x624160u, 0x62500Cu, 0x625014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x625014u;
label_625014:
    // 0x625014: 0x14400041  bnez        $v0, . + 4 + (0x41 << 2)
    ctx->pc = 0x625014u;
    {
        const bool branch_taken_0x625014 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x625018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x625014u;
        // 0x625018: 0x26a20001  addiu       $v0, $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x625014) {
            ctx->pc = 0x62511Cu;
            goto label_62511c;
        }
    }
    ctx->pc = 0x62501Cu;
    // 0x62501c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x62501cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x625020: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x625020u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x625024: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x625024u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x625028: 0xc18907e  jal         func_6241F8
    ctx->pc = 0x625028u;
    SET_GPR_U32(ctx, 31, 0x625030u);
    ctx->pc = 0x62502Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x625028u;
    // 0x62502c: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6241F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6241F8u, 0x625028u, 0x625030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x625030u;
label_625030:
    // 0x625030: 0x1040003a  beqz        $v0, . + 4 + (0x3A << 2)
    ctx->pc = 0x625030u;
    {
        const bool branch_taken_0x625030 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x625034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x625030u;
        // 0x625034: 0x26a20001  addiu       $v0, $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x625030) {
            ctx->pc = 0x62511Cu;
            goto label_62511c;
        }
    }
    ctx->pc = 0x625038u;
    // 0x625038: 0xc64001b4  lwc1        $f0, 0x1B4($s2)
    ctx->pc = 0x625038u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x62503c: 0xc62101b4  lwc1        $f1, 0x1B4($s1)
    ctx->pc = 0x62503cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x625040: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x625040u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x625044: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x625044u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x625048: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x625048u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62504c: 0x0  nop
    ctx->pc = 0x62504cu;
    // NOP
    // 0x625050: 0x45000032  bc1f        . + 4 + (0x32 << 2)
    ctx->pc = 0x625050u;
    {
        const bool branch_taken_0x625050 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x625054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x625050u;
        // 0x625054: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x625050) {
            ctx->pc = 0x62511Cu;
            goto label_62511c;
        }
    }
    ctx->pc = 0x625058u;
    // 0x625058: 0x8e45031c  lw          $a1, 0x31C($s2)
    ctx->pc = 0x625058u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x62505c: 0x2406005b  addiu       $a2, $zero, 0x5B
    ctx->pc = 0x62505cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 91));
    // 0x625060: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x625060u;
    SET_GPR_U32(ctx, 31, 0x625068u);
    ctx->pc = 0x625064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x625060u;
    // 0x625064: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x625060u, 0x625068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x625068u;
label_625068:
    // 0x625068: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x625068u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62506c: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x62506cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x625070: 0x1602002a  bne         $s0, $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x625070u;
    {
        const bool branch_taken_0x625070 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x625074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x625070u;
        // 0x625074: 0x26a20001  addiu       $v0, $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x625070) {
            ctx->pc = 0x62511Cu;
            goto label_62511c;
        }
    }
    ctx->pc = 0x625078u;
    // 0x625078: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x625078u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x62507c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x62507cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x625080: 0x2406005b  addiu       $a2, $zero, 0x5B
    ctx->pc = 0x625080u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 91));
    // 0x625084: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x625084u;
    SET_GPR_U32(ctx, 31, 0x62508Cu);
    ctx->pc = 0x625088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x625084u;
    // 0x625088: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x625084u, 0x62508Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62508Cu;
label_62508c:
    // 0x62508c: 0x14500023  bne         $v0, $s0, . + 4 + (0x23 << 2)
    ctx->pc = 0x62508Cu;
    {
        const bool branch_taken_0x62508c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x625090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62508Cu;
        // 0x625090: 0x26a20001  addiu       $v0, $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62508c) {
            ctx->pc = 0x62511Cu;
            goto label_62511c;
        }
    }
    ctx->pc = 0x625094u;
    // 0x625094: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x625094u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x625098: 0xc189126  jal         func_624498
    ctx->pc = 0x625098u;
    SET_GPR_U32(ctx, 31, 0x6250A0u);
    ctx->pc = 0x62509Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x625098u;
    // 0x62509c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x624498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x624498u, 0x625098u, 0x6250A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6250A0u;
label_6250a0:
    // 0x6250a0: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x6250A0u;
    {
        const bool branch_taken_0x6250a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6250A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6250A0u;
        // 0x6250a4: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6250a0) {
            ctx->pc = 0x625118u;
            goto label_625118;
        }
    }
    ctx->pc = 0x6250A8u;
    // 0x6250a8: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x6250a8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6250ac: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6250acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6250b0: 0xc1890e4  jal         func_624390
    ctx->pc = 0x6250B0u;
    SET_GPR_U32(ctx, 31, 0x6250B8u);
    ctx->pc = 0x6250B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6250B0u;
    // 0x6250b4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x624390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x624390u, 0x6250B0u, 0x6250B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6250B8u;
label_6250b8:
    // 0x6250b8: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x6250B8u;
    {
        const bool branch_taken_0x6250b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6250BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6250B8u;
        // 0x6250bc: 0x26430150  addiu       $v1, $s2, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 336));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6250b8) {
            ctx->pc = 0x625118u;
            goto label_625118;
        }
    }
    ctx->pc = 0x6250C0u;
    // 0x6250c0: 0x90620024  lbu         $v0, 0x24($v1)
    ctx->pc = 0x6250c0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 36)));
    // 0x6250c4: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x6250C4u;
    {
        const bool branch_taken_0x6250c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6250C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6250C4u;
        // 0x6250c8: 0x26240150  addiu       $a0, $s1, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 336));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6250c4) {
            ctx->pc = 0x625118u;
            goto label_625118;
        }
    }
    ctx->pc = 0x6250CCu;
    // 0x6250cc: 0x90820024  lbu         $v0, 0x24($a0)
    ctx->pc = 0x6250ccu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x6250d0: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x6250D0u;
    {
        const bool branch_taken_0x6250d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6250D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6250D0u;
        // 0x6250d4: 0x26a20001  addiu       $v0, $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6250d0) {
            ctx->pc = 0x62511Cu;
            goto label_62511c;
        }
    }
    ctx->pc = 0x6250D8u;
    // 0x6250d8: 0xc64101b0  lwc1        $f1, 0x1B0($s2)
    ctx->pc = 0x6250d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x6250dc: 0xc62001b0  lwc1        $f0, 0x1B0($s1)
    ctx->pc = 0x6250dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6250e0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x6250e0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6250e4: 0x0  nop
    ctx->pc = 0x6250e4u;
    // NOP
    // 0x6250e8: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x6250E8u;
    {
        const bool branch_taken_0x6250e8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x6250ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6250E8u;
        // 0x6250ec: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6250e8) {
            ctx->pc = 0x6250F8u;
            goto label_6250f8;
        }
    }
    ctx->pc = 0x6250F0u;
    // 0x6250f0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6250F0u;
    {
        const bool branch_taken_0x6250f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6250F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6250F0u;
        // 0x6250f4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6250f0) {
            ctx->pc = 0x625100u;
            goto label_625100;
        }
    }
    ctx->pc = 0x6250F8u;
label_6250f8:
    // 0x6250f8: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x6250f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6250fc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6250fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_625100:
    // 0x625100: 0xa0650024  sb          $a1, 0x24($v1)
    ctx->pc = 0x625100u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 36), (uint8_t)GPR_U32(ctx, 5));
    // 0x625104: 0xa0820024  sb          $v0, 0x24($a0)
    ctx->pc = 0x625104u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 36), (uint8_t)GPR_U32(ctx, 2));
    // 0x625108: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x625108u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x62510c: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x62510cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
    // 0x625110: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x625110u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x625114: 0xac830004  sw          $v1, 0x4($a0)
    ctx->pc = 0x625114u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 3));
label_625118:
    // 0x625118: 0x26a20001  addiu       $v0, $s5, 0x1
    ctx->pc = 0x625118u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
label_62511c:
    // 0x62511c: 0x305500ff  andi        $s5, $v0, 0xFF
    ctx->pc = 0x62511cu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_625120:
    // 0x625120: 0x2ea30005  sltiu       $v1, $s5, 0x5
    ctx->pc = 0x625120u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x625124: 0x1460ff8c  bnez        $v1, . + 4 + (-0x74 << 2)
    ctx->pc = 0x625124u;
    {
        const bool branch_taken_0x625124 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x625128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x625124u;
        // 0x625128: 0x3d71021  addu        $v0, $fp, $s7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 23)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x625124) {
            ctx->pc = 0x624F58u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_624f58;
        }
    }
    ctx->pc = 0x62512Cu;
    // 0x62512c: 0x8fa30058  lw          $v1, 0x58($sp)
    ctx->pc = 0x62512cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x625130: 0x307700ff  andi        $s7, $v1, 0xFF
    ctx->pc = 0x625130u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x625134: 0x2ee20005  sltiu       $v0, $s7, 0x5
    ctx->pc = 0x625134u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x625138: 0x5440ff83  bnel        $v0, $zero, . + 4 + (-0x7D << 2)
    ctx->pc = 0x625138u;
    {
        const bool branch_taken_0x625138 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x625138) {
            ctx->pc = 0x62513Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x625138u;
            // 0x62513c: 0x26e20001  addiu       $v0, $s7, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x624F48u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_624f48;
        }
    }
    ctx->pc = 0x625140u;
    // 0x625140: 0x7bb000f0  lq          $s0, 0xF0($sp)
    ctx->pc = 0x625140u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x625144: 0x7bb100e0  lq          $s1, 0xE0($sp)
    ctx->pc = 0x625144u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x625148: 0x7bb200d0  lq          $s2, 0xD0($sp)
    ctx->pc = 0x625148u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x62514c: 0x7bb300c0  lq          $s3, 0xC0($sp)
    ctx->pc = 0x62514cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x625150: 0x7bb400b0  lq          $s4, 0xB0($sp)
    ctx->pc = 0x625150u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x625154: 0x7bb500a0  lq          $s5, 0xA0($sp)
    ctx->pc = 0x625154u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x625158: 0x7bb60090  lq          $s6, 0x90($sp)
    ctx->pc = 0x625158u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x62515c: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x62515cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x625160: 0x7bbe0070  lq          $fp, 0x70($sp)
    ctx->pc = 0x625160u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x625164: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x625164u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x625168: 0xc7b60110  lwc1        $f22, 0x110($sp)
    ctx->pc = 0x625168u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x62516c: 0xc7b50108  lwc1        $f21, 0x108($sp)
    ctx->pc = 0x62516cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 264)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x625170: 0xc7b40100  lwc1        $f20, 0x100($sp)
    ctx->pc = 0x625170u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 256)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x625174: 0x3e00008  jr          $ra
    ctx->pc = 0x625174u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x625178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x625174u;
        // 0x625178: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x625174u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x62517Cu;
    // 0x62517c: 0x0  nop
    ctx->pc = 0x62517cu;
    // NOP
}
