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

// Function: sub_00628C38
// Address: 0x628c38 - 0x629458
void sub_00628C38_0x628c38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00628C38_0x628c38");
#endif

    switch (ctx->pc) {
        case 0x628c78u: goto label_628c78;
        case 0x628ca4u: goto label_628ca4;
        case 0x628cacu: goto label_628cac;
        case 0x628cc0u: goto label_628cc0;
        case 0x628cf4u: goto label_628cf4;
        case 0x628cfcu: goto label_628cfc;
        case 0x628d0cu: goto label_628d0c;
        case 0x628d28u: goto label_628d28;
        case 0x628d38u: goto label_628d38;
        case 0x628d54u: goto label_628d54;
        case 0x628d78u: goto label_628d78;
        case 0x628da8u: goto label_628da8;
        case 0x628e78u: goto label_628e78;
        case 0x628e8cu: goto label_628e8c;
        case 0x628ea8u: goto label_628ea8;
        case 0x628eccu: goto label_628ecc;
        case 0x628efcu: goto label_628efc;
        case 0x629014u: goto label_629014;
        case 0x62909cu: goto label_62909c;
        case 0x6290acu: goto label_6290ac;
        case 0x6290d0u: goto label_6290d0;
        case 0x6290f0u: goto label_6290f0;
        case 0x629148u: goto label_629148;
        case 0x629188u: goto label_629188;
        case 0x6291c8u: goto label_6291c8;
        case 0x6291f8u: goto label_6291f8;
        case 0x629204u: goto label_629204;
        case 0x6292f0u: goto label_6292f0;
        case 0x629320u: goto label_629320;
        case 0x6293e0u: goto label_6293e0;
        case 0x6293e8u: goto label_6293e8;
        default: break;
    }

    ctx->pc = 0x628c38u;

    // 0x628c38: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x628c38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x628c3c: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x628c3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x628c40: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x628c40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x628c44: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x628c44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x628c48: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x628c48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x628c4c: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x628c4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x628c50: 0x241500ff  addiu       $s5, $zero, 0xFF
    ctx->pc = 0x628c50u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x628c54: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x628c54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x628c58: 0x241600ff  addiu       $s6, $zero, 0xFF
    ctx->pc = 0x628c58u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x628c5c: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x628c5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x628c60: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x628c60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x628c64: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x628c64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x628c68: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x628c68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
    // 0x628c6c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x628c6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x628c70: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x628C70u;
    SET_GPR_U32(ctx, 31, 0x628C78u);
    ctx->pc = 0x628C74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x628C70u;
    // 0x628c74: 0xe7b400c0  swc1        $f20, 0xC0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x628C70u, 0x628C78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x628C78u;
label_628c78:
    // 0x628c78: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x628c78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x628c7c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x628c7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x628c80: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x628c80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x628c84: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x628c84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x628c88: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x628c88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x628c8c: 0x6ba20017  ldl         $v0, 0x17($sp)
    ctx->pc = 0x628c8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x628c90: 0x6fa20010  ldr         $v0, 0x10($sp)
    ctx->pc = 0x628c90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x628c94: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x628c94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x628c98: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x628c98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x628c9c: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x628C9Cu;
    SET_GPR_U32(ctx, 31, 0x628CA4u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x628C9Cu, 0x628CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x628CA4u;
label_628ca4:
    // 0x628ca4: 0xc18a298  jal         func_628A60
    ctx->pc = 0x628CA4u;
    SET_GPR_U32(ctx, 31, 0x628CACu);
    ctx->pc = 0x628CA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x628CA4u;
    // 0x628ca8: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x628A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x628A60u, 0x628CA4u, 0x628CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x628CACu;
label_628cac:
    // 0x628cac: 0x8f839cec  lw          $v1, -0x6314($gp)
    ctx->pc = 0x628cacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
    // 0x628cb0: 0x84620010  lh          $v0, 0x10($v1)
    ctx->pc = 0x628cb0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x628cb4: 0x1840000d  blez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x628CB4u;
    {
        const bool branch_taken_0x628cb4 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x628CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x628CB4u;
        // 0x628cb8: 0x3c050001  lui         $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x628cb4) {
            ctx->pc = 0x628CECu;
            goto label_628cec;
        }
    }
    ctx->pc = 0x628CBCu;
    // 0x628cbc: 0x3c060001  lui         $a2, 0x1
    ctx->pc = 0x628cbcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)1 << 16));
label_628cc0:
    // 0x628cc0: 0x8c64000c  lw          $a0, 0xC($v1)
    ctx->pc = 0x628cc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x628cc4: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x628cc4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x628cc8: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x628cc8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x628ccc: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x628cccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x628cd0: 0x38403  sra         $s0, $v1, 16
    ctx->pc = 0x628cd0u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 3), 16));
    // 0x628cd4: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x628cd4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x628cd8: 0x8f839cec  lw          $v1, -0x6314($gp)
    ctx->pc = 0x628cd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
    // 0x628cdc: 0x84620010  lh          $v0, 0x10($v1)
    ctx->pc = 0x628cdcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x628ce0: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x628ce0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x628ce4: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x628CE4u;
    {
        const bool branch_taken_0x628ce4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x628CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x628CE4u;
        // 0x628ce8: 0xa62821  addu        $a1, $a1, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x628ce4) {
            ctx->pc = 0x628CC0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_628cc0;
        }
    }
    ctx->pc = 0x628CECu;
label_628cec:
    // 0x628cec: 0xc147480  jal         func_51D200
    ctx->pc = 0x628CECu;
    SET_GPR_U32(ctx, 31, 0x628CF4u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x628CECu, 0x628CF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x628CF4u;
label_628cf4:
    // 0x628cf4: 0xc187750  jal         func_61DD40
    ctx->pc = 0x628CF4u;
    SET_GPR_U32(ctx, 31, 0x628CFCu);
    ctx->pc = 0x628CF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x628CF4u;
    // 0x628cf8: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x628CF4u, 0x628CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x628CFCu;
label_628cfc:
    // 0x628cfc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x628CFCu;
    {
        const bool branch_taken_0x628cfc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x628D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x628CFCu;
        // 0x628d00: 0x8f849cec  lw          $a0, -0x6314($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x628cfc) {
            ctx->pc = 0x628D14u;
            goto label_628d14;
        }
    }
    ctx->pc = 0x628D04u;
    // 0x628d04: 0xc18777c  jal         func_61DDF0
    ctx->pc = 0x628D04u;
    SET_GPR_U32(ctx, 31, 0x628D0Cu);
    ctx->pc = 0x61DDF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DDF0u, 0x628D04u, 0x628D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x628D0Cu;
label_628d0c:
    // 0x628d0c: 0x104000a6  beqz        $v0, . + 4 + (0xA6 << 2)
    ctx->pc = 0x628D0Cu;
    {
        const bool branch_taken_0x628d0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x628D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x628D0Cu;
        // 0x628d10: 0x8f849cec  lw          $a0, -0x6314($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x628d0c) {
            ctx->pc = 0x628FA8u;
            goto label_628fa8;
        }
    }
    ctx->pc = 0x628D14u;
label_628d14:
    // 0x628d14: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x628d14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x628d18: 0x84820010  lh          $v0, 0x10($a0)
    ctx->pc = 0x628d18u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x628d1c: 0x1840004e  blez        $v0, . + 4 + (0x4E << 2)
    ctx->pc = 0x628D1Cu;
    {
        const bool branch_taken_0x628d1c = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x628D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x628D1Cu;
        // 0x628d20: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x628d1c) {
            ctx->pc = 0x628E58u;
            goto label_628e58;
        }
    }
    ctx->pc = 0x628D24u;
    // 0x628d24: 0x3c130001  lui         $s3, 0x1
    ctx->pc = 0x628d24u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)1 << 16));
