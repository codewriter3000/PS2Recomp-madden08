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

// Function: sub_00559BD8
// Address: 0x559bd8 - 0x559ff8
void sub_00559BD8_0x559bd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00559BD8_0x559bd8");
#endif

    switch (ctx->pc) {
        case 0x559c1cu: goto label_559c1c;
        case 0x559c48u: goto label_559c48;
        case 0x559c5cu: goto label_559c5c;
        case 0x559ca4u: goto label_559ca4;
        case 0x559cccu: goto label_559ccc;
        case 0x559d38u: goto label_559d38;
        case 0x559d80u: goto label_559d80;
        case 0x559d98u: goto label_559d98;
        case 0x559d9cu: goto label_559d9c;
        case 0x559e10u: goto label_559e10;
        case 0x559e20u: goto label_559e20;
        case 0x559e30u: goto label_559e30;
        case 0x559e40u: goto label_559e40;
        case 0x559e4cu: goto label_559e4c;
        case 0x559e60u: goto label_559e60;
        case 0x559e70u: goto label_559e70;
        case 0x559ef8u: goto label_559ef8;
        case 0x559f20u: goto label_559f20;
        case 0x559f84u: goto label_559f84;
        case 0x559fa8u: goto label_559fa8;
        case 0x559fb8u: goto label_559fb8;
        default: break;
    }

    ctx->pc = 0x559bd8u;

    // 0x559bd8: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x559bd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x559bdc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x559bdcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x559be0: 0x7fb500b0  sq          $s5, 0xB0($sp)
    ctx->pc = 0x559be0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 21));
    // 0x559be4: 0x2406002c  addiu       $a2, $zero, 0x2C
    ctx->pc = 0x559be4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x559be8: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x559be8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x559bec: 0x7fb300d0  sq          $s3, 0xD0($sp)
    ctx->pc = 0x559becu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 19));
    // 0x559bf0: 0x7fb00100  sq          $s0, 0x100($sp)
    ctx->pc = 0x559bf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 16));
    // 0x559bf4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x559bf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x559bf8: 0x7fb100f0  sq          $s1, 0xF0($sp)
    ctx->pc = 0x559bf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 17));
    // 0x559bfc: 0x7fb200e0  sq          $s2, 0xE0($sp)
    ctx->pc = 0x559bfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 18));
    // 0x559c00: 0x7fb400c0  sq          $s4, 0xC0($sp)
    ctx->pc = 0x559c00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 20));
    // 0x559c04: 0x7fb600a0  sq          $s6, 0xA0($sp)
    ctx->pc = 0x559c04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 22));
    // 0x559c08: 0x7fb70090  sq          $s7, 0x90($sp)
    ctx->pc = 0x559c08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 23));
    // 0x559c0c: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x559c0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x559c10: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x559c10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x559c14: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x559C14u;
    SET_GPR_U32(ctx, 31, 0x559C1Cu);
    ctx->pc = 0x559C18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x559C14u;
    // 0x559c18: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x559C14u, 0x559C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x559C1Cu;
label_559c1c:
    // 0x559c1c: 0x12a000e9  beqz        $s5, . + 4 + (0xE9 << 2)
    ctx->pc = 0x559C1Cu;
    {
        const bool branch_taken_0x559c1c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x559C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x559C1Cu;
        // 0x559c20: 0x3c0200ff  lui         $v0, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x559c1c) {
            ctx->pc = 0x559FC4u;
            goto label_559fc4;
        }
    }
    ctx->pc = 0x559C24u;
    // 0x559c24: 0x27a30040  addiu       $v1, $sp, 0x40
    ctx->pc = 0x559c24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x559c28: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x559c28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x559c2c: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x559c2cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x559c30: 0x24160002  addiu       $s6, $zero, 0x2
    ctx->pc = 0x559c30u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x559c34: 0xafa30064  sw          $v1, 0x64($sp)
    ctx->pc = 0x559c34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 3));
    // 0x559c38: 0x27b40050  addiu       $s4, $sp, 0x50
    ctx->pc = 0x559c38u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x559c3c: 0x27be0030  addiu       $fp, $sp, 0x30
    ctx->pc = 0x559c3cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x559c40: 0x100000cd  b           . + 4 + (0xCD << 2)
    ctx->pc = 0x559C40u;
    {
        const bool branch_taken_0x559c40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x559C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x559C40u;
        // 0x559c44: 0xafa20060  sw          $v0, 0x60($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x559c40) {
            ctx->pc = 0x559F78u;
            goto label_559f78;
        }
    }
    ctx->pc = 0x559C48u;
