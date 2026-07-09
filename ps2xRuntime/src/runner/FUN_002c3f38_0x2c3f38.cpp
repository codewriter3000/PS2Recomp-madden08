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

// Function: FUN_002c3f38
// Address: 0x2c3f38 - 0x2c4030
void FUN_002c3f38_0x2c3f38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002c3f38_0x2c3f38");
#endif

    switch (ctx->pc) {
        case 0x2c3f60u: goto label_2c3f60;
        case 0x2c3f74u: goto label_2c3f74;
        case 0x2c3fa4u: goto label_2c3fa4;
        case 0x2c3fb0u: goto label_2c3fb0;
        case 0x2c3fb8u: goto label_2c3fb8;
        case 0x2c3fc0u: goto label_2c3fc0;
        case 0x2c3fd0u: goto label_2c3fd0;
        case 0x2c3fdcu: goto label_2c3fdc;
        case 0x2c3fe4u: goto label_2c3fe4;
        case 0x2c3fecu: goto label_2c3fec;
        case 0x2c3ffcu: goto label_2c3ffc;
        case 0x2c4004u: goto label_2c4004;
        case 0x2c4014u: goto label_2c4014;
        default: break;
    }

    ctx->pc = 0x2c3f38u;

    // 0x2c3f38: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2c3f38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2c3f3c: 0x938206c1  lbu         $v0, 0x6C1($gp)
    ctx->pc = 0x2c3f3cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 1729)));
    // 0x2c3f40: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2c3f40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2c3f44: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2c3f44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2c3f48: 0x14400032  bnez        $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x2C3F48u;
    {
        const bool branch_taken_0x2c3f48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C3F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3F48u;
        // 0x2c3f4c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c3f48) {
            ctx->pc = 0x2C4014u;
            goto label_2c4014;
        }
    }
    ctx->pc = 0x2C3F50u;
    // 0x2c3f50: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x2c3f50u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2c3f54: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2c3f54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c3f58: 0xc1609da  jal         func_582768
    ctx->pc = 0x2C3F58u;
    SET_GPR_U32(ctx, 31, 0x2C3F60u);
    ctx->pc = 0x2C3F5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C3F58u;
    // 0x2c3f5c: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x582768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x582768u, 0x2C3F58u, 0x2C3F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C3F60u;
label_2c3f60:
    // 0x2c3f60: 0x3c100094  lui         $s0, 0x94
    ctx->pc = 0x2c3f60u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
    // 0x2c3f64: 0x2405012d  addiu       $a1, $zero, 0x12D
    ctx->pc = 0x2c3f64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 301));
    // 0x2c3f68: 0x26102ff8  addiu       $s0, $s0, 0x2FF8
    ctx->pc = 0x2c3f68u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12280));
    // 0x2c3f6c: 0xc14e22e  jal         func_5388B8
    ctx->pc = 0x2C3F6Cu;
    SET_GPR_U32(ctx, 31, 0x2C3F74u);
    ctx->pc = 0x2C3F70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C3F6Cu;
    // 0x2c3f70: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5388B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5388B8u, 0x2C3F6Cu, 0x2C3F74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C3F74u;
label_2c3f74:
    // 0x2c3f74: 0x3c03004b  lui         $v1, 0x4B
    ctx->pc = 0x2c3f74u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)75 << 16));
    // 0x2c3f78: 0x3c06004b  lui         $a2, 0x4B
    ctx->pc = 0x2c3f78u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)75 << 16));
    // 0x2c3f7c: 0x3c02004a  lui         $v0, 0x4A
    ctx->pc = 0x2c3f7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)74 << 16));
    // 0x2c3f80: 0x24635828  addiu       $v1, $v1, 0x5828
    ctx->pc = 0x2c3f80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 22568));
    // 0x2c3f84: 0x24c60d38  addiu       $a2, $a2, 0xD38
    ctx->pc = 0x2c3f84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 3384));
    // 0x2c3f88: 0x244261d8  addiu       $v0, $v0, 0x61D8
    ctx->pc = 0x2c3f88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25048));
    // 0x2c3f8c: 0xae030148  sw          $v1, 0x148($s0)
    ctx->pc = 0x2c3f8cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 328), GPR_U32(ctx, 3));
    // 0x2c3f90: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2c3f90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c3f94: 0xae060128  sw          $a2, 0x128($s0)
    ctx->pc = 0x2c3f94u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 296), GPR_U32(ctx, 6));
    // 0x2c3f98: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2c3f98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c3f9c: 0xc162308  jal         func_588C20
    ctx->pc = 0x2C3F9Cu;
    SET_GPR_U32(ctx, 31, 0x2C3FA4u);
    ctx->pc = 0x2C3FA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C3F9Cu;
    // 0x2c3fa0: 0xae020028  sw          $v0, 0x28($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x588C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x588C20u, 0x2C3F9Cu, 0x2C3FA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C3FA4u;