label_628d28:
    // 0x628d28: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x628d28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x628d2c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x628d2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x628d30: 0xc18a2c6  jal         func_628B18
    ctx->pc = 0x628D30u;
    SET_GPR_U32(ctx, 31, 0x628D38u);
    ctx->pc = 0x628D34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x628D30u;
    // 0x628d34: 0x90440000  lbu         $a0, 0x0($v0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x628B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x628B18u, 0x628D30u, 0x628D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x628D38u;
label_628d38:
    // 0x628d38: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x628d38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x628d3c: 0x10430008  beq         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x628D3Cu;
    {
        const bool branch_taken_0x628d3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x628D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x628D3Cu;
        // 0x628d40: 0x8f829cec  lw          $v0, -0x6314($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x628d3c) {
            ctx->pc = 0x628D60u;
            goto label_628d60;
        }
    }
    ctx->pc = 0x628D44u;
    // 0x628d44: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x628d44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x628d48: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x628d48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x628d4c: 0xc18a2c6  jal         func_628B18
    ctx->pc = 0x628D4Cu;
    SET_GPR_U32(ctx, 31, 0x628D54u);
    ctx->pc = 0x628D50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x628D4Cu;
    // 0x628d50: 0x90640000  lbu         $a0, 0x0($v1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x628B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x628B18u, 0x628D4Cu, 0x628D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x628D54u;
label_628d54:
    // 0x628d54: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x628d54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x628d58: 0x14430037  bne         $v0, $v1, . + 4 + (0x37 << 2)
    ctx->pc = 0x628D58u;
    {
        const bool branch_taken_0x628d58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x628D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x628D58u;
        // 0x628d5c: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x628d58) {
            ctx->pc = 0x628E38u;
            goto label_628e38;
        }
    }
    ctx->pc = 0x628D60u;
label_628d60:
    // 0x628d60: 0x8f829cec  lw          $v0, -0x6314($gp)
    ctx->pc = 0x628d60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
    // 0x628d64: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x628d64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x628d68: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x628d68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x628d6c: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x628d6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x628d70: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x628D70u;
    SET_GPR_U32(ctx, 31, 0x628D78u);
    ctx->pc = 0x628D74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x628D70u;
    // 0x628d74: 0x90650000  lbu         $a1, 0x0($v1) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x628D70u, 0x628D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x628D78u;
label_628d78:
    // 0x628d78: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x628d78u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x628d7c: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x628d7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x628d80: 0x30420800  andi        $v0, $v0, 0x800
    ctx->pc = 0x628d80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2048);
    // 0x628d84: 0x1440002c  bnez        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x628D84u;
    {
        const bool branch_taken_0x628d84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x628D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x628D84u;
        // 0x628d88: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x628d84) {
            ctx->pc = 0x628E38u;
            goto label_628e38;
        }
    }
    ctx->pc = 0x628D8Cu;
    // 0x628d8c: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x628d8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x628d90: 0x24040016  addiu       $a0, $zero, 0x16
    ctx->pc = 0x628d90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x628d94: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x628d94u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x628d98: 0x10640027  beq         $v1, $a0, . + 4 + (0x27 << 2)
    ctx->pc = 0x628D98u;
    {
        const bool branch_taken_0x628d98 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x628D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x628D98u;
        // 0x628d9c: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x628d98) {
            ctx->pc = 0x628E38u;
            goto label_628e38;
        }
    }
    ctx->pc = 0x628DA0u;
    // 0x628da0: 0xc18a2e2  jal         func_628B88
    ctx->pc = 0x628DA0u;
    SET_GPR_U32(ctx, 31, 0x628DA8u);
    ctx->pc = 0x628DA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x628DA0u;
    // 0x628da4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x628B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x628B88u, 0x628DA0u, 0x628DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x628DA8u;
label_628da8:
    // 0x628da8: 0x14400023  bnez        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x628DA8u;
    {
        const bool branch_taken_0x628da8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x628DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x628DA8u;
        // 0x628dac: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x628da8) {
            ctx->pc = 0x628E38u;
            goto label_628e38;
        }
    }
    ctx->pc = 0x628DB0u;
    // 0x628db0: 0x8e230400  lw          $v1, 0x400($s1)
    ctx->pc = 0x628db0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1024)));
    // 0x628db4: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x628DB4u;
    {
        const bool branch_taken_0x628db4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x628DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x628DB4u;
        // 0x628db8: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x628db4) {
            ctx->pc = 0x628DC4u;
            goto label_628dc4;
        }
    }
    ctx->pc = 0x628DBCu;
    // 0x628dbc: 0x1462001e  bne         $v1, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x628DBCu;
    {
        const bool branch_taken_0x628dbc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x628DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x628DBCu;
        // 0x628dc0: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x628dbc) {
            ctx->pc = 0x628E38u;
            goto label_628e38;
        }
    }
    ctx->pc = 0x628DC4u;
label_628dc4:
    // 0x628dc4: 0x12400006  beqz        $s2, . + 4 + (0x6 << 2)
    ctx->pc = 0x628DC4u;
    {
        const bool branch_taken_0x628dc4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x628dc4) {
            ctx->pc = 0x628DE0u;
            goto label_628de0;
        }
    }
    ctx->pc = 0x628DCCu;
    // 0x628dcc: 0xc62001b4  lwc1        $f0, 0x1B4($s1)
    ctx->pc = 0x628dccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x628dd0: 0xc64101b4  lwc1        $f1, 0x1B4($s2)
    ctx->pc = 0x628dd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x628dd4: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x628dd4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x628dd8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x628DD8u;
    {
        const bool branch_taken_0x628dd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x628DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x628DD8u;
        // 0x628ddc: 0x46000085  abs.s       $f2, $f0 (Delay Slot)
        ctx->f[2] = FPU_ABS_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x628dd8) {
            ctx->pc = 0x628DE8u;
            goto label_628de8;
        }
    }
    ctx->pc = 0x628DE0u;
label_628de0:
    // 0x628de0: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x628de0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x628de4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x628de4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_628de8:
    // 0x628de8: 0x1240000e  beqz        $s2, . + 4 + (0xE << 2)
    ctx->pc = 0x628DE8u;
    {
        const bool branch_taken_0x628de8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x628DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x628DE8u;
        // 0x628dec: 0x8f839cec  lw          $v1, -0x6314($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x628de8) {
            ctx->pc = 0x628E24u;
            goto label_628e24;
        }
    }
    ctx->pc = 0x628DF0u;
    // 0x628df0: 0xc62101b4  lwc1        $f1, 0x1B4($s1)
    ctx->pc = 0x628df0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x628df4: 0xc64001b4  lwc1        $f0, 0x1B4($s2)
    ctx->pc = 0x628df4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x628df8: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x628df8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x628dfc: 0x0  nop
    ctx->pc = 0x628dfcu;
    // NOP
    // 0x628e00: 0x4500000d  bc1f        . + 4 + (0xD << 2)
    ctx->pc = 0x628E00u;
    {
        const bool branch_taken_0x628e00 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x628E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x628E00u;
        // 0x628e04: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x628e00) {
            ctx->pc = 0x628E38u;
            goto label_628e38;
        }
    }
    ctx->pc = 0x628E08u;
    // 0x628e08: 0xc64001b0  lwc1        $f0, 0x1B0($s2)
    ctx->pc = 0x628e08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x628e0c: 0xc62101b0  lwc1        $f1, 0x1B0($s1)
    ctx->pc = 0x628e0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x628e10: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x628e10u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x628e14: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x628e14u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x628e18: 0x0  nop
    ctx->pc = 0x628e18u;
    // NOP
    // 0x628e1c: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x628E1Cu;
    {
        const bool branch_taken_0x628e1c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x628E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x628E1Cu;
        // 0x628e20: 0x8f849cec  lw          $a0, -0x6314($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x628e1c) {
            ctx->pc = 0x628E3Cu;
            goto label_628e3c;
        }
    }
    ctx->pc = 0x628E24u;
