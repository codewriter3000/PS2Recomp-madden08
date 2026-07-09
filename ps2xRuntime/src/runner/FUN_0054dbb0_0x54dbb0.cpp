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

// Function: FUN_0054dbb0
// Address: 0x54dbb0 - 0x54dd60
void FUN_0054dbb0_0x54dbb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0054dbb0_0x54dbb0");
#endif

    switch (ctx->pc) {
        case 0x54dbe0u: goto label_54dbe0;
        case 0x54dbf4u: goto label_54dbf4;
        case 0x54dc00u: goto label_54dc00;
        case 0x54dc1cu: goto label_54dc1c;
        case 0x54dc24u: goto label_54dc24;
        case 0x54dc34u: goto label_54dc34;
        case 0x54dc48u: goto label_54dc48;
        case 0x54dc78u: goto label_54dc78;
        case 0x54dc84u: goto label_54dc84;
        case 0x54dc90u: goto label_54dc90;
        case 0x54dc98u: goto label_54dc98;
        case 0x54dca4u: goto label_54dca4;
        case 0x54dcd4u: goto label_54dcd4;
        case 0x54dcdcu: goto label_54dcdc;
        case 0x54dd14u: goto label_54dd14;
        case 0x54dd30u: goto label_54dd30;
        default: break;
    }

    ctx->pc = 0x54dbb0u;

    // 0x54dbb0: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x54dbb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x54dbb4: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x54dbb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x54dbb8: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x54dbb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x54dbbc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x54dbbcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54dbc0: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x54dbc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x54dbc4: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x54dbc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x54dbc8: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x54dbc8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x54dbcc: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x54dbccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x54dbd0: 0xe7b400b0  swc1        $f20, 0xB0($sp)
    ctx->pc = 0x54dbd0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    // 0x54dbd4: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x54dbd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x54dbd8: 0xc1472e4  jal         func_51CB90
    ctx->pc = 0x54DBD8u;
    SET_GPR_U32(ctx, 31, 0x54DBE0u);
    ctx->pc = 0x54DBDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54DBD8u;
    // 0x54dbdc: 0xe7b500b8  swc1        $f21, 0xB8($sp) (Delay Slot)
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 184), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB90u, 0x54DBD8u, 0x54DBE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54DBE0u;
label_54dbe0:
    // 0x54dbe0: 0x3c01461c  lui         $at, 0x461C
    ctx->pc = 0x54dbe0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17948 << 16));
    // 0x54dbe4: 0x34214000  ori         $at, $at, 0x4000
    ctx->pc = 0x54dbe4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)16384);
    // 0x54dbe8: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x54dbe8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x54dbec: 0xc1532b0  jal         func_54CAC0
    ctx->pc = 0x54DBECu;
    SET_GPR_U32(ctx, 31, 0x54DBF4u);
    ctx->pc = 0x54DBF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54DBECu;
    // 0x54dbf0: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54CAC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54CAC0u, 0x54DBECu, 0x54DBF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54DBF4u;
label_54dbf4:
    // 0x54dbf4: 0x260a02d  daddu       $s4, $s3, $zero
    ctx->pc = 0x54dbf4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54dbf8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x54DBF8u;
    {
        const bool branch_taken_0x54dbf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x54DBFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54DBF8u;
        // 0x54dbfc: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54dbf8) {
            ctx->pc = 0x54DC08u;
            goto label_54dc08;
        }
    }
    ctx->pc = 0x54DC00u;
label_54dc00:
    // 0x54dc00: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x54dc00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x54dc04: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x54dc04u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_54dc08:
    // 0x54dc08: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x54dc08u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x54dc0c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x54DC0Cu;
    {
        const bool branch_taken_0x54dc0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x54dc0c) {
            ctx->pc = 0x54DC38u;
            goto label_54dc38;
        }
    }
    ctx->pc = 0x54DC14u;
    // 0x54dc14: 0xc1532a8  jal         func_54CAA0
    ctx->pc = 0x54DC14u;
    SET_GPR_U32(ctx, 31, 0x54DC1Cu);
    ctx->pc = 0x54DC18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54DC14u;
    // 0x54dc18: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54CAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54CAA0u, 0x54DC14u, 0x54DC1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54DC1Cu;
label_54dc1c:
    // 0x54dc1c: 0xc1474be  jal         func_51D2F8
    ctx->pc = 0x54DC1Cu;
    SET_GPR_U32(ctx, 31, 0x54DC24u);
    ctx->pc = 0x54DC20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54DC1Cu;
    // 0x54dc20: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2F8u, 0x54DC1Cu, 0x54DC24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54DC24u;
