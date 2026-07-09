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

// Function: FUN_00570e88
// Address: 0x570e88 - 0x571248
void FUN_00570e88_0x570e88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00570e88_0x570e88");
#endif

    switch (ctx->pc) {
        case 0x570eacu: goto label_570eac;
        case 0x570ed0u: goto label_570ed0;
        case 0x570edcu: goto label_570edc;
        case 0x570ee4u: goto label_570ee4;
        case 0x570eecu: goto label_570eec;
        case 0x570efcu: goto label_570efc;
        case 0x570f10u: goto label_570f10;
        case 0x570f18u: goto label_570f18;
        case 0x570f20u: goto label_570f20;
        case 0x570f34u: goto label_570f34;
        case 0x570f44u: goto label_570f44;
        case 0x570f54u: goto label_570f54;
        case 0x570f64u: goto label_570f64;
        case 0x570f7cu: goto label_570f7c;
        case 0x570facu: goto label_570fac;
        case 0x570fb4u: goto label_570fb4;
        case 0x570fbcu: goto label_570fbc;
        case 0x570fc4u: goto label_570fc4;
        case 0x570fccu: goto label_570fcc;
        case 0x570fd4u: goto label_570fd4;
        case 0x570fdcu: goto label_570fdc;
        case 0x570fe0u: goto label_570fe0;
        case 0x571034u: goto label_571034;
        case 0x571064u: goto label_571064;
        case 0x57107cu: goto label_57107c;
        case 0x57108cu: goto label_57108c;
        case 0x5710d0u: goto label_5710d0;
        case 0x5710d8u: goto label_5710d8;
        case 0x5710e0u: goto label_5710e0;
        case 0x5710f8u: goto label_5710f8;
        case 0x571110u: goto label_571110;
        case 0x571118u: goto label_571118;
        case 0x57114cu: goto label_57114c;
        case 0x571178u: goto label_571178;
        case 0x571188u: goto label_571188;
        case 0x571194u: goto label_571194;
        case 0x5711d0u: goto label_5711d0;
        case 0x5711fcu: goto label_5711fc;
        case 0x571228u: goto label_571228;
        default: break;
    }

    ctx->pc = 0x570e88u;

    // 0x570e88: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x570e88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x570e8c: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x570e8cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x570e90: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x570e90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x570e94: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x570e94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x570e98: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x570e98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x570e9c: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x570e9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x570ea0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x570ea0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x570ea4: 0xc15bfa2  jal         func_56FE88
    ctx->pc = 0x570EA4u;
    SET_GPR_U32(ctx, 31, 0x570EACu);
    ctx->pc = 0x570EA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x570EA4u;
    // 0x570ea8: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x56FE88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x56FE88u, 0x570EA4u, 0x570EACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570EACu;
label_570eac:
    // 0x570eac: 0x8f8391b4  lw          $v1, -0x6E4C($gp)
    ctx->pc = 0x570eacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x570eb0: 0x90620294  lbu         $v0, 0x294($v1)
    ctx->pc = 0x570eb0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 660)));
    // 0x570eb4: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x570EB4u;
    {
        const bool branch_taken_0x570eb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x570eb4) {
            ctx->pc = 0x570EE4u;
            goto label_570ee4;
        }
    }
    ctx->pc = 0x570EBCu;
    // 0x570ebc: 0x9062028c  lbu         $v0, 0x28C($v1)
    ctx->pc = 0x570ebcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 652)));
    // 0x570ec0: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x570EC0u;
    {
        const bool branch_taken_0x570ec0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x570ec0) {
            ctx->pc = 0x570EE4u;
            goto label_570ee4;
        }
    }
    ctx->pc = 0x570EC8u;
    // 0x570ec8: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x570EC8u;
    SET_GPR_U32(ctx, 31, 0x570ED0u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x570EC8u, 0x570ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570ED0u;
label_570ed0:
    // 0x570ed0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x570ed0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x570ed4: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x570ED4u;
    SET_GPR_U32(ctx, 31, 0x570EDCu);
    ctx->pc = 0x570ED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x570ED4u;
    // 0x570ed8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x570ED4u, 0x570EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570EDCu;
label_570edc:
    // 0x570edc: 0xc175d02  jal         func_5D7408
    ctx->pc = 0x570EDCu;
    SET_GPR_U32(ctx, 31, 0x570EE4u);
    ctx->pc = 0x570EE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x570EDCu;
    // 0x570ee0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D7408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D7408u, 0x570EDCu, 0x570EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570EE4u;
label_570ee4:
    // 0x570ee4: 0xc155be0  jal         func_556F80
    ctx->pc = 0x570EE4u;
    SET_GPR_U32(ctx, 31, 0x570EECu);
    ctx->pc = 0x556F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x556F80u, 0x570EE4u, 0x570EECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570EECu;
label_570eec:
    // 0x570eec: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x570EECu;
    {
        const bool branch_taken_0x570eec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x570EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x570EECu;
        // 0x570ef0: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x570eec) {
            ctx->pc = 0x570F04u;
            goto label_570f04;
        }
    }
    ctx->pc = 0x570EF4u;
    // 0x570ef4: 0xc157072  jal         func_55C1C8
    ctx->pc = 0x570EF4u;
    SET_GPR_U32(ctx, 31, 0x570EFCu);
    ctx->pc = 0x570EF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x570EF4u;
    // 0x570ef8: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C1C8u, 0x570EF4u, 0x570EFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570EFCu;
