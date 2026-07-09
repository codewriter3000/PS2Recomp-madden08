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

// Function: sub_0062EF60
// Address: 0x62ef60 - 0x62f140
void sub_0062EF60_0x62ef60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0062EF60_0x62ef60");
#endif

    switch (ctx->pc) {
        case 0x62efc8u: goto label_62efc8;
        case 0x62efdcu: goto label_62efdc;
        case 0x62efe8u: goto label_62efe8;
        case 0x62f010u: goto label_62f010;
        case 0x62f018u: goto label_62f018;
        case 0x62f020u: goto label_62f020;
        case 0x62f048u: goto label_62f048;
        case 0x62f054u: goto label_62f054;
        case 0x62f060u: goto label_62f060;
        case 0x62f074u: goto label_62f074;
        case 0x62f0b0u: goto label_62f0b0;
        default: break;
    }

    ctx->pc = 0x62ef60u;

    // 0x62ef60: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x62ef60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x62ef64: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x62ef64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x62ef68: 0xafa40028  sw          $a0, 0x28($sp)
    ctx->pc = 0x62ef68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 4));
    // 0x62ef6c: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x62ef6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x62ef70: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x62ef70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x62ef74: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x62ef74u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x62ef78: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x62ef78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x62ef7c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x62ef7cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62ef80: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x62ef80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x62ef84: 0x249401b0  addiu       $s4, $a0, 0x1B0
    ctx->pc = 0x62ef84u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 4), 432));
    // 0x62ef88: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x62ef88u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62ef8c: 0xe7b600f0  swc1        $f22, 0xF0($sp)
    ctx->pc = 0x62ef8cu;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 240), bits); }
    // 0x62ef90: 0xe7b500e8  swc1        $f21, 0xE8($sp)
    ctx->pc = 0x62ef90u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 232), bits); }
    // 0x62ef94: 0x26a501b0  addiu       $a1, $s5, 0x1B0
    ctx->pc = 0x62ef94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 432));
    // 0x62ef98: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x62ef98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x62ef9c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x62ef9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62efa0: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x62efa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x62efa4: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x62efa4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62efa8: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x62efa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x62efac: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x62efacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
    // 0x62efb0: 0x7fbe0050  sq          $fp, 0x50($sp)
    ctx->pc = 0x62efb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 30));
    // 0x62efb4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x62efb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x62efb8: 0xe7b700f8  swc1        $f23, 0xF8($sp)
    ctx->pc = 0x62efb8u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 248), bits); }
    // 0x62efbc: 0xe7b400e0  swc1        $f20, 0xE0($sp)
    ctx->pc = 0x62efbcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x62efc0: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x62EFC0u;
    SET_GPR_U32(ctx, 31, 0x62EFC8u);
    ctx->pc = 0x62EFC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62EFC0u;
    // 0x62efc4: 0xafa20030  sw          $v0, 0x30($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x62EFC0u, 0x62EFC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62EFC8u;
label_62efc8:
    // 0x62efc8: 0x3c01447a  lui         $at, 0x447A
    ctx->pc = 0x62efc8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17530 << 16));
    // 0x62efcc: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x62efccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x62efd0: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x62efd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x62efd4: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x62EFD4u;
    SET_GPR_U32(ctx, 31, 0x62EFDCu);
    ctx->pc = 0x62EFD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62EFD4u;
    // 0x62efd8: 0xc7ad0010  lwc1        $f13, 0x10($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x62EFD4u, 0x62EFDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62EFDCu;
label_62efdc:
    // 0x62efdc: 0xafa2002c  sw          $v0, 0x2C($sp)
    ctx->pc = 0x62efdcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 2));
    // 0x62efe0: 0xc1fcd82  jal         func_7F3608
    ctx->pc = 0x62EFE0u;
    SET_GPR_U32(ctx, 31, 0x62EFE8u);
    ctx->pc = 0x62EFE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62EFE0u;
    // 0x62efe4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x62EFE0u, 0x62EFE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62EFE8u;
label_62efe8:
    // 0x62efe8: 0x12600002  beqz        $s3, . + 4 + (0x2 << 2)
    ctx->pc = 0x62EFE8u;
    {
        const bool branch_taken_0x62efe8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x62EFECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62EFE8u;
        // 0x62efec: 0x46000546  mov.s       $f21, $f0 (Delay Slot)
        ctx->f[21] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x62efe8) {
            ctx->pc = 0x62EFF4u;
            goto label_62eff4;
        }
    }
    ctx->pc = 0x62EFF0u;
    // 0x62eff0: 0xae600000  sw          $zero, 0x0($s3)
    ctx->pc = 0x62eff0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
