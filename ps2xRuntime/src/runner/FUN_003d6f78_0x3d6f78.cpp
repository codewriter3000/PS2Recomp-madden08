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

// Function: FUN_003d6f78
// Address: 0x3d6f78 - 0x3d71c8
void FUN_003d6f78_0x3d6f78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003d6f78_0x3d6f78");
#endif

    switch (ctx->pc) {
        case 0x3d6fa8u: goto label_3d6fa8;
        case 0x3d6fc0u: goto label_3d6fc0;
        case 0x3d6fccu: goto label_3d6fcc;
        case 0x3d6fe4u: goto label_3d6fe4;
        case 0x3d6ff8u: goto label_3d6ff8;
        case 0x3d7010u: goto label_3d7010;
        case 0x3d7020u: goto label_3d7020;
        case 0x3d702cu: goto label_3d702c;
        case 0x3d7040u: goto label_3d7040;
        case 0x3d705cu: goto label_3d705c;
        case 0x3d70b4u: goto label_3d70b4;
        case 0x3d70f8u: goto label_3d70f8;
        case 0x3d710cu: goto label_3d710c;
        case 0x3d7120u: goto label_3d7120;
        case 0x3d7130u: goto label_3d7130;
        case 0x3d7144u: goto label_3d7144;
        case 0x3d7158u: goto label_3d7158;
        case 0x3d716cu: goto label_3d716c;
        case 0x3d7178u: goto label_3d7178;
        case 0x3d7190u: goto label_3d7190;
        case 0x3d71a4u: goto label_3d71a4;
        default: break;
    }

    ctx->pc = 0x3d6f78u;

    // 0x3d6f78: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x3d6f78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x3d6f7c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x3d6f7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x3d6f80: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x3d6f80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x3d6f84: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3d6f84u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d6f88: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x3d6f88u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d6f8c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x3d6f8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x3d6f90: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x3d6f90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x3d6f94: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x3d6f94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x3d6f98: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x3d6f98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x3d6f9c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d6f9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3d6fa0: 0xc0f634e  jal         func_3D8D38
    ctx->pc = 0x3D6FA0u;
    SET_GPR_U32(ctx, 31, 0x3D6FA8u);
    ctx->pc = 0x3D6FA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D6FA0u;
    // 0x3d6fa4: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D8D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D8D38u, 0x3D6FA0u, 0x3D6FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D6FA8u;
label_3d6fa8:
    // 0x3d6fa8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x3d6fa8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d6fac: 0x1260007d  beqz        $s3, . + 4 + (0x7D << 2)
    ctx->pc = 0x3D6FACu;
    {
        const bool branch_taken_0x3d6fac = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D6FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6FACu;
        // 0x3d6fb0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d6fac) {
            ctx->pc = 0x3D71A4u;
            goto label_3d71a4;
        }
    }
    ctx->pc = 0x3D6FB4u;
    // 0x3d6fb4: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3d6fb4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3d6fb8: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D6FB8u;
    SET_GPR_U32(ctx, 31, 0x3D6FC0u);
    ctx->pc = 0x3D6FBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D6FB8u;
    // 0x3d6fbc: 0x24a50208  addiu       $a1, $a1, 0x208 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 520));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D6FB8u, 0x3D6FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D6FC0u;
label_3d6fc0:
    // 0x3d6fc0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3d6fc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d6fc4: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x3D6FC4u;
    SET_GPR_U32(ctx, 31, 0x3D6FCCu);
    ctx->pc = 0x3D6FC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D6FC4u;
    // 0x3d6fc8: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3D6FC4u, 0x3D6FCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D6FCCu;