label_628e24:
    // 0x628e24: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x628e24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x628e28: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x628e28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x628e2c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x628e2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x628e30: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x628E30u;
    {
        const bool branch_taken_0x628e30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x628E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x628E30u;
        // 0x628e34: 0x90560000  lbu         $s6, 0x0($v0) (Delay Slot)
        SET_GPR_U32(ctx, 22, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x628e30) {
            ctx->pc = 0x628E58u;
            goto label_628e58;
        }
    }
    ctx->pc = 0x628E38u;
label_628e38:
    // 0x628e38: 0x8f849cec  lw          $a0, -0x6314($gp)
    ctx->pc = 0x628e38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
label_628e3c:
    // 0x628e3c: 0x28403  sra         $s0, $v0, 16
    ctx->pc = 0x628e3cu;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 16));
    // 0x628e40: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x628e40u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x628e44: 0x84820010  lh          $v0, 0x10($a0)
    ctx->pc = 0x628e44u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x628e48: 0x2639821  addu        $s3, $s3, $v1
    ctx->pc = 0x628e48u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
    // 0x628e4c: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x628e4cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x628e50: 0x1440ffb5  bnez        $v0, . + 4 + (-0x4B << 2)
    ctx->pc = 0x628E50u;
    {
        const bool branch_taken_0x628e50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x628E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x628E50u;
        // 0x628e54: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x628e50) {
            ctx->pc = 0x628D28u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_628d28;
        }
    }
    ctx->pc = 0x628E58u;
label_628e58:
    // 0x628e58: 0x94a20010  lhu         $v0, 0x10($a1)
    ctx->pc = 0x628e58u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x628e5c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x628e5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x628e60: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x628e60u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x628e64: 0x28403  sra         $s0, $v0, 16
    ctx->pc = 0x628e64u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 16));
    // 0x628e68: 0x6000055  bltz        $s0, . + 4 + (0x55 << 2)
    ctx->pc = 0x628E68u;
    {
        const bool branch_taken_0x628e68 = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x628E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x628E68u;
        // 0x628e6c: 0x101c00  sll         $v1, $s0, 16 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x628e68) {
            ctx->pc = 0x628FC0u;
            goto label_628fc0;
        }
    }
    ctx->pc = 0x628E70u;
    // 0x628e70: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x628e70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x628e74: 0x629821  addu        $s3, $v1, $v0
    ctx->pc = 0x628e74u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_628e78:
    // 0x628e78: 0x8f829cec  lw          $v0, -0x6314($gp)
    ctx->pc = 0x628e78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
    // 0x628e7c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x628e7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x628e80: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x628e80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x628e84: 0xc18a2c6  jal         func_628B18
    ctx->pc = 0x628E84u;
    SET_GPR_U32(ctx, 31, 0x628E8Cu);
    ctx->pc = 0x628E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x628E84u;
    // 0x628e88: 0x90640000  lbu         $a0, 0x0($v1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x628B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x628B18u, 0x628E84u, 0x628E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x628E8Cu;
label_628e8c:
    // 0x628e8c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x628e8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x628e90: 0x10430008  beq         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x628E90u;
    {
        const bool branch_taken_0x628e90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x628E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x628E90u;
        // 0x628e94: 0x8f829cec  lw          $v0, -0x6314($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x628e90) {
            ctx->pc = 0x628EB4u;
            goto label_628eb4;
        }
    }
    ctx->pc = 0x628E98u;
    // 0x628e98: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x628e98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x628e9c: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x628e9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x628ea0: 0xc18a2c6  jal         func_628B18
    ctx->pc = 0x628EA0u;
    SET_GPR_U32(ctx, 31, 0x628EA8u);
    ctx->pc = 0x628EA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x628EA0u;
    // 0x628ea4: 0x90640000  lbu         $a0, 0x0($v1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x628B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x628B18u, 0x628EA0u, 0x628EA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x628EA8u;
label_628ea8:
    // 0x628ea8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x628ea8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x628eac: 0x14430038  bne         $v0, $v1, . + 4 + (0x38 << 2)
    ctx->pc = 0x628EACu;
    {
        const bool branch_taken_0x628eac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x628EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x628EACu;
        // 0x628eb0: 0x260182d  daddu       $v1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x628eac) {
            ctx->pc = 0x628F90u;
            goto label_628f90;
        }
    }
    ctx->pc = 0x628EB4u;
label_628eb4:
    // 0x628eb4: 0x8f829cec  lw          $v0, -0x6314($gp)
    ctx->pc = 0x628eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
    // 0x628eb8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x628eb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x628ebc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x628ebcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x628ec0: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x628ec0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x628ec4: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x628EC4u;
    SET_GPR_U32(ctx, 31, 0x628ECCu);
    ctx->pc = 0x628EC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x628EC4u;
    // 0x628ec8: 0x90650000  lbu         $a1, 0x0($v1) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x628EC4u, 0x628ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x628ECCu;
label_628ecc:
    // 0x628ecc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x628eccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x628ed0: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x628ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x628ed4: 0x30420800  andi        $v0, $v0, 0x800
    ctx->pc = 0x628ed4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2048);
    // 0x628ed8: 0x1440002d  bnez        $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x628ED8u;
    {
        const bool branch_taken_0x628ed8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x628EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x628ED8u;
        // 0x628edc: 0x260182d  daddu       $v1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x628ed8) {
            ctx->pc = 0x628F90u;
            goto label_628f90;
        }
    }
    ctx->pc = 0x628EE0u;
    // 0x628ee0: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x628ee0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x628ee4: 0x24040016  addiu       $a0, $zero, 0x16
    ctx->pc = 0x628ee4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x628ee8: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x628ee8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x628eec: 0x10640028  beq         $v1, $a0, . + 4 + (0x28 << 2)
    ctx->pc = 0x628EECu;
    {
        const bool branch_taken_0x628eec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x628EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x628EECu;
        // 0x628ef0: 0x260182d  daddu       $v1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x628eec) {
            ctx->pc = 0x628F90u;
            goto label_628f90;
        }
    }
    ctx->pc = 0x628EF4u;
    // 0x628ef4: 0xc18a2e2  jal         func_628B88
    ctx->pc = 0x628EF4u;
    SET_GPR_U32(ctx, 31, 0x628EFCu);
    ctx->pc = 0x628EF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x628EF4u;
    // 0x628ef8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x628B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x628B88u, 0x628EF4u, 0x628EFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x628EFCu;
label_628efc:
    // 0x628efc: 0x14400024  bnez        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x628EFCu;
    {
        const bool branch_taken_0x628efc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x628F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x628EFCu;
        // 0x628f00: 0x260182d  daddu       $v1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x628efc) {
            ctx->pc = 0x628F90u;
            goto label_628f90;
        }
    }
    ctx->pc = 0x628F04u;
    // 0x628f04: 0x8e230400  lw          $v1, 0x400($s1)
    ctx->pc = 0x628f04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1024)));
    // 0x628f08: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x628F08u;
    {
        const bool branch_taken_0x628f08 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x628f08) {
            ctx->pc = 0x628F1Cu;
            goto label_628f1c;
        }
    }
    ctx->pc = 0x628F10u;
    // 0x628f10: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x628f10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x628f14: 0x5462001e  bnel        $v1, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x628F14u;
    {
        const bool branch_taken_0x628f14 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x628f14) {
            ctx->pc = 0x628F18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x628F14u;
            // 0x628f18: 0x260182d  daddu       $v1, $s3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x628F90u;
            goto label_628f90;
        }
    }
    ctx->pc = 0x628F1Cu;
