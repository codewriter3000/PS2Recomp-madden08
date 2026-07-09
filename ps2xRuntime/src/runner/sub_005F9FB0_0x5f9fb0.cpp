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

// Function: sub_005F9FB0
// Address: 0x5f9fb0 - 0x5fa490
void sub_005F9FB0_0x5f9fb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005F9FB0_0x5f9fb0");
#endif

    switch (ctx->pc) {
        case 0x5fa004u: goto label_5fa004;
        case 0x5fa018u: goto label_5fa018;
        case 0x5fa044u: goto label_5fa044;
        case 0x5fa050u: goto label_5fa050;
        case 0x5fa064u: goto label_5fa064;
        case 0x5fa08cu: goto label_5fa08c;
        case 0x5fa098u: goto label_5fa098;
        case 0x5fa0f0u: goto label_5fa0f0;
        case 0x5fa100u: goto label_5fa100;
        case 0x5fa110u: goto label_5fa110;
        case 0x5fa254u: goto label_5fa254;
        case 0x5fa27cu: goto label_5fa27c;
        case 0x5fa288u: goto label_5fa288;
        case 0x5fa2d0u: goto label_5fa2d0;
        case 0x5fa304u: goto label_5fa304;
        case 0x5fa314u: goto label_5fa314;
        case 0x5fa320u: goto label_5fa320;
        case 0x5fa344u: goto label_5fa344;
        case 0x5fa398u: goto label_5fa398;
        case 0x5fa3b4u: goto label_5fa3b4;
        case 0x5fa3c4u: goto label_5fa3c4;
        default: break;
    }

    ctx->pc = 0x5f9fb0u;

    // 0x5f9fb0: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x5f9fb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x5f9fb4: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x5f9fb4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x5f9fb8: 0x7fb100e0  sq          $s1, 0xE0($sp)
    ctx->pc = 0x5f9fb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 17));
    // 0x5f9fbc: 0x7fb200d0  sq          $s2, 0xD0($sp)
    ctx->pc = 0x5f9fbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 18));
    // 0x5f9fc0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5f9fc0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f9fc4: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x5f9fc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x5f9fc8: 0x7fb60090  sq          $s6, 0x90($sp)
    ctx->pc = 0x5f9fc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 22));
    // 0x5f9fcc: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x5f9fccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f9fd0: 0x7fb000f0  sq          $s0, 0xF0($sp)
    ctx->pc = 0x5f9fd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 16));
    // 0x5f9fd4: 0x7fb300c0  sq          $s3, 0xC0($sp)
    ctx->pc = 0x5f9fd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 19));
    // 0x5f9fd8: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x5f9fd8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f9fdc: 0x7fb500a0  sq          $s5, 0xA0($sp)
    ctx->pc = 0x5f9fdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 21));
    // 0x5f9fe0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5f9fe0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f9fe4: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x5f9fe4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x5f9fe8: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x5f9fe8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f9fec: 0x7fb400b0  sq          $s4, 0xB0($sp)
    ctx->pc = 0x5f9fecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 20));
    // 0x5f9ff0: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x5f9ff0u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f9ff4: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x5f9ff4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x5f9ff8: 0x3413ffff  ori         $s3, $zero, 0xFFFF
    ctx->pc = 0x5f9ff8u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x5f9ffc: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5F9FFCu;
    SET_GPR_U32(ctx, 31, 0x5FA004u);
    ctx->pc = 0x5FA000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F9FFCu;
    // 0x5fa000: 0xe7b40100  swc1        $f20, 0x100($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 256), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5F9FFCu, 0x5FA004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FA004u;
label_5fa004:
    // 0x5fa004: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x5fa004u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5fa008: 0xafa00060  sw          $zero, 0x60($sp)
    ctx->pc = 0x5fa008u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 0));
    // 0x5fa00c: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x5fa00cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x5fa010: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x5FA010u;
    SET_GPR_U32(ctx, 31, 0x5FA018u);
    ctx->pc = 0x5FA014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FA010u;
    // 0x5fa014: 0xe6400004  swc1        $f0, 0x4($s2) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x5FA010u, 0x5FA018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FA018u;
