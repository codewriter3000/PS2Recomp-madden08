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

// Function: sub_00623AC8
// Address: 0x623ac8 - 0x623fc0
void sub_00623AC8_0x623ac8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00623AC8_0x623ac8");
#endif

    switch (ctx->pc) {
        case 0x623b08u: goto label_623b08;
        case 0x623b10u: goto label_623b10;
        case 0x623b48u: goto label_623b48;
        case 0x623ba4u: goto label_623ba4;
        case 0x623bbcu: goto label_623bbc;
        case 0x623be0u: goto label_623be0;
        case 0x623bf8u: goto label_623bf8;
        case 0x623c10u: goto label_623c10;
        case 0x623c20u: goto label_623c20;
        case 0x623c38u: goto label_623c38;
        case 0x623c48u: goto label_623c48;
        case 0x623c60u: goto label_623c60;
        case 0x623c78u: goto label_623c78;
        case 0x623c88u: goto label_623c88;
        case 0x623ca0u: goto label_623ca0;
        case 0x623cacu: goto label_623cac;
        case 0x623ce0u: goto label_623ce0;
        case 0x623d1cu: goto label_623d1c;
        case 0x623d3cu: goto label_623d3c;
        case 0x623d64u: goto label_623d64;
        case 0x623d7cu: goto label_623d7c;
        case 0x623d94u: goto label_623d94;
        case 0x623da4u: goto label_623da4;
        case 0x623dbcu: goto label_623dbc;
        case 0x623dccu: goto label_623dcc;
        case 0x623de4u: goto label_623de4;
        case 0x623dfcu: goto label_623dfc;
        case 0x623e0cu: goto label_623e0c;
        case 0x623e24u: goto label_623e24;
        case 0x623e30u: goto label_623e30;
        case 0x623e64u: goto label_623e64;
        case 0x623ea0u: goto label_623ea0;
        case 0x623f20u: goto label_623f20;
        default: break;
    }

    ctx->pc = 0x623ac8u;

    // 0x623ac8: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x623ac8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x623acc: 0x7fb500a0  sq          $s5, 0xA0($sp)
    ctx->pc = 0x623accu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 21));
    // 0x623ad0: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x623ad0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x623ad4: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x623ad4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x623ad8: 0x7fb200d0  sq          $s2, 0xD0($sp)
    ctx->pc = 0x623ad8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 18));
    // 0x623adc: 0xa0b82d  daddu       $s7, $a1, $zero
    ctx->pc = 0x623adcu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x623ae0: 0x7fb000f0  sq          $s0, 0xF0($sp)
    ctx->pc = 0x623ae0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 16));
    // 0x623ae4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x623ae4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x623ae8: 0x7fb100e0  sq          $s1, 0xE0($sp)
    ctx->pc = 0x623ae8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 17));
    // 0x623aec: 0x7fb300c0  sq          $s3, 0xC0($sp)
    ctx->pc = 0x623aecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 19));
    // 0x623af0: 0x7fb400b0  sq          $s4, 0xB0($sp)
    ctx->pc = 0x623af0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 20));
    // 0x623af4: 0x7fb60090  sq          $s6, 0x90($sp)
    ctx->pc = 0x623af4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 22));
    // 0x623af8: 0x7fbe0070  sq          $fp, 0x70($sp)
    ctx->pc = 0x623af8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 30));
    // 0x623afc: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x623afcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x623b00: 0xc16dc0c  jal         func_5B7030
    ctx->pc = 0x623B00u;
    SET_GPR_U32(ctx, 31, 0x623B08u);
    ctx->pc = 0x623B04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x623B00u;
    // 0x623b04: 0xe7b40100  swc1        $f20, 0x100($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 256), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7030u, 0x623B00u, 0x623B08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x623B08u;
label_623b08:
    // 0x623b08: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x623B08u;
    SET_GPR_U32(ctx, 31, 0x623B10u);
    ctx->pc = 0x623B0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x623B08u;
    // 0x623b0c: 0xafa20050  sw          $v0, 0x50($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x623B08u, 0x623B10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x623B10u;