label_628f1c:
    // 0x628f1c: 0x12400006  beqz        $s2, . + 4 + (0x6 << 2)
    ctx->pc = 0x628F1Cu;
    {
        const bool branch_taken_0x628f1c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x628f1c) {
            ctx->pc = 0x628F38u;
            goto label_628f38;
        }
    }
    ctx->pc = 0x628F24u;
    // 0x628f24: 0xc62001b4  lwc1        $f0, 0x1B4($s1)
    ctx->pc = 0x628f24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x628f28: 0xc64101b4  lwc1        $f1, 0x1B4($s2)
    ctx->pc = 0x628f28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x628f2c: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x628f2cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x628f30: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x628F30u;
    {
        const bool branch_taken_0x628f30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x628F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x628F30u;
        // 0x628f34: 0x46000085  abs.s       $f2, $f0 (Delay Slot)
        ctx->f[2] = FPU_ABS_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x628f30) {
            ctx->pc = 0x628F40u;
            goto label_628f40;
        }
    }
    ctx->pc = 0x628F38u;
label_628f38:
    // 0x628f38: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x628f38u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x628f3c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x628f3cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_628f40:
    // 0x628f40: 0x1240000e  beqz        $s2, . + 4 + (0xE << 2)
    ctx->pc = 0x628F40u;
    {
        const bool branch_taken_0x628f40 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x628F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x628F40u;
        // 0x628f44: 0x8f839cec  lw          $v1, -0x6314($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x628f40) {
            ctx->pc = 0x628F7Cu;
            goto label_628f7c;
        }
    }
    ctx->pc = 0x628F48u;
    // 0x628f48: 0xc62101b4  lwc1        $f1, 0x1B4($s1)
    ctx->pc = 0x628f48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x628f4c: 0xc64001b4  lwc1        $f0, 0x1B4($s2)
    ctx->pc = 0x628f4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x628f50: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x628f50u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x628f54: 0x0  nop
    ctx->pc = 0x628f54u;
    // NOP
    // 0x628f58: 0x4500000d  bc1f        . + 4 + (0xD << 2)
    ctx->pc = 0x628F58u;
    {
        const bool branch_taken_0x628f58 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x628F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x628F58u;
        // 0x628f5c: 0x260182d  daddu       $v1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x628f58) {
            ctx->pc = 0x628F90u;
            goto label_628f90;
        }
    }
    ctx->pc = 0x628F60u;
    // 0x628f60: 0xc64001b0  lwc1        $f0, 0x1B0($s2)
    ctx->pc = 0x628f60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x628f64: 0xc62101b0  lwc1        $f1, 0x1B0($s1)
    ctx->pc = 0x628f64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x628f68: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x628f68u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x628f6c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x628f6cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x628f70: 0x0  nop
    ctx->pc = 0x628f70u;
    // NOP
    // 0x628f74: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x628F74u;
    {
        const bool branch_taken_0x628f74 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x628F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x628F74u;
        // 0x628f78: 0x8f839cec  lw          $v1, -0x6314($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x628f74) {
            ctx->pc = 0x628F8Cu;
            goto label_628f8c;
        }
    }
    ctx->pc = 0x628F7Cu;
label_628f7c:
    // 0x628f7c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x628f7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x628f80: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x628f80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x628f84: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x628F84u;
    {
        const bool branch_taken_0x628f84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x628F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x628F84u;
        // 0x628f88: 0x90550000  lbu         $s5, 0x0($v0) (Delay Slot)
        SET_GPR_U32(ctx, 21, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x628f84) {
            ctx->pc = 0x628FC0u;
            goto label_628fc0;
        }
    }
    ctx->pc = 0x628F8Cu;
label_628f8c:
    // 0x628f8c: 0x260182d  daddu       $v1, $s3, $zero
    ctx->pc = 0x628f8cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_628f90:
    // 0x628f90: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x628f90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x628f94: 0x38403  sra         $s0, $v1, 16
    ctx->pc = 0x628f94u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 3), 16));
    // 0x628f98: 0x601ffb7  bgez        $s0, . + 4 + (-0x49 << 2)
    ctx->pc = 0x628F98u;
    {
        const bool branch_taken_0x628f98 = (GPR_S32(ctx, 16) >= 0);
        ctx->pc = 0x628F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x628F98u;
        // 0x628f9c: 0x2629821  addu        $s3, $s3, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x628f98) {
            ctx->pc = 0x628E78u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_628e78;
        }
    }
    ctx->pc = 0x628FA0u;
    // 0x628fa0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x628FA0u;
    {
        const bool branch_taken_0x628fa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x628fa0) {
            ctx->pc = 0x628FC0u;
            goto label_628fc0;
        }
    }
    ctx->pc = 0x628FA8u;
label_628fa8:
    // 0x628fa8: 0x8f829cec  lw          $v0, -0x6314($gp)
    ctx->pc = 0x628fa8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
    // 0x628fac: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x628facu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x628fb0: 0x84430010  lh          $v1, 0x10($v0)
    ctx->pc = 0x628fb0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x628fb4: 0x90960000  lbu         $s6, 0x0($a0)
    ctx->pc = 0x628fb4u;
    SET_GPR_U32(ctx, 22, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x628fb8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x628fb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x628fbc: 0x9075ffff  lbu         $s5, -0x1($v1)
    ctx->pc = 0x628fbcu;
    SET_GPR_U32(ctx, 21, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 4294967295)));
label_628fc0:
    // 0x628fc0: 0x124000e3  beqz        $s2, . + 4 + (0xE3 << 2)
    ctx->pc = 0x628FC0u;
    {
        const bool branch_taken_0x628fc0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x628FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x628FC0u;
        // 0x628fc4: 0x265001b0  addiu       $s0, $s2, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x628fc0) {
            ctx->pc = 0x629350u;
            goto label_629350;
        }
    }
    ctx->pc = 0x628FC8u;
    // 0x628fc8: 0xc64001b0  lwc1        $f0, 0x1B0($s2)
    ctx->pc = 0x628fc8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x628fcc: 0xc7a20000  lwc1        $f2, 0x0($sp)
    ctx->pc = 0x628fccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x628fd0: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x628fd0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x628fd4: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x628fd4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x628fd8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x628fd8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x628fdc: 0x0  nop
    ctx->pc = 0x628fdcu;
    // NOP
    // 0x628fe0: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x628FE0u;
    {
        const bool branch_taken_0x628fe0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x628FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x628FE0u;
        // 0x628fe4: 0x200b82d  daddu       $s7, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x628fe0) {
            ctx->pc = 0x628FF4u;
            goto label_628ff4;
        }
    }
    ctx->pc = 0x628FE8u;
    // 0x628fe8: 0x8f829cec  lw          $v0, -0x6314($gp)
    ctx->pc = 0x628fe8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
    // 0x628fec: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x628FECu;
    {
        const bool branch_taken_0x628fec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x628FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x628FECu;
        // 0x628ff0: 0xa0400013  sb          $zero, 0x13($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 19), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x628fec) {
            ctx->pc = 0x629000u;
            goto label_629000;
        }
    }
    ctx->pc = 0x628FF4u;
