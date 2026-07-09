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

// Function: sub_001F1EA0
// Address: 0x1f1ea0 - 0x1f2098
void sub_001F1EA0_0x1f1ea0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F1EA0_0x1f1ea0");
#endif

    switch (ctx->pc) {
        case 0x1f1f14u: goto label_1f1f14;
        case 0x1f1f3cu: goto label_1f1f3c;
        case 0x1f1f58u: goto label_1f1f58;
        case 0x1f1fb8u: goto label_1f1fb8;
        case 0x1f1ff0u: goto label_1f1ff0;
        case 0x1f2028u: goto label_1f2028;
        case 0x1f205cu: goto label_1f205c;
        default: break;
    }

    ctx->pc = 0x1f1ea0u;

    // 0x1f1ea0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x1f1ea0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x1f1ea4: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x1f1ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1f1ea8: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x1f1ea8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x1f1eac: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1f1eacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1f1eb0: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x1f1eb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x1f1eb4: 0x240801ff  addiu       $t0, $zero, 0x1FF
    ctx->pc = 0x1f1eb4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x1f1eb8: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x1f1eb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x1f1ebc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1f1ebcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1ec0: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x1f1ec0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x1f1ec4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1f1ec4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1ec8: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1f1ec8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1f1ecc: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x1f1eccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1ed0: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x1f1ed0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1ed4: 0xafa30028  sw          $v1, 0x28($sp)
    ctx->pc = 0x1f1ed4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 3));
    // 0x1f1ed8: 0xafa80018  sw          $t0, 0x18($sp)
    ctx->pc = 0x1f1ed8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 8));
    // 0x1f1edc: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x1f1edcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x1f1ee0: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x1f1ee0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x1f1ee4: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x1f1ee4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x1f1ee8: 0xafa0001c  sw          $zero, 0x1C($sp)
    ctx->pc = 0x1f1ee8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    // 0x1f1eec: 0xafa0002c  sw          $zero, 0x2C($sp)
    ctx->pc = 0x1f1eecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
    // 0x1f1ef0: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x1f1ef0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    // 0x1f1ef4: 0x12600002  beqz        $s3, . + 4 + (0x2 << 2)
    ctx->pc = 0x1F1EF4u;
    {
        const bool branch_taken_0x1f1ef4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F1EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1EF4u;
        // 0x1f1ef8: 0xa3a00010  sb          $zero, 0x10($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1ef4) {
            ctx->pc = 0x1F1F00u;
            goto label_1f1f00;
        }
    }
    ctx->pc = 0x1F1EFCu;
    // 0x1f1efc: 0xa2600000  sb          $zero, 0x0($s3)
    ctx->pc = 0x1f1efcu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 0));
label_1f1f00:
    // 0x1f1f00: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1f1f00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1f04: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1f1f04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1f08: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1f1f08u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1f0c: 0xc07e63e  jal         func_1F98F8
    ctx->pc = 0x1F1F0Cu;
    SET_GPR_U32(ctx, 31, 0x1F1F14u);
    ctx->pc = 0x1F1F10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1F0Cu;
    // 0x1f1f10: 0x27a70014  addiu       $a3, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F98F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F98F8u, 0x1F1F0Cu, 0x1F1F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1F14u;
label_1f1f14:
    // 0x1f1f14: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1f1f14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1f18: 0x54800057  bnel        $a0, $zero, . + 4 + (0x57 << 2)
    ctx->pc = 0x1F1F18u;
    {
        const bool branch_taken_0x1f1f18 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f1f18) {
            ctx->pc = 0x1F1F1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F1F18u;
            // 0x1f1f1c: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F2078u;
            goto label_1f2078;
        }
    }
    ctx->pc = 0x1F1F20u;
    // 0x1f1f20: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1f1f20u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1f1f24: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f1f24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1f28: 0x24a5fb18  addiu       $a1, $a1, -0x4E8
    ctx->pc = 0x1f1f28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966040));
    // 0x1f1f2c: 0x27a60018  addiu       $a2, $sp, 0x18
    ctx->pc = 0x1f1f2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x1f1f30: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1f1f30u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1f34: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F1F34u;
    SET_GPR_U32(ctx, 31, 0x1F1F3Cu);
    ctx->pc = 0x1F1F38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1F34u;
    // 0x1f1f38: 0x200402d  daddu       $t0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F1F34u, 0x1F1F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1F3Cu;
label_1f1f3c:
    // 0x1f1f3c: 0x54400011  bnel        $v0, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x1F1F3Cu;
    {
        const bool branch_taken_0x1f1f3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f1f3c) {
            ctx->pc = 0x1F1F40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F1F3Cu;
            // 0x1f1f40: 0xa3a00010  sb          $zero, 0x10($sp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F1F84u;
            goto label_1f1f84;
        }
    }
    ctx->pc = 0x1F1F44u;
    // 0x1f1f44: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x1f1f44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1f1f48: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1f1f48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1f4c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1f1f4cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1f50: 0xc07e63e  jal         func_1F98F8
    ctx->pc = 0x1F1F50u;
    SET_GPR_U32(ctx, 31, 0x1F1F58u);
    ctx->pc = 0x1F1F54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1F50u;
    // 0x1f1f54: 0x27a7001c  addiu       $a3, $sp, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F98F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F98F8u, 0x1F1F50u, 0x1F1F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1F58u;
