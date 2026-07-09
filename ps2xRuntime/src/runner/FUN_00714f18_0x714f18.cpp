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

// Function: FUN_00714f18
// Address: 0x714f18 - 0x715100
void FUN_00714f18_0x714f18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00714f18_0x714f18");
#endif

    switch (ctx->pc) {
        case 0x714f34u: goto label_714f34;
        case 0x714f4cu: goto label_714f4c;
        case 0x714f58u: goto label_714f58;
        case 0x714f64u: goto label_714f64;
        case 0x714f70u: goto label_714f70;
        case 0x714f7cu: goto label_714f7c;
        case 0x7150d0u: goto label_7150d0;
        case 0x7150e8u: goto label_7150e8;
        default: break;
    }

    ctx->pc = 0x714f18u;

    // 0x714f18: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x714f18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x714f1c: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x714f1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x714f20: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x714f20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x714f24: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x714f24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x714f28: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x714f28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x714f2c: 0xc1f6f92  jal         func_7DBE48
    ctx->pc = 0x714F2Cu;
    SET_GPR_U32(ctx, 31, 0x714F34u);
    ctx->pc = 0x7DBE48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DBE48u, 0x714F2Cu, 0x714F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x714F34u;
label_714f34:
    // 0x714f34: 0x1040006c  beqz        $v0, . + 4 + (0x6C << 2)
    ctx->pc = 0x714F34u;
    {
        const bool branch_taken_0x714f34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x714F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714F34u;
        // 0x714f38: 0x8f82cbe0  lw          $v0, -0x3420($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953952)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x714f34) {
            ctx->pc = 0x7150E8u;
            goto label_7150e8;
        }
    }
    ctx->pc = 0x714F3Cu;
    // 0x714f3c: 0x1040006b  beqz        $v0, . + 4 + (0x6B << 2)
    ctx->pc = 0x714F3Cu;
    {
        const bool branch_taken_0x714f3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x714F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714F3Cu;
        // 0x714f40: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x714f3c) {
            ctx->pc = 0x7150ECu;
            goto label_7150ec;
        }
    }
    ctx->pc = 0x714F44u;
    // 0x714f44: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x714F44u;
    SET_GPR_U32(ctx, 31, 0x714F4Cu);
    ctx->pc = 0x714F48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x714F44u;
    // 0x714f48: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x714F44u, 0x714F4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x714F4Cu;
label_714f4c:
    // 0x714f4c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x714f4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x714f50: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x714F50u;
    SET_GPR_U32(ctx, 31, 0x714F58u);
    ctx->pc = 0x714F54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x714F50u;
    // 0x714f54: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x714F50u, 0x714F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x714F58u;
label_714f58:
    // 0x714f58: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x714f58u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x714f5c: 0xc1c3d6a  jal         func_70F5A8
    ctx->pc = 0x714F5Cu;
    SET_GPR_U32(ctx, 31, 0x714F64u);
    ctx->pc = 0x714F60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x714F5Cu;
    // 0x714f60: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F5A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F5A8u, 0x714F5Cu, 0x714F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x714F64u;
label_714f64:
    // 0x714f64: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x714f64u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x714f68: 0xc1c3d6a  jal         func_70F5A8
    ctx->pc = 0x714F68u;
    SET_GPR_U32(ctx, 31, 0x714F70u);
    ctx->pc = 0x714F6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x714F68u;
    // 0x714f6c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F5A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F5A8u, 0x714F68u, 0x714F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x714F70u;
label_714f70:
    // 0x714f70: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x714f70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x714f74: 0xc1b8e76  jal         func_6E39D8
    ctx->pc = 0x714F74u;
    SET_GPR_U32(ctx, 31, 0x714F7Cu);
    ctx->pc = 0x714F78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x714F74u;
    // 0x714f78: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E39D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E39D8u, 0x714F74u, 0x714F7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x714F7Cu;
label_714f7c:
    // 0x714f7c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x714f7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x714f80: 0x230202b  sltu        $a0, $s1, $s0
    ctx->pc = 0x714f80u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x714f84: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x714f84u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x714f88: 0x211182b  sltu        $v1, $s0, $s1
    ctx->pc = 0x714f88u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x714f8c: 0x223800a  movz        $s0, $s1, $v1
    ctx->pc = 0x714f8cu;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 17));
    // 0x714f90: 0x224100a  movz        $v0, $s1, $a0
    ctx->pc = 0x714f90u;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 17));
    // 0x714f94: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x714f94u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x714f98: 0x2c420011  sltiu       $v0, $v0, 0x11
    ctx->pc = 0x714f98u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x714f9c: 0x14800005  bnez        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x714F9Cu;
    {
        const bool branch_taken_0x714f9c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x714FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714F9Cu;
        // 0x714fa0: 0x38450001  xori        $a1, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x714f9c) {
            ctx->pc = 0x714FB4u;
            goto label_714fb4;
        }
    }
    ctx->pc = 0x714FA4u;
    // 0x714fa4: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x714fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x714fa8: 0x90438797  lbu         $v1, -0x7869($v0)
    ctx->pc = 0x714fa8u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x938797u));
    // 0x714fac: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x714FACu;
    {
        const bool branch_taken_0x714fac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x714fac) {
            ctx->pc = 0x714FDCu;
            goto label_714fdc;
        }
    }
    ctx->pc = 0x714FB4u;