label_623b10:
    // 0x623b10: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x623b10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x623b14: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x623b14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x623b18: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x623b18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x623b1c: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x623b1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x623b20: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x623b20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x623b24: 0x6ba20027  ldl         $v0, 0x27($sp)
    ctx->pc = 0x623b24u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x623b28: 0x6fa20020  ldr         $v0, 0x20($sp)
    ctx->pc = 0x623b28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x623b2c: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x623b2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x623b30: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x623b30u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x623b34: 0x12e00114  beqz        $s7, . + 4 + (0x114 << 2)
    ctx->pc = 0x623B34u;
    {
        const bool branch_taken_0x623b34 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x623B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x623B34u;
        // 0x623b38: 0x3c1400ff  lui         $s4, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)255 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x623b34) {
            ctx->pc = 0x623F88u;
            goto label_623f88;
        }
    }
    ctx->pc = 0x623B3Cu;
    // 0x623b3c: 0x8fa70050  lw          $a3, 0x50($sp)
    ctx->pc = 0x623b3cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x623b40: 0x24fe016c  addiu       $fp, $a3, 0x16C
    ctx->pc = 0x623b40u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 7), 364));
    // 0x623b44: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x623b44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_623b48:
    // 0x623b48: 0xafa00054  sw          $zero, 0x54($sp)
    ctx->pc = 0x623b48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 0));
    // 0x623b4c: 0x2421018  mult        $v0, $s2, $v0
    ctx->pc = 0x623b4cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x623b50: 0x552021  addu        $a0, $v0, $s5
    ctx->pc = 0x623b50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x623b54: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x623b54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x623b58: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x623b58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x623b5c: 0x541024  and         $v0, $v0, $s4
    ctx->pc = 0x623b5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 20));
    // 0x623b60: 0x29c02  srl         $s3, $v0, 16
    ctx->pc = 0x623b60u;
    SET_GPR_S32(ctx, 19, (int32_t)SRL32(GPR_U32(ctx, 2), 16));
    // 0x623b64: 0x3d38021  addu        $s0, $fp, $s3
    ctx->pc = 0x623b64u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 19)));
    // 0x623b68: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x623b68u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x623b6c: 0x106000ce  beqz        $v1, . + 4 + (0xCE << 2)
    ctx->pc = 0x623B6Cu;
    {
        const bool branch_taken_0x623b6c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x623B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x623B6Cu;
        // 0x623b70: 0x240200fe  addiu       $v0, $zero, 0xFE (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
        ctx->in_delay_slot = false;
        if (branch_taken_0x623b6c) {
            ctx->pc = 0x623EA8u;
            goto label_623ea8;
        }
    }
    ctx->pc = 0x623B74u;
    // 0x623b74: 0x106200cc  beq         $v1, $v0, . + 4 + (0xCC << 2)
    ctx->pc = 0x623B74u;
    {
        const bool branch_taken_0x623b74 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x623B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x623B74u;
        // 0x623b78: 0x240200fd  addiu       $v0, $zero, 0xFD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 253));
        ctx->in_delay_slot = false;
        if (branch_taken_0x623b74) {
            ctx->pc = 0x623EA8u;
            goto label_623ea8;
        }
    }
    ctx->pc = 0x623B7Cu;
    // 0x623b7c: 0x106200ca  beq         $v1, $v0, . + 4 + (0xCA << 2)
    ctx->pc = 0x623B7Cu;
    {
        const bool branch_taken_0x623b7c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x623B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x623B7Cu;
        // 0x623b80: 0x240400ff  addiu       $a0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x623b7c) {
            ctx->pc = 0x623EA8u;
            goto label_623ea8;
        }
    }
    ctx->pc = 0x623B84u;
    // 0x623b84: 0x106400cd  beq         $v1, $a0, . + 4 + (0xCD << 2)
    ctx->pc = 0x623B84u;
    {
        const bool branch_taken_0x623b84 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x623B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x623B84u;
        // 0x623b88: 0x8fa30050  lw          $v1, 0x50($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x623b84) {
            ctx->pc = 0x623EBCu;
            goto label_623ebc;
        }
    }
    ctx->pc = 0x623B8Cu;
    // 0x623b8c: 0x731021  addu        $v0, $v1, $s3
    ctx->pc = 0x623b8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x623b90: 0x9043014c  lbu         $v1, 0x14C($v0)
    ctx->pc = 0x623b90u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 332)));
    // 0x623b94: 0x146400c6  bne         $v1, $a0, . + 4 + (0xC6 << 2)
    ctx->pc = 0x623B94u;
    {
        const bool branch_taken_0x623b94 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x623B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x623B94u;
        // 0x623b98: 0x3d31021  addu        $v0, $fp, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x623b94) {
            ctx->pc = 0x623EB0u;
            goto label_623eb0;
        }
    }
    ctx->pc = 0x623B9Cu;
    // 0x623b9c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x623B9Cu;
    SET_GPR_U32(ctx, 31, 0x623BA4u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x623B9Cu, 0x623BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x623BA4u;
label_623ba4:
    // 0x623ba4: 0x8fa50050  lw          $a1, 0x50($sp)
    ctx->pc = 0x623ba4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x623ba8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x623ba8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x623bac: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x623bacu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x623bb0: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x623bb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x623bb4: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x623BB4u;
    SET_GPR_U32(ctx, 31, 0x623BBCu);
    ctx->pc = 0x623BB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x623BB4u;
    // 0x623bb8: 0x9065012f  lbu         $a1, 0x12F($v1) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 303)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x623BB4u, 0x623BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x623BBCu;
label_623bbc:
    // 0x623bbc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x623bbcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x623bc0: 0x122000b9  beqz        $s1, . + 4 + (0xB9 << 2)
    ctx->pc = 0x623BC0u;
    {
        const bool branch_taken_0x623bc0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x623BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x623BC0u;
        // 0x623bc4: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x623bc0) {
            ctx->pc = 0x623EA8u;
            goto label_623ea8;
        }
    }
    ctx->pc = 0x623BC8u;
    // 0x623bc8: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x623bc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x623bcc: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x623bccu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x623bd0: 0x54640044  bnel        $v1, $a0, . + 4 + (0x44 << 2)
    ctx->pc = 0x623BD0u;
    {
        const bool branch_taken_0x623bd0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x623bd0) {
            ctx->pc = 0x623BD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x623BD0u;
            // 0x623bd4: 0xc63401b0  lwc1        $f20, 0x1B0($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x623CE4u;
            goto label_623ce4;
        }
    }
    ctx->pc = 0x623BD8u;
    // 0x623bd8: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x623BD8u;
    SET_GPR_U32(ctx, 31, 0x623BE0u);
    ctx->pc = 0x623BDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x623BD8u;
    // 0x623bdc: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x623BD8u, 0x623BE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x623BE0u;