label_1f1f58:
    // 0x1f1f58: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1f1f58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1f5c: 0x54800009  bnel        $a0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x1F1F5Cu;
    {
        const bool branch_taken_0x1f1f5c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f1f5c) {
            ctx->pc = 0x1F1F60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F1F5Cu;
            // 0x1f1f60: 0xa3a00010  sb          $zero, 0x10($sp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F1F84u;
            goto label_1f1f84;
        }
    }
    ctx->pc = 0x1F1F64u;
    // 0x1f1f64: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x1f1f64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1f1f68: 0x8fa2001c  lw          $v0, 0x1C($sp)
    ctx->pc = 0x1f1f68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x1f1f6c: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x1f1f6cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1f1f70: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F1F70u;
    {
        const bool branch_taken_0x1f1f70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F1F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1F70u;
        // 0x1f1f74: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1f70) {
            ctx->pc = 0x1F1F80u;
            goto label_1f1f80;
        }
    }
    ctx->pc = 0x1F1F78u;
    // 0x1f1f78: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1F1F78u;
    {
        const bool branch_taken_0x1f1f78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F1F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1F78u;
        // 0x1f1f7c: 0xa3a20010  sb          $v0, 0x10($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1f78) {
            ctx->pc = 0x1F1F88u;
            goto label_1f1f88;
        }
    }
    ctx->pc = 0x1F1F80u;
label_1f1f80:
    // 0x1f1f80: 0xa3a00010  sb          $zero, 0x10($sp)
    ctx->pc = 0x1f1f80u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 0));
label_1f1f84:
    // 0x1f1f84: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f1f84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1f1f88:
    // 0x1f1f88: 0x5480003b  bnel        $a0, $zero, . + 4 + (0x3B << 2)
    ctx->pc = 0x1F1F88u;
    {
        const bool branch_taken_0x1f1f88 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f1f88) {
            ctx->pc = 0x1F1F8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F1F88u;
            // 0x1f1f8c: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F2078u;
            goto label_1f2078;
        }
    }
    ctx->pc = 0x1F1F90u;
    // 0x1f1f90: 0x93a20010  lbu         $v0, 0x10($sp)
    ctx->pc = 0x1f1f90u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f1f94: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x1F1F94u;
    {
        const bool branch_taken_0x1f1f94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F1F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1F94u;
        // 0x1f1f98: 0x3c050013  lui         $a1, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1f94) {
            ctx->pc = 0x1F1FF4u;
            goto label_1f1ff4;
        }
    }
    ctx->pc = 0x1F1F9Cu;
    // 0x1f1f9c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f1f9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1fa0: 0x24a5fb60  addiu       $a1, $a1, -0x4A0
    ctx->pc = 0x1f1fa0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966112));
    // 0x1f1fa4: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x1f1fa4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1f1fa8: 0x27a70024  addiu       $a3, $sp, 0x24
    ctx->pc = 0x1f1fa8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x1f1fac: 0x27a80028  addiu       $t0, $sp, 0x28
    ctx->pc = 0x1f1facu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x1f1fb0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F1FB0u;
    SET_GPR_U32(ctx, 31, 0x1F1FB8u);
    ctx->pc = 0x1F1FB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1FB0u;
    // 0x1f1fb4: 0x240482d  daddu       $t1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F1FB0u, 0x1F1FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1FB8u;
label_1f1fb8:
    // 0x1f1fb8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1f1fb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1fbc: 0x5480002e  bnel        $a0, $zero, . + 4 + (0x2E << 2)
    ctx->pc = 0x1F1FBCu;
    {
        const bool branch_taken_0x1f1fbc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f1fbc) {
            ctx->pc = 0x1F1FC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F1FBCu;
            // 0x1f1fc0: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F2078u;
            goto label_1f2078;
        }
    }
    ctx->pc = 0x1F1FC4u;
    // 0x1f1fc4: 0x27a20010  addiu       $v0, $sp, 0x10
    ctx->pc = 0x1f1fc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1f1fc8: 0x8fa60020  lw          $a2, 0x20($sp)
    ctx->pc = 0x1f1fc8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f1fcc: 0x8fa70024  lw          $a3, 0x24($sp)
    ctx->pc = 0x1f1fccu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x1f1fd0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1f1fd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1fd4: 0x8fa90028  lw          $t1, 0x28($sp)
    ctx->pc = 0x1f1fd4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1f1fd8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1f1fd8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1fdc: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1f1fdcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x1f1fe0: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x1f1fe0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1fe4: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x1f1fe4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1fe8: 0xc07c63e  jal         func_1F18F8
    ctx->pc = 0x1F1FE8u;
    SET_GPR_U32(ctx, 31, 0x1F1FF0u);
    ctx->pc = 0x1F1FECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1FE8u;
    // 0x1f1fec: 0x240b0001  addiu       $t3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F18F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F18F8u, 0x1F1FE8u, 0x1F1FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1FF0u;