label_559c48:
    // 0x559c48: 0x166000ca  bnez        $s3, . + 4 + (0xCA << 2)
    ctx->pc = 0x559C48u;
    {
        const bool branch_taken_0x559c48 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x559C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x559C48u;
        // 0x559c4c: 0x26700001  addiu       $s0, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x559c48) {
            ctx->pc = 0x559F74u;
            goto label_559f74;
        }
    }
    ctx->pc = 0x559C50u;
    // 0x559c50: 0x8f828fd8  lw          $v0, -0x7028($gp)
    ctx->pc = 0x559c50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938584)));
    // 0x559c54: 0xc12981e  jal         func_4A6078
    ctx->pc = 0x559C54u;
    SET_GPR_U32(ctx, 31, 0x559C5Cu);
    ctx->pc = 0x559C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x559C54u;
    // 0x559c58: 0x90440119  lbu         $a0, 0x119($v0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 281)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6078u, 0x559C54u, 0x559C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x559C5Cu;
label_559c5c:
    // 0x559c5c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x559c5cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x559c60: 0x24040084  addiu       $a0, $zero, 0x84
    ctx->pc = 0x559c60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
    // 0x559c64: 0x8f828fe0  lw          $v0, -0x7020($gp)
    ctx->pc = 0x559c64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938592)));
    // 0x559c68: 0x24030013  addiu       $v1, $zero, 0x13
    ctx->pc = 0x559c68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x559c6c: 0x442018  mult        $a0, $v0, $a0
    ctx->pc = 0x559c6cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x559c70: 0x951021  addu        $v0, $a0, $s5
    ctx->pc = 0x559c70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 21)));
    // 0x559c74: 0x8c500080  lw          $s0, 0x80($v0)
    ctx->pc = 0x559c74u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 128)));
    // 0x559c78: 0x16030008  bne         $s0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x559C78u;
    {
        const bool branch_taken_0x559c78 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        ctx->pc = 0x559C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x559C78u;
        // 0x559c7c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x559c78) {
            ctx->pc = 0x559C9Cu;
            goto label_559c9c;
        }
    }
    ctx->pc = 0x559C80u;
    // 0x559c80: 0xc440005c  lwc1        $f0, 0x5C($v0)
    ctx->pc = 0x559c80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x559c84: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x559c84u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x559c88: 0xe62001b0  swc1        $f0, 0x1B0($s1)
    ctx->pc = 0x559c88u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 432), bits); }
    // 0x559c8c: 0xc4410060  lwc1        $f1, 0x60($v0)
    ctx->pc = 0x559c8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x559c90: 0xe62101b4  swc1        $f1, 0x1B4($s1)
    ctx->pc = 0x559c90u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 436), bits); }
    // 0x559c94: 0x100000b5  b           . + 4 + (0xB5 << 2)
    ctx->pc = 0x559C94u;
    {
        const bool branch_taken_0x559c94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x559C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x559C94u;
        // 0x559c98: 0x8c420064  lw          $v0, 0x64($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x559c94) {
            ctx->pc = 0x559F6Cu;
            goto label_559f6c;
        }
    }
    ctx->pc = 0x559C9Cu;
label_559c9c:
    // 0x559c9c: 0xc165afc  jal         func_596BF0
    ctx->pc = 0x559C9Cu;
    SET_GPR_U32(ctx, 31, 0x559CA4u);
    ctx->pc = 0x559CA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x559C9Cu;
    // 0x559ca0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x596BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x596BF0u, 0x559C9Cu, 0x559CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x559CA4u;
