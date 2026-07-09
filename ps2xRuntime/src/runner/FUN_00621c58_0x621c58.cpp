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

// Function: FUN_00621c58
// Address: 0x621c58 - 0x621ee8
void FUN_00621c58_0x621c58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00621c58_0x621c58");
#endif

    switch (ctx->pc) {
        case 0x621c88u: goto label_621c88;
        case 0x621ca0u: goto label_621ca0;
        case 0x621cb0u: goto label_621cb0;
        case 0x621cc0u: goto label_621cc0;
        case 0x621cd0u: goto label_621cd0;
        case 0x621ce0u: goto label_621ce0;
        case 0x621cf8u: goto label_621cf8;
        case 0x621d08u: goto label_621d08;
        case 0x621d18u: goto label_621d18;
        case 0x621d28u: goto label_621d28;
        case 0x621d38u: goto label_621d38;
        case 0x621d6cu: goto label_621d6c;
        case 0x621d74u: goto label_621d74;
        case 0x621d7cu: goto label_621d7c;
        case 0x621dd8u: goto label_621dd8;
        case 0x621e30u: goto label_621e30;
        case 0x621e40u: goto label_621e40;
        case 0x621e48u: goto label_621e48;
        case 0x621e54u: goto label_621e54;
        default: break;
    }

    ctx->pc = 0x621c58u;

    // 0x621c58: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x621c58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x621c5c: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x621c5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x621c60: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x621c60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x621c64: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x621c64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x621c68: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x621c68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x621c6c: 0x24110010  addiu       $s1, $zero, 0x10
    ctx->pc = 0x621c6cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x621c70: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x621c70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x621c74: 0x3a0902d  daddu       $s2, $sp, $zero
    ctx->pc = 0x621c74u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x621c78: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x621c78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x621c7c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x621c7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x621c80: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x621C80u;
    SET_GPR_U32(ctx, 31, 0x621C88u);
    ctx->pc = 0x621C84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x621C80u;
    // 0x621c84: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x621C80u, 0x621C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x621C88u;
label_621c88:
    // 0x621c88: 0x9043156b  lbu         $v1, 0x156B($v0)
    ctx->pc = 0x621c88u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5483)));
    // 0x621c8c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x621c8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x621c90: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x621C90u;
    {
        const bool branch_taken_0x621c90 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x621c90) {
            ctx->pc = 0x621CB8u;
            goto label_621cb8;
        }
    }
    ctx->pc = 0x621C98u;
    // 0x621c98: 0xc16a4a0  jal         func_5A9280
    ctx->pc = 0x621C98u;
    SET_GPR_U32(ctx, 31, 0x621CA0u);
    ctx->pc = 0x621C9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x621C98u;
    // 0x621c9c: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9280u, 0x621C98u, 0x621CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x621CA0u;
label_621ca0:
    // 0x621ca0: 0x92050002  lbu         $a1, 0x2($s0)
    ctx->pc = 0x621ca0u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x621ca4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x621ca4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x621ca8: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x621CA8u;
    SET_GPR_U32(ctx, 31, 0x621CB0u);
    ctx->pc = 0x621CACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x621CA8u;
    // 0x621cac: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x621CA8u, 0x621CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x621CB0u;
label_621cb0:
    // 0x621cb0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x621CB0u;
    {
        const bool branch_taken_0x621cb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x621CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x621CB0u;
        // 0x621cb4: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x621cb0) {
            ctx->pc = 0x621CD0u;
            goto label_621cd0;
        }
    }
    ctx->pc = 0x621CB8u;
label_621cb8:
    // 0x621cb8: 0xc16a4a0  jal         func_5A9280
    ctx->pc = 0x621CB8u;
    SET_GPR_U32(ctx, 31, 0x621CC0u);
    ctx->pc = 0x621CBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x621CB8u;
    // 0x621cbc: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9280u, 0x621CB8u, 0x621CC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x621CC0u;