label_3d6fcc:
    // 0x3d6fcc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3d6fccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d6fd0: 0x6400075  bltz        $s2, . + 4 + (0x75 << 2)
    ctx->pc = 0x3D6FD0u;
    {
        const bool branch_taken_0x3d6fd0 = (GPR_S32(ctx, 18) < 0);
        ctx->pc = 0x3D6FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6FD0u;
        // 0x3d6fd4: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d6fd0) {
            ctx->pc = 0x3D71A8u;
            goto label_3d71a8;
        }
    }
    ctx->pc = 0x3D6FD8u;
    // 0x3d6fd8: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x3d6fd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x3d6fdc: 0xc0f6344  jal         func_3D8D10
    ctx->pc = 0x3D6FDCu;
    SET_GPR_U32(ctx, 31, 0x3D6FE4u);
    ctx->pc = 0x3D6FE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D6FDCu;
    // 0x3d6fe0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D8D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D8D10u, 0x3D6FDCu, 0x3D6FE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D6FE4u;
label_3d6fe4:
    // 0x3d6fe4: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3d6fe4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3d6fe8: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x3d6fe8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d6fec: 0x24a50210  addiu       $a1, $a1, 0x210
    ctx->pc = 0x3d6fecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 528));
    // 0x3d6ff0: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D6FF0u;
    SET_GPR_U32(ctx, 31, 0x3D6FF8u);
    ctx->pc = 0x3D6FF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D6FF0u;
    // 0x3d6ff4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D6FF0u, 0x3D6FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D6FF8u;
label_3d6ff8:
    // 0x3d6ff8: 0x10400054  beqz        $v0, . + 4 + (0x54 << 2)
    ctx->pc = 0x3D6FF8u;
    {
        const bool branch_taken_0x3d6ff8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D6FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6FF8u;
        // 0x3d6ffc: 0x3c056c61  lui         $a1, 0x6C61 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27745 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d6ff8) {
            ctx->pc = 0x3D714Cu;
            goto label_3d714c;
        }
    }
    ctx->pc = 0x3D7000u;
    // 0x3d7000: 0x8e860008  lw          $a2, 0x8($s4)
    ctx->pc = 0x3d7000u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x3d7004: 0x24040664  addiu       $a0, $zero, 0x664
    ctx->pc = 0x3d7004u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1636));
    // 0x3d7008: 0xc115b48  jal         func_456D20
    ctx->pc = 0x3D7008u;
    SET_GPR_U32(ctx, 31, 0x3D7010u);
    ctx->pc = 0x3D700Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7008u;
    // 0x3d700c: 0x34a57363  ori         $a1, $a1, 0x7363 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29539);
    ctx->in_delay_slot = false;
    ctx->pc = 0x456D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456D20u, 0x3D7008u, 0x3D7010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7010u;
label_3d7010:
    // 0x3d7010: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3d7010u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7014: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3d7014u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7018: 0xc0f64aa  jal         func_3D92A8
    ctx->pc = 0x3D7018u;
    SET_GPR_U32(ctx, 31, 0x3D7020u);
    ctx->pc = 0x3D701Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7018u;
    // 0x3d701c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D92A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D92A8u, 0x3D7018u, 0x3D7020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7020u;
label_3d7020:
    // 0x3d7020: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3d7020u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7024: 0xc0f6cea  jal         func_3DB3A8
    ctx->pc = 0x3D7024u;
    SET_GPR_U32(ctx, 31, 0x3D702Cu);
    ctx->pc = 0x3D7028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7024u;
    // 0x3d7028: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DB3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DB3A8u, 0x3D7024u, 0x3D702Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D702Cu;
label_3d702c:
    // 0x3d702c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3d702cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7030: 0x12200039  beqz        $s1, . + 4 + (0x39 << 2)
    ctx->pc = 0x3D7030u;
    {
        const bool branch_taken_0x3d7030 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D7034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D7030u;
        // 0x3d7034: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d7030) {
            ctx->pc = 0x3D7118u;
            goto label_3d7118;
        }
    }
    ctx->pc = 0x3D7038u;
    // 0x3d7038: 0xc0f6a98  jal         func_3DAA60
    ctx->pc = 0x3D7038u;
    SET_GPR_U32(ctx, 31, 0x3D7040u);
    ctx->pc = 0x3D703Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7038u;
    // 0x3d703c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DAA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DAA60u, 0x3D7038u, 0x3D7040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7040u;