label_559ca4:
    // 0x559ca4: 0x68450007  ldl         $a1, 0x7($v0)
    ctx->pc = 0x559ca4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x559ca8: 0x6c450000  ldr         $a1, 0x0($v0)
    ctx->pc = 0x559ca8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x559cac: 0x6846000f  ldl         $a2, 0xF($v0)
    ctx->pc = 0x559cacu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x559cb0: 0x6c460008  ldr         $a2, 0x8($v0)
    ctx->pc = 0x559cb0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x559cb4: 0xb3a50037  sdl         $a1, 0x37($sp)
    ctx->pc = 0x559cb4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x559cb8: 0xb7a50030  sdr         $a1, 0x30($sp)
    ctx->pc = 0x559cb8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x559cbc: 0xb3a6003f  sdl         $a2, 0x3F($sp)
    ctx->pc = 0x559cbcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 63); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x559cc0: 0xb7a60038  sdr         $a2, 0x38($sp)
    ctx->pc = 0x559cc0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 56); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x559cc4: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x559CC4u;
    SET_GPR_U32(ctx, 31, 0x559CCCu);
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x559CC4u, 0x559CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x559CCCu;
label_559ccc:
    // 0x559ccc: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x559CCCu;
    {
        const bool branch_taken_0x559ccc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x559CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x559CCCu;
        // 0x559cd0: 0xc7a00030  lwc1        $f0, 0x30($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x559ccc) {
            ctx->pc = 0x559D00u;
            goto label_559d00;
        }
    }
    ctx->pc = 0x559CD4u;
    // 0x559cd4: 0x3c050080  lui         $a1, 0x80
    ctx->pc = 0x559cd4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)128 << 16));
    // 0x559cd8: 0xc7a10034  lwc1        $f1, 0x34($sp)
    ctx->pc = 0x559cd8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x559cdc: 0x8fa2003c  lw          $v0, 0x3C($sp)
    ctx->pc = 0x559cdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x559ce0: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x559ce0u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x559ce4: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x559ce4u;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x559ce8: 0x8fa60060  lw          $a2, 0x60($sp)
    ctx->pc = 0x559ce8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x559cec: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x559cecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x559cf0: 0x461024  and         $v0, $v0, $a2
    ctx->pc = 0x559cf0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 6));
    // 0x559cf4: 0xe7a00030  swc1        $f0, 0x30($sp)
    ctx->pc = 0x559cf4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x559cf8: 0xe7a10034  swc1        $f1, 0x34($sp)
    ctx->pc = 0x559cf8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x559cfc: 0xafa2003c  sw          $v0, 0x3C($sp)
    ctx->pc = 0x559cfcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 2));
label_559d00:
    // 0x559d00: 0x2e02000c  sltiu       $v0, $s0, 0xC
    ctx->pc = 0x559d00u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
    // 0x559d04: 0x14400094  bnez        $v0, . + 4 + (0x94 << 2)
    ctx->pc = 0x559D04u;
    {
        const bool branch_taken_0x559d04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x559D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x559D04u;
        // 0x559d08: 0xc7a00030  lwc1        $f0, 0x30($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x559d04) {
            ctx->pc = 0x559F58u;
            goto label_559f58;
        }
    }
    ctx->pc = 0x559D0Cu;
    // 0x559d0c: 0x2e020010  sltiu       $v0, $s0, 0x10
    ctx->pc = 0x559d0cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x559d10: 0x14400067  bnez        $v0, . + 4 + (0x67 << 2)
    ctx->pc = 0x559D10u;
    {
        const bool branch_taken_0x559d10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x559D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x559D10u;
        // 0x559d14: 0x8f828fd8  lw          $v0, -0x7028($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938584)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x559d10) {
            ctx->pc = 0x559EB0u;
            goto label_559eb0;
        }
    }
    ctx->pc = 0x559D18u;
    // 0x559d18: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x559d18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x559d1c: 0x1602008f  bne         $s0, $v0, . + 4 + (0x8F << 2)
    ctx->pc = 0x559D1Cu;
    {
        const bool branch_taken_0x559d1c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x559D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x559D1Cu;
        // 0x559d20: 0x26700001  addiu       $s0, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x559d1c) {
            ctx->pc = 0x559F5Cu;
            goto label_559f5c;
        }
    }
    ctx->pc = 0x559D24u;
    // 0x559d24: 0x8e250004  lw          $a1, 0x4($s1)
    ctx->pc = 0x559d24u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x559d28: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x559d28u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x559d2c: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x559d2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x559d30: 0xc129814  jal         func_4A6050
    ctx->pc = 0x559D30u;
    SET_GPR_U32(ctx, 31, 0x559D38u);
    ctx->pc = 0x559D34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x559D30u;
    // 0x559d34: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6050u, 0x559D30u, 0x559D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x559D38u;