label_5fa018:
    // 0x5fa018: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5fa018u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5fa01c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5fa01cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5fa020: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5fa020u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5fa024: 0xafa30040  sw          $v1, 0x40($sp)
    ctx->pc = 0x5fa024u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
    // 0x5fa028: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x5fa028u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
    // 0x5fa02c: 0x6ba20047  ldl         $v0, 0x47($sp)
    ctx->pc = 0x5fa02cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 71); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x5fa030: 0x6fa20040  ldr         $v0, 0x40($sp)
    ctx->pc = 0x5fa030u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 64); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x5fa034: 0xb3a20017  sdl         $v0, 0x17($sp)
    ctx->pc = 0x5fa034u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5fa038: 0xb7a20010  sdr         $v0, 0x10($sp)
    ctx->pc = 0x5fa038u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5fa03c: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x5FA03Cu;
    SET_GPR_U32(ctx, 31, 0x5FA044u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x5FA03Cu, 0x5FA044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FA044u;
label_5fa044:
    // 0x5fa044: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5fa044u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fa048: 0xc14750a  jal         func_51D428
    ctx->pc = 0x5FA048u;
    SET_GPR_U32(ctx, 31, 0x5FA050u);
    ctx->pc = 0x5FA04Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FA048u;
    // 0x5fa04c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x5FA048u, 0x5FA050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FA050u;
label_5fa050:
    // 0x5fa050: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x5fa050u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x5fa054: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5fa054u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fa058: 0x2406001e  addiu       $a2, $zero, 0x1E
    ctx->pc = 0x5fa058u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x5fa05c: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x5FA05Cu;
    SET_GPR_U32(ctx, 31, 0x5FA064u);
    ctx->pc = 0x5FA060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FA05Cu;
    // 0x5fa060: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x5FA05Cu, 0x5FA064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FA064u;
label_5fa064:
    // 0x5fa064: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5fa064u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fa068: 0x16130006  bne         $s0, $s3, . + 4 + (0x6 << 2)
    ctx->pc = 0x5FA068u;
    {
        const bool branch_taken_0x5fa068 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 19));
        if (branch_taken_0x5fa068) {
            ctx->pc = 0x5FA084u;
            goto label_5fa084;
        }
    }
    ctx->pc = 0x5FA070u;
    // 0x5fa070: 0x8e24031c  lw          $a0, 0x31C($s1)
    ctx->pc = 0x5fa070u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x5fa074: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x5fa074u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fa078: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x5fa078u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x5fa07c: 0x38630002  xori        $v1, $v1, 0x2
    ctx->pc = 0x5fa07cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)2);
    // 0x5fa080: 0x43800b  movn        $s0, $v0, $v1
    ctx->pc = 0x5fa080u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
label_5fa084:
    // 0x5fa084: 0xc16d99c  jal         func_5B6670
    ctx->pc = 0x5FA084u;
    SET_GPR_U32(ctx, 31, 0x5FA08Cu);
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x5FA084u, 0x5FA08Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FA08Cu;
label_5fa08c:
    // 0x5fa08c: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x5fa08cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x5fa090: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x5FA090u;
    SET_GPR_U32(ctx, 31, 0x5FA098u);
    ctx->pc = 0x5FA094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FA090u;
    // 0x5fa094: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x5FA090u, 0x5FA098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FA098u;
label_5fa098:
    // 0x5fa098: 0x121300ea  beq         $s0, $s3, . + 4 + (0xEA << 2)
    ctx->pc = 0x5FA098u;
    {
        const bool branch_taken_0x5fa098 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 19));
        ctx->pc = 0x5FA09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FA098u;
        // 0x5fa09c: 0x3043ffff  andi        $v1, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fa098) {
            ctx->pc = 0x5FA444u;
            goto label_5fa444;
        }
    }
    ctx->pc = 0x5FA0A0u;
    // 0x5fa0a0: 0x262201b0  addiu       $v0, $s1, 0x1B0
    ctx->pc = 0x5fa0a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x5fa0a4: 0xc7a10014  lwc1        $f1, 0x14($sp)
    ctx->pc = 0x5fa0a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5fa0a8: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x5fa0a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5fa0ac: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5fa0acu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5fa0b0: 0x0  nop
    ctx->pc = 0x5fa0b0u;
    // NOP
    // 0x5fa0b4: 0x450000e3  bc1f        . + 4 + (0xE3 << 2)
    ctx->pc = 0x5FA0B4u;
    {
        const bool branch_taken_0x5fa0b4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5FA0B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FA0B4u;
        // 0x5fa0b8: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fa0b4) {
            ctx->pc = 0x5FA444u;
            goto label_5fa444;
        }
    }
    ctx->pc = 0x5FA0BCu;
    // 0x5fa0bc: 0x24020056  addiu       $v0, $zero, 0x56
    ctx->pc = 0x5fa0bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 86));
    // 0x5fa0c0: 0x106200e0  beq         $v1, $v0, . + 4 + (0xE0 << 2)
    ctx->pc = 0x5FA0C0u;
    {
        const bool branch_taken_0x5fa0c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5FA0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FA0C0u;
        // 0x5fa0c4: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fa0c0) {
            ctx->pc = 0x5FA444u;
            goto label_5fa444;
        }
    }
    ctx->pc = 0x5FA0C8u;
    // 0x5fa0c8: 0x506200df  beql        $v1, $v0, . + 4 + (0xDF << 2)
    ctx->pc = 0x5FA0C8u;
    {
        const bool branch_taken_0x5fa0c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x5fa0c8) {
            ctx->pc = 0x5FA0CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5FA0C8u;
            // 0x5fa0cc: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5FA448u;
            goto label_5fa448;
        }
    }
    ctx->pc = 0x5FA0D0u;
    // 0x5fa0d0: 0x12800005  beqz        $s4, . + 4 + (0x5 << 2)
    ctx->pc = 0x5FA0D0u;
    {
        const bool branch_taken_0x5fa0d0 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FA0D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FA0D0u;
        // 0x5fa0d4: 0x8f839b88  lw          $v1, -0x6478($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941576)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fa0d0) {
            ctx->pc = 0x5FA0E8u;
            goto label_5fa0e8;
        }
    }
    ctx->pc = 0x5FA0D8u;
    // 0x5fa0d8: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x5fa0d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
    // 0x5fa0dc: 0x2c42001e  sltiu       $v0, $v0, 0x1E
    ctx->pc = 0x5fa0dcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)30) ? 1 : 0);
    // 0x5fa0e0: 0x504000d9  beql        $v0, $zero, . + 4 + (0xD9 << 2)
    ctx->pc = 0x5FA0E0u;
    {
        const bool branch_taken_0x5fa0e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5fa0e0) {
            ctx->pc = 0x5FA0E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5FA0E0u;
            // 0x5fa0e4: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5FA448u;
            goto label_5fa448;
        }
    }
    ctx->pc = 0x5FA0E8u;