label_623be0:
    // 0x623be0: 0x9043156b  lbu         $v1, 0x156B($v0)
    ctx->pc = 0x623be0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5483)));
    // 0x623be4: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x623be4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x623be8: 0x1467000b  bne         $v1, $a3, . + 4 + (0xB << 2)
    ctx->pc = 0x623BE8u;
    {
        const bool branch_taken_0x623be8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 7));
        if (branch_taken_0x623be8) {
            ctx->pc = 0x623C18u;
            goto label_623c18;
        }
    }
    ctx->pc = 0x623BF0u;
    // 0x623bf0: 0xc16a4a0  jal         func_5A9280
    ctx->pc = 0x623BF0u;
    SET_GPR_U32(ctx, 31, 0x623BF8u);
    ctx->pc = 0x623BF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x623BF0u;
    // 0x623bf4: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9280u, 0x623BF0u, 0x623BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x623BF8u;
label_623bf8:
    // 0x623bf8: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x623bf8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x623bfc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x623bfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x623c00: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x623c00u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x623c04: 0xb42824  and         $a1, $a1, $s4
    ctx->pc = 0x623c04u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 20));
    // 0x623c08: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x623C08u;
    SET_GPR_U32(ctx, 31, 0x623C10u);
    ctx->pc = 0x623C0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x623C08u;
    // 0x623c0c: 0x52c02  srl         $a1, $a1, 16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x623C08u, 0x623C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x623C10u;
label_623c10:
    // 0x623c10: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x623C10u;
    {
        const bool branch_taken_0x623c10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x623C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x623C10u;
        // 0x623c14: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x623c10) {
            ctx->pc = 0x623C38u;
            goto label_623c38;
        }
    }
    ctx->pc = 0x623C18u;
label_623c18:
    // 0x623c18: 0xc16a4a0  jal         func_5A9280
    ctx->pc = 0x623C18u;
    SET_GPR_U32(ctx, 31, 0x623C20u);
    ctx->pc = 0x623C1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x623C18u;
    // 0x623c1c: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9280u, 0x623C18u, 0x623C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x623C20u;
label_623c20:
    // 0x623c20: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x623c20u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x623c24: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x623c24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x623c28: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x623c28u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x623c2c: 0xb42824  and         $a1, $a1, $s4
    ctx->pc = 0x623c2cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 20));
    // 0x623c30: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x623C30u;
    SET_GPR_U32(ctx, 31, 0x623C38u);
    ctx->pc = 0x623C34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x623C30u;
    // 0x623c34: 0x52c02  srl         $a1, $a1, 16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x623C30u, 0x623C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x623C38u;
label_623c38:
    // 0x623c38: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x623c38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x623c3c: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x623c3cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x623c40: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x623C40u;
    SET_GPR_U32(ctx, 31, 0x623C48u);
    ctx->pc = 0x623C44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x623C40u;
    // 0x623c44: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x623C40u, 0x623C48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x623C48u;
label_623c48:
    // 0x623c48: 0x9043156b  lbu         $v1, 0x156B($v0)
    ctx->pc = 0x623c48u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5483)));
    // 0x623c4c: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x623c4cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x623c50: 0x1468000b  bne         $v1, $t0, . + 4 + (0xB << 2)
    ctx->pc = 0x623C50u;
    {
        const bool branch_taken_0x623c50 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 8));
        if (branch_taken_0x623c50) {
            ctx->pc = 0x623C80u;
            goto label_623c80;
        }
    }
    ctx->pc = 0x623C58u;
    // 0x623c58: 0xc16a4a0  jal         func_5A9280
    ctx->pc = 0x623C58u;
    SET_GPR_U32(ctx, 31, 0x623C60u);
    ctx->pc = 0x623C5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x623C58u;
    // 0x623c5c: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9280u, 0x623C58u, 0x623C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x623C60u;
label_623c60:
    // 0x623c60: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x623c60u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x623c64: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x623c64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x623c68: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x623c68u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x623c6c: 0xb42824  and         $a1, $a1, $s4
    ctx->pc = 0x623c6cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 20));
    // 0x623c70: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x623C70u;
    SET_GPR_U32(ctx, 31, 0x623C78u);
    ctx->pc = 0x623C74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x623C70u;
    // 0x623c74: 0x52c02  srl         $a1, $a1, 16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x623C70u, 0x623C78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x623C78u;