label_570efc:
    // 0x570efc: 0x10000084  b           . + 4 + (0x84 << 2)
    ctx->pc = 0x570EFCu;
    {
        const bool branch_taken_0x570efc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x570efc) {
            ctx->pc = 0x571110u;
            goto label_571110;
        }
    }
    ctx->pc = 0x570F04u;
label_570f04:
    // 0x570f04: 0x8f8491b4  lw          $a0, -0x6E4C($gp)
    ctx->pc = 0x570f04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x570f08: 0xc15cc24  jal         func_573090
    ctx->pc = 0x570F08u;
    SET_GPR_U32(ctx, 31, 0x570F10u);
    ctx->pc = 0x570F0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x570F08u;
    // 0x570f0c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x573090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x573090u, 0x570F08u, 0x570F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570F10u;
label_570f10:
    // 0x570f10: 0xc11da0e  jal         func_476838
    ctx->pc = 0x570F10u;
    SET_GPR_U32(ctx, 31, 0x570F18u);
    ctx->pc = 0x476838u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x476838u, 0x570F10u, 0x570F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570F18u;
label_570f18:
    // 0x570f18: 0xc187750  jal         func_61DD40
    ctx->pc = 0x570F18u;
    SET_GPR_U32(ctx, 31, 0x570F20u);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x570F18u, 0x570F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570F20u;
label_570f20:
    // 0x570f20: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x570f20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x570f24: 0x14430010  bne         $v0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x570F24u;
    {
        const bool branch_taken_0x570f24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x570F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x570F24u;
        // 0x570f28: 0x8f9191b4  lw          $s1, -0x6E4C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x570f24) {
            ctx->pc = 0x570F68u;
            goto label_570f68;
        }
    }
    ctx->pc = 0x570F2Cu;
    // 0x570f2c: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x570F2Cu;
    SET_GPR_U32(ctx, 31, 0x570F34u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x570F2Cu, 0x570F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570F34u;
label_570f34:
    // 0x570f34: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x570f34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x570f38: 0x24050019  addiu       $a1, $zero, 0x19
    ctx->pc = 0x570f38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x570f3c: 0xc11d91a  jal         func_476468
    ctx->pc = 0x570F3Cu;
    SET_GPR_U32(ctx, 31, 0x570F44u);
    ctx->pc = 0x570F40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x570F3Cu;
    // 0x570f40: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x476468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x476468u, 0x570F3Cu, 0x570F44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570F44u;
label_570f44:
    // 0x570f44: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x570F44u;
    {
        const bool branch_taken_0x570f44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x570F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x570F44u;
        // 0x570f48: 0x8f9191b4  lw          $s1, -0x6E4C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x570f44) {
            ctx->pc = 0x570F68u;
            goto label_570f68;
        }
    }
    ctx->pc = 0x570F4Cu;
    // 0x570f4c: 0xc184d16  jal         func_613458
    ctx->pc = 0x570F4Cu;
    SET_GPR_U32(ctx, 31, 0x570F54u);
    ctx->pc = 0x613458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x613458u, 0x570F4Cu, 0x570F54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570F54u;