label_2c3fa4:
    // 0x2c3fa4: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x2c3fa4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x2c3fa8: 0xc1c26f6  jal         func_709BD8
    ctx->pc = 0x2C3FA8u;
    SET_GPR_U32(ctx, 31, 0x2C3FB0u);
    ctx->pc = 0x2C3FACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C3FA8u;
    // 0x2c3fac: 0x24848530  addiu       $a0, $a0, -0x7AD0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935856));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709BD8u, 0x2C3FA8u, 0x2C3FB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C3FB0u;
label_2c3fb0:
    // 0x2c3fb0: 0xc162400  jal         func_589000
    ctx->pc = 0x2C3FB0u;
    SET_GPR_U32(ctx, 31, 0x2C3FB8u);
    ctx->pc = 0x2C3FB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C3FB0u;
    // 0x2c3fb4: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x589000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x589000u, 0x2C3FB0u, 0x2C3FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C3FB8u;
label_2c3fb8:
    // 0x2c3fb8: 0xc162e42  jal         func_58B908
    ctx->pc = 0x2C3FB8u;
    SET_GPR_U32(ctx, 31, 0x2C3FC0u);
    ctx->pc = 0x2C3FBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C3FB8u;
    // 0x2c3fbc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58B908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58B908u, 0x2C3FB8u, 0x2C3FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C3FC0u;
label_2c3fc0:
    // 0x2c3fc0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2c3fc0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c3fc4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2c3fc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c3fc8: 0xc162bd4  jal         func_58AF50
    ctx->pc = 0x2C3FC8u;
    SET_GPR_U32(ctx, 31, 0x2C3FD0u);
    ctx->pc = 0x2C3FCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C3FC8u;
    // 0x2c3fcc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58AF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58AF50u, 0x2C3FC8u, 0x2C3FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C3FD0u;
label_2c3fd0:
    // 0x2c3fd0: 0x278506d0  addiu       $a1, $gp, 0x6D0
    ctx->pc = 0x2c3fd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 1744));
    // 0x2c3fd4: 0xc12e09a  jal         func_4B8268
    ctx->pc = 0x2C3FD4u;
    SET_GPR_U32(ctx, 31, 0x2C3FDCu);
    ctx->pc = 0x2C3FD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C3FD4u;
    // 0x2c3fd8: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8268u, 0x2C3FD4u, 0x2C3FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C3FDCu;
label_2c3fdc:
    // 0x2c3fdc: 0xc12ee2a  jal         func_4BB8A8
    ctx->pc = 0x2C3FDCu;
    SET_GPR_U32(ctx, 31, 0x2C3FE4u);
    ctx->pc = 0x2C3FE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C3FDCu;
    // 0x2c3fe0: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BB8A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BB8A8u, 0x2C3FDCu, 0x2C3FE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C3FE4u;
label_2c3fe4:
    // 0x2c3fe4: 0xc1534b2  jal         func_54D2C8
    ctx->pc = 0x2C3FE4u;
    SET_GPR_U32(ctx, 31, 0x2C3FECu);
    ctx->pc = 0x54D2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54D2C8u, 0x2C3FE4u, 0x2C3FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C3FECu;
label_2c3fec:
    // 0x2c3fec: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x2c3fecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x2c3ff0: 0x24a56660  addiu       $a1, $a1, 0x6660
    ctx->pc = 0x2c3ff0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26208));
    // 0x2c3ff4: 0xc1ea7e0  jal         func_7A9F80
    ctx->pc = 0x2C3FF4u;
    SET_GPR_U32(ctx, 31, 0x2C3FFCu);
    ctx->pc = 0x2C3FF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C3FF4u;
    // 0x2c3ff8: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9F80u, 0x2C3FF4u, 0x2C3FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C3FFCu;
label_2c3ffc:
    // 0x2c3ffc: 0xc12bac0  jal         func_4AEB00
    ctx->pc = 0x2C3FFCu;
    SET_GPR_U32(ctx, 31, 0x2C4004u);
    ctx->pc = 0x4AEB00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AEB00u, 0x2C3FFCu, 0x2C4004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4004u;
label_2c4004:
    // 0x2c4004: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x2c4004u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x2c4008: 0x24a56308  addiu       $a1, $a1, 0x6308
    ctx->pc = 0x2c4008u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25352));
    // 0x2c400c: 0xc1ea7e0  jal         func_7A9F80
    ctx->pc = 0x2C400Cu;
    SET_GPR_U32(ctx, 31, 0x2C4014u);
    ctx->pc = 0x2C4010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C400Cu;
    // 0x2c4010: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9F80u, 0x2C400Cu, 0x2C4014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4014u;
label_2c4014:
    // 0x2c4014: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2c4014u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c4018: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2c4018u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2c401c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2c401cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c4020: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c4020u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c4024: 0xa38206c1  sb          $v0, 0x6C1($gp)
    ctx->pc = 0x2c4024u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 1729), (uint8_t)GPR_U32(ctx, 2));
    // 0x2c4028: 0x3e00008  jr          $ra
    ctx->pc = 0x2C4028u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C402Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4028u;
        // 0x2c402c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C4028u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C4030u;
}