label_5fa0e8:
    // 0x5fa0e8: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x5FA0E8u;
    SET_GPR_U32(ctx, 31, 0x5FA0F0u);
    ctx->pc = 0x5FA0ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FA0E8u;
    // 0x5fa0ec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x5FA0E8u, 0x5FA0F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FA0F0u;
label_5fa0f0:
    // 0x5fa0f0: 0x544000d5  bnel        $v0, $zero, . + 4 + (0xD5 << 2)
    ctx->pc = 0x5FA0F0u;
    {
        const bool branch_taken_0x5fa0f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5fa0f0) {
            ctx->pc = 0x5FA0F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5FA0F0u;
            // 0x5fa0f4: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5FA448u;
            goto label_5fa448;
        }
    }
    ctx->pc = 0x5FA0F8u;
    // 0x5fa0f8: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x5FA0F8u;
    SET_GPR_U32(ctx, 31, 0x5FA100u);
    ctx->pc = 0x5FA0FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FA0F8u;
    // 0x5fa0fc: 0x2404000e  addiu       $a0, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x5FA0F8u, 0x5FA100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FA100u;
label_5fa100:
    // 0x5fa100: 0x544000d1  bnel        $v0, $zero, . + 4 + (0xD1 << 2)
    ctx->pc = 0x5FA100u;
    {
        const bool branch_taken_0x5fa100 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5fa100) {
            ctx->pc = 0x5FA104u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5FA100u;
            // 0x5fa104: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5FA448u;
            goto label_5fa448;
        }
    }
    ctx->pc = 0x5FA108u;
    // 0x5fa108: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x5FA108u;
    SET_GPR_U32(ctx, 31, 0x5FA110u);
    ctx->pc = 0x5FA10Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FA108u;
    // 0x5fa10c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x5FA108u, 0x5FA110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FA110u;
label_5fa110:
    // 0x5fa110: 0x544000cd  bnel        $v0, $zero, . + 4 + (0xCD << 2)
    ctx->pc = 0x5FA110u;
    {
        const bool branch_taken_0x5fa110 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5fa110) {
            ctx->pc = 0x5FA114u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5FA110u;
            // 0x5fa114: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5FA448u;
            goto label_5fa448;
        }
    }
    ctx->pc = 0x5FA118u;
    // 0x5fa118: 0x92230008  lbu         $v1, 0x8($s1)
    ctx->pc = 0x5fa118u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x5fa11c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x5fa11cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5fa120: 0x50620013  beql        $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x5FA120u;
    {
        const bool branch_taken_0x5fa120 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x5fa120) {
            ctx->pc = 0x5FA124u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5FA120u;
            // 0x5fa124: 0xc62001b0  lwc1        $f0, 0x1B0($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5FA170u;
            goto label_5fa170;
        }
    }
    ctx->pc = 0x5FA128u;
    // 0x5fa128: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x5fa128u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x5fa12c: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x5fa12cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x5fa130: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x5FA130u;
    {
        const bool branch_taken_0x5fa130 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FA134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FA130u;
        // 0x5fa134: 0xc781c884  lwc1        $f1, -0x377C($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294953092)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fa130) {
            ctx->pc = 0x5FA16Cu;
            goto label_5fa16c;
        }
    }
    ctx->pc = 0x5FA138u;
    // 0x5fa138: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x5fa138u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x5fa13c: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x5fa13cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x5fa140: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5fa140u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5fa144: 0xc62001cc  lwc1        $f0, 0x1CC($s1)
    ctx->pc = 0x5fa144u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5fa148: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x5fa148u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x5fa14c: 0x3c013eeb  lui         $at, 0x3EEB
    ctx->pc = 0x5fa14cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16107 << 16));
    // 0x5fa150: 0x3421851f  ori         $at, $at, 0x851F
    ctx->pc = 0x5fa150u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34079);
    // 0x5fa154: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x5fa154u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x5fa158: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x5fa158u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x5fa15c: 0x46030034  c.lt.s      $f0, $f3
    ctx->pc = 0x5fa15cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5fa160: 0x0  nop
    ctx->pc = 0x5fa160u;
    // NOP
    // 0x5fa164: 0x45030072  bc1tl       . + 4 + (0x72 << 2)
    ctx->pc = 0x5FA164u;
    {
        const bool branch_taken_0x5fa164 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5fa164) {
            ctx->pc = 0x5FA168u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5FA164u;
            // 0x5fa168: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5FA330u;
            goto label_5fa330;
        }
    }
    ctx->pc = 0x5FA16Cu;