label_570f54:
    // 0x570f54: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x570F54u;
    {
        const bool branch_taken_0x570f54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x570F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x570F54u;
        // 0x570f58: 0x8f9191b4  lw          $s1, -0x6E4C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x570f54) {
            ctx->pc = 0x570F68u;
            goto label_570f68;
        }
    }
    ctx->pc = 0x570F5Cu;
    // 0x570f5c: 0xc184d1c  jal         func_613470
    ctx->pc = 0x570F5Cu;
    SET_GPR_U32(ctx, 31, 0x570F64u);
    ctx->pc = 0x613470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x613470u, 0x570F5Cu, 0x570F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570F64u;
label_570f64:
    // 0x570f64: 0x8f9191b4  lw          $s1, -0x6E4C($gp)
    ctx->pc = 0x570f64u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
label_570f68:
    // 0x570f68: 0x9222028c  lbu         $v0, 0x28C($s1)
    ctx->pc = 0x570f68u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 652)));
    // 0x570f6c: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x570F6Cu;
    {
        const bool branch_taken_0x570f6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x570f6c) {
            ctx->pc = 0x570FB4u;
            goto label_570fb4;
        }
    }
    ctx->pc = 0x570F74u;
    // 0x570f74: 0xc173778  jal         func_5CDDE0
    ctx->pc = 0x570F74u;
    SET_GPR_U32(ctx, 31, 0x570F7Cu);
    ctx->pc = 0x570F78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x570F74u;
    // 0x570f78: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5CDDE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CDDE0u, 0x570F74u, 0x570F7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570F7Cu;
label_570f7c:
    // 0x570f7c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x570F7Cu;
    {
        const bool branch_taken_0x570f7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x570F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x570F7Cu;
        // 0x570f80: 0x8f8391b4  lw          $v1, -0x6E4C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x570f7c) {
            ctx->pc = 0x570F90u;
            goto label_570f90;
        }
    }
    ctx->pc = 0x570F84u;
    // 0x570f84: 0x9062028d  lbu         $v0, 0x28D($v1)
    ctx->pc = 0x570f84u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 653)));
    // 0x570f88: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x570f88u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x570f8c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x570f8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_570f90:
    // 0x570f90: 0xa230028c  sb          $s0, 0x28C($s1)
    ctx->pc = 0x570f90u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 652), (uint8_t)GPR_U32(ctx, 16));
    // 0x570f94: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x570f94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x570f98: 0x9043028c  lbu         $v1, 0x28C($v0)
    ctx->pc = 0x570f98u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 652)));
    // 0x570f9c: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x570F9Cu;
    {
        const bool branch_taken_0x570f9c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x570FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x570F9Cu;
        // 0x570fa0: 0x24040019  addiu       $a0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x570f9c) {
            ctx->pc = 0x570FB4u;
            goto label_570fb4;
        }
    }
    ctx->pc = 0x570FA4u;
    // 0x570fa4: 0xc1c3e10  jal         func_70F840
    ctx->pc = 0x570FA4u;
    SET_GPR_U32(ctx, 31, 0x570FACu);
    ctx->pc = 0x570FA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x570FA4u;
    // 0x570fa8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F840u, 0x570FA4u, 0x570FACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570FACu;
label_570fac:
    // 0x570fac: 0xc184f7e  jal         func_613DF8
    ctx->pc = 0x570FACu;
    SET_GPR_U32(ctx, 31, 0x570FB4u);
    ctx->pc = 0x570FB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x570FACu;
    // 0x570fb0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x613DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x613DF8u, 0x570FACu, 0x570FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570FB4u;
label_570fb4:
    // 0x570fb4: 0xc172d74  jal         func_5CB5D0
    ctx->pc = 0x570FB4u;
    SET_GPR_U32(ctx, 31, 0x570FBCu);
    ctx->pc = 0x570FB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x570FB4u;
    // 0x570fb8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5CB5D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CB5D0u, 0x570FB4u, 0x570FBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570FBCu;