label_62eff4:
    // 0x62eff4: 0x3c170035  lui         $s7, 0x35
    ctx->pc = 0x62eff4u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)53 << 16));
    // 0x62eff8: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x62eff8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x62effc: 0x4481b800  mtc1        $at, $f23
    ctx->pc = 0x62effcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
    // 0x62f000: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x62f000u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62f004: 0x36f75554  ori         $s7, $s7, 0x5554
    ctx->pc = 0x62f004u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) | (uint64_t)(uint16_t)21844);
    // 0x62f008: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x62f008u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62f00c: 0x0  nop
    ctx->pc = 0x62f00cu;
    // NOP
label_62f010:
    // 0x62f010: 0x26de0001  addiu       $fp, $s6, 0x1
    ctx->pc = 0x62f010u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x62f014: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x62f014u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_62f018:
    // 0x62f018: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x62F018u;
    SET_GPR_U32(ctx, 31, 0x62F020u);
    ctx->pc = 0x62F01Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62F018u;
    // 0x62f01c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x62F018u, 0x62F020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62F020u;
label_62f020:
    // 0x62f020: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x62f020u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62f024: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x62f024u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x62f028: 0x1222002b  beq         $s1, $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x62F028u;
    {
        const bool branch_taken_0x62f028 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x62F02Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62F028u;
        // 0x62f02c: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62f028) {
            ctx->pc = 0x62F0D8u;
            goto label_62f0d8;
        }
    }
    ctx->pc = 0x62F030u;
    // 0x62f030: 0x12350029  beq         $s1, $s5, . + 4 + (0x29 << 2)
    ctx->pc = 0x62F030u;
    {
        const bool branch_taken_0x62f030 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 21));
        ctx->pc = 0x62F034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62F030u;
        // 0x62f034: 0x263001b0  addiu       $s0, $s1, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62f030) {
            ctx->pc = 0x62F0D8u;
            goto label_62f0d8;
        }
    }
    ctx->pc = 0x62F038u;
    // 0x62f038: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x62f038u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x62f03c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x62f03cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62f040: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x62F040u;
    SET_GPR_U32(ctx, 31, 0x62F048u);
    ctx->pc = 0x62F044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62F040u;
    // 0x62f044: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x62F040u, 0x62F048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62F048u;
label_62f048:
    // 0x62f048: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x62f048u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x62f04c: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x62F04Cu;
    SET_GPR_U32(ctx, 31, 0x62F054u);
    ctx->pc = 0x62F050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62F04Cu;
    // 0x62f050: 0xc7ad0010  lwc1        $f13, 0x10($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x62F04Cu, 0x62F054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62F054u;
label_62f054:
    // 0x62f054: 0x8fa4002c  lw          $a0, 0x2C($sp)
    ctx->pc = 0x62f054u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x62f058: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x62F058u;
    SET_GPR_U32(ctx, 31, 0x62F060u);
    ctx->pc = 0x62F05Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62F058u;
    // 0x62f05c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x62F058u, 0x62F060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62F060u;
label_62f060:
    // 0x62f060: 0x2e2102a  slt         $v0, $s7, $v0
    ctx->pc = 0x62f060u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 23) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x62f064: 0x1440001c  bnez        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x62F064u;
    {
        const bool branch_taken_0x62f064 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x62F068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62F064u;
        // 0x62f068: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62f064) {
            ctx->pc = 0x62F0D8u;
            goto label_62f0d8;
        }
    }
    ctx->pc = 0x62F06Cu;
    // 0x62f06c: 0xc1fcd82  jal         func_7F3608
    ctx->pc = 0x62F06Cu;
    SET_GPR_U32(ctx, 31, 0x62F074u);
    ctx->pc = 0x62F070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62F06Cu;
    // 0x62f070: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x62F06Cu, 0x62F074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62F074u;
label_62f074:
    // 0x62f074: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x62f074u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x62f078: 0x4615a034  c.lt.s      $f20, $f21
    ctx->pc = 0x62f078u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62f07c: 0x0  nop
    ctx->pc = 0x62f07cu;
    // NOP
    // 0x62f080: 0x45000015  bc1f        . + 4 + (0x15 << 2)
    ctx->pc = 0x62F080u;
    {
        const bool branch_taken_0x62f080 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x62F084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62F080u;
        // 0x62f084: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62f080) {
            ctx->pc = 0x62F0D8u;
            goto label_62f0d8;
        }
    }
    ctx->pc = 0x62F088u;
    // 0x62f088: 0x4616a034  c.lt.s      $f20, $f22
    ctx->pc = 0x62f088u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[22])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62f08c: 0x0  nop
    ctx->pc = 0x62f08cu;
    // NOP
    // 0x62f090: 0x45000011  bc1f        . + 4 + (0x11 << 2)
    ctx->pc = 0x62F090u;
    {
        const bool branch_taken_0x62f090 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x62F094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62F090u;
        // 0x62f094: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62f090) {
            ctx->pc = 0x62F0D8u;
            goto label_62f0d8;
        }
    }
    ctx->pc = 0x62F098u;
    // 0x62f098: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x62f098u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62f09c: 0x26a501b0  addiu       $a1, $s5, 0x1B0
    ctx->pc = 0x62f09cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 432));
    // 0x62f0a0: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x62f0a0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62f0a4: 0x27a80020  addiu       $t0, $sp, 0x20
    ctx->pc = 0x62f0a4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x62f0a8: 0xc1fcfb8  jal         func_7F3EE0
    ctx->pc = 0x62F0A8u;
    SET_GPR_U32(ctx, 31, 0x62F0B0u);
    ctx->pc = 0x62F0ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62F0A8u;
    // 0x62f0ac: 0x27a90024  addiu       $t1, $sp, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3EE0u, 0x62F0A8u, 0x62F0B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62F0B0u;