label_628ff4:
    // 0x628ff4: 0x8f839cec  lw          $v1, -0x6314($gp)
    ctx->pc = 0x628ff4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
    // 0x628ff8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x628ff8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x628ffc: 0xa0620013  sb          $v0, 0x13($v1)
    ctx->pc = 0x628ffcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 19), (uint8_t)GPR_U32(ctx, 2));
label_629000:
    // 0x629000: 0x8f839cec  lw          $v1, -0x6314($gp)
    ctx->pc = 0x629000u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
    // 0x629004: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x629004u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x629008: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x629008u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x62900c: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x62900Cu;
    SET_GPR_U32(ctx, 31, 0x629014u);
    ctx->pc = 0x629010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62900Cu;
    // 0x629010: 0x90450002  lbu         $a1, 0x2($v0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x62900Cu, 0x629014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x629014u;
label_629014:
    // 0x629014: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x629014u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x629018: 0xc44001b4  lwc1        $f0, 0x1B4($v0)
    ctx->pc = 0x629018u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x62901c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x62901cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x629020: 0x0  nop
    ctx->pc = 0x629020u;
    // NOP
    // 0x629024: 0x4500005f  bc1f        . + 4 + (0x5F << 2)
    ctx->pc = 0x629024u;
    {
        const bool branch_taken_0x629024 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x629028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x629024u;
        // 0x629028: 0x8f839cec  lw          $v1, -0x6314($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x629024) {
            ctx->pc = 0x6291A4u;
            goto label_6291a4;
        }
    }
    ctx->pc = 0x62902Cu;
    // 0x62902c: 0x90620013  lbu         $v0, 0x13($v1)
    ctx->pc = 0x62902cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 19)));
    // 0x629030: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x629030u;
    {
        const bool branch_taken_0x629030 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x629034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x629030u;
        // 0x629034: 0x240500ff  addiu       $a1, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x629030) {
            ctx->pc = 0x629060u;
            goto label_629060;
        }
    }
    ctx->pc = 0x629038u;
    // 0x629038: 0x12c50005  beq         $s6, $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x629038u;
    {
        const bool branch_taken_0x629038 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 5));
        ctx->pc = 0x62903Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x629038u;
        // 0x62903c: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x629038) {
            ctx->pc = 0x629050u;
            goto label_629050;
        }
    }
    ctx->pc = 0x629040u;
    // 0x629040: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x629040u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x629044: 0x161880  sll         $v1, $s6, 2
    ctx->pc = 0x629044u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 22), 2));
    // 0x629048: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x629048u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x62904c: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x62904cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
label_629050:
    // 0x629050: 0x12a50010  beq         $s5, $a1, . + 4 + (0x10 << 2)
    ctx->pc = 0x629050u;
    {
        const bool branch_taken_0x629050 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 5));
        ctx->pc = 0x629054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x629050u;
        // 0x629054: 0x8f849cec  lw          $a0, -0x6314($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x629050) {
            ctx->pc = 0x629094u;
            goto label_629094;
        }
    }
    ctx->pc = 0x629058u;
    // 0x629058: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x629058u;
    {
        const bool branch_taken_0x629058 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x62905Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x629058u;
        // 0x62905c: 0x151080  sll         $v0, $s5, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x629058) {
            ctx->pc = 0x629084u;
            goto label_629084;
        }
    }
    ctx->pc = 0x629060u;
label_629060:
    // 0x629060: 0x12a50005  beq         $s5, $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x629060u;
    {
        const bool branch_taken_0x629060 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 5));
        ctx->pc = 0x629064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x629060u;
        // 0x629064: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x629060) {
            ctx->pc = 0x629078u;
            goto label_629078;
        }
    }
    ctx->pc = 0x629068u;
    // 0x629068: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x629068u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x62906c: 0x151880  sll         $v1, $s5, 2
    ctx->pc = 0x62906cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
    // 0x629070: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x629070u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x629074: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x629074u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
label_629078:
    // 0x629078: 0x12c50006  beq         $s6, $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x629078u;
    {
        const bool branch_taken_0x629078 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 5));
        ctx->pc = 0x62907Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x629078u;
        // 0x62907c: 0x8f849cec  lw          $a0, -0x6314($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x629078) {
            ctx->pc = 0x629094u;
            goto label_629094;
        }
    }
    ctx->pc = 0x629080u;
    // 0x629080: 0x161080  sll         $v0, $s6, 2
    ctx->pc = 0x629080u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 22), 2));
label_629084:
    // 0x629084: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x629084u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x629088: 0x8c83000c  lw          $v1, 0xC($a0)
    ctx->pc = 0x629088u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x62908c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x62908cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x629090: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x629090u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
label_629094:
    // 0x629094: 0xc16d99c  jal         func_5B6670
    ctx->pc = 0x629094u;
    SET_GPR_U32(ctx, 31, 0x62909Cu);
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x629094u, 0x62909Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62909Cu;
label_62909c:
    // 0x62909c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x62909Cu;
    {
        const bool branch_taken_0x62909c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6290A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62909Cu;
        // 0x6290a0: 0x8f839cec  lw          $v1, -0x6314($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62909c) {
            ctx->pc = 0x6290B4u;
            goto label_6290b4;
        }
    }
    ctx->pc = 0x6290A4u;
    // 0x6290a4: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x6290A4u;
    SET_GPR_U32(ctx, 31, 0x6290ACu);
    ctx->pc = 0x6290A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6290A4u;
    // 0x6290a8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x6290A4u, 0x6290ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6290ACu;
label_6290ac:
    // 0x6290ac: 0x104000dc  beqz        $v0, . + 4 + (0xDC << 2)
    ctx->pc = 0x6290ACu;
    {
        const bool branch_taken_0x6290ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6290B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6290ACu;
        // 0x6290b0: 0x8f839cec  lw          $v1, -0x6314($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6290ac) {
            ctx->pc = 0x629420u;
            goto label_629420;
        }
    }
    ctx->pc = 0x6290B4u;
label_6290b4:
    // 0x6290b4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x6290b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6290b8: 0x84620010  lh          $v0, 0x10($v1)
    ctx->pc = 0x6290b8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x6290bc: 0x18400019  blez        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x6290BCu;
    {
        const bool branch_taken_0x6290bc = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x6290C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6290BCu;
        // 0x6290c0: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6290bc) {
            ctx->pc = 0x629124u;
            goto label_629124;
        }
    }
    ctx->pc = 0x6290C4u;
    // 0x6290c4: 0x24140002  addiu       $s4, $zero, 0x2
    ctx->pc = 0x6290c4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6290c8: 0x3c120001  lui         $s2, 0x1
    ctx->pc = 0x6290c8u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)1 << 16));
    // 0x6290cc: 0x3c130001  lui         $s3, 0x1
    ctx->pc = 0x6290ccu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)1 << 16));
label_6290d0:
    // 0x6290d0: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x6290d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x6290d4: 0x108880  sll         $s1, $s0, 2
    ctx->pc = 0x6290d4u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x6290d8: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x6290d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x6290dc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x6290dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6290e0: 0x14600009  bnez        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x6290E0u;
    {
        const bool branch_taken_0x6290e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x6290E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6290E0u;
        // 0x6290e4: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6290e0) {
            ctx->pc = 0x629108u;
            goto label_629108;
        }
    }
    ctx->pc = 0x6290E8u;
    // 0x6290e8: 0xc18a2c6  jal         func_628B18
    ctx->pc = 0x6290E8u;
    SET_GPR_U32(ctx, 31, 0x6290F0u);
    ctx->pc = 0x6290ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6290E8u;
    // 0x6290ec: 0x3204ffff  andi        $a0, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x628B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x628B18u, 0x6290E8u, 0x6290F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6290F0u;