label_570fbc:
    // 0x570fbc: 0xc1834ee  jal         func_60D3B8
    ctx->pc = 0x570FBCu;
    SET_GPR_U32(ctx, 31, 0x570FC4u);
    ctx->pc = 0x60D3B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60D3B8u, 0x570FBCu, 0x570FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570FC4u;
label_570fc4:
    // 0x570fc4: 0xc1a0756  jal         func_681D58
    ctx->pc = 0x570FC4u;
    SET_GPR_U32(ctx, 31, 0x570FCCu);
    ctx->pc = 0x570FC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x570FC4u;
    // 0x570fc8: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x681D58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x681D58u, 0x570FC4u, 0x570FCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570FCCu;
label_570fcc:
    // 0x570fcc: 0xc15b882  jal         func_56E208
    ctx->pc = 0x570FCCu;
    SET_GPR_U32(ctx, 31, 0x570FD4u);
    ctx->pc = 0x56E208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x56E208u, 0x570FCCu, 0x570FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570FD4u;
label_570fd4:
    // 0x570fd4: 0xc1a64cc  jal         func_699330
    ctx->pc = 0x570FD4u;
    SET_GPR_U32(ctx, 31, 0x570FDCu);
    ctx->pc = 0x570FD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x570FD4u;
    // 0x570fd8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x699330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x699330u, 0x570FD4u, 0x570FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570FDCu;
label_570fdc:
    // 0x570fdc: 0x2402002c  addiu       $v0, $zero, 0x2C
    ctx->pc = 0x570fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
label_570fe0:
    // 0x570fe0: 0x8f8391b4  lw          $v1, -0x6E4C($gp)
    ctx->pc = 0x570fe0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x570fe4: 0x2221018  mult        $v0, $s1, $v0
    ctx->pc = 0x570fe4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x570fe8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x570fe8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x570fec: 0x8c640104  lw          $a0, 0x104($v1)
    ctx->pc = 0x570fecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 260)));
    // 0x570ff0: 0x2483fffe  addiu       $v1, $a0, -0x2
    ctx->pc = 0x570ff0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967294));
    // 0x570ff4: 0x2c62000c  sltiu       $v0, $v1, 0xC
    ctx->pc = 0x570ff4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
    // 0x570ff8: 0x10400024  beqz        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x570FF8u;
    {
        const bool branch_taken_0x570ff8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x570FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x570FF8u;
        // 0x570ffc: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x570ff8) {
            ctx->pc = 0x57108Cu;
            goto label_57108c;
        }
    }
    ctx->pc = 0x571000u;
    // 0x571000: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x571000u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x571004: 0x24426e30  addiu       $v0, $v0, 0x6E30
    ctx->pc = 0x571004u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28208));
    // 0x571008: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x571008u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x57100c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x57100cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x571010: 0x800008  jr          $a0
    ctx->pc = 0x571010u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x571018u: goto label_571018;
            case 0x57103Cu: goto label_57103c;
            case 0x571074u: goto label_571074;
            case 0x571084u: goto label_571084;
            case 0x57108Cu: goto label_57108c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x571010u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x571018u;
label_571018:
    // 0x571018: 0x2402002c  addiu       $v0, $zero, 0x2C
    ctx->pc = 0x571018u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x57101c: 0x8f8391b4  lw          $v1, -0x6E4C($gp)
    ctx->pc = 0x57101cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x571020: 0x2221018  mult        $v0, $s1, $v0
    ctx->pc = 0x571020u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x571024: 0x322400ff  andi        $a0, $s1, 0xFF
    ctx->pc = 0x571024u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x571028: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x571028u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x57102c: 0xc159fe8  jal         func_567FA0
    ctx->pc = 0x57102Cu;
    SET_GPR_U32(ctx, 31, 0x571034u);
    ctx->pc = 0x571030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57102Cu;
    // 0x571030: 0x8c650104  lw          $a1, 0x104($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 260)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x567FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x567FA0u, 0x57102Cu, 0x571034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x571034u;