label_714fb4:
    // 0x714fb4: 0x24024e20  addiu       $v0, $zero, 0x4E20
    ctx->pc = 0x714fb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20000));
    // 0x714fb8: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x714fb8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x714fbc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x714fbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x714fc0: 0x240402bc  addiu       $a0, $zero, 0x2BC
    ctx->pc = 0x714fc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 700));
    // 0x714fc4: 0x24050064  addiu       $a1, $zero, 0x64
    ctx->pc = 0x714fc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x714fc8: 0x2406005f  addiu       $a2, $zero, 0x5F
    ctx->pc = 0x714fc8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 95));
    // 0x714fcc: 0x2407005a  addiu       $a3, $zero, 0x5A
    ctx->pc = 0x714fccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
    // 0x714fd0: 0xafa80004  sw          $t0, 0x4($sp)
    ctx->pc = 0x714fd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 8));
    // 0x714fd4: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x714FD4u;
    {
        const bool branch_taken_0x714fd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x714FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714FD4u;
        // 0x714fd8: 0xafa3000c  sw          $v1, 0xC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x714fd4) {
            ctx->pc = 0x7150A0u;
            goto label_7150a0;
        }
    }
    ctx->pc = 0x714FDCu;
label_714fdc:
    // 0x714fdc: 0x10a00028  beqz        $a1, . + 4 + (0x28 << 2)
    ctx->pc = 0x714FDCu;
    {
        const bool branch_taken_0x714fdc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x714FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714FDCu;
        // 0x714fe0: 0x24024e20  addiu       $v0, $zero, 0x4E20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20000));
        ctx->in_delay_slot = false;
        if (branch_taken_0x714fdc) {
            ctx->pc = 0x715080u;
            goto label_715080;
        }
    }
    ctx->pc = 0x714FE4u;
    // 0x714fe4: 0x10c00014  beqz        $a2, . + 4 + (0x14 << 2)
    ctx->pc = 0x714FE4u;
    {
        const bool branch_taken_0x714fe4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x714FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714FE4u;
        // 0x714fe8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x714fe4) {
            ctx->pc = 0x715038u;
            goto label_715038;
        }
    }
    ctx->pc = 0x714FECu;
    // 0x714fec: 0x24034e20  addiu       $v1, $zero, 0x4E20
    ctx->pc = 0x714fecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20000));
    // 0x714ff0: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x714ff0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x714ff4: 0x240503e8  addiu       $a1, $zero, 0x3E8
    ctx->pc = 0x714ff4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
    // 0x714ff8: 0x24060064  addiu       $a2, $zero, 0x64
    ctx->pc = 0x714ff8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x714ffc: 0x2407005f  addiu       $a3, $zero, 0x5F
    ctx->pc = 0x714ffcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 95));
    // 0x715000: 0x2408005a  addiu       $t0, $zero, 0x5A
    ctx->pc = 0x715000u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
    // 0x715004: 0xafa40004  sw          $a0, 0x4($sp)
    ctx->pc = 0x715004u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 4));
    // 0x715008: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x715008u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x71500c: 0xafa50014  sw          $a1, 0x14($sp)
    ctx->pc = 0x71500cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 5));
    // 0x715010: 0xafa60018  sw          $a2, 0x18($sp)
    ctx->pc = 0x715010u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 6));
    // 0x715014: 0xafa70020  sw          $a3, 0x20($sp)
    ctx->pc = 0x715014u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 7));
    // 0x715018: 0xafa80028  sw          $t0, 0x28($sp)
    ctx->pc = 0x715018u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 8));
    // 0x71501c: 0xafa3002c  sw          $v1, 0x2C($sp)
    ctx->pc = 0x71501cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 3));
    // 0x715020: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x715020u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x715024: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x715024u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x715028: 0xafa2000c  sw          $v0, 0xC($sp)
    ctx->pc = 0x715028u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
    // 0x71502c: 0xafa3001c  sw          $v1, 0x1C($sp)
    ctx->pc = 0x71502cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 3));
    // 0x715030: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x715030u;
    {
        const bool branch_taken_0x715030 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x715034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x715030u;
        // 0x715034: 0xafa30024  sw          $v1, 0x24($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x715030) {
            ctx->pc = 0x7150C8u;
            goto label_7150c8;
        }
    }
    ctx->pc = 0x715038u;
