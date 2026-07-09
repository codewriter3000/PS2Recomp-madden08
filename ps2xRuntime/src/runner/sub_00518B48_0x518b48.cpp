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

// Function: sub_00518B48
// Address: 0x518b48 - 0x518fc8
void sub_00518B48_0x518b48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00518B48_0x518b48");
#endif

    switch (ctx->pc) {
        case 0x518b68u: goto label_518b68;
        case 0x518b7cu: goto label_518b7c;
        case 0x518b84u: goto label_518b84;
        case 0x518bd0u: goto label_518bd0;
        case 0x518be0u: goto label_518be0;
        case 0x518bf4u: goto label_518bf4;
        case 0x518c08u: goto label_518c08;
        case 0x518c28u: goto label_518c28;
        case 0x518c64u: goto label_518c64;
        case 0x518c8cu: goto label_518c8c;
        case 0x518ca0u: goto label_518ca0;
        case 0x518cacu: goto label_518cac;
        case 0x518cf4u: goto label_518cf4;
        case 0x518d14u: goto label_518d14;
        case 0x518db4u: goto label_518db4;
        case 0x518e0cu: goto label_518e0c;
        case 0x518e1cu: goto label_518e1c;
        case 0x518e38u: goto label_518e38;
        case 0x518eb4u: goto label_518eb4;
        case 0x518ee4u: goto label_518ee4;
        case 0x518f20u: goto label_518f20;
        case 0x518f64u: goto label_518f64;
        case 0x518f7cu: goto label_518f7c;
        case 0x518f9cu: goto label_518f9c;
        default: break;
    }

    ctx->pc = 0x518b48u;

    // 0x518b48: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x518b48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x518b4c: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x518b4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x518b50: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x518b50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x518b54: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x518b54u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x518b58: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x518b58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x518b5c: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x518b5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x518b60: 0xc15709a  jal         func_55C268
    ctx->pc = 0x518B60u;
    SET_GPR_U32(ctx, 31, 0x518B68u);
    ctx->pc = 0x518B64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x518B60u;
    // 0x518b64: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x518B60u, 0x518B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x518B68u;
label_518b68:
    // 0x518b68: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x518b68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x518b6c: 0x1443002c  bne         $v0, $v1, . + 4 + (0x2C << 2)
    ctx->pc = 0x518B6Cu;
    {
        const bool branch_taken_0x518b6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x518b6c) {
            ctx->pc = 0x518C20u;
            goto label_518c20;
        }
    }
    ctx->pc = 0x518B74u;
    // 0x518b74: 0xc147480  jal         func_51D200
    ctx->pc = 0x518B74u;
    SET_GPR_U32(ctx, 31, 0x518B7Cu);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x518B74u, 0x518B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x518B7Cu;
label_518b7c:
    // 0x518b7c: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x518B7Cu;
    SET_GPR_U32(ctx, 31, 0x518B84u);
    ctx->pc = 0x518B80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x518B7Cu;
    // 0x518b80: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x518B7Cu, 0x518B84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x518B84u;