label_571034:
    // 0x571034: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x571034u;
    {
        const bool branch_taken_0x571034 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x571038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x571034u;
        // 0x571038: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x571034) {
            ctx->pc = 0x571090u;
            goto label_571090;
        }
    }
    ctx->pc = 0x57103Cu;
label_57103c:
    // 0x57103c: 0x2403002c  addiu       $v1, $zero, 0x2C
    ctx->pc = 0x57103cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x571040: 0x322400ff  andi        $a0, $s1, 0xFF
    ctx->pc = 0x571040u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x571044: 0x838018  mult        $s0, $a0, $v1
    ctx->pc = 0x571044u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x571048: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x571048u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x57104c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x57104cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x571050: 0x8c430104  lw          $v1, 0x104($v0)
    ctx->pc = 0x571050u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 260)));
    // 0x571054: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x571054u;
    {
        const bool branch_taken_0x571054 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x571058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x571054u;
        // 0x571058: 0x8f8291b4  lw          $v0, -0x6E4C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x571054) {
            ctx->pc = 0x571068u;
            goto label_571068;
        }
    }
    ctx->pc = 0x57105Cu;
    // 0x57105c: 0xc1597a6  jal         func_565E98
    ctx->pc = 0x57105Cu;
    SET_GPR_U32(ctx, 31, 0x571064u);
    ctx->pc = 0x571060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57105Cu;
    // 0x571060: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x565E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x565E98u, 0x57105Cu, 0x571064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x571064u;
label_571064:
    // 0x571064: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x571064u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
label_571068:
    // 0x571068: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x571068u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x57106c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x57106Cu;
    {
        const bool branch_taken_0x57106c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x571070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57106Cu;
        // 0x571070: 0xac400104  sw          $zero, 0x104($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 260), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57106c) {
            ctx->pc = 0x57108Cu;
            goto label_57108c;
        }
    }
    ctx->pc = 0x571074u;
label_571074:
    // 0x571074: 0xc15bcc6  jal         func_56F318
    ctx->pc = 0x571074u;
    SET_GPR_U32(ctx, 31, 0x57107Cu);
    ctx->pc = 0x571078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x571074u;
    // 0x571078: 0x322400ff  andi        $a0, $s1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x56F318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x56F318u, 0x571074u, 0x57107Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57107Cu;
label_57107c:
    // 0x57107c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x57107Cu;
    {
        const bool branch_taken_0x57107c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x571080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57107Cu;
        // 0x571080: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57107c) {
            ctx->pc = 0x571090u;
            goto label_571090;
        }
    }
    ctx->pc = 0x571084u;
label_571084:
    // 0x571084: 0xc15bd88  jal         func_56F620
    ctx->pc = 0x571084u;
    SET_GPR_U32(ctx, 31, 0x57108Cu);
    ctx->pc = 0x571088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x571084u;
    // 0x571088: 0x322400ff  andi        $a0, $s1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x56F620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x56F620u, 0x571084u, 0x57108Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57108Cu;
label_57108c:
    // 0x57108c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x57108cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_571090:
    // 0x571090: 0x2a220002  slti        $v0, $s1, 0x2
    ctx->pc = 0x571090u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x571094: 0x1440ffd2  bnez        $v0, . + 4 + (-0x2E << 2)
    ctx->pc = 0x571094u;
    {
        const bool branch_taken_0x571094 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x571098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x571094u;
        // 0x571098: 0x2402002c  addiu       $v0, $zero, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x571094) {
            ctx->pc = 0x570FE0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_570fe0;
        }
    }
    ctx->pc = 0x57109Cu;
    // 0x57109c: 0x8f8391b4  lw          $v1, -0x6E4C($gp)
    ctx->pc = 0x57109cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x5710a0: 0x8c620268  lw          $v0, 0x268($v1)
    ctx->pc = 0x5710a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 616)));
    // 0x5710a4: 0x18400003  blez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5710A4u;
    {
        const bool branch_taken_0x5710a4 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x5710A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5710A4u;
        // 0x5710a8: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5710a4) {
            ctx->pc = 0x5710B4u;
            goto label_5710b4;
        }
    }
    ctx->pc = 0x5710ACu;
    // 0x5710ac: 0xac620268  sw          $v0, 0x268($v1)
    ctx->pc = 0x5710acu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 616), GPR_U32(ctx, 2));
    // 0x5710b0: 0x8f8391b4  lw          $v1, -0x6E4C($gp)
    ctx->pc = 0x5710b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