label_715038:
    // 0x715038: 0x24034e20  addiu       $v1, $zero, 0x4E20
    ctx->pc = 0x715038u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20000));
    // 0x71503c: 0x240403e8  addiu       $a0, $zero, 0x3E8
    ctx->pc = 0x71503cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
    // 0x715040: 0x24050050  addiu       $a1, $zero, 0x50
    ctx->pc = 0x715040u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x715044: 0x24060046  addiu       $a2, $zero, 0x46
    ctx->pc = 0x715044u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 70));
    // 0x715048: 0x2407003c  addiu       $a3, $zero, 0x3C
    ctx->pc = 0x715048u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x71504c: 0xafa2000c  sw          $v0, 0xC($sp)
    ctx->pc = 0x71504cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
    // 0x715050: 0xafa40014  sw          $a0, 0x14($sp)
    ctx->pc = 0x715050u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 4));
    // 0x715054: 0xafa50018  sw          $a1, 0x18($sp)
    ctx->pc = 0x715054u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 5));
    // 0x715058: 0xafa60020  sw          $a2, 0x20($sp)
    ctx->pc = 0x715058u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 6));
    // 0x71505c: 0xafa70028  sw          $a3, 0x28($sp)
    ctx->pc = 0x71505cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 7));
    // 0x715060: 0xafa3002c  sw          $v1, 0x2C($sp)
    ctx->pc = 0x715060u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 3));
    // 0x715064: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x715064u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x715068: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x715068u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x71506c: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x71506cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x715070: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x715070u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x715074: 0xafa3001c  sw          $v1, 0x1C($sp)
    ctx->pc = 0x715074u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 3));
    // 0x715078: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x715078u;
    {
        const bool branch_taken_0x715078 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71507Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x715078u;
        // 0x71507c: 0xafa30024  sw          $v1, 0x24($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x715078) {
            ctx->pc = 0x7150C8u;
            goto label_7150c8;
        }
    }
    ctx->pc = 0x715080u;
label_715080:
    // 0x715080: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x715080u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x715084: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x715084u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x715088: 0x240403e8  addiu       $a0, $zero, 0x3E8
    ctx->pc = 0x715088u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
    // 0x71508c: 0x24050064  addiu       $a1, $zero, 0x64
    ctx->pc = 0x71508cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x715090: 0x2406005f  addiu       $a2, $zero, 0x5F
    ctx->pc = 0x715090u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 95));
    // 0x715094: 0x2407005a  addiu       $a3, $zero, 0x5A
    ctx->pc = 0x715094u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
    // 0x715098: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x715098u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x71509c: 0xafa8000c  sw          $t0, 0xC($sp)
    ctx->pc = 0x71509cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 8));
label_7150a0:
    // 0x7150a0: 0xafa40014  sw          $a0, 0x14($sp)
    ctx->pc = 0x7150a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 4));
    // 0x7150a4: 0xafa50018  sw          $a1, 0x18($sp)
    ctx->pc = 0x7150a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 5));
    // 0x7150a8: 0xafa60020  sw          $a2, 0x20($sp)
    ctx->pc = 0x7150a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 6));
    // 0x7150ac: 0xafa70028  sw          $a3, 0x28($sp)
    ctx->pc = 0x7150acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 7));
    // 0x7150b0: 0xafa2002c  sw          $v0, 0x2C($sp)
    ctx->pc = 0x7150b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 2));
    // 0x7150b4: 0xafa80000  sw          $t0, 0x0($sp)
    ctx->pc = 0x7150b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 8));
    // 0x7150b8: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x7150b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x7150bc: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x7150bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x7150c0: 0xafa2001c  sw          $v0, 0x1C($sp)
    ctx->pc = 0x7150c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 2));
    // 0x7150c4: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x7150c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
label_7150c8:
    // 0x7150c8: 0xc1c48fa  jal         func_7123E8
    ctx->pc = 0x7150C8u;
    SET_GPR_U32(ctx, 31, 0x7150D0u);
    ctx->pc = 0x7150CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7150C8u;
    // 0x7150cc: 0xafa00030  sw          $zero, 0x30($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7123E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7123E8u, 0x7150C8u, 0x7150D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7150D0u;
label_7150d0:
    // 0x7150d0: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x7150d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x7150d4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7150d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7150d8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7150d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7150dc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7150dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7150e0: 0xc1c4fd8  jal         func_713F60
    ctx->pc = 0x7150E0u;
    SET_GPR_U32(ctx, 31, 0x7150E8u);
    ctx->pc = 0x7150E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7150E0u;
    // 0x7150e4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x713F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x713F60u, 0x7150E0u, 0x7150E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7150E8u;
label_7150e8:
    // 0x7150e8: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x7150e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_7150ec:
    // 0x7150ec: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x7150ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7150f0: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x7150f0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7150f4: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x7150f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7150f8: 0x3e00008  jr          $ra
    ctx->pc = 0x7150F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7150FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7150F8u;
        // 0x7150fc: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7150F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x715100u;
}