label_54dc24:
    // 0x54dc24: 0x1040fff6  beqz        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x54DC24u;
    {
        const bool branch_taken_0x54dc24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x54DC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54DC24u;
        // 0x54dc28: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54dc24) {
            ctx->pc = 0x54DC00u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_54dc00;
        }
    }
    ctx->pc = 0x54DC2Cu;
    // 0x54dc2c: 0xc1472e8  jal         func_51CBA0
    ctx->pc = 0x54DC2Cu;
    SET_GPR_U32(ctx, 31, 0x54DC34u);
    ctx->pc = 0x54DC30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54DC2Cu;
    // 0x54dc30: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CBA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CBA0u, 0x54DC2Cu, 0x54DC34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54DC34u;
label_54dc34:
    // 0x54dc34: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x54dc34u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_54dc38:
    // 0x54dc38: 0x12400032  beqz        $s2, . + 4 + (0x32 << 2)
    ctx->pc = 0x54DC38u;
    {
        const bool branch_taken_0x54dc38 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x54DC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54DC38u;
        // 0x54dc3c: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54dc38) {
            ctx->pc = 0x54DD04u;
            goto label_54dd04;
        }
    }
    ctx->pc = 0x54DC40u;
    // 0x54dc40: 0xc1781d8  jal         func_5E0760
    ctx->pc = 0x54DC40u;
    SET_GPR_U32(ctx, 31, 0x54DC48u);
    ctx->pc = 0x54DC44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54DC40u;
    // 0x54dc44: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0760u, 0x54DC40u, 0x54DC48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54DC48u;
label_54dc48:
    // 0x54dc48: 0x4480a800  mtc1        $zero, $f21
    ctx->pc = 0x54dc48u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x54dc4c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x54dc4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x54dc50: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x54dc50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x54dc54: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x54dc54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x54dc58: 0xafa30040  sw          $v1, 0x40($sp)
    ctx->pc = 0x54dc58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
    // 0x54dc5c: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x54dc5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
    // 0x54dc60: 0x6ba20047  ldl         $v0, 0x47($sp)
    ctx->pc = 0x54dc60u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 71); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x54dc64: 0x6fa20040  ldr         $v0, 0x40($sp)
    ctx->pc = 0x54dc64u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 64); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x54dc68: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x54dc68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x54dc6c: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x54dc6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x54dc70: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x54DC70u;
    SET_GPR_U32(ctx, 31, 0x54DC78u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x54DC70u, 0x54DC78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54DC78u;
label_54dc78:
    // 0x54dc78: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x54dc78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54dc7c: 0xc14750a  jal         func_51D428
    ctx->pc = 0x54DC7Cu;
    SET_GPR_U32(ctx, 31, 0x54DC84u);
    ctx->pc = 0x54DC80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54DC7Cu;
    // 0x54dc80: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x54DC7Cu, 0x54DC84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54DC84u;
label_54dc84:
    // 0x54dc84: 0x27b20010  addiu       $s2, $sp, 0x10
    ctx->pc = 0x54dc84u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x54dc88: 0x27b10030  addiu       $s1, $sp, 0x30
    ctx->pc = 0x54dc88u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x54dc8c: 0x0  nop
    ctx->pc = 0x54dc8cu;
    // NOP
label_54dc90:
    // 0x54dc90: 0xc14745a  jal         func_51D168
    ctx->pc = 0x54DC90u;
    SET_GPR_U32(ctx, 31, 0x54DC98u);
    ctx->pc = 0x54DC94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54DC90u;
    // 0x54dc94: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D168u, 0x54DC90u, 0x54DC98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54DC98u;
label_54dc98:
    // 0x54dc98: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x54dc98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54dc9c: 0xc14750a  jal         func_51D428
    ctx->pc = 0x54DC9Cu;
    SET_GPR_U32(ctx, 31, 0x54DCA4u);
    ctx->pc = 0x54DCA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54DC9Cu;
    // 0x54dca0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x54DC9Cu, 0x54DCA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54DCA4u;
label_54dca4:
    // 0x54dca4: 0x12140007  beq         $s0, $s4, . + 4 + (0x7 << 2)
    ctx->pc = 0x54DCA4u;
    {
        const bool branch_taken_0x54dca4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 20));
        ctx->pc = 0x54DCA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54DCA4u;
        // 0x54dca8: 0xc7a00010  lwc1        $f0, 0x10($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x54dca4) {
            ctx->pc = 0x54DCC4u;
            goto label_54dcc4;
        }
    }
    ctx->pc = 0x54DCACu;
    // 0x54dcac: 0xc7a10020  lwc1        $f1, 0x20($sp)
    ctx->pc = 0x54dcacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x54dcb0: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x54dcb0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x54dcb4: 0x4600a834  c.lt.s      $f21, $f0
    ctx->pc = 0x54dcb4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x54dcb8: 0x0  nop
    ctx->pc = 0x54dcb8u;
    // NOP
    // 0x54dcbc: 0x4500000d  bc1f        . + 4 + (0xD << 2)
    ctx->pc = 0x54DCBCu;
    {
        const bool branch_taken_0x54dcbc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x54DCC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54DCBCu;
        // 0x54dcc0: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54dcbc) {
            ctx->pc = 0x54DCF4u;
            goto label_54dcf4;
        }
    }
    ctx->pc = 0x54DCC4u;