label_623c78:
    // 0x623c78: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x623C78u;
    {
        const bool branch_taken_0x623c78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x623C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x623C78u;
        // 0x623c7c: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x623c78) {
            ctx->pc = 0x623CA0u;
            goto label_623ca0;
        }
    }
    ctx->pc = 0x623C80u;
label_623c80:
    // 0x623c80: 0xc16a4a0  jal         func_5A9280
    ctx->pc = 0x623C80u;
    SET_GPR_U32(ctx, 31, 0x623C88u);
    ctx->pc = 0x623C84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x623C80u;
    // 0x623c84: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9280u, 0x623C80u, 0x623C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x623C88u;
label_623c88:
    // 0x623c88: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x623c88u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x623c8c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x623c8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x623c90: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x623c90u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x623c94: 0xb42824  and         $a1, $a1, $s4
    ctx->pc = 0x623c94u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 20));
    // 0x623c98: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x623C98u;
    SET_GPR_U32(ctx, 31, 0x623CA0u);
    ctx->pc = 0x623C9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x623C98u;
    // 0x623c9c: 0x52c02  srl         $a1, $a1, 16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x623C98u, 0x623CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x623CA0u;
label_623ca0:
    // 0x623ca0: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x623ca0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x623ca4: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x623CA4u;
    SET_GPR_U32(ctx, 31, 0x623CACu);
    ctx->pc = 0x623CA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x623CA4u;
    // 0x623ca8: 0xe7a00014  swc1        $f0, 0x14($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x623CA4u, 0x623CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x623CACu;
label_623cac:
    // 0x623cac: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x623cacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x623cb0: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x623cb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x623cb4: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x623cb4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x623cb8: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x623cb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x623cbc: 0xafa30040  sw          $v1, 0x40($sp)
    ctx->pc = 0x623cbcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
    // 0x623cc0: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x623cc0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x623cc4: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x623cc4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
    // 0x623cc8: 0x6ba20047  ldl         $v0, 0x47($sp)
    ctx->pc = 0x623cc8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 71); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x623ccc: 0x6fa20040  ldr         $v0, 0x40($sp)
    ctx->pc = 0x623cccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 64); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x623cd0: 0xb3a20037  sdl         $v0, 0x37($sp)
    ctx->pc = 0x623cd0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x623cd4: 0xb7a20030  sdr         $v0, 0x30($sp)
    ctx->pc = 0x623cd4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x623cd8: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x623CD8u;
    SET_GPR_U32(ctx, 31, 0x623CE0u);
    ctx->pc = 0x623CDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x623CD8u;
    // 0x623cdc: 0x27a60030  addiu       $a2, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x623CD8u, 0x623CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x623CE0u;
label_623ce0:
    // 0x623ce0: 0xc7b40010  lwc1        $f20, 0x10($sp)
    ctx->pc = 0x623ce0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_623ce4:
    // 0x623ce4: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x623ce4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x623ce8: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x623ce8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x623cec: 0x2431818  mult        $v1, $s2, $v1
    ctx->pc = 0x623cecu;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x623cf0: 0x751021  addu        $v0, $v1, $s5
    ctx->pc = 0x623cf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
    // 0x623cf4: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x623cf4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x623cf8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x623cf8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x623cfc: 0x0  nop
    ctx->pc = 0x623cfcu;
    // NOP
    // 0x623d00: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x623D00u;
    {
        const bool branch_taken_0x623d00 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x623D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x623D00u;
        // 0x623d04: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x623d00) {
            ctx->pc = 0x623D0Cu;
            goto label_623d0c;
        }
    }
    ctx->pc = 0x623D08u;
    // 0x623d08: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x623d08u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_623d0c:
    // 0x623d0c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x623d0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x623d10: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x623d10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x623d14: 0xc188356  jal         func_620D58
    ctx->pc = 0x623D14u;
    SET_GPR_U32(ctx, 31, 0x623D1Cu);
    ctx->pc = 0x623D18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x623D14u;
    // 0x623d18: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x620D58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x620D58u, 0x623D14u, 0x623D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x623D1Cu;
label_623d1c:
    // 0x623d1c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x623d1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x623d20: 0x1200005a  beqz        $s0, . + 4 + (0x5A << 2)
    ctx->pc = 0x623D20u;
    {
        const bool branch_taken_0x623d20 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x623D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x623D20u;
        // 0x623d24: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x623d20) {
            ctx->pc = 0x623E8Cu;
            goto label_623e8c;
        }
    }
    ctx->pc = 0x623D28u;
    // 0x623d28: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x623d28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x623d2c: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x623d2cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x623d30: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x623d30u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x623d34: 0xc18820a  jal         func_620828
    ctx->pc = 0x623D34u;
    SET_GPR_U32(ctx, 31, 0x623D3Cu);
    ctx->pc = 0x623D38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x623D34u;
    // 0x623d38: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x620828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x620828u, 0x623D34u, 0x623D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x623D3Cu;