label_6290f0:
    // 0x6290f0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6290F0u;
    {
        const bool branch_taken_0x6290f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6290F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6290F0u;
        // 0x6290f4: 0x8f839cec  lw          $v1, -0x6314($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6290f0) {
            ctx->pc = 0x629104u;
            goto label_629104;
        }
    }
    ctx->pc = 0x6290F8u;
    // 0x6290f8: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x6290f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x6290fc: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x6290fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x629100: 0xac540000  sw          $s4, 0x0($v0)
    ctx->pc = 0x629100u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 20));
label_629104:
    // 0x629104: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x629104u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_629108:
    // 0x629108: 0x8f839cec  lw          $v1, -0x6314($gp)
    ctx->pc = 0x629108u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
    // 0x62910c: 0x28403  sra         $s0, $v0, 16
    ctx->pc = 0x62910cu;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 16));
    // 0x629110: 0x2539021  addu        $s2, $s2, $s3
    ctx->pc = 0x629110u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 19)));
    // 0x629114: 0x84620010  lh          $v0, 0x10($v1)
    ctx->pc = 0x629114u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x629118: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x629118u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x62911c: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x62911Cu;
    {
        const bool branch_taken_0x62911c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x629120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62911Cu;
        // 0x629120: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62911c) {
            ctx->pc = 0x6290D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6290d0;
        }
    }
    ctx->pc = 0x629124u;
label_629124:
    // 0x629124: 0x94a20010  lhu         $v0, 0x10($a1)
    ctx->pc = 0x629124u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x629128: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x629128u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x62912c: 0x24130007  addiu       $s3, $zero, 0x7
    ctx->pc = 0x62912cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x629130: 0x3c12ffff  lui         $s2, 0xFFFF
    ctx->pc = 0x629130u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)65535 << 16));
    // 0x629134: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x629134u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x629138: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x629138u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x62913c: 0x438821  addu        $s1, $v0, $v1
    ctx->pc = 0x62913cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x629140: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x629140u;
    {
        const bool branch_taken_0x629140 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x629144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x629140u;
        // 0x629144: 0x28403  sra         $s0, $v0, 16 (Delay Slot)
        SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x629140) {
            ctx->pc = 0x629150u;
            goto label_629150;
        }
    }
    ctx->pc = 0x629148u;
label_629148:
    // 0x629148: 0x28403  sra         $s0, $v0, 16
    ctx->pc = 0x629148u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 16));
    // 0x62914c: 0x2328821  addu        $s1, $s1, $s2
    ctx->pc = 0x62914cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
label_629150:
    // 0x629150: 0x60000b3  bltz        $s0, . + 4 + (0xB3 << 2)
    ctx->pc = 0x629150u;
    {
        const bool branch_taken_0x629150 = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x629154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x629150u;
        // 0x629154: 0x8f849cec  lw          $a0, -0x6314($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x629150) {
            ctx->pc = 0x629420u;
            goto label_629420;
        }
    }
    ctx->pc = 0x629158u;
    // 0x629158: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x629158u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x62915c: 0x8c850008  lw          $a1, 0x8($a0)
    ctx->pc = 0x62915cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x629160: 0x8c83000c  lw          $v1, 0xC($a0)
    ctx->pc = 0x629160u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x629164: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x629164u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x629168: 0x90440004  lbu         $a0, 0x4($v0)
    ctx->pc = 0x629168u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x62916c: 0x48080  sll         $s0, $a0, 2
    ctx->pc = 0x62916cu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x629170: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x629170u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x629174: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x629174u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x629178: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x629178u;
    {
        const bool branch_taken_0x629178 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x62917Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x629178u;
        // 0x62917c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x629178) {
            ctx->pc = 0x629148u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_629148;
        }
    }
    ctx->pc = 0x629180u;
    // 0x629180: 0xc18a2c6  jal         func_628B18
    ctx->pc = 0x629180u;
    SET_GPR_U32(ctx, 31, 0x629188u);
    ctx->pc = 0x628B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x628B18u, 0x629180u, 0x629188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x629188u;
label_629188:
    // 0x629188: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x629188u;
    {
        const bool branch_taken_0x629188 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x62918Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x629188u;
        // 0x62918c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x629188) {
            ctx->pc = 0x629148u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_629148;
        }
    }
    ctx->pc = 0x629190u;
    // 0x629190: 0x8f839cec  lw          $v1, -0x6314($gp)
    ctx->pc = 0x629190u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
    // 0x629194: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x629194u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x629198: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x629198u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x62919c: 0x100000a0  b           . + 4 + (0xA0 << 2)
    ctx->pc = 0x62919Cu;
    {
        const bool branch_taken_0x62919c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6291A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62919Cu;
        // 0x6291a0: 0xac530000  sw          $s3, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62919c) {
            ctx->pc = 0x629420u;
            goto label_629420;
        }
    }
    ctx->pc = 0x6291A4u;
label_6291a4:
    // 0x6291a4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x6291a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6291a8: 0x84620010  lh          $v0, 0x10($v1)
    ctx->pc = 0x6291a8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x6291ac: 0x18400025  blez        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x6291ACu;
    {
        const bool branch_taken_0x6291ac = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x6291B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6291ACu;
        // 0x6291b0: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6291ac) {
            ctx->pc = 0x629244u;
            goto label_629244;
        }
    }
    ctx->pc = 0x6291B4u;
    // 0x6291b4: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x6291b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
    // 0x6291b8: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x6291b8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x6291bc: 0x3c130001  lui         $s3, 0x1
    ctx->pc = 0x6291bcu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)1 << 16));
    // 0x6291c0: 0x3c1e0001  lui         $fp, 0x1
    ctx->pc = 0x6291c0u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)1 << 16));
    // 0x6291c4: 0x0  nop
    ctx->pc = 0x6291c4u;
    // NOP
label_6291c8:
    // 0x6291c8: 0x8c63000c  lw          $v1, 0xC($v1)
    ctx->pc = 0x6291c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x6291cc: 0x108880  sll         $s1, $s0, 2
    ctx->pc = 0x6291ccu;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x6291d0: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x6291d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x6291d4: 0x1030c0  sll         $a2, $s0, 3
    ctx->pc = 0x6291d4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x6291d8: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x6291d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x6291dc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x6291dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6291e0: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x6291e0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x6291e4: 0x8f829cec  lw          $v0, -0x6314($gp)
    ctx->pc = 0x6291e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
    // 0x6291e8: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x6291e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6291ec: 0xc33021  addu        $a2, $a2, $v1
    ctx->pc = 0x6291ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x6291f0: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x6291F0u;
    SET_GPR_U32(ctx, 31, 0x6291F8u);
    ctx->pc = 0x6291F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6291F0u;
    // 0x6291f4: 0x90c50004  lbu         $a1, 0x4($a2) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x6291F0u, 0x6291F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6291F8u;
label_6291f8:
    // 0x6291f8: 0x244401b0  addiu       $a0, $v0, 0x1B0
    ctx->pc = 0x6291f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 432));
    // 0x6291fc: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x6291FCu;
    SET_GPR_U32(ctx, 31, 0x629204u);
    ctx->pc = 0x629200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6291FCu;
    // 0x629200: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x6291FCu, 0x629204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x629204u;
label_629204:
    // 0x629204: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x629204u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x629208: 0x0  nop
    ctx->pc = 0x629208u;
    // NOP
    // 0x62920c: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x62920Cu;
    {
        const bool branch_taken_0x62920c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x629210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62920Cu;
        // 0x629210: 0x8f839cec  lw          $v1, -0x6314($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62920c) {
            ctx->pc = 0x629224u;
            goto label_629224;
        }
    }
    ctx->pc = 0x629214u;
    // 0x629214: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x629214u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x629218: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x629218u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x62921c: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x62921cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x629220: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x629220u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