label_518b84:
    // 0x518b84: 0x3c0141d9  lui         $at, 0x41D9
    ctx->pc = 0x518b84u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16857 << 16));
    // 0x518b88: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x518b88u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x518b8c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x518b8cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x518b90: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x518B90u;
    {
        const bool branch_taken_0x518b90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x518b90) {
            ctx->pc = 0x518BA4u;
            goto label_518ba4;
        }
    }
    ctx->pc = 0x518B98u;
    // 0x518b98: 0x3c01c1d9  lui         $at, 0xC1D9
    ctx->pc = 0x518b98u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49625 << 16));
    // 0x518b9c: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x518b9cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x518ba0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x518ba0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_518ba4:
    // 0x518ba4: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x518BA4u;
    {
        const bool branch_taken_0x518ba4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x518BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x518BA4u;
        // 0x518ba8: 0xe6200000  swc1        $f0, 0x0($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x518ba4) {
            ctx->pc = 0x518BC8u;
            goto label_518bc8;
        }
    }
    ctx->pc = 0x518BACu;
    // 0x518bac: 0xc60001b4  lwc1        $f0, 0x1B4($s0)
    ctx->pc = 0x518bacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x518bb0: 0xe6200004  swc1        $f0, 0x4($s1)
    ctx->pc = 0x518bb0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    // 0x518bb4: 0xc60101b0  lwc1        $f1, 0x1B0($s0)
    ctx->pc = 0x518bb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x518bb8: 0xe7a10000  swc1        $f1, 0x0($sp)
    ctx->pc = 0x518bb8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x518bbc: 0xc60001b4  lwc1        $f0, 0x1B4($s0)
    ctx->pc = 0x518bbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x518bc0: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x518BC0u;
    {
        const bool branch_taken_0x518bc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x518BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x518BC0u;
        // 0x518bc4: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x518bc0) {
            ctx->pc = 0x518C5Cu;
            goto label_518c5c;
        }
    }
    ctx->pc = 0x518BC8u;
label_518bc8:
    // 0x518bc8: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x518BC8u;
    SET_GPR_U32(ctx, 31, 0x518BD0u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x518BC8u, 0x518BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x518BD0u;
label_518bd0:
    // 0x518bd0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x518bd0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x518bd4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x518bd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x518bd8: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x518BD8u;
    SET_GPR_U32(ctx, 31, 0x518BE0u);
    ctx->pc = 0x518BDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x518BD8u;
    // 0x518bdc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x518BD8u, 0x518BE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x518BE0u;
label_518be0:
    // 0x518be0: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x518be0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x518be4: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x518BE4u;
    {
        const bool branch_taken_0x518be4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x518BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x518BE4u;
        // 0x518be8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x518be4) {
            ctx->pc = 0x518C00u;
            goto label_518c00;
        }
    }
    ctx->pc = 0x518BECu;
    // 0x518bec: 0xc14750a  jal         func_51D428
    ctx->pc = 0x518BECu;
    SET_GPR_U32(ctx, 31, 0x518BF4u);
    ctx->pc = 0x518BF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x518BECu;
    // 0x518bf0: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x518BECu, 0x518BF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x518BF4u;
label_518bf4:
    // 0x518bf4: 0xc7a10024  lwc1        $f1, 0x24($sp)
    ctx->pc = 0x518bf4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x518bf8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x518BF8u;
    {
        const bool branch_taken_0x518bf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x518BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x518BF8u;
        // 0x518bfc: 0xc7a00020  lwc1        $f0, 0x20($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x518bf8) {
            ctx->pc = 0x518C10u;
            goto label_518c10;
        }
    }
    ctx->pc = 0x518C00u;
label_518c00:
    // 0x518c00: 0xc1475a8  jal         func_51D6A0
    ctx->pc = 0x518C00u;
    SET_GPR_U32(ctx, 31, 0x518C08u);
    ctx->pc = 0x518C04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x518C00u;
    // 0x518c04: 0x27a50030  addiu       $a1, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D6A0u, 0x518C00u, 0x518C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x518C08u;
label_518c08:
    // 0x518c08: 0xc7a10034  lwc1        $f1, 0x34($sp)
    ctx->pc = 0x518c08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x518c0c: 0xc7a00030  lwc1        $f0, 0x30($sp)
    ctx->pc = 0x518c0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_518c10:
    // 0x518c10: 0xe7a10004  swc1        $f1, 0x4($sp)
    ctx->pc = 0x518c10u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x518c14: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x518c14u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x518c18: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x518C18u;
    {
        const bool branch_taken_0x518c18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x518C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x518C18u;
        // 0x518c1c: 0xe6210004  swc1        $f1, 0x4($s1) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x518c18) {
            ctx->pc = 0x518C5Cu;
            goto label_518c5c;
        }
    }
    ctx->pc = 0x518C20u;