label_623d3c:
    // 0x623d3c: 0x10400054  beqz        $v0, . + 4 + (0x54 << 2)
    ctx->pc = 0x623D3Cu;
    {
        const bool branch_taken_0x623d3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x623D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x623D3Cu;
        // 0x623d40: 0x8fa40054  lw          $a0, 0x54($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x623d3c) {
            ctx->pc = 0x623E90u;
            goto label_623e90;
        }
    }
    ctx->pc = 0x623D44u;
    // 0x623d44: 0x12200051  beqz        $s1, . + 4 + (0x51 << 2)
    ctx->pc = 0x623D44u;
    {
        const bool branch_taken_0x623d44 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x623D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x623D44u;
        // 0x623d48: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x623d44) {
            ctx->pc = 0x623E8Cu;
            goto label_623e8c;
        }
    }
    ctx->pc = 0x623D4Cu;
    // 0x623d4c: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x623d4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x623d50: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x623d50u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x623d54: 0x54640044  bnel        $v1, $a0, . + 4 + (0x44 << 2)
    ctx->pc = 0x623D54u;
    {
        const bool branch_taken_0x623d54 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x623d54) {
            ctx->pc = 0x623D58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x623D54u;
            // 0x623d58: 0xc60001b0  lwc1        $f0, 0x1B0($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x623E68u;
            goto label_623e68;
        }
    }
    ctx->pc = 0x623D5Cu;
    // 0x623d5c: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x623D5Cu;
    SET_GPR_U32(ctx, 31, 0x623D64u);
    ctx->pc = 0x623D60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x623D5Cu;
    // 0x623d60: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x623D5Cu, 0x623D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x623D64u;
label_623d64:
    // 0x623d64: 0x9043156b  lbu         $v1, 0x156B($v0)
    ctx->pc = 0x623d64u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5483)));
    // 0x623d68: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x623d68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x623d6c: 0x1464000b  bne         $v1, $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x623D6Cu;
    {
        const bool branch_taken_0x623d6c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x623d6c) {
            ctx->pc = 0x623D9Cu;
            goto label_623d9c;
        }
    }
    ctx->pc = 0x623D74u;
    // 0x623d74: 0xc16a4a0  jal         func_5A9280
    ctx->pc = 0x623D74u;
    SET_GPR_U32(ctx, 31, 0x623D7Cu);
    ctx->pc = 0x623D78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x623D74u;
    // 0x623d78: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9280u, 0x623D74u, 0x623D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x623D7Cu;
label_623d7c:
    // 0x623d7c: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x623d7cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x623d80: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x623d80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x623d84: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x623d84u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x623d88: 0xb42824  and         $a1, $a1, $s4
    ctx->pc = 0x623d88u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 20));
    // 0x623d8c: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x623D8Cu;
    SET_GPR_U32(ctx, 31, 0x623D94u);
    ctx->pc = 0x623D90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x623D8Cu;
    // 0x623d90: 0x52c02  srl         $a1, $a1, 16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x623D8Cu, 0x623D94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x623D94u;
label_623d94:
    // 0x623d94: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x623D94u;
    {
        const bool branch_taken_0x623d94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x623D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x623D94u;
        // 0x623d98: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x623d94) {
            ctx->pc = 0x623DBCu;
            goto label_623dbc;
        }
    }
    ctx->pc = 0x623D9Cu;
label_623d9c:
    // 0x623d9c: 0xc16a4a0  jal         func_5A9280
    ctx->pc = 0x623D9Cu;
    SET_GPR_U32(ctx, 31, 0x623DA4u);
    ctx->pc = 0x623DA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x623D9Cu;
    // 0x623da0: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9280u, 0x623D9Cu, 0x623DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x623DA4u;
label_623da4:
    // 0x623da4: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x623da4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x623da8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x623da8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x623dac: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x623dacu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x623db0: 0xb42824  and         $a1, $a1, $s4
    ctx->pc = 0x623db0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 20));
    // 0x623db4: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x623DB4u;
    SET_GPR_U32(ctx, 31, 0x623DBCu);
    ctx->pc = 0x623DB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x623DB4u;
    // 0x623db8: 0x52c02  srl         $a1, $a1, 16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x623DB4u, 0x623DBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x623DBCu;
label_623dbc:
    // 0x623dbc: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x623dbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x623dc0: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x623dc0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x623dc4: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x623DC4u;
    SET_GPR_U32(ctx, 31, 0x623DCCu);
    ctx->pc = 0x623DC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x623DC4u;
    // 0x623dc8: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x623DC4u, 0x623DCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x623DCCu;
label_623dcc:
    // 0x623dcc: 0x9043156b  lbu         $v1, 0x156B($v0)
    ctx->pc = 0x623dccu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5483)));
    // 0x623dd0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x623dd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x623dd4: 0x1465000b  bne         $v1, $a1, . + 4 + (0xB << 2)
    ctx->pc = 0x623DD4u;
    {
        const bool branch_taken_0x623dd4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        if (branch_taken_0x623dd4) {
            ctx->pc = 0x623E04u;
            goto label_623e04;
        }
    }
    ctx->pc = 0x623DDCu;
    // 0x623ddc: 0xc16a4a0  jal         func_5A9280
    ctx->pc = 0x623DDCu;
    SET_GPR_U32(ctx, 31, 0x623DE4u);
    ctx->pc = 0x623DE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x623DDCu;
    // 0x623de0: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9280u, 0x623DDCu, 0x623DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x623DE4u;