label_54dcc4:
    // 0x54dcc4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x54dcc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54dcc8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x54dcc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54dccc: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x54DCCCu;
    SET_GPR_U32(ctx, 31, 0x54DCD4u);
    ctx->pc = 0x54DCD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54DCCCu;
    // 0x54dcd0: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x54DCCCu, 0x54DCD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54DCD4u;
label_54dcd4:
    // 0x54dcd4: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x54DCD4u;
    SET_GPR_U32(ctx, 31, 0x54DCDCu);
    ctx->pc = 0x54DCD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54DCD4u;
    // 0x54dcd8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x54DCD4u, 0x54DCDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54DCDCu;
label_54dcdc:
    // 0x54dcdc: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x54dcdcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x54dce0: 0x0  nop
    ctx->pc = 0x54dce0u;
    // NOP
    // 0x54dce4: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x54DCE4u;
    {
        const bool branch_taken_0x54dce4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x54DCE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54DCE4u;
        // 0x54dce8: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54dce4) {
            ctx->pc = 0x54DCF4u;
            goto label_54dcf4;
        }
    }
    ctx->pc = 0x54DCECu;
    // 0x54dcec: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x54dcecu;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x54dcf0: 0x200982d  daddu       $s3, $s0, $zero
    ctx->pc = 0x54dcf0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_54dcf4:
    // 0x54dcf4: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x54dcf4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x54dcf8: 0x2e030003  sltiu       $v1, $s0, 0x3
    ctx->pc = 0x54dcf8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x54dcfc: 0x1460ffe4  bnez        $v1, . + 4 + (-0x1C << 2)
    ctx->pc = 0x54DCFCu;
    {
        const bool branch_taken_0x54dcfc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x54DD00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54DCFCu;
        // 0x54dd00: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54dcfc) {
            ctx->pc = 0x54DC90u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_54dc90;
        }
    }
    ctx->pc = 0x54DD04u;
label_54dd04:
    // 0x54dd04: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x54DD04u;
    {
        const bool branch_taken_0x54dd04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x54DD08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54DD04u;
        // 0x54dd08: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54dd04) {
            ctx->pc = 0x54DD1Cu;
            goto label_54dd1c;
        }
    }
    ctx->pc = 0x54DD0Cu;
    // 0x54dd0c: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x54DD0Cu;
    SET_GPR_U32(ctx, 31, 0x54DD14u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x54DD0Cu, 0x54DD14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54DD14u;
label_54dd14:
    // 0x54dd14: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x54DD14u;
    {
        const bool branch_taken_0x54dd14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x54DD18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54DD14u;
        // 0x54dd18: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x54dd14) {
            ctx->pc = 0x54DD20u;
            goto label_54dd20;
        }
    }
    ctx->pc = 0x54DD1Cu;
label_54dd1c:
    // 0x54dd1c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x54dd1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_54dd20:
    // 0x54dd20: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x54DD20u;
    {
        const bool branch_taken_0x54dd20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x54DD24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54DD20u;
        // 0x54dd24: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54dd20) {
            ctx->pc = 0x54DD38u;
            goto label_54dd38;
        }
    }
    ctx->pc = 0x54DD28u;
    // 0x54dd28: 0xc1472e4  jal         func_51CB90
    ctx->pc = 0x54DD28u;
    SET_GPR_U32(ctx, 31, 0x54DD30u);
    ctx->pc = 0x51CB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB90u, 0x54DD28u, 0x54DD30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54DD30u;
label_54dd30:
    // 0x54dd30: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x54dd30u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54dd34: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x54dd34u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_54dd38:
    // 0x54dd38: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x54dd38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x54dd3c: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x54dd3cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x54dd40: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x54dd40u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x54dd44: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x54dd44u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x54dd48: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x54dd48u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x54dd4c: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x54dd4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x54dd50: 0xc7b500b8  lwc1        $f21, 0xB8($sp)
    ctx->pc = 0x54dd50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 184)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x54dd54: 0xc7b400b0  lwc1        $f20, 0xB0($sp)
    ctx->pc = 0x54dd54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x54dd58: 0x3e00008  jr          $ra
    ctx->pc = 0x54DD58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x54DD5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54DD58u;
        // 0x54dd5c: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x54DD58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x54DD60u;
}