label_5710b4:
    // 0x5710b4: 0x8c620254  lw          $v0, 0x254($v1)
    ctx->pc = 0x5710b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 596)));
    // 0x5710b8: 0x18400005  blez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5710B8u;
    {
        const bool branch_taken_0x5710b8 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x5710BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5710B8u;
        // 0x5710bc: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5710b8) {
            ctx->pc = 0x5710D0u;
            goto label_5710d0;
        }
    }
    ctx->pc = 0x5710C0u;
    // 0x5710c0: 0x1c400003  bgtz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5710C0u;
    {
        const bool branch_taken_0x5710c0 = (GPR_S32(ctx, 2) > 0);
        ctx->pc = 0x5710C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5710C0u;
        // 0x5710c4: 0xac620254  sw          $v0, 0x254($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 596), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5710c0) {
            ctx->pc = 0x5710D0u;
            goto label_5710d0;
        }
    }
    ctx->pc = 0x5710C8u;
    // 0x5710c8: 0xc15a180  jal         func_568600
    ctx->pc = 0x5710C8u;
    SET_GPR_U32(ctx, 31, 0x5710D0u);
    ctx->pc = 0x568600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x568600u, 0x5710C8u, 0x5710D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5710D0u;
label_5710d0:
    // 0x5710d0: 0xc14fe58  jal         func_53F960
    ctx->pc = 0x5710D0u;
    SET_GPR_U32(ctx, 31, 0x5710D8u);
    ctx->pc = 0x53F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F960u, 0x5710D0u, 0x5710D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5710D8u;
label_5710d8:
    // 0x5710d8: 0xc15a02a  jal         func_5680A8
    ctx->pc = 0x5710D8u;
    SET_GPR_U32(ctx, 31, 0x5710E0u);
    ctx->pc = 0x5680A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5680A8u, 0x5710D8u, 0x5710E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5710E0u;
label_5710e0:
    // 0x5710e0: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x5710e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x5710e4: 0x9043029a  lbu         $v1, 0x29A($v0)
    ctx->pc = 0x5710e4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 666)));
    // 0x5710e8: 0x50600005  beql        $v1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x5710E8u;
    {
        const bool branch_taken_0x5710e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x5710e8) {
            ctx->pc = 0x5710ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5710E8u;
            // 0x5710ec: 0x90430297  lbu         $v1, 0x297($v0) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 663)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x571100u;
            goto label_571100;
        }
    }
    ctx->pc = 0x5710F0u;
    // 0x5710f0: 0xc159e76  jal         func_5679D8
    ctx->pc = 0x5710F0u;
    SET_GPR_U32(ctx, 31, 0x5710F8u);
    ctx->pc = 0x5679D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5679D8u, 0x5710F0u, 0x5710F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5710F8u;
label_5710f8:
    // 0x5710f8: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x5710f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x5710fc: 0x90430297  lbu         $v1, 0x297($v0)
    ctx->pc = 0x5710fcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 663)));
label_571100:
    // 0x571100: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x571100u;
    {
        const bool branch_taken_0x571100 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x571100) {
            ctx->pc = 0x571110u;
            goto label_571110;
        }
    }
    ctx->pc = 0x571108u;
    // 0x571108: 0xc173410  jal         func_5CD040
    ctx->pc = 0x571108u;
    SET_GPR_U32(ctx, 31, 0x571110u);
    ctx->pc = 0x5CD040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CD040u, 0x571108u, 0x571110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x571110u;
label_571110:
    // 0x571110: 0xc173668  jal         func_5CD9A0
    ctx->pc = 0x571110u;
    SET_GPR_U32(ctx, 31, 0x571118u);
    ctx->pc = 0x5CD9A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CD9A0u, 0x571110u, 0x571118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x571118u;