label_1f1ff0:
    // 0x1f1ff0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1f1ff0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1f1ff4:
    // 0x1f1ff4: 0x54800020  bnel        $a0, $zero, . + 4 + (0x20 << 2)
    ctx->pc = 0x1F1FF4u;
    {
        const bool branch_taken_0x1f1ff4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f1ff4) {
            ctx->pc = 0x1F1FF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F1FF4u;
            // 0x1f1ff8: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F2078u;
            goto label_1f2078;
        }
    }
    ctx->pc = 0x1F1FFCu;
    // 0x1f1ffc: 0x93a20010  lbu         $v0, 0x10($sp)
    ctx->pc = 0x1f1ffcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f2000: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1F2000u;
    {
        const bool branch_taken_0x1f2000 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F2004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2000u;
        // 0x1f2004: 0x8fa60020  lw          $a2, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2000) {
            ctx->pc = 0x1F202Cu;
            goto label_1f202c;
        }
    }
    ctx->pc = 0x1F2008u;
    // 0x1f2008: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1f2008u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f200c: 0x8fa80028  lw          $t0, 0x28($sp)
    ctx->pc = 0x1f200cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1f2010: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1f2010u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2014: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1f2014u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2018: 0x27a9002c  addiu       $t1, $sp, 0x2C
    ctx->pc = 0x1f2018u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x1f201c: 0x27aa0030  addiu       $t2, $sp, 0x30
    ctx->pc = 0x1f201cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1f2020: 0xc07c6be  jal         func_1F1AF8
    ctx->pc = 0x1F2020u;
    SET_GPR_U32(ctx, 31, 0x1F2028u);
    ctx->pc = 0x1F2024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2020u;
    // 0x1f2024: 0x27ab0010  addiu       $t3, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F1AF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1AF8u, 0x1F2020u, 0x1F2028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2028u;
label_1f2028:
    // 0x1f2028: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1f2028u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1f202c:
    // 0x1f202c: 0x54800012  bnel        $a0, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x1F202Cu;
    {
        const bool branch_taken_0x1f202c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f202c) {
            ctx->pc = 0x1F2030u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F202Cu;
            // 0x1f2030: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F2078u;
            goto label_1f2078;
        }
    }
    ctx->pc = 0x1F2034u;
    // 0x1f2034: 0x93a20010  lbu         $v0, 0x10($sp)
    ctx->pc = 0x1f2034u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f2038: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1F2038u;
    {
        const bool branch_taken_0x1f2038 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F203Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2038u;
        // 0x1f203c: 0x8fa70030  lw          $a3, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2038) {
            ctx->pc = 0x1F2074u;
            goto label_1f2074;
        }
    }
    ctx->pc = 0x1F2040u;
    // 0x1f2040: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1f2040u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2044: 0x8fa8002c  lw          $t0, 0x2C($sp)
    ctx->pc = 0x1f2044u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x1f2048: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1f2048u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f204c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1f204cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2050: 0x24090002  addiu       $t1, $zero, 0x2
    ctx->pc = 0x1f2050u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1f2054: 0xc07cd50  jal         func_1F3540
    ctx->pc = 0x1F2054u;
    SET_GPR_U32(ctx, 31, 0x1F205Cu);
    ctx->pc = 0x1F2058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2054u;
    // 0x1f2058: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F3540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3540u, 0x1F2054u, 0x1F205Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F205Cu;
label_1f205c:
    // 0x1f205c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1f205cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2060: 0x14800005  bnez        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F2060u;
    {
        const bool branch_taken_0x1f2060 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F2064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2060u;
        // 0x1f2064: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2060) {
            ctx->pc = 0x1F2078u;
            goto label_1f2078;
        }
    }
    ctx->pc = 0x1F2068u;
    // 0x1f2068: 0x12600003  beqz        $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F2068u;
    {
        const bool branch_taken_0x1f2068 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F206Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2068u;
        // 0x1f206c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2068) {
            ctx->pc = 0x1F2078u;
            goto label_1f2078;
        }
    }
    ctx->pc = 0x1F2070u;
    // 0x1f2070: 0xa2620000  sb          $v0, 0x0($s3)
    ctx->pc = 0x1f2070u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 2));
label_1f2074:
    // 0x1f2074: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x1f2074u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_1f2078:
    // 0x1f2078: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x1f2078u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f207c: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x1f207cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1f2080: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x1f2080u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1f2084: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x1f2084u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1f2088: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1f2088u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1f208c: 0x3e00008  jr          $ra
    ctx->pc = 0x1F208Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F2090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F208Cu;
        // 0x1f2090: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F208Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F2094u;
    // 0x1f2094: 0x0  nop
    ctx->pc = 0x1f2094u;
    // NOP
}