label_518c20:
    // 0x518c20: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x518C20u;
    SET_GPR_U32(ctx, 31, 0x518C28u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x518C20u, 0x518C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x518C28u;
label_518c28:
    // 0x518c28: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x518c28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x518c2c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x518c2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x518c30: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x518c30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x518c34: 0xafa30040  sw          $v1, 0x40($sp)
    ctx->pc = 0x518c34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
    // 0x518c38: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x518c38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
    // 0x518c3c: 0x6ba20047  ldl         $v0, 0x47($sp)
    ctx->pc = 0x518c3cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 71); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x518c40: 0x6fa20040  ldr         $v0, 0x40($sp)
    ctx->pc = 0x518c40u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 64); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x518c44: 0xb3a20017  sdl         $v0, 0x17($sp)
    ctx->pc = 0x518c44u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x518c48: 0xb7a20010  sdr         $v0, 0x10($sp)
    ctx->pc = 0x518c48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x518c4c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x518c4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x518c50: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x518c50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x518c54: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x518c54u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x518c58: 0xe6200004  swc1        $f0, 0x4($s1)
    ctx->pc = 0x518c58u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
label_518c5c:
    // 0x518c5c: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x518C5Cu;
    SET_GPR_U32(ctx, 31, 0x518C64u);
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x518C5Cu, 0x518C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x518C64u;
label_518c64:
    // 0x518c64: 0x3c0141d9  lui         $at, 0x41D9
    ctx->pc = 0x518c64u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16857 << 16));
    // 0x518c68: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x518c68u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x518c6c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x518c6cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x518c70: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x518C70u;
    {
        const bool branch_taken_0x518c70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x518C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x518C70u;
        // 0x518c74: 0xc62c0004  lwc1        $f12, 0x4($s1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x518c70) {
            ctx->pc = 0x518C84u;
            goto label_518c84;
        }
    }
    ctx->pc = 0x518C78u;
    // 0x518c78: 0x3c01c1d9  lui         $at, 0xC1D9
    ctx->pc = 0x518c78u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49625 << 16));
    // 0x518c7c: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x518c7cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x518c80: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x518c80u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_518c84:
    // 0x518c84: 0xc14621c  jal         func_518870
    ctx->pc = 0x518C84u;
    SET_GPR_U32(ctx, 31, 0x518C8Cu);
    ctx->pc = 0x518C88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x518C84u;
    // 0x518c88: 0xe6200000  swc1        $f0, 0x0($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x518870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x518870u, 0x518C84u, 0x518C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x518C8Cu;
label_518c8c:
    // 0x518c8c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x518c8cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x518c90: 0xe6200004  swc1        $f0, 0x4($s1)
    ctx->pc = 0x518c90u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    // 0x518c94: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x518c94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x518c98: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x518C98u;
    SET_GPR_U32(ctx, 31, 0x518CA0u);
    ctx->pc = 0x518C9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x518C98u;
    // 0x518c9c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x518C98u, 0x518CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x518CA0u;
label_518ca0:
    // 0x518ca0: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x518ca0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x518ca4: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x518CA4u;
    SET_GPR_U32(ctx, 31, 0x518CACu);
    ctx->pc = 0x518CA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x518CA4u;
    // 0x518ca8: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x518CA4u, 0x518CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x518CACu;
label_518cac:
    // 0x518cac: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x518cacu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x518cb0: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x518cb0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x518cb4: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x518cb4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x518cb8: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x518cb8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x518cbc: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x518cbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x518cc0: 0x3e00008  jr          $ra
    ctx->pc = 0x518CC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x518CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x518CC0u;
        // 0x518cc4: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x518CC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x518CC8u;
    // 0x518cc8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x518cc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x518ccc: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x518cccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x518cd0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x518cd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x518cd4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x518cd4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x518cd8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x518cd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x518cdc: 0x26220150  addiu       $v0, $s1, 0x150
    ctx->pc = 0x518cdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 336));
    // 0x518ce0: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x518ce0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x518ce4: 0xae200150  sw          $zero, 0x150($s1)
    ctx->pc = 0x518ce4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 336), GPR_U32(ctx, 0));
    // 0x518ce8: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x518ce8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
    // 0x518cec: 0xc153bc6  jal         func_54EF18
    ctx->pc = 0x518CECu;
    SET_GPR_U32(ctx, 31, 0x518CF4u);
    ctx->pc = 0x518CF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x518CECu;
    // 0x518cf0: 0xac400004  sw          $zero, 0x4($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54EF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54EF18u, 0x518CECu, 0x518CF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x518CF4u;