label_559d38:
    // 0x559d38: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x559d38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x559d3c: 0x90a2000c  lbu         $v0, 0xC($a1)
    ctx->pc = 0x559d3cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x559d40: 0x262102b  sltu        $v0, $s3, $v0
    ctx->pc = 0x559d40u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x559d44: 0x10400026  beqz        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x559D44u;
    {
        const bool branch_taken_0x559d44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x559D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x559D44u;
        // 0x559d48: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x559d44) {
            ctx->pc = 0x559DE0u;
            goto label_559de0;
        }
    }
    ctx->pc = 0x559D4Cu;
    // 0x559d4c: 0x8ca40024  lw          $a0, 0x24($a1)
    ctx->pc = 0x559d4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 36)));
    // 0x559d50: 0x94820002  lhu         $v0, 0x2($a0)
    ctx->pc = 0x559d50u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x559d54: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x559D54u;
    {
        const bool branch_taken_0x559d54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x559D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x559D54u;
        // 0x559d58: 0x80382d  daddu       $a3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x559d54) {
            ctx->pc = 0x559D98u;
            goto label_559d98;
        }
    }
    ctx->pc = 0x559D5Cu;
    // 0x559d5c: 0x8c830010  lw          $v1, 0x10($a0)
    ctx->pc = 0x559d5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x559d60: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x559d60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x559d64: 0x1456000c  bne         $v0, $s6, . + 4 + (0xC << 2)
    ctx->pc = 0x559D64u;
    {
        const bool branch_taken_0x559d64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 22));
        ctx->pc = 0x559D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x559D64u;
        // 0x559d68: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x559d64) {
            ctx->pc = 0x559D98u;
            goto label_559d98;
        }
    }
    ctx->pc = 0x559D6Cu;
    // 0x559d6c: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x559d6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x559d70: 0x54560003  bnel        $v0, $s6, . + 4 + (0x3 << 2)
    ctx->pc = 0x559D70u;
    {
        const bool branch_taken_0x559d70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 22));
        if (branch_taken_0x559d70) {
            ctx->pc = 0x559D74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x559D70u;
            // 0x559d74: 0x8c820000  lw          $v0, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x559D80u;
            goto label_559d80;
        }
    }
    ctx->pc = 0x559D78u;
    // 0x559d78: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x559D78u;
    {
        const bool branch_taken_0x559d78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x559D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x559D78u;
        // 0x559d7c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x559d78) {
            ctx->pc = 0x559DE0u;
            goto label_559de0;
        }
    }
    ctx->pc = 0x559D80u;
label_559d80:
    // 0x559d80: 0x54560006  bnel        $v0, $s6, . + 4 + (0x6 << 2)
    ctx->pc = 0x559D80u;
    {
        const bool branch_taken_0x559d80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 22));
        if (branch_taken_0x559d80) {
            ctx->pc = 0x559D84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x559D80u;
            // 0x559d84: 0x90a2000c  lbu         $v0, 0xC($a1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x559D9Cu;
            goto label_559d9c;
        }
    }
    ctx->pc = 0x559D88u;
    // 0x559d88: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x559d88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x559d8c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x559d8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x559d90: 0x50620013  beql        $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x559D90u;
    {
        const bool branch_taken_0x559d90 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x559d90) {
            ctx->pc = 0x559D94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x559D90u;
            // 0x559d94: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x559DE0u;
            goto label_559de0;
        }
    }
    ctx->pc = 0x559D98u;
label_559d98:
    // 0x559d98: 0x90a2000c  lbu         $v0, 0xC($a1)
    ctx->pc = 0x559d98u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 12)));