label_571118:
    // 0x571118: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x571118u;
    {
        const bool branch_taken_0x571118 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x57111Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x571118u;
        // 0x57111c: 0x8f8391b4  lw          $v1, -0x6E4C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x571118) {
            ctx->pc = 0x571188u;
            goto label_571188;
        }
    }
    ctx->pc = 0x571120u;
    // 0x571120: 0x9062028a  lbu         $v0, 0x28A($v1)
    ctx->pc = 0x571120u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 650)));
    // 0x571124: 0x54400019  bnel        $v0, $zero, . + 4 + (0x19 << 2)
    ctx->pc = 0x571124u;
    {
        const bool branch_taken_0x571124 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x571124) {
            ctx->pc = 0x571128u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x571124u;
            // 0x571128: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x57118Cu;
            goto label_57118c;
        }
    }
    ctx->pc = 0x57112Cu;
    // 0x57112c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x57112cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x571130: 0xa062028a  sb          $v0, 0x28A($v1)
    ctx->pc = 0x571130u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 650), (uint8_t)GPR_U32(ctx, 2));
    // 0x571134: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x571134u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x571138: 0x8c63e060  lw          $v1, -0x1FA0($v1)
    ctx->pc = 0x571138u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x90E060u));
    // 0x57113c: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x57113Cu;
    {
        const bool branch_taken_0x57113c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x571140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57113Cu;
        // 0x571140: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57113c) {
            ctx->pc = 0x571154u;
            goto label_571154;
        }
    }
    ctx->pc = 0x571144u;
    // 0x571144: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x571144u;
    SET_GPR_U32(ctx, 31, 0x57114Cu);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x571144u, 0x57114Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57114Cu;
label_57114c:
    // 0x57114c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x57114Cu;
    {
        const bool branch_taken_0x57114c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x571150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57114Cu;
        // 0x571150: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x57114c) {
            ctx->pc = 0x571158u;
            goto label_571158;
        }
    }
    ctx->pc = 0x571154u;
label_571154:
    // 0x571154: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x571154u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_571158:
    // 0x571158: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x571158u;
    {
        const bool branch_taken_0x571158 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x57115Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x571158u;
        // 0x57115c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x571158) {
            ctx->pc = 0x57118Cu;
            goto label_57118c;
        }
    }
    ctx->pc = 0x571160u;
    // 0x571160: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x571160u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x571164: 0x8c42e130  lw          $v0, -0x1ED0($v0)
    ctx->pc = 0x571164u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E130u));
    // 0x571168: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x571168u;
    {
        const bool branch_taken_0x571168 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x57116Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x571168u;
        // 0x57116c: 0x24130002  addiu       $s3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x571168) {
            ctx->pc = 0x571190u;
            goto label_571190;
        }
    }
    ctx->pc = 0x571170u;
    // 0x571170: 0xc123e7c  jal         func_48F9F0
    ctx->pc = 0x571170u;
    SET_GPR_U32(ctx, 31, 0x571178u);
    ctx->pc = 0x571174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x571170u;
    // 0x571174: 0x2404004c  addiu       $a0, $zero, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F9F0u, 0x571170u, 0x571178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x571178u;
label_571178:
    // 0x571178: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x571178u;
    {
        const bool branch_taken_0x571178 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x57117Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x571178u;
        // 0x57117c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x571178) {
            ctx->pc = 0x57118Cu;
            goto label_57118c;
        }
    }
    ctx->pc = 0x571180u;
    // 0x571180: 0xc159b4a  jal         func_566D28
    ctx->pc = 0x571180u;
    SET_GPR_U32(ctx, 31, 0x571188u);
    ctx->pc = 0x566D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x566D28u, 0x571180u, 0x571188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x571188u;
label_571188:
    // 0x571188: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x571188u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_57118c:
    // 0x57118c: 0x24130002  addiu       $s3, $zero, 0x2
    ctx->pc = 0x57118cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_571190:
    // 0x571190: 0x8f8391b4  lw          $v1, -0x6E4C($gp)
    ctx->pc = 0x571190u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