label_623de4:
    // 0x623de4: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x623de4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x623de8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x623de8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x623dec: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x623decu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x623df0: 0xb42824  and         $a1, $a1, $s4
    ctx->pc = 0x623df0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 20));
    // 0x623df4: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x623DF4u;
    SET_GPR_U32(ctx, 31, 0x623DFCu);
    ctx->pc = 0x623DF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x623DF4u;
    // 0x623df8: 0x52c02  srl         $a1, $a1, 16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x623DF4u, 0x623DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x623DFCu;
label_623dfc:
    // 0x623dfc: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x623DFCu;
    {
        const bool branch_taken_0x623dfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x623E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x623DFCu;
        // 0x623e00: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x623dfc) {
            ctx->pc = 0x623E24u;
            goto label_623e24;
        }
    }
    ctx->pc = 0x623E04u;
label_623e04:
    // 0x623e04: 0xc16a4a0  jal         func_5A9280
    ctx->pc = 0x623E04u;
    SET_GPR_U32(ctx, 31, 0x623E0Cu);
    ctx->pc = 0x623E08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x623E04u;
    // 0x623e08: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9280u, 0x623E04u, 0x623E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x623E0Cu;
label_623e0c:
    // 0x623e0c: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x623e0cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x623e10: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x623e10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x623e14: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x623e14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x623e18: 0xb42824  and         $a1, $a1, $s4
    ctx->pc = 0x623e18u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 20));
    // 0x623e1c: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x623E1Cu;
    SET_GPR_U32(ctx, 31, 0x623E24u);
    ctx->pc = 0x623E20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x623E1Cu;
    // 0x623e20: 0x52c02  srl         $a1, $a1, 16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x623E1Cu, 0x623E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x623E24u;
label_623e24:
    // 0x623e24: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x623e24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x623e28: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x623E28u;
    SET_GPR_U32(ctx, 31, 0x623E30u);
    ctx->pc = 0x623E2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x623E28u;
    // 0x623e2c: 0xe7a00014  swc1        $f0, 0x14($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x623E28u, 0x623E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x623E30u;
label_623e30:
    // 0x623e30: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x623e30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x623e34: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x623e34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x623e38: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x623e38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x623e3c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x623e3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x623e40: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x623e40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x623e44: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x623e44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x623e48: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x623e48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x623e4c: 0x6ba70037  ldl         $a3, 0x37($sp)
    ctx->pc = 0x623e4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x623e50: 0x6fa70030  ldr         $a3, 0x30($sp)
    ctx->pc = 0x623e50u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x623e54: 0xb3a70027  sdl         $a3, 0x27($sp)
    ctx->pc = 0x623e54u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x623e58: 0xb7a70020  sdr         $a3, 0x20($sp)
    ctx->pc = 0x623e58u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x623e5c: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x623E5Cu;
    SET_GPR_U32(ctx, 31, 0x623E64u);
    ctx->pc = 0x623E60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x623E5Cu;
    // 0x623e60: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x623E5Cu, 0x623E64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x623E64u;
label_623e64:
    // 0x623e64: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x623e64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_623e68:
    // 0x623e68: 0x12c00004  beqz        $s6, . + 4 + (0x4 << 2)
    ctx->pc = 0x623E68u;
    {
        const bool branch_taken_0x623e68 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        if (branch_taken_0x623e68) {
            ctx->pc = 0x623E7Cu;
            goto label_623e7c;
        }
    }
    ctx->pc = 0x623E70u;
    // 0x623e70: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x623e70u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x623e74: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x623E74u;
    {
        const bool branch_taken_0x623e74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x623e74) {
            ctx->pc = 0x623E80u;
            goto label_623e80;
        }
    }
    ctx->pc = 0x623E7Cu;
label_623e7c:
    // 0x623e7c: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x623e7cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_623e80:
    // 0x623e80: 0x0  nop
    ctx->pc = 0x623e80u;
    // NOP
    // 0x623e84: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x623E84u;
    {
        const bool branch_taken_0x623e84 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x623e84) {
            ctx->pc = 0x623E88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x623E84u;
            // 0x623e88: 0xafb00054  sw          $s0, 0x54($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x623E8Cu;
            goto label_623e8c;
        }
    }
    ctx->pc = 0x623E8Cu;
label_623e8c:
    // 0x623e8c: 0x8fa40054  lw          $a0, 0x54($sp)
    ctx->pc = 0x623e8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