label_559d9c:
    // 0x559d9c: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x559d9cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x559da0: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x559da0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x559da4: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x559DA4u;
    {
        const bool branch_taken_0x559da4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x559DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x559DA4u;
        // 0x559da8: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x559da4) {
            ctx->pc = 0x559DE0u;
            goto label_559de0;
        }
    }
    ctx->pc = 0x559DACu;
    // 0x559dac: 0x2421818  mult        $v1, $s2, $v0
    ctx->pc = 0x559dacu;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x559db0: 0x672021  addu        $a0, $v1, $a3
    ctx->pc = 0x559db0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x559db4: 0x94830002  lhu         $v1, 0x2($a0)
    ctx->pc = 0x559db4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x559db8: 0x5060fff8  beql        $v1, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x559DB8u;
    {
        const bool branch_taken_0x559db8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x559db8) {
            ctx->pc = 0x559DBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x559DB8u;
            // 0x559dbc: 0x90a2000c  lbu         $v0, 0xC($a1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x559D9Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_559d9c;
        }
    }
    ctx->pc = 0x559DC0u;
    // 0x559dc0: 0x8c820010  lw          $v0, 0x10($a0)
    ctx->pc = 0x559dc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x559dc4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x559dc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x559dc8: 0x1476fff3  bne         $v1, $s6, . + 4 + (-0xD << 2)
    ctx->pc = 0x559DC8u;
    {
        const bool branch_taken_0x559dc8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 22));
        ctx->pc = 0x559DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x559DC8u;
        // 0x559dcc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x559dc8) {
            ctx->pc = 0x559D98u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_559d98;
        }
    }
    ctx->pc = 0x559DD0u;
    // 0x559dd0: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x559dd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x559dd4: 0x5443ffea  bnel        $v0, $v1, . + 4 + (-0x16 << 2)
    ctx->pc = 0x559DD4u;
    {
        const bool branch_taken_0x559dd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x559dd4) {
            ctx->pc = 0x559DD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x559DD4u;
            // 0x559dd8: 0x8c820000  lw          $v0, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x559D80u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_559d80;
        }
    }
    ctx->pc = 0x559DDCu;
    // 0x559ddc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x559ddcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_559de0:
    // 0x559de0: 0x10c00027  beqz        $a2, . + 4 + (0x27 << 2)
    ctx->pc = 0x559DE0u;
    {
        const bool branch_taken_0x559de0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x559DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x559DE0u;
        // 0x559de4: 0x131080  sll         $v0, $s3, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x559de0) {
            ctx->pc = 0x559E80u;
            goto label_559e80;
        }
    }
    ctx->pc = 0x559DE8u;
    // 0x559de8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x559de8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x559dec: 0x3a23021  addu        $a2, $sp, $v0
    ctx->pc = 0x559decu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x559df0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x559df0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x559df4: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x559df4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x559df8: 0xac4001b0  sw          $zero, 0x1B0($v0)
    ctx->pc = 0x559df8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 432), GPR_U32(ctx, 0));
    // 0x559dfc: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x559dfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x559e00: 0xac6001b4  sw          $zero, 0x1B4($v1)
    ctx->pc = 0x559e00u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 436), GPR_U32(ctx, 0));
    // 0x559e04: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x559e04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x559e08: 0xc12a748  jal         func_4A9D20
    ctx->pc = 0x559E08u;
    SET_GPR_U32(ctx, 31, 0x559E10u);
    ctx->pc = 0x559E0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x559E08u;
    // 0x559e0c: 0xac4001c8  sw          $zero, 0x1C8($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 456), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A9D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A9D20u, 0x559E08u, 0x559E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x559E10u;
label_559e10:
    // 0x559e10: 0x8fa60064  lw          $a2, 0x64($sp)
    ctx->pc = 0x559e10u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x559e14: 0x324500ff  andi        $a1, $s2, 0xFF
    ctx->pc = 0x559e14u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x559e18: 0xc129b54  jal         func_4A6D50
    ctx->pc = 0x559E18u;
    SET_GPR_U32(ctx, 31, 0x559E20u);
    ctx->pc = 0x559E1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x559E18u;
    // 0x559e1c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6D50u, 0x559E18u, 0x559E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x559E20u;
label_559e20:
    // 0x559e20: 0x8fa60064  lw          $a2, 0x64($sp)
    ctx->pc = 0x559e20u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x559e24: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x559e24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x559e28: 0xc1fcf10  jal         func_7F3C40
    ctx->pc = 0x559E28u;
    SET_GPR_U32(ctx, 31, 0x559E30u);
    ctx->pc = 0x559E2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x559E28u;
    // 0x559e2c: 0x3c0282d  daddu       $a1, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C40u, 0x559E28u, 0x559E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x559E30u;
label_559e30:
    // 0x559e30: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x559e30u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x559e34: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x559e34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x559e38: 0xc1fcf10  jal         func_7F3C40
    ctx->pc = 0x559E38u;
    SET_GPR_U32(ctx, 31, 0x559E40u);
    ctx->pc = 0x559E3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x559E38u;
    // 0x559e3c: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C40u, 0x559E38u, 0x559E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x559E40u;
label_559e40:
    // 0x559e40: 0xc7ac0054  lwc1        $f12, 0x54($sp)
    ctx->pc = 0x559e40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x559e44: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x559E44u;
    SET_GPR_U32(ctx, 31, 0x559E4Cu);
    ctx->pc = 0x559E48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x559E44u;
    // 0x559e48: 0xc7ad0050  lwc1        $f13, 0x50($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x559E44u, 0x559E4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x559E4Cu;
label_559e4c:
    // 0x559e4c: 0x8fa6003c  lw          $a2, 0x3C($sp)
    ctx->pc = 0x559e4cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x559e50: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x559e50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x559e54: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x559e54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x559e58: 0xc1fce2c  jal         func_7F38B0
    ctx->pc = 0x559E58u;
    SET_GPR_U32(ctx, 31, 0x559E60u);
    ctx->pc = 0x559E5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x559E58u;
    // 0x559e5c: 0xc23023  subu        $a2, $a2, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F38B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F38B0u, 0x559E58u, 0x559E60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x559E60u;