label_518cf4:
    // 0x518cf4: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x518CF4u;
    {
        const bool branch_taken_0x518cf4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x518CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x518CF4u;
        // 0x518cf8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x518cf4) {
            ctx->pc = 0x518D38u;
            goto label_518d38;
        }
    }
    ctx->pc = 0x518CFCu;
    // 0x518cfc: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x518cfcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x518d00: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x518d00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x518d04: 0x263001b0  addiu       $s0, $s1, 0x1B0
    ctx->pc = 0x518d04u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x518d08: 0xe7b40004  swc1        $f20, 0x4($sp)
    ctx->pc = 0x518d08u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x518d0c: 0xc146234  jal         func_5188D0
    ctx->pc = 0x518D0Cu;
    SET_GPR_U32(ctx, 31, 0x518D14u);
    ctx->pc = 0x518D10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x518D0Cu;
    // 0x518d10: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5188D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5188D0u, 0x518D0Cu, 0x518D14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x518D14u;
label_518d14:
    // 0x518d14: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x518d14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x518d18: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x518d18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x518d1c: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x518d1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x518d20: 0xe62001b0  swc1        $f0, 0x1B0($s1)
    ctx->pc = 0x518d20u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 432), bits); }
    // 0x518d24: 0xe6010004  swc1        $f1, 0x4($s0)
    ctx->pc = 0x518d24u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x518d28: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x518d28u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
    // 0x518d2c: 0x8e220328  lw          $v0, 0x328($s1)
    ctx->pc = 0x518d2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x518d30: 0xac430008  sw          $v1, 0x8($v0)
    ctx->pc = 0x518d30u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
    // 0x518d34: 0xe614001c  swc1        $f20, 0x1C($s0)
    ctx->pc = 0x518d34u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 28), bits); }
label_518d38:
    // 0x518d38: 0x8e2301c8  lw          $v1, 0x1C8($s1)
    ctx->pc = 0x518d38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x518d3c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x518d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x518d40: 0xa2220214  sb          $v0, 0x214($s1)
    ctx->pc = 0x518d40u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 2));
    // 0x518d44: 0xae23020c  sw          $v1, 0x20C($s1)
    ctx->pc = 0x518d44u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 524), GPR_U32(ctx, 3));
    // 0x518d48: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x518d48u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x518d4c: 0xae200208  sw          $zero, 0x208($s1)
    ctx->pc = 0x518d4cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 520), GPR_U32(ctx, 0));
    // 0x518d50: 0xae230210  sw          $v1, 0x210($s1)
    ctx->pc = 0x518d50u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 528), GPR_U32(ctx, 3));
    // 0x518d54: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x518d54u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x518d58: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x518d58u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x518d5c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x518d5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x518d60: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x518d60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x518d64: 0x3e00008  jr          $ra
    ctx->pc = 0x518D64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x518D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x518D64u;
        // 0x518d68: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x518D64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x518D6Cu;
    // 0x518d6c: 0x0  nop
    ctx->pc = 0x518d6cu;
    // NOP
    // 0x518d70: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x518d70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x518d74: 0xe7b40070  swc1        $f20, 0x70($sp)
    ctx->pc = 0x518d74u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x518d78: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x518d78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x518d7c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x518d7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x518d80: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x518d80u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x518d84: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x518d84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x518d88: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x518d88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x518d8c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x518d8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x518d90: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x518d90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x518d94: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x518d94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x518d98: 0x26120150  addiu       $s2, $s0, 0x150
    ctx->pc = 0x518d98u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    // 0x518d9c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x518d9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x518da0: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x518da0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x518da4: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x518da4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x518da8: 0xe7b40004  swc1        $f20, 0x4($sp)
    ctx->pc = 0x518da8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x518dac: 0xc146234  jal         func_5188D0
    ctx->pc = 0x518DACu;
    SET_GPR_U32(ctx, 31, 0x518DB4u);
    ctx->pc = 0x518DB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x518DACu;
    // 0x518db0: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5188D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5188D0u, 0x518DACu, 0x518DB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x518DB4u;