label_623e90:
    // 0x623e90: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x623E90u;
    {
        const bool branch_taken_0x623e90 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x623E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x623E90u;
        // 0x623e94: 0x3d31021  addu        $v0, $fp, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x623e90) {
            ctx->pc = 0x623EACu;
            goto label_623eac;
        }
    }
    ctx->pc = 0x623E98u;
    // 0x623e98: 0xc189a64  jal         func_626990
    ctx->pc = 0x623E98u;
    SET_GPR_U32(ctx, 31, 0x623EA0u);
    ctx->pc = 0x626990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x626990u, 0x623E98u, 0x623EA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x623EA0u;
label_623ea0:
    // 0x623ea0: 0x3d31821  addu        $v1, $fp, $s3
    ctx->pc = 0x623ea0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 19)));
    // 0x623ea4: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x623ea4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
label_623ea8:
    // 0x623ea8: 0x3d31021  addu        $v0, $fp, $s3
    ctx->pc = 0x623ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 19)));
label_623eac:
    // 0x623eac: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x623eacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_623eb0:
    // 0x623eb0: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x623eb0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x623eb4: 0x14640030  bne         $v1, $a0, . + 4 + (0x30 << 2)
    ctx->pc = 0x623EB4u;
    {
        const bool branch_taken_0x623eb4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x623EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x623EB4u;
        // 0x623eb8: 0x26480001  addiu       $t0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x623eb4) {
            ctx->pc = 0x623F78u;
            goto label_623f78;
        }
    }
    ctx->pc = 0x623EBCu;
label_623ebc:
    // 0x623ebc: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x623ebcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x623ec0: 0x2431818  mult        $v1, $s2, $v1
    ctx->pc = 0x623ec0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x623ec4: 0x751021  addu        $v0, $v1, $s5
    ctx->pc = 0x623ec4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
    // 0x623ec8: 0x90440008  lbu         $a0, 0x8($v0)
    ctx->pc = 0x623ec8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x623ecc: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x623eccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x623ed0: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x623ED0u;
    {
        const bool branch_taken_0x623ed0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x623ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x623ED0u;
        // 0x623ed4: 0x2402000e  addiu       $v0, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x623ed0) {
            ctx->pc = 0x623EE0u;
            goto label_623ee0;
        }
    }
    ctx->pc = 0x623ED8u;
    // 0x623ed8: 0x14820027  bne         $a0, $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x623ED8u;
    {
        const bool branch_taken_0x623ed8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x623EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x623ED8u;
        // 0x623edc: 0x26480001  addiu       $t0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x623ed8) {
            ctx->pc = 0x623F78u;
            goto label_623f78;
        }
    }
    ctx->pc = 0x623EE0u;
label_623ee0:
    // 0x623ee0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x623ee0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x623ee4: 0x12e00024  beqz        $s7, . + 4 + (0x24 << 2)
    ctx->pc = 0x623EE4u;
    {
        const bool branch_taken_0x623ee4 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x623EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x623EE4u;
        // 0x623ee8: 0x26480001  addiu       $t0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x623ee4) {
            ctx->pc = 0x623F78u;
            goto label_623f78;
        }
    }
    ctx->pc = 0x623EECu;
    // 0x623eec: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x623eecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x623ef0: 0x3c0482d  daddu       $t1, $fp, $zero
    ctx->pc = 0x623ef0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x623ef4: 0x2421818  mult        $v1, $s2, $v0
    ctx->pc = 0x623ef4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x623ef8: 0x1335021  addu        $t2, $t1, $s3
    ctx->pc = 0x623ef8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 19)));
    // 0x623efc: 0x3c1000ff  lui         $s0, 0xFF
    ctx->pc = 0x623efcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)255 << 16));
    // 0x623f00: 0x240e000a  addiu       $t6, $zero, 0xA
    ctx->pc = 0x623f00u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x623f04: 0x240d000b  addiu       $t5, $zero, 0xB
    ctx->pc = 0x623f04u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x623f08: 0x240c000e  addiu       $t4, $zero, 0xE
    ctx->pc = 0x623f08u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x623f0c: 0x240b000d  addiu       $t3, $zero, 0xD
    ctx->pc = 0x623f0cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x623f10: 0x240f00ff  addiu       $t7, $zero, 0xFF
    ctx->pc = 0x623f10u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x623f14: 0x752821  addu        $a1, $v1, $s5
    ctx->pc = 0x623f14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
    // 0x623f18: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x623f18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x623f1c: 0x0  nop
    ctx->pc = 0x623f1cu;
    // NOP
label_623f20:
    // 0x623f20: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x623f20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x623f24: 0x90a60008  lbu         $a2, 0x8($a1)
    ctx->pc = 0x623f24u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x623f28: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x623f28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x623f2c: 0x501024  and         $v0, $v0, $s0
    ctx->pc = 0x623f2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 16));
    // 0x623f30: 0x14ce0004  bne         $a2, $t6, . + 4 + (0x4 << 2)
    ctx->pc = 0x623F30u;
    {
        const bool branch_taken_0x623f30 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 14));
        ctx->pc = 0x623F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x623F30u;
        // 0x623f34: 0x21c02  srl         $v1, $v0, 16 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x623f30) {
            ctx->pc = 0x623F44u;
            goto label_623f44;
        }
    }
    ctx->pc = 0x623F38u;
    // 0x623f38: 0x90820008  lbu         $v0, 0x8($a0)
    ctx->pc = 0x623f38u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x623f3c: 0x504d0007  beql        $v0, $t5, . + 4 + (0x7 << 2)
    ctx->pc = 0x623F3Cu;
    {
        const bool branch_taken_0x623f3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 13));
        if (branch_taken_0x623f3c) {
            ctx->pc = 0x623F40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x623F3Cu;
            // 0x623f40: 0x1231821  addu        $v1, $t1, $v1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 3)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x623F5Cu;
            goto label_623f5c;
        }
    }
    ctx->pc = 0x623F44u;