label_559e60:
    // 0x559e60: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x559e60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x559e64: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x559e64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x559e68: 0xc1fcef8  jal         func_7F3BE0
    ctx->pc = 0x559E68u;
    SET_GPR_U32(ctx, 31, 0x559E70u);
    ctx->pc = 0x559E6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x559E68u;
    // 0x559e6c: 0x3c0302d  daddu       $a2, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BE0u, 0x559E68u, 0x559E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x559E70u;
label_559e70:
    // 0x559e70: 0xc7a00050  lwc1        $f0, 0x50($sp)
    ctx->pc = 0x559e70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x559e74: 0xe62001b0  swc1        $f0, 0x1B0($s1)
    ctx->pc = 0x559e74u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 432), bits); }
    // 0x559e78: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x559E78u;
    {
        const bool branch_taken_0x559e78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x559E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x559E78u;
        // 0x559e7c: 0xc7a10054  lwc1        $f1, 0x54($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x559e78) {
            ctx->pc = 0x559F64u;
            goto label_559f64;
        }
    }
    ctx->pc = 0x559E80u;
label_559e80:
    // 0x559e80: 0x8f828fe0  lw          $v0, -0x7020($gp)
    ctx->pc = 0x559e80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938592)));
    // 0x559e84: 0x24030084  addiu       $v1, $zero, 0x84
    ctx->pc = 0x559e84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
    // 0x559e88: 0x431818  mult        $v1, $v0, $v1
    ctx->pc = 0x559e88u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x559e8c: 0x751021  addu        $v0, $v1, $s5
    ctx->pc = 0x559e8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
    // 0x559e90: 0xc440005c  lwc1        $f0, 0x5C($v0)
    ctx->pc = 0x559e90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x559e94: 0xe62001b0  swc1        $f0, 0x1B0($s1)
    ctx->pc = 0x559e94u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 432), bits); }
    // 0x559e98: 0xc4410060  lwc1        $f1, 0x60($v0)
    ctx->pc = 0x559e98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x559e9c: 0xe62101b4  swc1        $f1, 0x1B4($s1)
    ctx->pc = 0x559e9cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 436), bits); }
    // 0x559ea0: 0x8c430064  lw          $v1, 0x64($v0)
    ctx->pc = 0x559ea0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
    // 0x559ea4: 0xa23701c0  sb          $s7, 0x1C0($s1)
    ctx->pc = 0x559ea4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 448), (uint8_t)GPR_U32(ctx, 23));
    // 0x559ea8: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x559EA8u;
    {
        const bool branch_taken_0x559ea8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x559EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x559EA8u;
        // 0x559eac: 0xae2301bc  sw          $v1, 0x1BC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 444), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x559ea8) {
            ctx->pc = 0x559F74u;
            goto label_559f74;
        }
    }
    ctx->pc = 0x559EB0u;
label_559eb0:
    // 0x559eb0: 0x9043011c  lbu         $v1, 0x11C($v0)
    ctx->pc = 0x559eb0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 284)));
    // 0x559eb4: 0x1060000d  beqz        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x559EB4u;
    {
        const bool branch_taken_0x559eb4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x559EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x559EB4u;
        // 0x559eb8: 0x2403000d  addiu       $v1, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x559eb4) {
            ctx->pc = 0x559EECu;
            goto label_559eec;
        }
    }
    ctx->pc = 0x559EBCu;
    // 0x559ebc: 0x12030003  beq         $s0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x559EBCu;
    {
        const bool branch_taken_0x559ebc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        ctx->pc = 0x559EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x559EBCu;
        // 0x559ec0: 0x2404000f  addiu       $a0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x559ebc) {
            ctx->pc = 0x559ECCu;
            goto label_559ecc;
        }
    }
    ctx->pc = 0x559EC4u;
    // 0x559ec4: 0x16040005  bne         $s0, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x559EC4u;
    {
        const bool branch_taken_0x559ec4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 4));
        ctx->pc = 0x559EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x559EC4u;
        // 0x559ec8: 0x3a04000c  xori        $a0, $s0, 0xC (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)12);
        ctx->in_delay_slot = false;
        if (branch_taken_0x559ec4) {
            ctx->pc = 0x559EDCu;
            goto label_559edc;
        }
    }
    ctx->pc = 0x559ECCu;