label_3d7040:
    // 0x3d7040: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3d7040u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7044: 0x200182d  daddu       $v1, $s0, $zero
    ctx->pc = 0x3d7044u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7048: 0x2121025  or          $v0, $s0, $s2
    ctx->pc = 0x3d7048u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) | GPR_U64(ctx, 18));
    // 0x3d704c: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x3d704cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x3d7050: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x3D7050u;
    {
        const bool branch_taken_0x3d7050 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D7054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D7050u;
        // 0x3d7054: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d7050) {
            ctx->pc = 0x3D70B0u;
            goto label_3d70b0;
        }
    }
    ctx->pc = 0x3D7058u;
    // 0x3d7058: 0x26020660  addiu       $v0, $s0, 0x660
    ctx->pc = 0x3d7058u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1632));
label_3d705c:
    // 0x3d705c: 0x68640007  ldl         $a0, 0x7($v1)
    ctx->pc = 0x3d705cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x3d7060: 0x6c640000  ldr         $a0, 0x0($v1)
    ctx->pc = 0x3d7060u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x3d7064: 0x6865000f  ldl         $a1, 0xF($v1)
    ctx->pc = 0x3d7064u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x3d7068: 0x6c650008  ldr         $a1, 0x8($v1)
    ctx->pc = 0x3d7068u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x3d706c: 0x68660017  ldl         $a2, 0x17($v1)
    ctx->pc = 0x3d706cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x3d7070: 0x6c660010  ldr         $a2, 0x10($v1)
    ctx->pc = 0x3d7070u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x3d7074: 0x6868001f  ldl         $t0, 0x1F($v1)
    ctx->pc = 0x3d7074u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x3d7078: 0x6c680018  ldr         $t0, 0x18($v1)
    ctx->pc = 0x3d7078u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x3d707c: 0xb0e40007  sdl         $a0, 0x7($a3)
    ctx->pc = 0x3d707cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d7080: 0xb4e40000  sdr         $a0, 0x0($a3)
    ctx->pc = 0x3d7080u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d7084: 0xb0e5000f  sdl         $a1, 0xF($a3)
    ctx->pc = 0x3d7084u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d7088: 0xb4e50008  sdr         $a1, 0x8($a3)
    ctx->pc = 0x3d7088u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d708c: 0xb0e60017  sdl         $a2, 0x17($a3)
    ctx->pc = 0x3d708cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d7090: 0xb4e60010  sdr         $a2, 0x10($a3)
    ctx->pc = 0x3d7090u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d7094: 0xb0e8001f  sdl         $t0, 0x1F($a3)
    ctx->pc = 0x3d7094u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d7098: 0xb4e80018  sdr         $t0, 0x18($a3)
    ctx->pc = 0x3d7098u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d709c: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x3d709cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x3d70a0: 0x1462ffee  bne         $v1, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x3D70A0u;
    {
        const bool branch_taken_0x3d70a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3D70A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D70A0u;
        // 0x3d70a4: 0x24e70020  addiu       $a3, $a3, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d70a0) {
            ctx->pc = 0x3D705Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3d705c;
        }
    }
    ctx->pc = 0x3D70A8u;
    // 0x3d70a8: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x3D70A8u;
    {
        const bool branch_taken_0x3d70a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3d70a8) {
            ctx->pc = 0x3D70E0u;
            goto label_3d70e0;
        }
    }
    ctx->pc = 0x3D70B0u;
label_3d70b0:
    // 0x3d70b0: 0x26020660  addiu       $v0, $s0, 0x660
    ctx->pc = 0x3d70b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1632));