label_5fa16c:
    // 0x5fa16c: 0xc62001b0  lwc1        $f0, 0x1B0($s1)
    ctx->pc = 0x5fa16cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_5fa170:
    // 0x5fa170: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x5fa170u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5fa174: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x5fa174u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x5fa178: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5fa178u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5fa17c: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x5fa17cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x5fa180: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x5fa180u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x5fa184: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x5fa184u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5fa188: 0x0  nop
    ctx->pc = 0x5fa188u;
    // NOP
    // 0x5fa18c: 0x45030068  bc1tl       . + 4 + (0x68 << 2)
    ctx->pc = 0x5FA18Cu;
    {
        const bool branch_taken_0x5fa18c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5fa18c) {
            ctx->pc = 0x5FA190u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5FA18Cu;
            // 0x5fa190: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5FA330u;
            goto label_5fa330;
        }
    }
    ctx->pc = 0x5FA194u;
    // 0x5fa194: 0x1280000c  beqz        $s4, . + 4 + (0xC << 2)
    ctx->pc = 0x5FA194u;
    {
        const bool branch_taken_0x5fa194 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FA198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FA194u;
        // 0x5fa198: 0xc7a10014  lwc1        $f1, 0x14($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fa194) {
            ctx->pc = 0x5FA1C8u;
            goto label_5fa1c8;
        }
    }
    ctx->pc = 0x5FA19Cu;
    // 0x5fa19c: 0xc6600004  lwc1        $f0, 0x4($s3)
    ctx->pc = 0x5fa19cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5fa1a0: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x5fa1a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x5fa1a4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5fa1a4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5fa1a8: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x5fa1a8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x5fa1ac: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x5fa1acu;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x5fa1b0: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x5fa1b0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5fa1b4: 0x0  nop
    ctx->pc = 0x5fa1b4u;
    // NOP
    // 0x5fa1b8: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x5FA1B8u;
    {
        const bool branch_taken_0x5fa1b8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5FA1BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FA1B8u;
        // 0x5fa1bc: 0xc781c884  lwc1        $f1, -0x377C($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294953092)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fa1b8) {
            ctx->pc = 0x5FA1D0u;
            goto label_5fa1d0;
        }
    }
    ctx->pc = 0x5FA1C0u;
    // 0x5fa1c0: 0x1000005b  b           . + 4 + (0x5B << 2)
    ctx->pc = 0x5FA1C0u;
    {
        const bool branch_taken_0x5fa1c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FA1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FA1C0u;
        // 0x5fa1c4: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fa1c0) {
            ctx->pc = 0x5FA330u;
            goto label_5fa330;
        }
    }
    ctx->pc = 0x5FA1C8u;
label_5fa1c8:
    // 0x5fa1c8: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x5fa1c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x5fa1cc: 0xc4219ff4  lwc1        $f1, -0x600C($at)
    ctx->pc = 0x5fa1ccu;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_5fa1d0:
    // 0x5fa1d0: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x5fa1d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x5fa1d4: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x5fa1d4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x5fa1d8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5fa1d8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5fa1dc: 0xc62001cc  lwc1        $f0, 0x1CC($s1)
    ctx->pc = 0x5fa1dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5fa1e0: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x5fa1e0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x5fa1e4: 0x3c013eeb  lui         $at, 0x3EEB
    ctx->pc = 0x5fa1e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16107 << 16));
    // 0x5fa1e8: 0x3421851f  ori         $at, $at, 0x851F
    ctx->pc = 0x5fa1e8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34079);
    // 0x5fa1ec: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x5fa1ecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x5fa1f0: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x5fa1f0u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x5fa1f4: 0x46001836  c.le.s      $f3, $f0
    ctx->pc = 0x5fa1f4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5fa1f8: 0x0  nop
    ctx->pc = 0x5fa1f8u;
    // NOP
    // 0x5fa1fc: 0x45020003  bc1fl       . + 4 + (0x3 << 2)
    ctx->pc = 0x5FA1FCu;
    {
        const bool branch_taken_0x5fa1fc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5fa1fc) {
            ctx->pc = 0x5FA200u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5FA1FCu;
            // 0x5fa200: 0x8e26031c  lw          $a2, 0x31C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5FA20Cu;
            goto label_5fa20c;
        }
    }
    ctx->pc = 0x5FA204u;
    // 0x5fa204: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x5FA204u;
    {
        const bool branch_taken_0x5fa204 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FA208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FA204u;
        // 0x5fa208: 0x8e2201d0  lw          $v0, 0x1D0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 464)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fa204) {
            ctx->pc = 0x5FA32Cu;
            goto label_5fa32c;
        }
    }
    ctx->pc = 0x5FA20Cu;