label_559ecc:
    // 0x559ecc: 0x3a02000d  xori        $v0, $s0, 0xD
    ctx->pc = 0x559eccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)13);
    // 0x559ed0: 0x2410000f  addiu       $s0, $zero, 0xF
    ctx->pc = 0x559ed0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x559ed4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x559ED4u;
    {
        const bool branch_taken_0x559ed4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x559ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x559ED4u;
        // 0x559ed8: 0x62800b  movn        $s0, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x559ed4) {
            ctx->pc = 0x559EECu;
            goto label_559eec;
        }
    }
    ctx->pc = 0x559EDCu;
label_559edc:
    // 0x559edc: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x559edcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x559ee0: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x559ee0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x559ee4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x559ee4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x559ee8: 0x64800b  movn        $s0, $v1, $a0
    ctx->pc = 0x559ee8u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
label_559eec:
    // 0x559eec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x559eecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x559ef0: 0xc165afc  jal         func_596BF0
    ctx->pc = 0x559EF0u;
    SET_GPR_U32(ctx, 31, 0x559EF8u);
    ctx->pc = 0x559EF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x559EF0u;
    // 0x559ef4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x596BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x596BF0u, 0x559EF0u, 0x559EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x559EF8u;
label_559ef8:
    // 0x559ef8: 0x68450007  ldl         $a1, 0x7($v0)
    ctx->pc = 0x559ef8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x559efc: 0x6c450000  ldr         $a1, 0x0($v0)
    ctx->pc = 0x559efcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x559f00: 0x6846000f  ldl         $a2, 0xF($v0)
    ctx->pc = 0x559f00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x559f04: 0x6c460008  ldr         $a2, 0x8($v0)
    ctx->pc = 0x559f04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x559f08: 0xb3a50037  sdl         $a1, 0x37($sp)
    ctx->pc = 0x559f08u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x559f0c: 0xb7a50030  sdr         $a1, 0x30($sp)
    ctx->pc = 0x559f0cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x559f10: 0xb3a6003f  sdl         $a2, 0x3F($sp)
    ctx->pc = 0x559f10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 63); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x559f14: 0xb7a60038  sdr         $a2, 0x38($sp)
    ctx->pc = 0x559f14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 56); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x559f18: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x559F18u;
    SET_GPR_U32(ctx, 31, 0x559F20u);
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x559F18u, 0x559F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x559F20u;
label_559f20:
    // 0x559f20: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x559F20u;
    {
        const bool branch_taken_0x559f20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x559F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x559F20u;
        // 0x559f24: 0xc7a00030  lwc1        $f0, 0x30($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x559f20) {
            ctx->pc = 0x559F54u;
            goto label_559f54;
        }
    }
    ctx->pc = 0x559F28u;
    // 0x559f28: 0x3c050080  lui         $a1, 0x80
    ctx->pc = 0x559f28u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)128 << 16));
    // 0x559f2c: 0xc7a10034  lwc1        $f1, 0x34($sp)
    ctx->pc = 0x559f2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x559f30: 0x8fa2003c  lw          $v0, 0x3C($sp)
    ctx->pc = 0x559f30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x559f34: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x559f34u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x559f38: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x559f38u;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x559f3c: 0x8fa60060  lw          $a2, 0x60($sp)
    ctx->pc = 0x559f3cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x559f40: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x559f40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x559f44: 0x461024  and         $v0, $v0, $a2
    ctx->pc = 0x559f44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 6));
    // 0x559f48: 0xe7a00030  swc1        $f0, 0x30($sp)
    ctx->pc = 0x559f48u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x559f4c: 0xe7a10034  swc1        $f1, 0x34($sp)
    ctx->pc = 0x559f4cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x559f50: 0xafa2003c  sw          $v0, 0x3C($sp)
    ctx->pc = 0x559f50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 2));
label_559f54:
    // 0x559f54: 0xc7a00030  lwc1        $f0, 0x30($sp)
    ctx->pc = 0x559f54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_559f58:
    // 0x559f58: 0x26700001  addiu       $s0, $s3, 0x1
    ctx->pc = 0x559f58u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_559f5c:
    // 0x559f5c: 0xe62001b0  swc1        $f0, 0x1B0($s1)
    ctx->pc = 0x559f5cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 432), bits); }
    // 0x559f60: 0xc7a10034  lwc1        $f1, 0x34($sp)
    ctx->pc = 0x559f60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_559f64:
    // 0x559f64: 0xe62101b4  swc1        $f1, 0x1B4($s1)
    ctx->pc = 0x559f64u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 436), bits); }
    // 0x559f68: 0x8fa2003c  lw          $v0, 0x3C($sp)
    ctx->pc = 0x559f68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