label_3d70b4:
    // 0x3d70b4: 0xdc690000  ld          $t1, 0x0($v1)
    ctx->pc = 0x3d70b4u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3d70b8: 0xdc6a0008  ld          $t2, 0x8($v1)
    ctx->pc = 0x3d70b8u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x3d70bc: 0xdc640010  ld          $a0, 0x10($v1)
    ctx->pc = 0x3d70bcu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x3d70c0: 0xdc650018  ld          $a1, 0x18($v1)
    ctx->pc = 0x3d70c0u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x3d70c4: 0xfce90000  sd          $t1, 0x0($a3)
    ctx->pc = 0x3d70c4u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 9));
    // 0x3d70c8: 0xfcea0008  sd          $t2, 0x8($a3)
    ctx->pc = 0x3d70c8u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 8), GPR_U64(ctx, 10));
    // 0x3d70cc: 0xfce40010  sd          $a0, 0x10($a3)
    ctx->pc = 0x3d70ccu;
    WRITE64(ADD32(GPR_U32(ctx, 7), 16), GPR_U64(ctx, 4));
    // 0x3d70d0: 0xfce50018  sd          $a1, 0x18($a3)
    ctx->pc = 0x3d70d0u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 24), GPR_U64(ctx, 5));
    // 0x3d70d4: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x3d70d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x3d70d8: 0x1462fff6  bne         $v1, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x3D70D8u;
    {
        const bool branch_taken_0x3d70d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3D70DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D70D8u;
        // 0x3d70dc: 0x24e70020  addiu       $a3, $a3, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d70d8) {
            ctx->pc = 0x3D70B4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3d70b4;
        }
    }
    ctx->pc = 0x3D70E0u;
label_3d70e0:
    // 0x3d70e0: 0x8c680000  lw          $t0, 0x0($v1)
    ctx->pc = 0x3d70e0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3d70e4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3d70e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d70e8: 0xace80000  sw          $t0, 0x0($a3)
    ctx->pc = 0x3d70e8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 8));
    // 0x3d70ec: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3d70ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d70f0: 0xc0f6a74  jal         func_3DA9D0
    ctx->pc = 0x3D70F0u;
    SET_GPR_U32(ctx, 31, 0x3D70F8u);
    ctx->pc = 0x3D70F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D70F0u;
    // 0x3d70f4: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DA9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DA9D0u, 0x3D70F0u, 0x3D70F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D70F8u;
label_3d70f8:
    // 0x3d70f8: 0x3c056c61  lui         $a1, 0x6C61
    ctx->pc = 0x3d70f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27745 << 16));
    // 0x3d70fc: 0x8e860008  lw          $a2, 0x8($s4)
    ctx->pc = 0x3d70fcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x3d7100: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3d7100u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7104: 0xc115b8a  jal         func_456E28
    ctx->pc = 0x3D7104u;
    SET_GPR_U32(ctx, 31, 0x3D710Cu);
    ctx->pc = 0x3D7108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7104u;
    // 0x3d7108: 0x34a57363  ori         $a1, $a1, 0x7363 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29539);
    ctx->in_delay_slot = false;
    ctx->pc = 0x456E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456E28u, 0x3D7104u, 0x3D710Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D710Cu;
label_3d710c:
    // 0x3d710c: 0x240802d  daddu       $s0, $s2, $zero
    ctx->pc = 0x3d710cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7110: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x3D7110u;
    {
        const bool branch_taken_0x3d7110 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D7114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D7110u;
        // 0x3d7114: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d7110) {
            ctx->pc = 0x3D7134u;
            goto label_3d7134;
        }
    }
    ctx->pc = 0x3D7118u;
label_3d7118:
    // 0x3d7118: 0xc0f6a44  jal         func_3DA910
    ctx->pc = 0x3D7118u;
    SET_GPR_U32(ctx, 31, 0x3D7120u);
    ctx->pc = 0x3D711Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7118u;
    // 0x3d711c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DA910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DA910u, 0x3D7118u, 0x3D7120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7120u;
label_3d7120:
    // 0x3d7120: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3d7120u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7124: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3d7124u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7128: 0xc0f6cb0  jal         func_3DB2C0
    ctx->pc = 0x3D7128u;
    SET_GPR_U32(ctx, 31, 0x3D7130u);
    ctx->pc = 0x3D712Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7128u;
    // 0x3d712c: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DB2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DB2C0u, 0x3D7128u, 0x3D7130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7130u;