label_5fa20c:
    // 0x5fa20c: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x5fa20cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x5fa210: 0x2403001e  addiu       $v1, $zero, 0x1E
    ctx->pc = 0x5fa210u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x5fa214: 0x462821  addu        $a1, $v0, $a2
    ctx->pc = 0x5fa214u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x5fa218: 0x90a40000  lbu         $a0, 0x0($a1)
    ctx->pc = 0x5fa218u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x5fa21c: 0x54830043  bnel        $a0, $v1, . + 4 + (0x43 << 2)
    ctx->pc = 0x5FA21Cu;
    {
        const bool branch_taken_0x5fa21c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x5fa21c) {
            ctx->pc = 0x5FA220u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5FA21Cu;
            // 0x5fa220: 0x8e220158  lw          $v0, 0x158($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 344)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5FA32Cu;
            goto label_5fa32c;
        }
    }
    ctx->pc = 0x5FA224u;
    // 0x5fa224: 0x90c20000  lbu         $v0, 0x0($a2)
    ctx->pc = 0x5fa224u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x5fa228: 0x1444000c  bne         $v0, $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x5FA228u;
    {
        const bool branch_taken_0x5fa228 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x5FA22Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FA228u;
        // 0x5fa22c: 0x24170001  addiu       $s7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fa228) {
            ctx->pc = 0x5FA25Cu;
            goto label_5fa25c;
        }
    }
    ctx->pc = 0x5FA230u;
    // 0x5fa230: 0x27b00060  addiu       $s0, $sp, 0x60
    ctx->pc = 0x5fa230u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x5fa234: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5fa234u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fa238: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5fa238u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fa23c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x5fa23cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fa240: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x5fa240u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fa244: 0x2c0482d  daddu       $t1, $s6, $zero
    ctx->pc = 0x5fa244u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fa248: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x5fa248u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5fa24c: 0xc135b9e  jal         func_4D6E78
    ctx->pc = 0x5FA24Cu;
    SET_GPR_U32(ctx, 31, 0x5FA254u);
    ctx->pc = 0x5FA250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FA24Cu;
    // 0x5fa250: 0x200a02d  daddu       $s4, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4D6E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4D6E78u, 0x5FA24Cu, 0x5FA254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FA254u;
label_5fa254:
    // 0x5fa254: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x5FA254u;
    {
        const bool branch_taken_0x5fa254 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5fa254) {
            ctx->pc = 0x5FA280u;
            goto label_5fa280;
        }
    }
    ctx->pc = 0x5FA25Cu;
label_5fa25c:
    // 0x5fa25c: 0x27b00060  addiu       $s0, $sp, 0x60
    ctx->pc = 0x5fa25cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x5fa260: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5fa260u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fa264: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5fa264u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fa268: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x5fa268u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fa26c: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x5fa26cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fa270: 0x2c0482d  daddu       $t1, $s6, $zero
    ctx->pc = 0x5fa270u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fa274: 0xc135b9e  jal         func_4D6E78
    ctx->pc = 0x5FA274u;
    SET_GPR_U32(ctx, 31, 0x5FA27Cu);
    ctx->pc = 0x5FA278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FA274u;
    // 0x5fa278: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4D6E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4D6E78u, 0x5FA274u, 0x5FA27Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FA27Cu;
label_5fa27c:
    // 0x5fa27c: 0x200a02d  daddu       $s4, $s0, $zero
    ctx->pc = 0x5fa27cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_5fa280:
    // 0x5fa280: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x5FA280u;
    SET_GPR_U32(ctx, 31, 0x5FA288u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x5FA280u, 0x5FA288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FA288u;
label_5fa288:
    // 0x5fa288: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5fa288u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5fa28c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5fa28cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5fa290: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5fa290u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5fa294: 0xafa30040  sw          $v1, 0x40($sp)
    ctx->pc = 0x5fa294u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
    // 0x5fa298: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x5fa298u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
    // 0x5fa29c: 0xc7a10034  lwc1        $f1, 0x34($sp)
    ctx->pc = 0x5fa29cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5fa2a0: 0xc7a00044  lwc1        $f0, 0x44($sp)
    ctx->pc = 0x5fa2a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5fa2a4: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5fa2a4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5fa2a8: 0x0  nop
    ctx->pc = 0x5fa2a8u;
    // NOP
    // 0x5fa2ac: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x5FA2ACu;
    {
        const bool branch_taken_0x5fa2ac = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x5FA2B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FA2ACu;
        // 0x5fa2b0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fa2ac) {
            ctx->pc = 0x5FA2B8u;
            goto label_5fa2b8;
        }
    }
    ctx->pc = 0x5FA2B4u;
    // 0x5fa2b4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5fa2b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5fa2b8:
    // 0x5fa2b8: 0x1080001d  beqz        $a0, . + 4 + (0x1D << 2)
    ctx->pc = 0x5FA2B8u;
    {
        const bool branch_taken_0x5fa2b8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FA2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FA2B8u;
        // 0x5fa2bc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fa2b8) {
            ctx->pc = 0x5FA330u;
            goto label_5fa330;
        }
    }
    ctx->pc = 0x5FA2C0u;
    // 0x5fa2c0: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x5fa2c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x5fa2c4: 0x2406001e  addiu       $a2, $zero, 0x1E
    ctx->pc = 0x5fa2c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x5fa2c8: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x5FA2C8u;
    SET_GPR_U32(ctx, 31, 0x5FA2D0u);
    ctx->pc = 0x5FA2CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FA2C8u;
    // 0x5fa2cc: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x5FA2C8u, 0x5FA2D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FA2D0u;