label_571194:
    // 0x571194: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x571194u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x571198: 0x11100b  movn        $v0, $zero, $s1
    ctx->pc = 0x571198u;
    if (GPR_U64(ctx, 17) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
    // 0x57119c: 0x24630270  addiu       $v1, $v1, 0x270
    ctx->pc = 0x57119cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 624));
    // 0x5711a0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5711a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5711a4: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x5711a4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5711a8: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x5711A8u;
    {
        const bool branch_taken_0x5711a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5711ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5711A8u;
        // 0x5711ac: 0x26320001  addiu       $s2, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5711a8) {
            ctx->pc = 0x571210u;
            goto label_571210;
        }
    }
    ctx->pc = 0x5711B0u;
    // 0x5711b0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x5711b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x5711b4: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x5711b4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x5711b8: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x5711b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x5711bc: 0x54400015  bnel        $v0, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x5711BCu;
    {
        const bool branch_taken_0x5711bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5711bc) {
            ctx->pc = 0x5711C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5711BCu;
            // 0x5711c0: 0x240882d  daddu       $s1, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x571214u;
            goto label_571214;
        }
    }
    ctx->pc = 0x5711C4u;
    // 0x5711c4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x5711c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5711c8: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x5711c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x5711cc: 0x0  nop
    ctx->pc = 0x5711ccu;
    // NOP
label_5711d0:
    // 0x5711d0: 0x2603000b  addiu       $v1, $s0, 0xB
    ctx->pc = 0x5711d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 11));
    // 0x5711d4: 0x211180b  movn        $v1, $s0, $s1
    ctx->pc = 0x5711d4u;
    if (GPR_U64(ctx, 17) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 16));
    // 0x5711d8: 0x24420274  addiu       $v0, $v0, 0x274
    ctx->pc = 0x5711d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 628));
    // 0x5711dc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5711dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5711e0: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x5711e0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5711e4: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5711E4u;
    {
        const bool branch_taken_0x5711e4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x5711E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5711E4u;
        // 0x5711e8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5711e4) {
            ctx->pc = 0x5711FCu;
            goto label_5711fc;
        }
    }
    ctx->pc = 0x5711ECu;
    // 0x5711ec: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x5711ecu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x5711f0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5711f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5711f4: 0xc14fd10  jal         func_53F440
    ctx->pc = 0x5711F4u;
    SET_GPR_U32(ctx, 31, 0x5711FCu);
    ctx->pc = 0x5711F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5711F4u;
    // 0x5711f8: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F440u, 0x5711F4u, 0x5711FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5711FCu;
label_5711fc:
    // 0x5711fc: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x5711fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x571200: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x571200u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x571204: 0x2e03000b  sltiu       $v1, $s0, 0xB
    ctx->pc = 0x571204u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x571208: 0x1460fff1  bnez        $v1, . + 4 + (-0xF << 2)
    ctx->pc = 0x571208u;
    {
        const bool branch_taken_0x571208 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x57120Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x571208u;
        // 0x57120c: 0x8f8291b4  lw          $v0, -0x6E4C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x571208) {
            ctx->pc = 0x5711D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5711d0;
        }
    }
    ctx->pc = 0x571210u;
label_571210:
    // 0x571210: 0x240882d  daddu       $s1, $s2, $zero
    ctx->pc = 0x571210u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_571214:
    // 0x571214: 0x2e220002  sltiu       $v0, $s1, 0x2
    ctx->pc = 0x571214u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x571218: 0x1440ffde  bnez        $v0, . + 4 + (-0x22 << 2)
    ctx->pc = 0x571218u;
    {
        const bool branch_taken_0x571218 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x57121Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x571218u;
        // 0x57121c: 0x8f8391b4  lw          $v1, -0x6E4C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x571218) {
            ctx->pc = 0x571194u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_571194;
        }
    }
    ctx->pc = 0x571220u;
    // 0x571220: 0xc1598f4  jal         func_5663D0
    ctx->pc = 0x571220u;
    SET_GPR_U32(ctx, 31, 0x571228u);
    ctx->pc = 0x5663D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5663D0u, 0x571220u, 0x571228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x571228u;
label_571228:
    // 0x571228: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x571228u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x57122c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x57122cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x571230: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x571230u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x571234: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x571234u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x571238: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x571238u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x57123c: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x57123cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x571240: 0x3e00008  jr          $ra
    ctx->pc = 0x571240u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x571244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x571240u;
        // 0x571244: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x571240u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x571248u;
}