label_3d7130:
    // 0x3d7130: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x3d7130u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3d7134:
    // 0x3d7134: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3d7134u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7138: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3d7138u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d713c: 0xc0f6452  jal         func_3D9148
    ctx->pc = 0x3D713Cu;
    SET_GPR_U32(ctx, 31, 0x3D7144u);
    ctx->pc = 0x3D7140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D713Cu;
    // 0x3d7140: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D9148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D9148u, 0x3D713Cu, 0x3D7144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7144u;
label_3d7144:
    // 0x3d7144: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x3D7144u;
    {
        const bool branch_taken_0x3d7144 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D7148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D7144u;
        // 0x3d7148: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d7144) {
            ctx->pc = 0x3D71A8u;
            goto label_3d71a8;
        }
    }
    ctx->pc = 0x3D714Cu;
label_3d714c:
    // 0x3d714c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3d714cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7150: 0xc0f6cea  jal         func_3DB3A8
    ctx->pc = 0x3D7150u;
    SET_GPR_U32(ctx, 31, 0x3D7158u);
    ctx->pc = 0x3D7154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7150u;
    // 0x3d7154: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DB3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DB3A8u, 0x3D7150u, 0x3D7158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7158u;
label_3d7158:
    // 0x3d7158: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3d7158u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d715c: 0x12200011  beqz        $s1, . + 4 + (0x11 << 2)
    ctx->pc = 0x3D715Cu;
    {
        const bool branch_taken_0x3d715c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D7160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D715Cu;
        // 0x3d7160: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d715c) {
            ctx->pc = 0x3D71A4u;
            goto label_3d71a4;
        }
    }
    ctx->pc = 0x3D7164u;
    // 0x3d7164: 0xc0f6d00  jal         func_3DB400
    ctx->pc = 0x3D7164u;
    SET_GPR_U32(ctx, 31, 0x3D716Cu);
    ctx->pc = 0x3D7168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7164u;
    // 0x3d7168: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DB400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DB400u, 0x3D7164u, 0x3D716Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D716Cu;
label_3d716c:
    // 0x3d716c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3d716cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7170: 0xc0f6aca  jal         func_3DAB28
    ctx->pc = 0x3D7170u;
    SET_GPR_U32(ctx, 31, 0x3D7178u);
    ctx->pc = 0x3D7174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7170u;
    // 0x3d7174: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DAB28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DAB28u, 0x3D7170u, 0x3D7178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7178u;
label_3d7178:
    // 0x3d7178: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3d7178u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d717c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3d717cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7180: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x3d7180u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x3d7184: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3d7184u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7188: 0xc0f6452  jal         func_3D9148
    ctx->pc = 0x3D7188u;
    SET_GPR_U32(ctx, 31, 0x3D7190u);
    ctx->pc = 0x3D718Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7188u;
    // 0x3d718c: 0x2407ffff  addiu       $a3, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D9148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D9148u, 0x3D7188u, 0x3D7190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7190u;
label_3d7190:
    // 0x3d7190: 0x3c056c61  lui         $a1, 0x6C61
    ctx->pc = 0x3d7190u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27745 << 16));
    // 0x3d7194: 0x8e860008  lw          $a2, 0x8($s4)
    ctx->pc = 0x3d7194u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x3d7198: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3d7198u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d719c: 0xc115b8a  jal         func_456E28
    ctx->pc = 0x3D719Cu;
    SET_GPR_U32(ctx, 31, 0x3D71A4u);
    ctx->pc = 0x3D71A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D719Cu;
    // 0x3d71a0: 0x34a57363  ori         $a1, $a1, 0x7363 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29539);
    ctx->in_delay_slot = false;
    ctx->pc = 0x456E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456E28u, 0x3D719Cu, 0x3D71A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D71A4u;
label_3d71a4:
    // 0x3d71a4: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x3d71a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_3d71a8:
    // 0x3d71a8: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x3d71a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3d71ac: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x3d71acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3d71b0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x3d71b0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3d71b4: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x3d71b4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3d71b8: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x3d71b8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3d71bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d71bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3d71c0: 0x3e00008  jr          $ra
    ctx->pc = 0x3D71C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D71C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D71C0u;
        // 0x3d71c4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D71C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D71C8u;
}