label_621cc0:
    // 0x621cc0: 0x92050002  lbu         $a1, 0x2($s0)
    ctx->pc = 0x621cc0u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x621cc4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x621cc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x621cc8: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x621CC8u;
    SET_GPR_U32(ctx, 31, 0x621CD0u);
    ctx->pc = 0x621CCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x621CC8u;
    // 0x621ccc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x621CC8u, 0x621CD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x621CD0u;
label_621cd0:
    // 0x621cd0: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x621cd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x621cd4: 0x92040001  lbu         $a0, 0x1($s0)
    ctx->pc = 0x621cd4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x621cd8: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x621CD8u;
    SET_GPR_U32(ctx, 31, 0x621CE0u);
    ctx->pc = 0x621CDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x621CD8u;
    // 0x621cdc: 0xe6400000  swc1        $f0, 0x0($s2) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x621CD8u, 0x621CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x621CE0u;
label_621ce0:
    // 0x621ce0: 0x9043156b  lbu         $v1, 0x156B($v0)
    ctx->pc = 0x621ce0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5483)));
    // 0x621ce4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x621ce4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x621ce8: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x621CE8u;
    {
        const bool branch_taken_0x621ce8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x621ce8) {
            ctx->pc = 0x621D10u;
            goto label_621d10;
        }
    }
    ctx->pc = 0x621CF0u;
    // 0x621cf0: 0xc16a4a0  jal         func_5A9280
    ctx->pc = 0x621CF0u;
    SET_GPR_U32(ctx, 31, 0x621CF8u);
    ctx->pc = 0x621CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x621CF0u;
    // 0x621cf4: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9280u, 0x621CF0u, 0x621CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x621CF8u;
label_621cf8:
    // 0x621cf8: 0x92050002  lbu         $a1, 0x2($s0)
    ctx->pc = 0x621cf8u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x621cfc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x621cfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x621d00: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x621D00u;
    SET_GPR_U32(ctx, 31, 0x621D08u);
    ctx->pc = 0x621D04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x621D00u;
    // 0x621d04: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x621D00u, 0x621D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x621D08u;
label_621d08:
    // 0x621d08: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x621D08u;
    {
        const bool branch_taken_0x621d08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x621D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x621D08u;
        // 0x621d0c: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x621d08) {
            ctx->pc = 0x621D28u;
            goto label_621d28;
        }
    }
    ctx->pc = 0x621D10u;
label_621d10:
    // 0x621d10: 0xc16a4a0  jal         func_5A9280
    ctx->pc = 0x621D10u;
    SET_GPR_U32(ctx, 31, 0x621D18u);
    ctx->pc = 0x621D14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x621D10u;
    // 0x621d14: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9280u, 0x621D10u, 0x621D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x621D18u;
label_621d18:
    // 0x621d18: 0x92050002  lbu         $a1, 0x2($s0)
    ctx->pc = 0x621d18u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x621d1c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x621d1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x621d20: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x621D20u;
    SET_GPR_U32(ctx, 31, 0x621D28u);
    ctx->pc = 0x621D24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x621D20u;
    // 0x621d24: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x621D20u, 0x621D28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x621D28u;
label_621d28:
    // 0x621d28: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x621d28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x621d2c: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x621d2cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x621d30: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x621D30u;
    SET_GPR_U32(ctx, 31, 0x621D38u);
    ctx->pc = 0x621D34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x621D30u;
    // 0x621d34: 0xe6400004  swc1        $f0, 0x4($s2) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x621D30u, 0x621D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x621D38u;
label_621d38:
    // 0x621d38: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x621d38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x621d3c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x621d3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x621d40: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x621d40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x621d44: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x621d44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x621d48: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x621d48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x621d4c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x621d4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x621d50: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x621d50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x621d54: 0x6ba20027  ldl         $v0, 0x27($sp)
    ctx->pc = 0x621d54u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x621d58: 0x6fa20020  ldr         $v0, 0x20($sp)
    ctx->pc = 0x621d58u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x621d5c: 0xb3a20017  sdl         $v0, 0x17($sp)
    ctx->pc = 0x621d5cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x621d60: 0xb7a20010  sdr         $v0, 0x10($sp)
    ctx->pc = 0x621d60u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x621d64: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x621D64u;
    SET_GPR_U32(ctx, 31, 0x621D6Cu);
    ctx->pc = 0x621D68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x621D64u;
    // 0x621d68: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x621D64u, 0x621D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x621D6Cu;