label_5fa2d0:
    // 0x5fa2d0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5fa2d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fa2d4: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x5fa2d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x5fa2d8: 0x12020015  beq         $s0, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x5FA2D8u;
    {
        const bool branch_taken_0x5fa2d8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x5FA2DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FA2D8u;
        // 0x5fa2dc: 0x102880  sll         $a1, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fa2d8) {
            ctx->pc = 0x5FA330u;
            goto label_5fa330;
        }
    }
    ctx->pc = 0x5FA2E0u;
    // 0x5fa2e0: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x5fa2e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x5fa2e4: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x5fa2e4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fa2e8: 0x2c0402d  daddu       $t0, $s6, $zero
    ctx->pc = 0x5fa2e8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fa2ec: 0x452821  addu        $a1, $v0, $a1
    ctx->pc = 0x5fa2ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x5fa2f0: 0x2c0482d  daddu       $t1, $s6, $zero
    ctx->pc = 0x5fa2f0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fa2f4: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x5fa2f4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fa2f8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5fa2f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fa2fc: 0xc135b9e  jal         func_4D6E78
    ctx->pc = 0x5FA2FCu;
    SET_GPR_U32(ctx, 31, 0x5FA304u);
    ctx->pc = 0x5FA300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FA2FCu;
    // 0x5fa300: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4D6E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4D6E78u, 0x5FA2FCu, 0x5FA304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FA304u;
label_5fa304:
    // 0x5fa304: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x5fa304u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fa308: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x5fa308u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x5fa30c: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x5FA30Cu;
    SET_GPR_U32(ctx, 31, 0x5FA314u);
    ctx->pc = 0x5FA310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FA30Cu;
    // 0x5fa310: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x5FA30Cu, 0x5FA314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FA314u;
label_5fa314:
    // 0x5fa314: 0xc7ac0054  lwc1        $f12, 0x54($sp)
    ctx->pc = 0x5fa314u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5fa318: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x5FA318u;
    SET_GPR_U32(ctx, 31, 0x5FA320u);
    ctx->pc = 0x5FA31Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FA318u;
    // 0x5fa31c: 0xc7ad0050  lwc1        $f13, 0x50($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x5FA318u, 0x5FA320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FA320u;
label_5fa320:
    // 0x5fa320: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x5fa320u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x5fa324: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x5fa324u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x5fa328: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x5fa328u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_5fa32c:
    // 0x5fa32c: 0xafa20060  sw          $v0, 0x60($sp)
    ctx->pc = 0x5fa32cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 2));
label_5fa330:
    // 0x5fa330: 0x56a00045  bnel        $s5, $zero, . + 4 + (0x45 << 2)
    ctx->pc = 0x5FA330u;
    {
        const bool branch_taken_0x5fa330 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        if (branch_taken_0x5fa330) {
            ctx->pc = 0x5FA334u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5FA330u;
            // 0x5fa334: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5FA448u;
            goto label_5fa448;
        }
    }
    ctx->pc = 0x5FA338u;
    // 0x5fa338: 0x8fa40060  lw          $a0, 0x60($sp)
    ctx->pc = 0x5fa338u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5fa33c: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x5FA33Cu;
    SET_GPR_U32(ctx, 31, 0x5FA344u);
    ctx->pc = 0x5FA340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FA33Cu;
    // 0x5fa340: 0x3c0500c0  lui         $a1, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)192 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x5FA33Cu, 0x5FA344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FA344u;
label_5fa344:
    // 0x5fa344: 0x3c030031  lui         $v1, 0x31
    ctx->pc = 0x5fa344u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49 << 16));
    // 0x5fa348: 0x3463c71b  ori         $v1, $v1, 0xC71B
    ctx->pc = 0x5fa348u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)50971);
    // 0x5fa34c: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x5fa34cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x5fa350: 0x5460003d  bnel        $v1, $zero, . + 4 + (0x3D << 2)
    ctx->pc = 0x5FA350u;
    {
        const bool branch_taken_0x5fa350 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x5fa350) {
            ctx->pc = 0x5FA354u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5FA350u;
            // 0x5fa354: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5FA448u;
            goto label_5fa448;
        }
    }
    ctx->pc = 0x5FA358u;
    // 0x5fa358: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x5fa358u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5fa35c: 0x3c0200bf  lui         $v0, 0xBF
    ctx->pc = 0x5fa35cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)191 << 16));
    // 0x5fa360: 0xc6610004  lwc1        $f1, 0x4($s3)
    ctx->pc = 0x5fa360u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5fa364: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x5fa364u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x5fa368: 0x8fa40060  lw          $a0, 0x60($sp)
    ctx->pc = 0x5fa368u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5fa36c: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x5fa36cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x5fa370: 0x44102a  slt         $v0, $v0, $a0
    ctx->pc = 0x5fa370u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x5fa374: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5FA374u;
    {
        const bool branch_taken_0x5fa374 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5FA378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FA374u;
        // 0x5fa378: 0x46000505  abs.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_ABS_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fa374) {
            ctx->pc = 0x5FA388u;
            goto label_5fa388;
        }
    }
    ctx->pc = 0x5FA37Cu;
    // 0x5fa37c: 0x3c0200c0  lui         $v0, 0xC0
    ctx->pc = 0x5fa37cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)192 << 16));
    // 0x5fa380: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x5FA380u;
    {
        const bool branch_taken_0x5fa380 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FA384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FA380u;
        // 0x5fa384: 0x442023  subu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fa380) {
            ctx->pc = 0x5FA390u;
            goto label_5fa390;
        }
    }
    ctx->pc = 0x5FA388u;