label_518db4:
    // 0x518db4: 0x8e110150  lw          $s1, 0x150($s0)
    ctx->pc = 0x518db4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x518db8: 0x52330044  beql        $s1, $s3, . + 4 + (0x44 << 2)
    ctx->pc = 0x518DB8u;
    {
        const bool branch_taken_0x518db8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 19));
        if (branch_taken_0x518db8) {
            ctx->pc = 0x518DBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x518DB8u;
            // 0x518dbc: 0x8e03000c  lw          $v1, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x518ECCu;
            goto label_518ecc;
        }
    }
    ctx->pc = 0x518DC0u;
    // 0x518dc0: 0x12200005  beqz        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x518DC0u;
    {
        const bool branch_taken_0x518dc0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x518DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x518DC0u;
        // 0x518dc4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x518dc0) {
            ctx->pc = 0x518DD8u;
            goto label_518dd8;
        }
    }
    ctx->pc = 0x518DC8u;
    // 0x518dc8: 0x12220064  beq         $s1, $v0, . + 4 + (0x64 << 2)
    ctx->pc = 0x518DC8u;
    {
        const bool branch_taken_0x518dc8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x518dc8) {
            ctx->pc = 0x518F5Cu;
            goto label_518f5c;
        }
    }
    ctx->pc = 0x518DD0u;
    // 0x518dd0: 0x10000075  b           . + 4 + (0x75 << 2)
    ctx->pc = 0x518DD0u;
    {
        const bool branch_taken_0x518dd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x518DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x518DD0u;
        // 0x518dd4: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x518dd0) {
            ctx->pc = 0x518FA8u;
            goto label_518fa8;
        }
    }
    ctx->pc = 0x518DD8u;
label_518dd8:
    // 0x518dd8: 0xc6420004  lwc1        $f2, 0x4($s2)
    ctx->pc = 0x518dd8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x518ddc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x518ddcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x518de0: 0xc6430008  lwc1        $f3, 0x8($s2)
    ctx->pc = 0x518de0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x518de4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x518de4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x518de8: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x518de8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x518dec: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x518decu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x518df0: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x518df0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x518df4: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x518df4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x518df8: 0x8fa60010  lw          $a2, 0x10($sp)
    ctx->pc = 0x518df8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x518dfc: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x518dfcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x518e00: 0xe7a10000  swc1        $f1, 0x0($sp)
    ctx->pc = 0x518e00u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x518e04: 0xc16e616  jal         func_5B9858
    ctx->pc = 0x518E04u;
    SET_GPR_U32(ctx, 31, 0x518E0Cu);
    ctx->pc = 0x518E08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x518E04u;
    // 0x518e08: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B9858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B9858u, 0x518E04u, 0x518E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x518E0Cu;
label_518e0c:
    // 0x518e0c: 0x50400066  beql        $v0, $zero, . + 4 + (0x66 << 2)
    ctx->pc = 0x518E0Cu;
    {
        const bool branch_taken_0x518e0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x518e0c) {
            ctx->pc = 0x518E10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x518E0Cu;
            // 0x518e10: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x518FA8u;
            goto label_518fa8;
        }
    }
    ctx->pc = 0x518E14u;
    // 0x518e14: 0xc15709a  jal         func_55C268
    ctx->pc = 0x518E14u;
    SET_GPR_U32(ctx, 31, 0x518E1Cu);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x518E14u, 0x518E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x518E1Cu;