label_621d6c:
    // 0x621d6c: 0xc183faa  jal         func_60FEA8
    ctx->pc = 0x621D6Cu;
    SET_GPR_U32(ctx, 31, 0x621D74u);
    ctx->pc = 0x621D70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x621D6Cu;
    // 0x621d70: 0x92120b30  lbu         $s2, 0xB30($s0) (Delay Slot)
    SET_GPR_U32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2864)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60FEA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60FEA8u, 0x621D6Cu, 0x621D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x621D74u;
label_621d74:
    // 0x621d74: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x621D74u;
    SET_GPR_U32(ctx, 31, 0x621D7Cu);
    ctx->pc = 0x621D78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x621D74u;
    // 0x621d78: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x621D74u, 0x621D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x621D7Cu;
label_621d7c:
    // 0x621d7c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x621d7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x621d80: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x621d80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x621d84: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x621d84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x621d88: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x621d88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x621d8c: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x621d8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x621d90: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x621d90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x621d94: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x621d94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x621d98: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x621d98u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x621d9c: 0x0  nop
    ctx->pc = 0x621d9cu;
    // NOP
    // 0x621da0: 0x45020001  bc1fl       . + 4 + (0x1 << 2)
    ctx->pc = 0x621DA0u;
    {
        const bool branch_taken_0x621da0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x621da0) {
            ctx->pc = 0x621DA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x621DA0u;
            // 0x621da4: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x621DA8u;
            goto label_621da8;
        }
    }
    ctx->pc = 0x621DA8u;
label_621da8:
    // 0x621da8: 0x2643fffe  addiu       $v1, $s2, -0x2
    ctx->pc = 0x621da8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967294));
    // 0x621dac: 0x2c620011  sltiu       $v0, $v1, 0x11
    ctx->pc = 0x621dacu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x621db0: 0x10400044  beqz        $v0, . + 4 + (0x44 << 2)
    ctx->pc = 0x621DB0u;
    {
        const bool branch_taken_0x621db0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x621DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x621DB0u;
        // 0x621db4: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x621db0) {
            ctx->pc = 0x621EC4u;
            goto label_621ec4;
        }
    }
    ctx->pc = 0x621DB8u;
    // 0x621db8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x621db8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x621dbc: 0x24421480  addiu       $v0, $v0, 0x1480
    ctx->pc = 0x621dbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5248));
    // 0x621dc0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x621dc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x621dc4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x621dc4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x621dc8: 0x800008  jr          $a0
    ctx->pc = 0x621DC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x621DD0u: goto label_621dd0;
            case 0x621E24u: goto label_621e24;
            case 0x621E38u: goto label_621e38;
            case 0x621E9Cu: goto label_621e9c;
            case 0x621EC0u: goto label_621ec0;
            case 0x621EC4u: goto label_621ec4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x621DC8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x621DD0u;
label_621dd0:
    // 0x621dd0: 0xc183fb2  jal         func_60FEC8
    ctx->pc = 0x621DD0u;
    SET_GPR_U32(ctx, 31, 0x621DD8u);
    ctx->pc = 0x621DD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x621DD0u;
    // 0x621dd4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60FEC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60FEC8u, 0x621DD0u, 0x621DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x621DD8u;
label_621dd8:
    // 0x621dd8: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x621DD8u;
    {
        const bool branch_taken_0x621dd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x621DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x621DD8u;
        // 0x621ddc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x621dd8) {
            ctx->pc = 0x621E14u;
            goto label_621e14;
        }
    }
    ctx->pc = 0x621DE0u;
    // 0x621de0: 0x16620003  bne         $s3, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x621DE0u;
    {
        const bool branch_taken_0x621de0 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x621DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x621DE0u;
        // 0x621de4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x621de0) {
            ctx->pc = 0x621DF0u;
            goto label_621df0;
        }
    }
    ctx->pc = 0x621DE8u;
    // 0x621de8: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x621DE8u;
    {
        const bool branch_taken_0x621de8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x621DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x621DE8u;
        // 0x621dec: 0x24110004  addiu       $s1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x621de8) {
            ctx->pc = 0x621EC4u;
            goto label_621ec4;
        }
    }
    ctx->pc = 0x621DF0u;