label_5fa388:
    // 0x5fa388: 0x3c02ff40  lui         $v0, 0xFF40
    ctx->pc = 0x5fa388u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65344 << 16));
    // 0x5fa38c: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x5fa38cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_5fa390:
    // 0x5fa390: 0xc1f0e06  jal         func_7C3818
    ctx->pc = 0x5FA390u;
    SET_GPR_U32(ctx, 31, 0x5FA398u);
    ctx->pc = 0x7C3818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3818u, 0x5FA390u, 0x5FA398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FA398u;
label_5fa398:
    // 0x5fa398: 0x0  nop
    ctx->pc = 0x5fa398u;
    // NOP
    // 0x5fa39c: 0x0  nop
    ctx->pc = 0x5fa39cu;
    // NOP
    // 0x5fa3a0: 0x4600a303  div.s       $f12, $f20, $f0
    ctx->pc = 0x5fa3a0u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[20] * 0.0f); } else ctx->f[12] = ctx->f[20] / ctx->f[0];
    // 0x5fa3a4: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x5fa3a4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x5fa3a8: 0x8fa50060  lw          $a1, 0x60($sp)
    ctx->pc = 0x5fa3a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5fa3ac: 0xc1fceac  jal         func_7F3AB0
    ctx->pc = 0x5FA3ACu;
    SET_GPR_U32(ctx, 31, 0x5FA3B4u);
    ctx->pc = 0x5FA3B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FA3ACu;
    // 0x5fa3b0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x5FA3ACu, 0x5FA3B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FA3B4u;
label_5fa3b4:
    // 0x5fa3b4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5fa3b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fa3b8: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x5fa3b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fa3bc: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x5FA3BCu;
    SET_GPR_U32(ctx, 31, 0x5FA3C4u);
    ctx->pc = 0x5FA3C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FA3BCu;
    // 0x5fa3c0: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x5FA3BCu, 0x5FA3C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FA3C4u;
label_5fa3c4:
    // 0x5fa3c4: 0xc7a10020  lwc1        $f1, 0x20($sp)
    ctx->pc = 0x5fa3c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5fa3c8: 0xc7a00024  lwc1        $f0, 0x24($sp)
    ctx->pc = 0x5fa3c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5fa3cc: 0xe6410000  swc1        $f1, 0x0($s2)
    ctx->pc = 0x5fa3ccu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x5fa3d0: 0x12e0001d  beqz        $s7, . + 4 + (0x1D << 2)
    ctx->pc = 0x5FA3D0u;
    {
        const bool branch_taken_0x5fa3d0 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FA3D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FA3D0u;
        // 0x5fa3d4: 0xe6400004  swc1        $f0, 0x4($s2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fa3d0) {
            ctx->pc = 0x5FA448u;
            goto label_5fa448;
        }
    }
    ctx->pc = 0x5FA3D8u;
    // 0x5fa3d8: 0xc62301b0  lwc1        $f3, 0x1B0($s1)
    ctx->pc = 0x5fa3d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x5fa3dc: 0x44802000  mtc1        $zero, $f4
    ctx->pc = 0x5fa3dcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x5fa3e0: 0x46011801  sub.s       $f0, $f3, $f1
    ctx->pc = 0x5fa3e0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[3], ctx->f[1]);
    // 0x5fa3e4: 0x46040034  c.lt.s      $f0, $f4
    ctx->pc = 0x5fa3e4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5fa3e8: 0x0  nop
    ctx->pc = 0x5fa3e8u;
    // NOP
    // 0x5fa3ec: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x5FA3ECu;
    {
        const bool branch_taken_0x5fa3ec = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5FA3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FA3ECu;
        // 0x5fa3f0: 0x46000086  mov.s       $f2, $f0 (Delay Slot)
        ctx->f[2] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fa3ec) {
            ctx->pc = 0x5FA3F8u;
            goto label_5fa3f8;
        }
    }
    ctx->pc = 0x5FA3F4u;
    // 0x5fa3f4: 0x46001087  neg.s       $f2, $f2
    ctx->pc = 0x5fa3f4u;
    ctx->f[2] = FPU_NEG_S(ctx->f[2]);