label_623f44:
    // 0x623f44: 0x54cc0009  bnel        $a2, $t4, . + 4 + (0x9 << 2)
    ctx->pc = 0x623F44u;
    {
        const bool branch_taken_0x623f44 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 12));
        if (branch_taken_0x623f44) {
            ctx->pc = 0x623F48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x623F44u;
            // 0x623f48: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x623F6Cu;
            goto label_623f6c;
        }
    }
    ctx->pc = 0x623F4Cu;
    // 0x623f4c: 0x90820008  lbu         $v0, 0x8($a0)
    ctx->pc = 0x623f4cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x623f50: 0x544b0006  bnel        $v0, $t3, . + 4 + (0x6 << 2)
    ctx->pc = 0x623F50u;
    {
        const bool branch_taken_0x623f50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 11));
        if (branch_taken_0x623f50) {
            ctx->pc = 0x623F54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x623F50u;
            // 0x623f54: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x623F6Cu;
            goto label_623f6c;
        }
    }
    ctx->pc = 0x623F58u;
    // 0x623f58: 0x1231821  addu        $v1, $t1, $v1
    ctx->pc = 0x623f58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 3)));
label_623f5c:
    // 0x623f5c: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x623f5cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x623f60: 0xa1420000  sb          $v0, 0x0($t2)
    ctx->pc = 0x623f60u;
    WRITE8(ADD32(GPR_U32(ctx, 10), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x623f64: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x623F64u;
    {
        const bool branch_taken_0x623f64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x623F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x623F64u;
        // 0x623f68: 0xa06f0000  sb          $t7, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x623f64) {
            ctx->pc = 0x623F78u;
            goto label_623f78;
        }
    }
    ctx->pc = 0x623F6Cu;
label_623f6c:
    // 0x623f6c: 0xf7102b  sltu        $v0, $a3, $s7
    ctx->pc = 0x623f6cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 23)) ? 1 : 0);
    // 0x623f70: 0x1440ffeb  bnez        $v0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x623F70u;
    {
        const bool branch_taken_0x623f70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x623F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x623F70u;
        // 0x623f74: 0x2484000c  addiu       $a0, $a0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x623f70) {
            ctx->pc = 0x623F20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_623f20;
        }
    }
    ctx->pc = 0x623F78u;
label_623f78:
    // 0x623f78: 0x311200ff  andi        $s2, $t0, 0xFF
    ctx->pc = 0x623f78u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x623f7c: 0x257102b  sltu        $v0, $s2, $s7
    ctx->pc = 0x623f7cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 23)) ? 1 : 0);
    // 0x623f80: 0x1440fef1  bnez        $v0, . + 4 + (-0x10F << 2)
    ctx->pc = 0x623F80u;
    {
        const bool branch_taken_0x623f80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x623F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x623F80u;
        // 0x623f84: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x623f80) {
            ctx->pc = 0x623B48u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_623b48;
        }
    }
    ctx->pc = 0x623F88u;
label_623f88:
    // 0x623f88: 0x7bb000f0  lq          $s0, 0xF0($sp)
    ctx->pc = 0x623f88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x623f8c: 0x7bb100e0  lq          $s1, 0xE0($sp)
    ctx->pc = 0x623f8cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x623f90: 0x7bb200d0  lq          $s2, 0xD0($sp)
    ctx->pc = 0x623f90u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x623f94: 0x7bb300c0  lq          $s3, 0xC0($sp)
    ctx->pc = 0x623f94u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x623f98: 0x7bb400b0  lq          $s4, 0xB0($sp)
    ctx->pc = 0x623f98u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x623f9c: 0x7bb500a0  lq          $s5, 0xA0($sp)
    ctx->pc = 0x623f9cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x623fa0: 0x7bb60090  lq          $s6, 0x90($sp)
    ctx->pc = 0x623fa0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x623fa4: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x623fa4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x623fa8: 0x7bbe0070  lq          $fp, 0x70($sp)
    ctx->pc = 0x623fa8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x623fac: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x623facu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x623fb0: 0xc7b40100  lwc1        $f20, 0x100($sp)
    ctx->pc = 0x623fb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 256)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x623fb4: 0x3e00008  jr          $ra
    ctx->pc = 0x623FB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x623FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x623FB4u;
        // 0x623fb8: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x623FB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x623FBCu;
    // 0x623fbc: 0x0  nop
    ctx->pc = 0x623fbcu;
    // NOP
}