label_621df0:
    // 0x621df0: 0x56620005  bnel        $s3, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x621DF0u;
    {
        const bool branch_taken_0x621df0 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x621df0) {
            ctx->pc = 0x621DF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x621DF0u;
            // 0x621df4: 0x24110008  addiu       $s1, $zero, 0x8 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x621E08u;
            goto label_621e08;
        }
    }
    ctx->pc = 0x621DF8u;
    // 0x621df8: 0x24110006  addiu       $s1, $zero, 0x6
    ctx->pc = 0x621df8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x621dfc: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x621dfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x621e00: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x621E00u;
    {
        const bool branch_taken_0x621e00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x621E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x621E00u;
        // 0x621e04: 0x54880b  movn        $s1, $v0, $s4 (Delay Slot)
        if (GPR_U64(ctx, 20) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x621e00) {
            ctx->pc = 0x621EC4u;
            goto label_621ec4;
        }
    }
    ctx->pc = 0x621E08u;
label_621e08:
    // 0x621e08: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x621e08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x621e0c: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x621E0Cu;
    {
        const bool branch_taken_0x621e0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x621E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x621E0Cu;
        // 0x621e10: 0x54880b  movn        $s1, $v0, $s4 (Delay Slot)
        if (GPR_U64(ctx, 20) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x621e0c) {
            ctx->pc = 0x621EC4u;
            goto label_621ec4;
        }
    }
    ctx->pc = 0x621E14u;
label_621e14:
    // 0x621e14: 0x24110002  addiu       $s1, $zero, 0x2
    ctx->pc = 0x621e14u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x621e18: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x621e18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x621e1c: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x621E1Cu;
    {
        const bool branch_taken_0x621e1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x621E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x621E1Cu;
        // 0x621e20: 0x54880b  movn        $s1, $v0, $s4 (Delay Slot)
        if (GPR_U64(ctx, 20) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x621e1c) {
            ctx->pc = 0x621EC4u;
            goto label_621ec4;
        }
    }
    ctx->pc = 0x621E24u;
label_621e24:
    // 0x621e24: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x621e24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x621e28: 0xc183fb2  jal         func_60FEC8
    ctx->pc = 0x621E28u;
    SET_GPR_U32(ctx, 31, 0x621E30u);
    ctx->pc = 0x621E2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x621E28u;
    // 0x621e2c: 0x24110009  addiu       $s1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60FEC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60FEC8u, 0x621E28u, 0x621E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x621E30u;
label_621e30:
    // 0x621e30: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x621E30u;
    {
        const bool branch_taken_0x621e30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x621E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x621E30u;
        // 0x621e34: 0x282880a  movz        $s1, $s4, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x621e30) {
            ctx->pc = 0x621EC4u;
            goto label_621ec4;
        }
    }
    ctx->pc = 0x621E38u;
label_621e38:
    // 0x621e38: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x621E38u;
    SET_GPR_U32(ctx, 31, 0x621E40u);
    ctx->pc = 0x621E3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x621E38u;
    // 0x621e3c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x621E38u, 0x621E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x621E40u;
label_621e40:
    // 0x621e40: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x621e40u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x621e44: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x621e44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_621e48:
    // 0x621e48: 0x3205ffff  andi        $a1, $s0, 0xFFFF
    ctx->pc = 0x621e48u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x621e4c: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x621E4Cu;
    SET_GPR_U32(ctx, 31, 0x621E54u);
    ctx->pc = 0x621E50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x621E4Cu;
    // 0x621e50: 0x324400ff  andi        $a0, $s2, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x621E4Cu, 0x621E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x621E54u;