label_629224:
    // 0x629224: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x629224u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x629228: 0x8f839cec  lw          $v1, -0x6314($gp)
    ctx->pc = 0x629228u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
    // 0x62922c: 0x28403  sra         $s0, $v0, 16
    ctx->pc = 0x62922cu;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 16));
    // 0x629230: 0x27e9821  addu        $s3, $s3, $fp
    ctx->pc = 0x629230u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 30)));
    // 0x629234: 0x84620010  lh          $v0, 0x10($v1)
    ctx->pc = 0x629234u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x629238: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x629238u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x62923c: 0x1440ffe2  bnez        $v0, . + 4 + (-0x1E << 2)
    ctx->pc = 0x62923Cu;
    {
        const bool branch_taken_0x62923c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x629240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62923Cu;
        // 0x629240: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62923c) {
            ctx->pc = 0x6291C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6291c8;
        }
    }
    ctx->pc = 0x629244u;
label_629244:
    // 0x629244: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x629244u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x629248: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x629248u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x62924c: 0x8ca4000c  lw          $a0, 0xC($a1)
    ctx->pc = 0x62924cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x629250: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x629250u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x629254: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x629254u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x629258: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x629258u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x62925c: 0xac460000  sw          $a2, 0x0($v0)
    ctx->pc = 0x62925cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 6));
    // 0x629260: 0x8f839cec  lw          $v1, -0x6314($gp)
    ctx->pc = 0x629260u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
    // 0x629264: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x629264u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x629268: 0x8c65000c  lw          $a1, 0xC($v1)
    ctx->pc = 0x629268u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x62926c: 0x90820004  lbu         $v0, 0x4($a0)
    ctx->pc = 0x62926cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x629270: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x629270u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x629274: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x629274u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x629278: 0xac460000  sw          $a2, 0x0($v0)
    ctx->pc = 0x629278u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 6));
    // 0x62927c: 0x8f839cec  lw          $v1, -0x6314($gp)
    ctx->pc = 0x62927cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
    // 0x629280: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x629280u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x629284: 0x8c65000c  lw          $a1, 0xC($v1)
    ctx->pc = 0x629284u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x629288: 0x9082000c  lbu         $v0, 0xC($a0)
    ctx->pc = 0x629288u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x62928c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x62928cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x629290: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x629290u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x629294: 0xac460000  sw          $a2, 0x0($v0)
    ctx->pc = 0x629294u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 6));
    // 0x629298: 0x8f839cec  lw          $v1, -0x6314($gp)
    ctx->pc = 0x629298u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
    // 0x62929c: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x62929cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x6292a0: 0x8c65000c  lw          $a1, 0xC($v1)
    ctx->pc = 0x6292a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x6292a4: 0x90820014  lbu         $v0, 0x14($a0)
    ctx->pc = 0x6292a4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x6292a8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x6292a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x6292ac: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x6292acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x6292b0: 0xac460000  sw          $a2, 0x0($v0)
    ctx->pc = 0x6292b0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 6));
    // 0x6292b4: 0x8f839cec  lw          $v1, -0x6314($gp)
    ctx->pc = 0x6292b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
    // 0x6292b8: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x6292b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x6292bc: 0x8c65000c  lw          $a1, 0xC($v1)
    ctx->pc = 0x6292bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x6292c0: 0x9082001c  lbu         $v0, 0x1C($a0)
    ctx->pc = 0x6292c0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x6292c4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x6292c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x6292c8: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x6292c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x6292cc: 0xac460000  sw          $a2, 0x0($v0)
    ctx->pc = 0x6292ccu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 6));
    // 0x6292d0: 0x8f839cec  lw          $v1, -0x6314($gp)
    ctx->pc = 0x6292d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
    // 0x6292d4: 0x90620013  lbu         $v0, 0x13($v1)
    ctx->pc = 0x6292d4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 19)));
    // 0x6292d8: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x6292D8u;
    {
        const bool branch_taken_0x6292d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6292DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6292D8u;
        // 0x6292dc: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6292d8) {
            ctx->pc = 0x629310u;
            goto label_629310;
        }
    }
    ctx->pc = 0x6292E0u;
    // 0x6292e0: 0x12c2004f  beq         $s6, $v0, . + 4 + (0x4F << 2)
    ctx->pc = 0x6292E0u;
    {
        const bool branch_taken_0x6292e0 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 2));
        ctx->pc = 0x6292E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6292E0u;
        // 0x6292e4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6292e0) {
            ctx->pc = 0x629420u;
            goto label_629420;
        }
    }
    ctx->pc = 0x6292E8u;
    // 0x6292e8: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x6292E8u;
    SET_GPR_U32(ctx, 31, 0x6292F0u);
    ctx->pc = 0x6292ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6292E8u;
    // 0x6292ec: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x6292E8u, 0x6292F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6292F0u;
label_6292f0:
    // 0x6292f0: 0xc44101b4  lwc1        $f1, 0x1B4($v0)
    ctx->pc = 0x6292f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x6292f4: 0xc64001b4  lwc1        $f0, 0x1B4($s2)
    ctx->pc = 0x6292f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6292f8: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x6292f8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6292fc: 0x0  nop
    ctx->pc = 0x6292fcu;
    // NOP
    // 0x629300: 0x45000047  bc1f        . + 4 + (0x47 << 2)
    ctx->pc = 0x629300u;
    {
        const bool branch_taken_0x629300 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x629304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x629300u;
        // 0x629304: 0x8f849cec  lw          $a0, -0x6314($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x629300) {
            ctx->pc = 0x629420u;
            goto label_629420;
        }
    }
    ctx->pc = 0x629308u;
    // 0x629308: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x629308u;
    {
        const bool branch_taken_0x629308 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x62930Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x629308u;
        // 0x62930c: 0x161080  sll         $v0, $s6, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 22), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x629308) {
            ctx->pc = 0x62933Cu;
            goto label_62933c;
        }
    }
    ctx->pc = 0x629310u;
label_629310:
    // 0x629310: 0x12a20043  beq         $s5, $v0, . + 4 + (0x43 << 2)
    ctx->pc = 0x629310u;
    {
        const bool branch_taken_0x629310 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 2));
        ctx->pc = 0x629314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x629310u;
        // 0x629314: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x629310) {
            ctx->pc = 0x629420u;
            goto label_629420;
        }
    }
    ctx->pc = 0x629318u;
    // 0x629318: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x629318u;
    SET_GPR_U32(ctx, 31, 0x629320u);
    ctx->pc = 0x62931Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x629318u;
    // 0x62931c: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x629318u, 0x629320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x629320u;
label_629320:
    // 0x629320: 0xc44101b4  lwc1        $f1, 0x1B4($v0)
    ctx->pc = 0x629320u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x629324: 0xc64001b4  lwc1        $f0, 0x1B4($s2)
    ctx->pc = 0x629324u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x629328: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x629328u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62932c: 0x0  nop
    ctx->pc = 0x62932cu;
    // NOP
    // 0x629330: 0x4500003b  bc1f        . + 4 + (0x3B << 2)
    ctx->pc = 0x629330u;
    {
        const bool branch_taken_0x629330 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x629334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x629330u;
        // 0x629334: 0x8f849cec  lw          $a0, -0x6314($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x629330) {
            ctx->pc = 0x629420u;
            goto label_629420;
        }
    }
    ctx->pc = 0x629338u;
    // 0x629338: 0x151080  sll         $v0, $s5, 2
    ctx->pc = 0x629338u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