label_5fa3f8:
    // 0x5fa3f8: 0xc7a00030  lwc1        $f0, 0x30($sp)
    ctx->pc = 0x5fa3f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5fa3fc: 0x46001841  sub.s       $f1, $f3, $f0
    ctx->pc = 0x5fa3fcu;
    ctx->f[1] = FPU_SUB_S(ctx->f[3], ctx->f[0]);
    // 0x5fa400: 0x46040834  c.lt.s      $f1, $f4
    ctx->pc = 0x5fa400u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5fa404: 0x0  nop
    ctx->pc = 0x5fa404u;
    // NOP
    // 0x5fa408: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x5FA408u;
    {
        const bool branch_taken_0x5fa408 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5FA40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FA408u;
        // 0x5fa40c: 0x460000c6  mov.s       $f3, $f0 (Delay Slot)
        ctx->f[3] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fa408) {
            ctx->pc = 0x5FA42Cu;
            goto label_5fa42c;
        }
    }
    ctx->pc = 0x5FA410u;
    // 0x5fa410: 0x46000807  neg.s       $f0, $f1
    ctx->pc = 0x5fa410u;
    ctx->f[0] = FPU_NEG_S(ctx->f[1]);
    // 0x5fa414: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x5fa414u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5fa418: 0x0  nop
    ctx->pc = 0x5fa418u;
    // NOP
    // 0x5fa41c: 0x4503000a  bc1tl       . + 4 + (0xA << 2)
    ctx->pc = 0x5FA41Cu;
    {
        const bool branch_taken_0x5fa41c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5fa41c) {
            ctx->pc = 0x5FA420u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5FA41Cu;
            // 0x5fa420: 0xe6430000  swc1        $f3, 0x0($s2) (Delay Slot)
            { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5FA448u;
            goto label_5fa448;
        }
    }
    ctx->pc = 0x5FA424u;
    // 0x5fa424: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5FA424u;
    {
        const bool branch_taken_0x5fa424 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5fa424) {
            ctx->pc = 0x5FA448u;
            goto label_5fa448;
        }
    }
    ctx->pc = 0x5FA42Cu;
label_5fa42c:
    // 0x5fa42c: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x5fa42cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5fa430: 0x0  nop
    ctx->pc = 0x5fa430u;
    // NOP
    // 0x5fa434: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x5FA434u;
    {
        const bool branch_taken_0x5fa434 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5fa434) {
            ctx->pc = 0x5FA448u;
            goto label_5fa448;
        }
    }
    ctx->pc = 0x5FA43Cu;
    // 0x5fa43c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5FA43Cu;
    {
        const bool branch_taken_0x5fa43c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FA440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FA43Cu;
        // 0x5fa440: 0xe6430000  swc1        $f3, 0x0($s2) (Delay Slot)
        { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fa43c) {
            ctx->pc = 0x5FA448u;
            goto label_5fa448;
        }
    }
    ctx->pc = 0x5FA444u;
label_5fa444:
    // 0x5fa444: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x5fa444u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5fa448:
    // 0x5fa448: 0x12a00005  beqz        $s5, . + 4 + (0x5 << 2)
    ctx->pc = 0x5FA448u;
    {
        const bool branch_taken_0x5fa448 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FA44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FA448u;
        // 0x5fa44c: 0x7bb000f0  lq          $s0, 0xF0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fa448) {
            ctx->pc = 0x5FA460u;
            goto label_5fa460;
        }
    }
    ctx->pc = 0x5FA450u;
    // 0x5fa450: 0xc62001b0  lwc1        $f0, 0x1B0($s1)
    ctx->pc = 0x5fa450u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5fa454: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x5fa454u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x5fa458: 0xc62101b4  lwc1        $f1, 0x1B4($s1)
    ctx->pc = 0x5fa458u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5fa45c: 0xe6410004  swc1        $f1, 0x4($s2)
    ctx->pc = 0x5fa45cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
label_5fa460:
    // 0x5fa460: 0x7bb100e0  lq          $s1, 0xE0($sp)
    ctx->pc = 0x5fa460u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x5fa464: 0x7bb200d0  lq          $s2, 0xD0($sp)
    ctx->pc = 0x5fa464u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x5fa468: 0x7bb300c0  lq          $s3, 0xC0($sp)
    ctx->pc = 0x5fa468u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x5fa46c: 0x7bb400b0  lq          $s4, 0xB0($sp)
    ctx->pc = 0x5fa46cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x5fa470: 0x7bb500a0  lq          $s5, 0xA0($sp)
    ctx->pc = 0x5fa470u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x5fa474: 0x7bb60090  lq          $s6, 0x90($sp)
    ctx->pc = 0x5fa474u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x5fa478: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x5fa478u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5fa47c: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x5fa47cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5fa480: 0xc7b40100  lwc1        $f20, 0x100($sp)
    ctx->pc = 0x5fa480u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 256)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5fa484: 0x3e00008  jr          $ra
    ctx->pc = 0x5FA484u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5FA488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FA484u;
        // 0x5fa488: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5FA484u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5FA48Cu;
    // 0x5fa48c: 0x0  nop
    ctx->pc = 0x5fa48cu;
    // NOP
}