label_559f6c:
    // 0x559f6c: 0xa23701c0  sb          $s7, 0x1C0($s1)
    ctx->pc = 0x559f6cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 448), (uint8_t)GPR_U32(ctx, 23));
    // 0x559f70: 0xae2201bc  sw          $v0, 0x1BC($s1)
    ctx->pc = 0x559f70u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 444), GPR_U32(ctx, 2));
label_559f74:
    // 0x559f74: 0x200982d  daddu       $s3, $s0, $zero
    ctx->pc = 0x559f74u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_559f78:
    // 0x559f78: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x559f78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x559f7c: 0xc1566c8  jal         func_559B20
    ctx->pc = 0x559F7Cu;
    SET_GPR_U32(ctx, 31, 0x559F84u);
    ctx->pc = 0x559F80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x559F7Cu;
    // 0x559f80: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x559B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x559B20u, 0x559F7Cu, 0x559F84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x559F84u;
label_559f84:
    // 0x559f84: 0x131880  sll         $v1, $s3, 2
    ctx->pc = 0x559f84u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x559f88: 0x3a32021  addu        $a0, $sp, $v1
    ctx->pc = 0x559f88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 3)));
    // 0x559f8c: 0x1440ff2e  bnez        $v0, . + 4 + (-0xD2 << 2)
    ctx->pc = 0x559F8Cu;
    {
        const bool branch_taken_0x559f8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x559F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x559F8Cu;
        // 0x559f90: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x559f8c) {
            ctx->pc = 0x559C48u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_559c48;
        }
    }
    ctx->pc = 0x559F94u;
    // 0x559f94: 0x1260000b  beqz        $s3, . + 4 + (0xB << 2)
    ctx->pc = 0x559F94u;
    {
        const bool branch_taken_0x559f94 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x559F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x559F94u;
        // 0x559f98: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x559f94) {
            ctx->pc = 0x559FC4u;
            goto label_559fc4;
        }
    }
    ctx->pc = 0x559F9Cu;
    // 0x559f9c: 0x3a0882d  daddu       $s1, $sp, $zero
    ctx->pc = 0x559f9cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x559fa0: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x559fa0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x559fa4: 0x0  nop
    ctx->pc = 0x559fa4u;
    // NOP
label_559fa8:
    // 0x559fa8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x559fa8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x559fac: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x559facu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x559fb0: 0xc12a742  jal         func_4A9D08
    ctx->pc = 0x559FB0u;
    SET_GPR_U32(ctx, 31, 0x559FB8u);
    ctx->pc = 0x559FB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x559FB0u;
    // 0x559fb4: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A9D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A9D08u, 0x559FB0u, 0x559FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x559FB8u;
label_559fb8:
    // 0x559fb8: 0x213102b  sltu        $v0, $s0, $s3
    ctx->pc = 0x559fb8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x559fbc: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x559FBCu;
    {
        const bool branch_taken_0x559fbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x559fbc) {
            ctx->pc = 0x559FC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x559FBCu;
            // 0x559fc0: 0x8e250000  lw          $a1, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x559FA8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_559fa8;
        }
    }
    ctx->pc = 0x559FC4u;
label_559fc4:
    // 0x559fc4: 0x7bb00100  lq          $s0, 0x100($sp)
    ctx->pc = 0x559fc4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x559fc8: 0x7bb100f0  lq          $s1, 0xF0($sp)
    ctx->pc = 0x559fc8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x559fcc: 0x7bb200e0  lq          $s2, 0xE0($sp)
    ctx->pc = 0x559fccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x559fd0: 0x7bb300d0  lq          $s3, 0xD0($sp)
    ctx->pc = 0x559fd0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x559fd4: 0x7bb400c0  lq          $s4, 0xC0($sp)
    ctx->pc = 0x559fd4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x559fd8: 0x7bb500b0  lq          $s5, 0xB0($sp)
    ctx->pc = 0x559fd8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x559fdc: 0x7bb600a0  lq          $s6, 0xA0($sp)
    ctx->pc = 0x559fdcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x559fe0: 0x7bb70090  lq          $s7, 0x90($sp)
    ctx->pc = 0x559fe0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x559fe4: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x559fe4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x559fe8: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x559fe8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x559fec: 0x3e00008  jr          $ra
    ctx->pc = 0x559FECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x559FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x559FECu;
        // 0x559ff0: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x559FECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x559FF4u;
    // 0x559ff4: 0x0  nop
    ctx->pc = 0x559ff4u;
    // NOP
}