label_518e1c:
    // 0x518e1c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x518e1cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x518e20: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x518e20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x518e24: 0x56220060  bnel        $s1, $v0, . + 4 + (0x60 << 2)
    ctx->pc = 0x518E24u;
    {
        const bool branch_taken_0x518e24 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x518e24) {
            ctx->pc = 0x518E28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x518E24u;
            // 0x518e28: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x518FA8u;
            goto label_518fa8;
        }
    }
    ctx->pc = 0x518E2Cu;
    // 0x518e2c: 0x8e0401c8  lw          $a0, 0x1C8($s0)
    ctx->pc = 0x518e2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x518e30: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x518E30u;
    SET_GPR_U32(ctx, 31, 0x518E38u);
    ctx->pc = 0x518E34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x518E30u;
    // 0x518e34: 0x8fa50010  lw          $a1, 0x10($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x518E30u, 0x518E38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x518E38u;
label_518e38:
    // 0x518e38: 0x3c03000a  lui         $v1, 0xA
    ctx->pc = 0x518e38u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)10 << 16));
    // 0x518e3c: 0x3463aaaa  ori         $v1, $v1, 0xAAAA
    ctx->pc = 0x518e3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)43690);
    // 0x518e40: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x518e40u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x518e44: 0x10600012  beqz        $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x518E44u;
    {
        const bool branch_taken_0x518e44 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x518E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x518E44u;
        // 0x518e48: 0x2403fffb  addiu       $v1, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x518e44) {
            ctx->pc = 0x518E90u;
            goto label_518e90;
        }
    }
    ctx->pc = 0x518E4Cu;
    // 0x518e4c: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x518e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x518e50: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x518e50u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x518e54: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x518e54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x518e58: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x518e58u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x518e5c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x518e5cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x518e60: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x518e60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x518e64: 0xc7a20000  lwc1        $f2, 0x0($sp)
    ctx->pc = 0x518e64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x518e68: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x518e68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x518e6c: 0xae130150  sw          $s3, 0x150($s0)
    ctx->pc = 0x518e6cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 336), GPR_U32(ctx, 19));
    // 0x518e70: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x518e70u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x518e74: 0xa2040214  sb          $a0, 0x214($s0)
    ctx->pc = 0x518e74u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 4));
    // 0x518e78: 0xae050210  sw          $a1, 0x210($s0)
    ctx->pc = 0x518e78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 5));
    // 0x518e7c: 0xe6010208  swc1        $f1, 0x208($s0)
    ctx->pc = 0x518e7cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
    // 0x518e80: 0xae05020c  sw          $a1, 0x20C($s0)
    ctx->pc = 0x518e80u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 5));
    // 0x518e84: 0xe6400008  swc1        $f0, 0x8($s2)
    ctx->pc = 0x518e84u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
    // 0x518e88: 0x10000046  b           . + 4 + (0x46 << 2)
    ctx->pc = 0x518E88u;
    {
        const bool branch_taken_0x518e88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x518E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x518E88u;
        // 0x518e8c: 0xe6420004  swc1        $f2, 0x4($s2) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x518e88) {
            ctx->pc = 0x518FA4u;
            goto label_518fa4;
        }
    }
    ctx->pc = 0x518E90u;
label_518e90:
    // 0x518e90: 0x8e0301c8  lw          $v1, 0x1C8($s0)
    ctx->pc = 0x518e90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x518e94: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x518e94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x518e98: 0xae110150  sw          $s1, 0x150($s0)
    ctx->pc = 0x518e98u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 336), GPR_U32(ctx, 17));
    // 0x518e9c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x518e9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x518ea0: 0xe6140208  swc1        $f20, 0x208($s0)
    ctx->pc = 0x518ea0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
    // 0x518ea4: 0xa2020214  sb          $v0, 0x214($s0)
    ctx->pc = 0x518ea4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 2));
    // 0x518ea8: 0xae030210  sw          $v1, 0x210($s0)
    ctx->pc = 0x518ea8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 3));
    // 0x518eac: 0xc14df66  jal         func_537D98
    ctx->pc = 0x518EACu;
    SET_GPR_U32(ctx, 31, 0x518EB4u);
    ctx->pc = 0x518EB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x518EACu;
    // 0x518eb0: 0xae03020c  sw          $v1, 0x20C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x518EACu, 0x518EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x518EB4u;