label_62f0b0:
    // 0x62f0b0: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x62f0b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x62f0b4: 0x46170034  c.lt.s      $f0, $f23
    ctx->pc = 0x62f0b4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[23])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62f0b8: 0x0  nop
    ctx->pc = 0x62f0b8u;
    // NOP
    // 0x62f0bc: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x62F0BCu;
    {
        const bool branch_taken_0x62f0bc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x62F0C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62F0BCu;
        // 0x62f0c0: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62f0bc) {
            ctx->pc = 0x62F0D8u;
            goto label_62f0d8;
        }
    }
    ctx->pc = 0x62F0C4u;
    // 0x62f0c4: 0x4600a586  mov.s       $f22, $f20
    ctx->pc = 0x62f0c4u;
    ctx->f[22] = FPU_MOV_S(ctx->f[20]);
    // 0x62f0c8: 0x12600003  beqz        $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x62F0C8u;
    {
        const bool branch_taken_0x62f0c8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x62F0CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62F0C8u;
        // 0x62f0cc: 0xafa00030  sw          $zero, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62f0c8) {
            ctx->pc = 0x62F0D8u;
            goto label_62f0d8;
        }
    }
    ctx->pc = 0x62F0D0u;
    // 0x62f0d0: 0xae710000  sw          $s1, 0x0($s3)
    ctx->pc = 0x62f0d0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 17));
    // 0x62f0d4: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x62f0d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_62f0d8:
    // 0x62f0d8: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x62f0d8u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x62f0dc: 0x2e43000b  sltiu       $v1, $s2, 0xB
    ctx->pc = 0x62f0dcu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x62f0e0: 0x1460ffcd  bnez        $v1, . + 4 + (-0x33 << 2)
    ctx->pc = 0x62F0E0u;
    {
        const bool branch_taken_0x62f0e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x62F0E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62F0E0u;
        // 0x62f0e4: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62f0e0) {
            ctx->pc = 0x62F018u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_62f018;
        }
    }
    ctx->pc = 0x62F0E8u;
    // 0x62f0e8: 0x33d600ff  andi        $s6, $fp, 0xFF
    ctx->pc = 0x62f0e8u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)255);
    // 0x62f0ec: 0x2ec20002  sltiu       $v0, $s6, 0x2
    ctx->pc = 0x62f0ecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x62f0f0: 0x1440ffc7  bnez        $v0, . + 4 + (-0x39 << 2)
    ctx->pc = 0x62F0F0u;
    {
        const bool branch_taken_0x62f0f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x62F0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62F0F0u;
        // 0x62f0f4: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62f0f0) {
            ctx->pc = 0x62F010u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_62f010;
        }
    }
    ctx->pc = 0x62F0F8u;
    // 0x62f0f8: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x62f0f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x62f0fc: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x62f0fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x62f100: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x62f100u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x62f104: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x62f104u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x62f108: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x62f108u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x62f10c: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x62f10cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x62f110: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x62f110u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x62f114: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x62f114u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x62f118: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x62f118u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x62f11c: 0x7bbe0050  lq          $fp, 0x50($sp)
    ctx->pc = 0x62f11cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x62f120: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x62f120u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x62f124: 0xc7b700f8  lwc1        $f23, 0xF8($sp)
    ctx->pc = 0x62f124u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 248)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x62f128: 0xc7b600f0  lwc1        $f22, 0xF0($sp)
    ctx->pc = 0x62f128u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x62f12c: 0xc7b500e8  lwc1        $f21, 0xE8($sp)
    ctx->pc = 0x62f12cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x62f130: 0xc7b400e0  lwc1        $f20, 0xE0($sp)
    ctx->pc = 0x62f130u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x62f134: 0x3e00008  jr          $ra
    ctx->pc = 0x62F134u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x62F138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62F134u;
        // 0x62f138: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x62F134u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x62F13Cu;
    // 0x62f13c: 0x0  nop
    ctx->pc = 0x62f13cu;
    // NOP
}