label_62933c:
    // 0x62933c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x62933cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x629340: 0x8c83000c  lw          $v1, 0xC($a0)
    ctx->pc = 0x629340u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x629344: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x629344u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x629348: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x629348u;
    {
        const bool branch_taken_0x629348 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x62934Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x629348u;
        // 0x62934c: 0xac450000  sw          $a1, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x629348) {
            ctx->pc = 0x629420u;
            goto label_629420;
        }
    }
    ctx->pc = 0x629350u;
label_629350:
    // 0x629350: 0x8f839cec  lw          $v1, -0x6314($gp)
    ctx->pc = 0x629350u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
    // 0x629354: 0x90620013  lbu         $v0, 0x13($v1)
    ctx->pc = 0x629354u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 19)));
    // 0x629358: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x629358u;
    {
        const bool branch_taken_0x629358 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x62935Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x629358u;
        // 0x62935c: 0x240500ff  addiu       $a1, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x629358) {
            ctx->pc = 0x629388u;
            goto label_629388;
        }
    }
    ctx->pc = 0x629360u;
    // 0x629360: 0x12c50005  beq         $s6, $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x629360u;
    {
        const bool branch_taken_0x629360 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 5));
        ctx->pc = 0x629364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x629360u;
        // 0x629364: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x629360) {
            ctx->pc = 0x629378u;
            goto label_629378;
        }
    }
    ctx->pc = 0x629368u;
    // 0x629368: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x629368u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x62936c: 0x161880  sll         $v1, $s6, 2
    ctx->pc = 0x62936cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 22), 2));
    // 0x629370: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x629370u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x629374: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x629374u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
label_629378:
    // 0x629378: 0x12a50010  beq         $s5, $a1, . + 4 + (0x10 << 2)
    ctx->pc = 0x629378u;
    {
        const bool branch_taken_0x629378 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 5));
        ctx->pc = 0x62937Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x629378u;
        // 0x62937c: 0x8f849cec  lw          $a0, -0x6314($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x629378) {
            ctx->pc = 0x6293BCu;
            goto label_6293bc;
        }
    }
    ctx->pc = 0x629380u;
    // 0x629380: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x629380u;
    {
        const bool branch_taken_0x629380 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x629384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x629380u;
        // 0x629384: 0x151080  sll         $v0, $s5, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x629380) {
            ctx->pc = 0x6293ACu;
            goto label_6293ac;
        }
    }
    ctx->pc = 0x629388u;
label_629388:
    // 0x629388: 0x12a50005  beq         $s5, $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x629388u;
    {
        const bool branch_taken_0x629388 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 5));
        ctx->pc = 0x62938Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x629388u;
        // 0x62938c: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x629388) {
            ctx->pc = 0x6293A0u;
            goto label_6293a0;
        }
    }
    ctx->pc = 0x629390u;
    // 0x629390: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x629390u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x629394: 0x151880  sll         $v1, $s5, 2
    ctx->pc = 0x629394u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
    // 0x629398: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x629398u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x62939c: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x62939cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
label_6293a0:
    // 0x6293a0: 0x12c50006  beq         $s6, $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x6293A0u;
    {
        const bool branch_taken_0x6293a0 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 5));
        ctx->pc = 0x6293A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6293A0u;
        // 0x6293a4: 0x8f849cec  lw          $a0, -0x6314($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6293a0) {
            ctx->pc = 0x6293BCu;
            goto label_6293bc;
        }
    }
    ctx->pc = 0x6293A8u;
    // 0x6293a8: 0x161080  sll         $v0, $s6, 2
    ctx->pc = 0x6293a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 22), 2));
label_6293ac:
    // 0x6293ac: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x6293acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x6293b0: 0x8c83000c  lw          $v1, 0xC($a0)
    ctx->pc = 0x6293b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x6293b4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6293b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6293b8: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x6293b8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
label_6293bc:
    // 0x6293bc: 0x8f839cec  lw          $v1, -0x6314($gp)
    ctx->pc = 0x6293bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
    // 0x6293c0: 0x84620010  lh          $v0, 0x10($v1)
    ctx->pc = 0x6293c0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x6293c4: 0x18400016  blez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x6293C4u;
    {
        const bool branch_taken_0x6293c4 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x6293C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6293C4u;
        // 0x6293c8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6293c4) {
            ctx->pc = 0x629420u;
            goto label_629420;
        }
    }
    ctx->pc = 0x6293CCu;
    // 0x6293cc: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x6293ccu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6293d0: 0x24130002  addiu       $s3, $zero, 0x2
    ctx->pc = 0x6293d0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6293d4: 0x3c110001  lui         $s1, 0x1
    ctx->pc = 0x6293d4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)1 << 16));
    // 0x6293d8: 0x3c120001  lui         $s2, 0x1
    ctx->pc = 0x6293d8u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)1 << 16));
    // 0x6293dc: 0x0  nop
    ctx->pc = 0x6293dcu;
    // NOP
label_6293e0:
    // 0x6293e0: 0xc18a2c6  jal         func_628B18
    ctx->pc = 0x6293E0u;
    SET_GPR_U32(ctx, 31, 0x6293E8u);
    ctx->pc = 0x6293E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6293E0u;
    // 0x6293e4: 0x3204ffff  andi        $a0, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x628B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x628B18u, 0x6293E0u, 0x6293E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6293E8u;
label_6293e8:
    // 0x6293e8: 0x14540007  bne         $v0, $s4, . + 4 + (0x7 << 2)
    ctx->pc = 0x6293E8u;
    {
        const bool branch_taken_0x6293e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        ctx->pc = 0x6293ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6293E8u;
        // 0x6293ec: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6293e8) {
            ctx->pc = 0x629408u;
            goto label_629408;
        }
    }
    ctx->pc = 0x6293F0u;
    // 0x6293f0: 0x8f829cec  lw          $v0, -0x6314($gp)
    ctx->pc = 0x6293f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
    // 0x6293f4: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x6293f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x6293f8: 0x8c44000c  lw          $a0, 0xC($v0)
    ctx->pc = 0x6293f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x6293fc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x6293fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x629400: 0xac730000  sw          $s3, 0x0($v1)
    ctx->pc = 0x629400u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 19));
    // 0x629404: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x629404u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_629408:
    // 0x629408: 0x8f839cec  lw          $v1, -0x6314($gp)
    ctx->pc = 0x629408u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
    // 0x62940c: 0x28403  sra         $s0, $v0, 16
    ctx->pc = 0x62940cu;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 16));
    // 0x629410: 0x84620010  lh          $v0, 0x10($v1)
    ctx->pc = 0x629410u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x629414: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x629414u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x629418: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x629418u;
    {
        const bool branch_taken_0x629418 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x62941Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x629418u;
        // 0x62941c: 0x2328821  addu        $s1, $s1, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x629418) {
            ctx->pc = 0x6293E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6293e0;
        }
    }
    ctx->pc = 0x629420u;
label_629420:
    // 0x629420: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x629420u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x629424: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x629424u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x629428: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x629428u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x62942c: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x62942cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x629430: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x629430u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x629434: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x629434u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x629438: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x629438u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x62943c: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x62943cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x629440: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x629440u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x629444: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x629444u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x629448: 0xc7b400c0  lwc1        $f20, 0xC0($sp)
    ctx->pc = 0x629448u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x62944c: 0x3e00008  jr          $ra
    ctx->pc = 0x62944Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x629450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62944Cu;
        // 0x629450: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x62944Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x629454u;
    // 0x629454: 0x0  nop
    ctx->pc = 0x629454u;
    // NOP
}