label_518eb4:
    // 0x518eb4: 0xa21303fc  sb          $s3, 0x3FC($s0)
    ctx->pc = 0x518eb4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1020), (uint8_t)GPR_U32(ctx, 19));
    // 0x518eb8: 0x2407001b  addiu       $a3, $zero, 0x1B
    ctx->pc = 0x518eb8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x518ebc: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x518ebcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x518ec0: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x518ec0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x518ec4: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x518EC4u;
    {
        const bool branch_taken_0x518ec4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x518EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x518EC4u;
        // 0x518ec8: 0x8e050328  lw          $a1, 0x328($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x518ec4) {
            ctx->pc = 0x518F8Cu;
            goto label_518f8c;
        }
    }
    ctx->pc = 0x518ECCu;
label_518ecc:
    // 0x518ecc: 0x30620004  andi        $v0, $v1, 0x4
    ctx->pc = 0x518eccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x518ed0: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x518ED0u;
    {
        const bool branch_taken_0x518ed0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x518ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x518ED0u;
        // 0x518ed4: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x518ed0) {
            ctx->pc = 0x518F38u;
            goto label_518f38;
        }
    }
    ctx->pc = 0x518ED8u;
    // 0x518ed8: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x518ed8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x518edc: 0xc15709a  jal         func_55C268
    ctx->pc = 0x518EDCu;
    SET_GPR_U32(ctx, 31, 0x518EE4u);
    ctx->pc = 0x518EE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x518EDCu;
    // 0x518ee0: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x518EDCu, 0x518EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x518EE4u;
label_518ee4:
    // 0x518ee4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x518ee4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x518ee8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x518ee8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x518eec: 0x5462002e  bnel        $v1, $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x518EECu;
    {
        const bool branch_taken_0x518eec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x518eec) {
            ctx->pc = 0x518EF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x518EECu;
            // 0x518ef0: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x518FA8u;
            goto label_518fa8;
        }
    }
    ctx->pc = 0x518EF4u;
    // 0x518ef4: 0xae030150  sw          $v1, 0x150($s0)
    ctx->pc = 0x518ef4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 336), GPR_U32(ctx, 3));
    // 0x518ef8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x518ef8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x518efc: 0xe6540008  swc1        $f20, 0x8($s2)
    ctx->pc = 0x518efcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
    // 0x518f00: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x518f00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x518f04: 0xe6540004  swc1        $f20, 0x4($s2)
    ctx->pc = 0x518f04u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
    // 0x518f08: 0xe6140208  swc1        $f20, 0x208($s0)
    ctx->pc = 0x518f08u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
    // 0x518f0c: 0x8e0201c8  lw          $v0, 0x1C8($s0)
    ctx->pc = 0x518f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x518f10: 0xa2030214  sb          $v1, 0x214($s0)
    ctx->pc = 0x518f10u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 3));
    // 0x518f14: 0xae020210  sw          $v0, 0x210($s0)
    ctx->pc = 0x518f14u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 2));
    // 0x518f18: 0xc14df66  jal         func_537D98
    ctx->pc = 0x518F18u;
    SET_GPR_U32(ctx, 31, 0x518F20u);
    ctx->pc = 0x518F1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x518F18u;
    // 0x518f1c: 0xae02020c  sw          $v0, 0x20C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x518F18u, 0x518F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x518F20u;