label_621e54:
    // 0x621e54: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x621e54u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x621e58: 0x90430b30  lbu         $v1, 0xB30($v0)
    ctx->pc = 0x621e58u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2864)));
    // 0x621e5c: 0x2e04000b  sltiu       $a0, $s0, 0xB
    ctx->pc = 0x621e5cu;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x621e60: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x621e60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x621e64: 0x3863000e  xori        $v1, $v1, 0xE
    ctx->pc = 0x621e64u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)14);
    // 0x621e68: 0x1480fff7  bnez        $a0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x621E68u;
    {
        const bool branch_taken_0x621e68 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x621E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x621E68u;
        // 0x621e6c: 0x43880a  movz        $s1, $v0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x621e68) {
            ctx->pc = 0x621E48u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_621e48;
        }
    }
    ctx->pc = 0x621E70u;
    // 0x621e70: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x621e70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x621e74: 0x16220005  bne         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x621E74u;
    {
        const bool branch_taken_0x621e74 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x621E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x621E74u;
        // 0x621e78: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x621e74) {
            ctx->pc = 0x621E8Cu;
            goto label_621e8c;
        }
    }
    ctx->pc = 0x621E7Cu;
    // 0x621e7c: 0x2411000b  addiu       $s1, $zero, 0xB
    ctx->pc = 0x621e7cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x621e80: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x621e80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x621e84: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x621E84u;
    {
        const bool branch_taken_0x621e84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x621E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x621E84u;
        // 0x621e88: 0x54880b  movn        $s1, $v0, $s4 (Delay Slot)
        if (GPR_U64(ctx, 20) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x621e84) {
            ctx->pc = 0x621EC4u;
            goto label_621ec4;
        }
    }
    ctx->pc = 0x621E8Cu;
label_621e8c:
    // 0x621e8c: 0x12620009  beq         $s3, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x621E8Cu;
    {
        const bool branch_taken_0x621e8c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x621E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x621E8Cu;
        // 0x621e90: 0x2411000a  addiu       $s1, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x621e8c) {
            ctx->pc = 0x621EB4u;
            goto label_621eb4;
        }
    }
    ctx->pc = 0x621E94u;
    // 0x621e94: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x621E94u;
    {
        const bool branch_taken_0x621e94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x621E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x621E94u;
        // 0x621e98: 0x2411000c  addiu       $s1, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x621e94) {
            ctx->pc = 0x621EC4u;
            goto label_621ec4;
        }
    }
    ctx->pc = 0x621E9Cu;
label_621e9c:
    // 0x621e9c: 0x2662fffe  addiu       $v0, $s3, -0x2
    ctx->pc = 0x621e9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967294));
    // 0x621ea0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x621ea0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x621ea4: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x621ea4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x621ea8: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x621EA8u;
    {
        const bool branch_taken_0x621ea8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x621EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x621EA8u;
        // 0x621eac: 0x2411000c  addiu       $s1, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x621ea8) {
            ctx->pc = 0x621EC4u;
            goto label_621ec4;
        }
    }
    ctx->pc = 0x621EB0u;
    // 0x621eb0: 0x2411000a  addiu       $s1, $zero, 0xA
    ctx->pc = 0x621eb0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_621eb4:
    // 0x621eb4: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x621eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x621eb8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x621EB8u;
    {
        const bool branch_taken_0x621eb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x621EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x621EB8u;
        // 0x621ebc: 0x54880b  movn        $s1, $v0, $s4 (Delay Slot)
        if (GPR_U64(ctx, 20) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x621eb8) {
            ctx->pc = 0x621EC4u;
            goto label_621ec4;
        }
    }
    ctx->pc = 0x621EC0u;
label_621ec0:
    // 0x621ec0: 0x2411000f  addiu       $s1, $zero, 0xF
    ctx->pc = 0x621ec0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_621ec4:
    // 0x621ec4: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x621ec4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x621ec8: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x621ec8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x621ecc: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x621eccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x621ed0: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x621ed0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x621ed4: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x621ed4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x621ed8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x621ed8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x621edc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x621edcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x621ee0: 0x3e00008  jr          $ra
    ctx->pc = 0x621EE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x621EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x621EE0u;
        // 0x621ee4: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x621EE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x621EE8u;
}