label_518f20:
    // 0x518f20: 0xa21103fc  sb          $s1, 0x3FC($s0)
    ctx->pc = 0x518f20u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1020), (uint8_t)GPR_U32(ctx, 17));
    // 0x518f24: 0x2407001b  addiu       $a3, $zero, 0x1B
    ctx->pc = 0x518f24u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x518f28: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x518f28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x518f2c: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x518f2cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x518f30: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x518F30u;
    {
        const bool branch_taken_0x518f30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x518F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x518F30u;
        // 0x518f34: 0x8e050328  lw          $a1, 0x328($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x518f30) {
            ctx->pc = 0x518F8Cu;
            goto label_518f8c;
        }
    }
    ctx->pc = 0x518F38u;
label_518f38:
    // 0x518f38: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x518f38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x518f3c: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x518f3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x518f40: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x518f40u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x518f44: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x518f44u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x518f48: 0xa2030214  sb          $v1, 0x214($s0)
    ctx->pc = 0x518f48u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 3));
    // 0x518f4c: 0xe6000208  swc1        $f0, 0x208($s0)
    ctx->pc = 0x518f4cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
    // 0x518f50: 0xae020210  sw          $v0, 0x210($s0)
    ctx->pc = 0x518f50u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 2));
    // 0x518f54: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x518F54u;
    {
        const bool branch_taken_0x518f54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x518F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x518F54u;
        // 0x518f58: 0xae02020c  sw          $v0, 0x20C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x518f54) {
            ctx->pc = 0x518FA4u;
            goto label_518fa4;
        }
    }
    ctx->pc = 0x518F5Cu;
label_518f5c:
    // 0x518f5c: 0xc15709a  jal         func_55C268
    ctx->pc = 0x518F5Cu;
    SET_GPR_U32(ctx, 31, 0x518F64u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x518F5Cu, 0x518F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x518F64u;
label_518f64:
    // 0x518f64: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x518f64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x518f68: 0x5443000f  bnel        $v0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x518F68u;
    {
        const bool branch_taken_0x518f68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x518f68) {
            ctx->pc = 0x518F6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x518F68u;
            // 0x518f6c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x518FA8u;
            goto label_518fa8;
        }
    }
    ctx->pc = 0x518F70u;
    // 0x518f70: 0xae000150  sw          $zero, 0x150($s0)
    ctx->pc = 0x518f70u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 336), GPR_U32(ctx, 0));
    // 0x518f74: 0xc14df66  jal         func_537D98
    ctx->pc = 0x518F74u;
    SET_GPR_U32(ctx, 31, 0x518F7Cu);
    ctx->pc = 0x518F78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x518F74u;
    // 0x518f78: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x518F74u, 0x518F7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x518F7Cu;
label_518f7c:
    // 0x518f7c: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x518f7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x518f80: 0x24070018  addiu       $a3, $zero, 0x18
    ctx->pc = 0x518f80u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x518f84: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x518f84u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x518f88: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x518f88u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_518f8c:
    // 0x518f8c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x518f8cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x518f90: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x518f90u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x518f94: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x518F94u;
    SET_GPR_U32(ctx, 31, 0x518F9Cu);
    ctx->pc = 0x518F98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x518F94u;
    // 0x518f98: 0x8e06032c  lw          $a2, 0x32C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x518F94u, 0x518F9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x518F9Cu;
label_518f9c:
    // 0x518f9c: 0xe6140208  swc1        $f20, 0x208($s0)
    ctx->pc = 0x518f9cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
    // 0x518fa0: 0xa2000214  sb          $zero, 0x214($s0)
    ctx->pc = 0x518fa0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 0));
label_518fa4:
    // 0x518fa4: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x518fa4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_518fa8:
    // 0x518fa8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x518fa8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x518fac: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x518facu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x518fb0: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x518fb0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x518fb4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x518fb4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x518fb8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x518fb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x518fbc: 0xc7b40070  lwc1        $f20, 0x70($sp)
    ctx->pc = 0x518fbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x518fc0: 0x3e00008  jr          $ra
    ctx->pc = 0x518FC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x518FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x518FC0u;
        // 0x518fc4: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x518FC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x518FC8u;
}
