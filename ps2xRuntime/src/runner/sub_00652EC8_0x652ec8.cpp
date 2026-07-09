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

// Function: sub_00652EC8
// Address: 0x652ec8 - 0x653290
void sub_00652EC8_0x652ec8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00652EC8_0x652ec8");
#endif

    switch (ctx->pc) {
        case 0x652f58u: goto label_652f58;
        case 0x652f88u: goto label_652f88;
        case 0x652fb8u: goto label_652fb8;
        case 0x6530f0u: goto label_6530f0;
        case 0x653108u: goto label_653108;
        case 0x653130u: goto label_653130;
        default: break;
    }

    ctx->pc = 0x652ec8u;

    // 0x652ec8: 0x27bdfc70  addiu       $sp, $sp, -0x390
    ctx->pc = 0x652ec8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966384));
    // 0x652ecc: 0x8f8aa0b0  lw          $t2, -0x5F50($gp)
    ctx->pc = 0x652eccu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942896)));
    // 0x652ed0: 0x7fb40340  sq          $s4, 0x340($sp)
    ctx->pc = 0x652ed0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 832), GPR_VEC(ctx, 20));
    // 0x652ed4: 0x7fb20360  sq          $s2, 0x360($sp)
    ctx->pc = 0x652ed4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 864), GPR_VEC(ctx, 18));
    // 0x652ed8: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x652ed8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x652edc: 0x7fb30350  sq          $s3, 0x350($sp)
    ctx->pc = 0x652edcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 848), GPR_VEC(ctx, 19));
    // 0x652ee0: 0x120902d  daddu       $s2, $t1, $zero
    ctx->pc = 0x652ee0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x652ee4: 0x7fb50330  sq          $s5, 0x330($sp)
    ctx->pc = 0x652ee4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 816), GPR_VEC(ctx, 21));
    // 0x652ee8: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x652ee8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x652eec: 0x7fb60320  sq          $s6, 0x320($sp)
    ctx->pc = 0x652eecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 800), GPR_VEC(ctx, 22));
    // 0x652ef0: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x652ef0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x652ef4: 0x7fb00380  sq          $s0, 0x380($sp)
    ctx->pc = 0x652ef4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 896), GPR_VEC(ctx, 16));
    // 0x652ef8: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x652ef8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x652efc: 0x7fb10370  sq          $s1, 0x370($sp)
    ctx->pc = 0x652efcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 880), GPR_VEC(ctx, 17));
    // 0x652f00: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x652f00u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x652f04: 0x7fb70310  sq          $s7, 0x310($sp)
    ctx->pc = 0x652f04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 784), GPR_VEC(ctx, 23));
    // 0x652f08: 0x7fbe0300  sq          $fp, 0x300($sp)
    ctx->pc = 0x652f08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 768), GPR_VEC(ctx, 30));
    // 0x652f0c: 0xffbf02f0  sd          $ra, 0x2F0($sp)
    ctx->pc = 0x652f0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 752), GPR_U64(ctx, 31));
    // 0x652f10: 0xafa002d0  sw          $zero, 0x2D0($sp)
    ctx->pc = 0x652f10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 720), GPR_U32(ctx, 0));
    // 0x652f14: 0x114000d1  beqz        $t2, . + 4 + (0xD1 << 2)
    ctx->pc = 0x652F14u;
    {
        const bool branch_taken_0x652f14 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        ctx->pc = 0x652F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x652F14u;
        // 0x652f18: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x652f14) {
            ctx->pc = 0x65325Cu;
            goto label_65325c;
        }
    }
    ctx->pc = 0x652F1Cu;
    // 0x652f1c: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x652f1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x652f20: 0x161880  sll         $v1, $s6, 2
    ctx->pc = 0x652f20u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 22), 2));
    // 0x652f24: 0x6a1821  addu        $v1, $v1, $t2
    ctx->pc = 0x652f24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 10)));
    // 0x652f28: 0x90441fe8  lbu         $a0, 0x1FE8($v0)
    ctx->pc = 0x652f28u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 8168)));
    // 0x652f2c: 0x10800078  beqz        $a0, . + 4 + (0x78 << 2)
    ctx->pc = 0x652F2Cu;
    {
        const bool branch_taken_0x652f2c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x652F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x652F2Cu;
        // 0x652f30: 0x8c630000  lw          $v1, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x652f2c) {
            ctx->pc = 0x653110u;
            goto label_653110;
        }
    }
    ctx->pc = 0x652F34u;
    // 0x652f34: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x652f34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x652f38: 0x10600069  beqz        $v1, . + 4 + (0x69 << 2)
    ctx->pc = 0x652F38u;
    {
        const bool branch_taken_0x652f38 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x652F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x652F38u;
        // 0x652f3c: 0x60882d  daddu       $s1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x652f38) {
            ctx->pc = 0x6530E0u;
            goto label_6530e0;
        }
    }
    ctx->pc = 0x652F40u;
    // 0x652f40: 0x94620002  lhu         $v0, 0x2($v1)
    ctx->pc = 0x652f40u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x652f44: 0x14560066  bne         $v0, $s6, . + 4 + (0x66 << 2)
    ctx->pc = 0x652F44u;
    {
        const bool branch_taken_0x652f44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 22));
        ctx->pc = 0x652F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x652F44u;
        // 0x652f48: 0x24620023  addiu       $v0, $v1, 0x23 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 35));
        ctx->in_delay_slot = false;
        if (branch_taken_0x652f44) {
            ctx->pc = 0x6530E0u;
            goto label_6530e0;
        }
    }
    ctx->pc = 0x652F4Cu;
    // 0x652f4c: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x652f4cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x652f50: 0x45b821  addu        $s7, $v0, $a1
    ctx->pc = 0x652f50u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x652f54: 0x92e20000  lbu         $v0, 0x0($s7)
    ctx->pc = 0x652f54u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 0)));
label_652f58:
    // 0x652f58: 0x1040005b  beqz        $v0, . + 4 + (0x5B << 2)
    ctx->pc = 0x652F58u;
    {
        const bool branch_taken_0x652f58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x652F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x652F58u;
        // 0x652f5c: 0x3c030093  lui         $v1, 0x93 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)147 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x652f58) {
            ctx->pc = 0x6530C8u;
            goto label_6530c8;
        }
    }
    ctx->pc = 0x652F60u;
    // 0x652f60: 0x24621fe8  addiu       $v0, $v1, 0x1FE8
    ctx->pc = 0x652f60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 8168));
    // 0x652f64: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x652f64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x652f68: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x652f68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x652f6c: 0x1043000c  beq         $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x652F6Cu;
    {
        const bool branch_taken_0x652f6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x652F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x652F6Cu;
        // 0x652f70: 0x2221021  addu        $v0, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x652f6c) {
            ctx->pc = 0x652FA0u;
            goto label_652fa0;
        }
    }
    ctx->pc = 0x652F74u;
    // 0x652f74: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x652f74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x652f78: 0x9050001c  lbu         $s0, 0x1C($v0)
    ctx->pc = 0x652f78u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x652f7c: 0x24050064  addiu       $a1, $zero, 0x64
    ctx->pc = 0x652f7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x652f80: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x652F80u;
    SET_GPR_U32(ctx, 31, 0x652F88u);
    ctx->pc = 0x652F84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x652F80u;
    // 0x652f84: 0x7fa602e0  sq          $a2, 0x2E0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 736), GPR_VEC(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x652F80u, 0x652F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x652F88u;
label_652f88:
    // 0x652f88: 0x50102b  sltu        $v0, $v0, $s0
    ctx->pc = 0x652f88u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x652f8c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x652F8Cu;
    {
        const bool branch_taken_0x652f8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x652F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x652F8Cu;
        // 0x652f90: 0x7ba602e0  lq          $a2, 0x2E0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 29), 736)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x652f8c) {
            ctx->pc = 0x652FA0u;
            goto label_652fa0;
        }
    }
    ctx->pc = 0x652F94u;
    // 0x652f94: 0x24020054  addiu       $v0, $zero, 0x54
    ctx->pc = 0x652f94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    // 0x652f98: 0x56c2004c  bnel        $s6, $v0, . + 4 + (0x4C << 2)
    ctx->pc = 0x652F98u;
    {
        const bool branch_taken_0x652f98 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 2));
        if (branch_taken_0x652f98) {
            ctx->pc = 0x652F9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x652F98u;
            // 0x652f9c: 0x26310044  addiu       $s1, $s1, 0x44 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 68));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6530CCu;
            goto label_6530cc;
        }
    }
    ctx->pc = 0x652FA0u;
label_652fa0:
    // 0x652fa0: 0x2402003b  addiu       $v0, $zero, 0x3B
    ctx->pc = 0x652fa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    // 0x652fa4: 0x12c20007  beq         $s6, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x652FA4u;
    {
        const bool branch_taken_0x652fa4 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 2));
        ctx->pc = 0x652FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x652FA4u;
        // 0x652fa8: 0x2404ffff  addiu       $a0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x652fa4) {
            ctx->pc = 0x652FC4u;
            goto label_652fc4;
        }
    }
    ctx->pc = 0x652FACu;
    // 0x652fac: 0x7fa602e0  sq          $a2, 0x2E0($sp)
    ctx->pc = 0x652facu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 736), GPR_VEC(ctx, 6));
    // 0x652fb0: 0xc194b88  jal         func_652E20
    ctx->pc = 0x652FB0u;
    SET_GPR_U32(ctx, 31, 0x652FB8u);
    ctx->pc = 0x652FB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x652FB0u;
    // 0x652fb4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x652E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x652E20u, 0x652FB0u, 0x652FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x652FB8u;
label_652fb8:
    // 0x652fb8: 0x14400043  bnez        $v0, . + 4 + (0x43 << 2)
    ctx->pc = 0x652FB8u;
    {
        const bool branch_taken_0x652fb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x652FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x652FB8u;
        // 0x652fbc: 0x7ba602e0  lq          $a2, 0x2E0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 29), 736)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x652fb8) {
            ctx->pc = 0x6530C8u;
            goto label_6530c8;
        }
    }
    ctx->pc = 0x652FC0u;
    // 0x652fc0: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x652fc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_652fc4:
    // 0x652fc4: 0x52a4000e  beql        $s5, $a0, . + 4 + (0xE << 2)
    ctx->pc = 0x652FC4u;
    {
        const bool branch_taken_0x652fc4 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 4));
        if (branch_taken_0x652fc4) {
            ctx->pc = 0x652FC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x652FC4u;
            // 0x652fc8: 0x2404ffff  addiu       $a0, $zero, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x653000u;
            goto label_653000;
        }
    }
    ctx->pc = 0x652FCCu;
    // 0x652fcc: 0x8623000c  lh          $v1, 0xC($s1)
    ctx->pc = 0x652fccu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x652fd0: 0x14750004  bne         $v1, $s5, . + 4 + (0x4 << 2)
    ctx->pc = 0x652FD0u;
    {
        const bool branch_taken_0x652fd0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 21));
        ctx->pc = 0x652FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x652FD0u;
        // 0x652fd4: 0x2a3102a  slt         $v0, $s5, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x652fd0) {
            ctx->pc = 0x652FE4u;
            goto label_652fe4;
        }
    }
    ctx->pc = 0x652FD8u;
    // 0x652fd8: 0x86220014  lh          $v0, 0x14($s1)
    ctx->pc = 0x652fd8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x652fdc: 0x10440007  beq         $v0, $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x652FDCu;
    {
        const bool branch_taken_0x652fdc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x652FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x652FDCu;
        // 0x652fe0: 0x2a3102a  slt         $v0, $s5, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x652fdc) {
            ctx->pc = 0x652FFCu;
            goto label_652ffc;
        }
    }
    ctx->pc = 0x652FE4u;
label_652fe4:
    // 0x652fe4: 0x54400039  bnel        $v0, $zero, . + 4 + (0x39 << 2)
    ctx->pc = 0x652FE4u;
    {
        const bool branch_taken_0x652fe4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x652fe4) {
            ctx->pc = 0x652FE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x652FE4u;
            // 0x652fe8: 0x26310044  addiu       $s1, $s1, 0x44 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 68));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6530CCu;
            goto label_6530cc;
        }
    }
    ctx->pc = 0x652FECu;
    // 0x652fec: 0x86220014  lh          $v0, 0x14($s1)
    ctx->pc = 0x652fecu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x652ff0: 0x55102a  slt         $v0, $v0, $s5
    ctx->pc = 0x652ff0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x652ff4: 0x54400035  bnel        $v0, $zero, . + 4 + (0x35 << 2)
    ctx->pc = 0x652FF4u;
    {
        const bool branch_taken_0x652ff4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x652ff4) {
            ctx->pc = 0x652FF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x652FF4u;
            // 0x652ff8: 0x26310044  addiu       $s1, $s1, 0x44 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 68));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6530CCu;
            goto label_6530cc;
        }
    }
    ctx->pc = 0x652FFCu;
label_652ffc:
    // 0x652ffc: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x652ffcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_653000:
    // 0x653000: 0x5284000e  beql        $s4, $a0, . + 4 + (0xE << 2)
    ctx->pc = 0x653000u;
    {
        const bool branch_taken_0x653000 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 4));
        if (branch_taken_0x653000) {
            ctx->pc = 0x653004u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x653000u;
            // 0x653004: 0x2404ffff  addiu       $a0, $zero, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x65303Cu;
            goto label_65303c;
        }
    }
    ctx->pc = 0x653008u;
    // 0x653008: 0x8623000e  lh          $v1, 0xE($s1)
    ctx->pc = 0x653008u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 14)));
    // 0x65300c: 0x14740004  bne         $v1, $s4, . + 4 + (0x4 << 2)
    ctx->pc = 0x65300Cu;
    {
        const bool branch_taken_0x65300c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 20));
        ctx->pc = 0x653010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65300Cu;
        // 0x653010: 0x283102a  slt         $v0, $s4, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x65300c) {
            ctx->pc = 0x653020u;
            goto label_653020;
        }
    }
    ctx->pc = 0x653014u;
    // 0x653014: 0x86220016  lh          $v0, 0x16($s1)
    ctx->pc = 0x653014u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 22)));
    // 0x653018: 0x10440007  beq         $v0, $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x653018u;
    {
        const bool branch_taken_0x653018 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x65301Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x653018u;
        // 0x65301c: 0x283102a  slt         $v0, $s4, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x653018) {
            ctx->pc = 0x653038u;
            goto label_653038;
        }
    }
    ctx->pc = 0x653020u;
label_653020:
    // 0x653020: 0x5440002a  bnel        $v0, $zero, . + 4 + (0x2A << 2)
    ctx->pc = 0x653020u;
    {
        const bool branch_taken_0x653020 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x653020) {
            ctx->pc = 0x653024u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x653020u;
            // 0x653024: 0x26310044  addiu       $s1, $s1, 0x44 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 68));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6530CCu;
            goto label_6530cc;
        }
    }
    ctx->pc = 0x653028u;
    // 0x653028: 0x86220016  lh          $v0, 0x16($s1)
    ctx->pc = 0x653028u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 22)));
    // 0x65302c: 0x54102a  slt         $v0, $v0, $s4
    ctx->pc = 0x65302cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x653030: 0x54400026  bnel        $v0, $zero, . + 4 + (0x26 << 2)
    ctx->pc = 0x653030u;
    {
        const bool branch_taken_0x653030 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x653030) {
            ctx->pc = 0x653034u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x653030u;
            // 0x653034: 0x26310044  addiu       $s1, $s1, 0x44 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 68));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6530CCu;
            goto label_6530cc;
        }
    }
    ctx->pc = 0x653038u;
label_653038:
    // 0x653038: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x653038u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_65303c:
    // 0x65303c: 0x5264000e  beql        $s3, $a0, . + 4 + (0xE << 2)
    ctx->pc = 0x65303Cu;
    {
        const bool branch_taken_0x65303c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 4));
        if (branch_taken_0x65303c) {
            ctx->pc = 0x653040u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x65303Cu;
            // 0x653040: 0x2404ffff  addiu       $a0, $zero, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x653078u;
            goto label_653078;
        }
    }
    ctx->pc = 0x653044u;
    // 0x653044: 0x86230010  lh          $v1, 0x10($s1)
    ctx->pc = 0x653044u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x653048: 0x14730004  bne         $v1, $s3, . + 4 + (0x4 << 2)
    ctx->pc = 0x653048u;
    {
        const bool branch_taken_0x653048 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 19));
        ctx->pc = 0x65304Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x653048u;
        // 0x65304c: 0x263102a  slt         $v0, $s3, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x653048) {
            ctx->pc = 0x65305Cu;
            goto label_65305c;
        }
    }
    ctx->pc = 0x653050u;
    // 0x653050: 0x86220018  lh          $v0, 0x18($s1)
    ctx->pc = 0x653050u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x653054: 0x10440007  beq         $v0, $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x653054u;
    {
        const bool branch_taken_0x653054 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x653058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x653054u;
        // 0x653058: 0x263102a  slt         $v0, $s3, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x653054) {
            ctx->pc = 0x653074u;
            goto label_653074;
        }
    }
    ctx->pc = 0x65305Cu;
label_65305c:
    // 0x65305c: 0x5440001b  bnel        $v0, $zero, . + 4 + (0x1B << 2)
    ctx->pc = 0x65305Cu;
    {
        const bool branch_taken_0x65305c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x65305c) {
            ctx->pc = 0x653060u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x65305Cu;
            // 0x653060: 0x26310044  addiu       $s1, $s1, 0x44 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 68));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6530CCu;
            goto label_6530cc;
        }
    }
    ctx->pc = 0x653064u;
    // 0x653064: 0x86220018  lh          $v0, 0x18($s1)
    ctx->pc = 0x653064u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x653068: 0x53102a  slt         $v0, $v0, $s3
    ctx->pc = 0x653068u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x65306c: 0x54400017  bnel        $v0, $zero, . + 4 + (0x17 << 2)
    ctx->pc = 0x65306Cu;
    {
        const bool branch_taken_0x65306c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x65306c) {
            ctx->pc = 0x653070u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x65306Cu;
            // 0x653070: 0x26310044  addiu       $s1, $s1, 0x44 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 68));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6530CCu;
            goto label_6530cc;
        }
    }
    ctx->pc = 0x653074u;
label_653074:
    // 0x653074: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x653074u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_653078:
    // 0x653078: 0x1244000e  beq         $s2, $a0, . + 4 + (0xE << 2)
    ctx->pc = 0x653078u;
    {
        const bool branch_taken_0x653078 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 4));
        ctx->pc = 0x65307Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x653078u;
        // 0x65307c: 0x2cc200b4  sltiu       $v0, $a2, 0xB4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)180) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x653078) {
            ctx->pc = 0x6530B4u;
            goto label_6530b4;
        }
    }
    ctx->pc = 0x653080u;
    // 0x653080: 0x86230012  lh          $v1, 0x12($s1)
    ctx->pc = 0x653080u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 18)));
    // 0x653084: 0x14720004  bne         $v1, $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x653084u;
    {
        const bool branch_taken_0x653084 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 18));
        ctx->pc = 0x653088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x653084u;
        // 0x653088: 0x243102a  slt         $v0, $s2, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x653084) {
            ctx->pc = 0x653098u;
            goto label_653098;
        }
    }
    ctx->pc = 0x65308Cu;
    // 0x65308c: 0x8622001a  lh          $v0, 0x1A($s1)
    ctx->pc = 0x65308cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 26)));
    // 0x653090: 0x10440007  beq         $v0, $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x653090u;
    {
        const bool branch_taken_0x653090 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x653094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x653090u;
        // 0x653094: 0x243102a  slt         $v0, $s2, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x653090) {
            ctx->pc = 0x6530B0u;
            goto label_6530b0;
        }
    }
    ctx->pc = 0x653098u;
label_653098:
    // 0x653098: 0x5440000c  bnel        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x653098u;
    {
        const bool branch_taken_0x653098 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x653098) {
            ctx->pc = 0x65309Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x653098u;
            // 0x65309c: 0x26310044  addiu       $s1, $s1, 0x44 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 68));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6530CCu;
            goto label_6530cc;
        }
    }
    ctx->pc = 0x6530A0u;
    // 0x6530a0: 0x8622001a  lh          $v0, 0x1A($s1)
    ctx->pc = 0x6530a0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 26)));
    // 0x6530a4: 0x52102a  slt         $v0, $v0, $s2
    ctx->pc = 0x6530a4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x6530a8: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x6530A8u;
    {
        const bool branch_taken_0x6530a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6530a8) {
            ctx->pc = 0x6530ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6530A8u;
            // 0x6530ac: 0x26310044  addiu       $s1, $s1, 0x44 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 68));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6530CCu;
            goto label_6530cc;
        }
    }
    ctx->pc = 0x6530B0u;
label_6530b0:
    // 0x6530b0: 0x2cc200b4  sltiu       $v0, $a2, 0xB4
    ctx->pc = 0x6530b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)180) ? 1 : 0);
label_6530b4:
    // 0x6530b4: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x6530B4u;
    {
        const bool branch_taken_0x6530b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6530b4) {
            ctx->pc = 0x6530B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6530B4u;
            // 0x6530b8: 0x26310044  addiu       $s1, $s1, 0x44 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 68));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6530CCu;
            goto label_6530cc;
        }
    }
    ctx->pc = 0x6530BCu;
    // 0x6530bc: 0xafd10000  sw          $s1, 0x0($fp)
    ctx->pc = 0x6530bcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 17));
    // 0x6530c0: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x6530c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x6530c4: 0x27de0004  addiu       $fp, $fp, 0x4
    ctx->pc = 0x6530c4u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 4));
label_6530c8:
    // 0x6530c8: 0x26310044  addiu       $s1, $s1, 0x44
    ctx->pc = 0x6530c8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 68));
label_6530cc:
    // 0x6530cc: 0x12200004  beqz        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x6530CCu;
    {
        const bool branch_taken_0x6530cc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x6530D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6530CCu;
        // 0x6530d0: 0x26f70044  addiu       $s7, $s7, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 68));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6530cc) {
            ctx->pc = 0x6530E0u;
            goto label_6530e0;
        }
    }
    ctx->pc = 0x6530D4u;
    // 0x6530d4: 0x96220002  lhu         $v0, 0x2($s1)
    ctx->pc = 0x6530d4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x6530d8: 0x5056ff9f  beql        $v0, $s6, . + 4 + (-0x61 << 2)
    ctx->pc = 0x6530D8u;
    {
        const bool branch_taken_0x6530d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 22));
        if (branch_taken_0x6530d8) {
            ctx->pc = 0x6530DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6530D8u;
            // 0x6530dc: 0x92e20000  lbu         $v0, 0x0($s7) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x652F58u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_652f58;
        }
    }
    ctx->pc = 0x6530E0u;
label_6530e0:
    // 0x6530e0: 0x10c0005d  beqz        $a2, . + 4 + (0x5D << 2)
    ctx->pc = 0x6530E0u;
    {
        const bool branch_taken_0x6530e0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x6530E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6530E0u;
        // 0x6530e4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6530e0) {
            ctx->pc = 0x653258u;
            goto label_653258;
        }
    }
    ctx->pc = 0x6530E8u;
    // 0x6530e8: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x6530E8u;
    SET_GPR_U32(ctx, 31, 0x6530F0u);
    ctx->pc = 0x6530ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6530E8u;
    // 0x6530ec: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x6530E8u, 0x6530F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6530F0u;
label_6530f0:
    // 0x6530f0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x6530f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x6530f4: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x6530f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x6530f8: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x6530f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6530fc: 0xafa302d0  sw          $v1, 0x2D0($sp)
    ctx->pc = 0x6530fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 720), GPR_U32(ctx, 3));
    // 0x653100: 0xc194b9c  jal         func_652E70
    ctx->pc = 0x653100u;
    SET_GPR_U32(ctx, 31, 0x653108u);
    ctx->pc = 0x653104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x653100u;
    // 0x653104: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x652E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x652E70u, 0x653100u, 0x653108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x653108u;
label_653108:
    // 0x653108: 0x10000054  b           . + 4 + (0x54 << 2)
    ctx->pc = 0x653108u;
    {
        const bool branch_taken_0x653108 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65310Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x653108u;
        // 0x65310c: 0x8fa202d0  lw          $v0, 0x2D0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 720)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x653108) {
            ctx->pc = 0x65325Cu;
            goto label_65325c;
        }
    }
    ctx->pc = 0x653110u;
label_653110:
    // 0x653110: 0x50600050  beql        $v1, $zero, . + 4 + (0x50 << 2)
    ctx->pc = 0x653110u;
    {
        const bool branch_taken_0x653110 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x653110) {
            ctx->pc = 0x653114u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x653110u;
            // 0x653114: 0x7180a  movz        $v1, $zero, $a3 (Delay Slot)
            if (GPR_U64(ctx, 7) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x653254u;
            goto label_653254;
        }
    }
    ctx->pc = 0x653118u;
    // 0x653118: 0x94620002  lhu         $v0, 0x2($v1)
    ctx->pc = 0x653118u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x65311c: 0x5456004d  bnel        $v0, $s6, . + 4 + (0x4D << 2)
    ctx->pc = 0x65311Cu;
    {
        const bool branch_taken_0x65311c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 22));
        if (branch_taken_0x65311c) {
            ctx->pc = 0x653120u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x65311Cu;
            // 0x653120: 0x7180a  movz        $v1, $zero, $a3 (Delay Slot)
            if (GPR_U64(ctx, 7) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x653254u;
            goto label_653254;
        }
    }
    ctx->pc = 0x653124u;
    // 0x653124: 0x24620023  addiu       $v0, $v1, 0x23
    ctx->pc = 0x653124u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 35));
    // 0x653128: 0x452821  addu        $a1, $v0, $a1
    ctx->pc = 0x653128u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x65312c: 0x90a20000  lbu         $v0, 0x0($a1)
    ctx->pc = 0x65312cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
label_653130:
    // 0x653130: 0x1040003e  beqz        $v0, . + 4 + (0x3E << 2)
    ctx->pc = 0x653130u;
    {
        const bool branch_taken_0x653130 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x653134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x653130u;
        // 0x653134: 0x2406ffff  addiu       $a2, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x653130) {
            ctx->pc = 0x65322Cu;
            goto label_65322c;
        }
    }
    ctx->pc = 0x653138u;
    // 0x653138: 0x12a6000e  beq         $s5, $a2, . + 4 + (0xE << 2)
    ctx->pc = 0x653138u;
    {
        const bool branch_taken_0x653138 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 6));
        if (branch_taken_0x653138) {
            ctx->pc = 0x653174u;
            goto label_653174;
        }
    }
    ctx->pc = 0x653140u;
    // 0x653140: 0x8464000c  lh          $a0, 0xC($v1)
    ctx->pc = 0x653140u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x653144: 0x14950004  bne         $a0, $s5, . + 4 + (0x4 << 2)
    ctx->pc = 0x653144u;
    {
        const bool branch_taken_0x653144 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 21));
        ctx->pc = 0x653148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x653144u;
        // 0x653148: 0x2a4102a  slt         $v0, $s5, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x653144) {
            ctx->pc = 0x653158u;
            goto label_653158;
        }
    }
    ctx->pc = 0x65314Cu;
    // 0x65314c: 0x84620014  lh          $v0, 0x14($v1)
    ctx->pc = 0x65314cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x653150: 0x10460008  beq         $v0, $a2, . + 4 + (0x8 << 2)
    ctx->pc = 0x653150u;
    {
        const bool branch_taken_0x653150 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
        ctx->pc = 0x653154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x653150u;
        // 0x653154: 0x2a4102a  slt         $v0, $s5, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x653150) {
            ctx->pc = 0x653174u;
            goto label_653174;
        }
    }
    ctx->pc = 0x653158u;
label_653158:
    // 0x653158: 0x54400035  bnel        $v0, $zero, . + 4 + (0x35 << 2)
    ctx->pc = 0x653158u;
    {
        const bool branch_taken_0x653158 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x653158) {
            ctx->pc = 0x65315Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x653158u;
            // 0x65315c: 0x24a50044  addiu       $a1, $a1, 0x44 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 68));
            ctx->in_delay_slot = false;
            ctx->pc = 0x653230u;
            goto label_653230;
        }
    }
    ctx->pc = 0x653160u;
    // 0x653160: 0x84620014  lh          $v0, 0x14($v1)
    ctx->pc = 0x653160u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x653164: 0x55102a  slt         $v0, $v0, $s5
    ctx->pc = 0x653164u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x653168: 0x54400031  bnel        $v0, $zero, . + 4 + (0x31 << 2)
    ctx->pc = 0x653168u;
    {
        const bool branch_taken_0x653168 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x653168) {
            ctx->pc = 0x65316Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x653168u;
            // 0x65316c: 0x24a50044  addiu       $a1, $a1, 0x44 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 68));
            ctx->in_delay_slot = false;
            ctx->pc = 0x653230u;
            goto label_653230;
        }
    }
    ctx->pc = 0x653170u;
    // 0x653170: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x653170u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_653174:
    // 0x653174: 0x5286000e  beql        $s4, $a2, . + 4 + (0xE << 2)
    ctx->pc = 0x653174u;
    {
        const bool branch_taken_0x653174 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 6));
        if (branch_taken_0x653174) {
            ctx->pc = 0x653178u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x653174u;
            // 0x653178: 0x2406ffff  addiu       $a2, $zero, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6531B0u;
            goto label_6531b0;
        }
    }
    ctx->pc = 0x65317Cu;
    // 0x65317c: 0x8464000e  lh          $a0, 0xE($v1)
    ctx->pc = 0x65317cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 14)));
    // 0x653180: 0x14940004  bne         $a0, $s4, . + 4 + (0x4 << 2)
    ctx->pc = 0x653180u;
    {
        const bool branch_taken_0x653180 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 20));
        ctx->pc = 0x653184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x653180u;
        // 0x653184: 0x284102a  slt         $v0, $s4, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x653180) {
            ctx->pc = 0x653194u;
            goto label_653194;
        }
    }
    ctx->pc = 0x653188u;
    // 0x653188: 0x84620016  lh          $v0, 0x16($v1)
    ctx->pc = 0x653188u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 22)));
    // 0x65318c: 0x10460007  beq         $v0, $a2, . + 4 + (0x7 << 2)
    ctx->pc = 0x65318Cu;
    {
        const bool branch_taken_0x65318c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
        ctx->pc = 0x653190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65318Cu;
        // 0x653190: 0x284102a  slt         $v0, $s4, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x65318c) {
            ctx->pc = 0x6531ACu;
            goto label_6531ac;
        }
    }
    ctx->pc = 0x653194u;
label_653194:
    // 0x653194: 0x54400026  bnel        $v0, $zero, . + 4 + (0x26 << 2)
    ctx->pc = 0x653194u;
    {
        const bool branch_taken_0x653194 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x653194) {
            ctx->pc = 0x653198u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x653194u;
            // 0x653198: 0x24a50044  addiu       $a1, $a1, 0x44 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 68));
            ctx->in_delay_slot = false;
            ctx->pc = 0x653230u;
            goto label_653230;
        }
    }
    ctx->pc = 0x65319Cu;
    // 0x65319c: 0x84620016  lh          $v0, 0x16($v1)
    ctx->pc = 0x65319cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 22)));
    // 0x6531a0: 0x54102a  slt         $v0, $v0, $s4
    ctx->pc = 0x6531a0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x6531a4: 0x54400022  bnel        $v0, $zero, . + 4 + (0x22 << 2)
    ctx->pc = 0x6531A4u;
    {
        const bool branch_taken_0x6531a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6531a4) {
            ctx->pc = 0x6531A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6531A4u;
            // 0x6531a8: 0x24a50044  addiu       $a1, $a1, 0x44 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 68));
            ctx->in_delay_slot = false;
            ctx->pc = 0x653230u;
            goto label_653230;
        }
    }
    ctx->pc = 0x6531ACu;
label_6531ac:
    // 0x6531ac: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x6531acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_6531b0:
    // 0x6531b0: 0x5266000e  beql        $s3, $a2, . + 4 + (0xE << 2)
    ctx->pc = 0x6531B0u;
    {
        const bool branch_taken_0x6531b0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 6));
        if (branch_taken_0x6531b0) {
            ctx->pc = 0x6531B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6531B0u;
            // 0x6531b4: 0x2406ffff  addiu       $a2, $zero, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6531ECu;
            goto label_6531ec;
        }
    }
    ctx->pc = 0x6531B8u;
    // 0x6531b8: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x6531b8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x6531bc: 0x14930004  bne         $a0, $s3, . + 4 + (0x4 << 2)
    ctx->pc = 0x6531BCu;
    {
        const bool branch_taken_0x6531bc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 19));
        ctx->pc = 0x6531C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6531BCu;
        // 0x6531c0: 0x264102a  slt         $v0, $s3, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6531bc) {
            ctx->pc = 0x6531D0u;
            goto label_6531d0;
        }
    }
    ctx->pc = 0x6531C4u;
    // 0x6531c4: 0x84620018  lh          $v0, 0x18($v1)
    ctx->pc = 0x6531c4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x6531c8: 0x10460007  beq         $v0, $a2, . + 4 + (0x7 << 2)
    ctx->pc = 0x6531C8u;
    {
        const bool branch_taken_0x6531c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
        ctx->pc = 0x6531CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6531C8u;
        // 0x6531cc: 0x264102a  slt         $v0, $s3, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6531c8) {
            ctx->pc = 0x6531E8u;
            goto label_6531e8;
        }
    }
    ctx->pc = 0x6531D0u;
label_6531d0:
    // 0x6531d0: 0x54400017  bnel        $v0, $zero, . + 4 + (0x17 << 2)
    ctx->pc = 0x6531D0u;
    {
        const bool branch_taken_0x6531d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6531d0) {
            ctx->pc = 0x6531D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6531D0u;
            // 0x6531d4: 0x24a50044  addiu       $a1, $a1, 0x44 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 68));
            ctx->in_delay_slot = false;
            ctx->pc = 0x653230u;
            goto label_653230;
        }
    }
    ctx->pc = 0x6531D8u;
    // 0x6531d8: 0x84620018  lh          $v0, 0x18($v1)
    ctx->pc = 0x6531d8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x6531dc: 0x53102a  slt         $v0, $v0, $s3
    ctx->pc = 0x6531dcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x6531e0: 0x54400013  bnel        $v0, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x6531E0u;
    {
        const bool branch_taken_0x6531e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6531e0) {
            ctx->pc = 0x6531E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6531E0u;
            // 0x6531e4: 0x24a50044  addiu       $a1, $a1, 0x44 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 68));
            ctx->in_delay_slot = false;
            ctx->pc = 0x653230u;
            goto label_653230;
        }
    }
    ctx->pc = 0x6531E8u;
label_6531e8:
    // 0x6531e8: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x6531e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_6531ec:
    // 0x6531ec: 0x52460011  beql        $s2, $a2, . + 4 + (0x11 << 2)
    ctx->pc = 0x6531ECu;
    {
        const bool branch_taken_0x6531ec = (GPR_U64(ctx, 18) == GPR_U64(ctx, 6));
        if (branch_taken_0x6531ec) {
            ctx->pc = 0x6531F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6531ECu;
            // 0x6531f0: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x653234u;
            goto label_653234;
        }
    }
    ctx->pc = 0x6531F4u;
    // 0x6531f4: 0x84640012  lh          $a0, 0x12($v1)
    ctx->pc = 0x6531f4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 18)));
    // 0x6531f8: 0x14920004  bne         $a0, $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x6531F8u;
    {
        const bool branch_taken_0x6531f8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 18));
        ctx->pc = 0x6531FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6531F8u;
        // 0x6531fc: 0x244102a  slt         $v0, $s2, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6531f8) {
            ctx->pc = 0x65320Cu;
            goto label_65320c;
        }
    }
    ctx->pc = 0x653200u;
    // 0x653200: 0x8462001a  lh          $v0, 0x1A($v1)
    ctx->pc = 0x653200u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 26)));
    // 0x653204: 0x10460007  beq         $v0, $a2, . + 4 + (0x7 << 2)
    ctx->pc = 0x653204u;
    {
        const bool branch_taken_0x653204 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
        ctx->pc = 0x653208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x653204u;
        // 0x653208: 0x244102a  slt         $v0, $s2, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x653204) {
            ctx->pc = 0x653224u;
            goto label_653224;
        }
    }
    ctx->pc = 0x65320Cu;
label_65320c:
    // 0x65320c: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x65320Cu;
    {
        const bool branch_taken_0x65320c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x65320c) {
            ctx->pc = 0x653210u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x65320Cu;
            // 0x653210: 0x24a50044  addiu       $a1, $a1, 0x44 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 68));
            ctx->in_delay_slot = false;
            ctx->pc = 0x653230u;
            goto label_653230;
        }
    }
    ctx->pc = 0x653214u;
    // 0x653214: 0x8462001a  lh          $v0, 0x1A($v1)
    ctx->pc = 0x653214u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 26)));
    // 0x653218: 0x52102a  slt         $v0, $v0, $s2
    ctx->pc = 0x653218u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x65321c: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x65321Cu;
    {
        const bool branch_taken_0x65321c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x65321c) {
            ctx->pc = 0x653220u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x65321Cu;
            // 0x653220: 0x24a50044  addiu       $a1, $a1, 0x44 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 68));
            ctx->in_delay_slot = false;
            ctx->pc = 0x653230u;
            goto label_653230;
        }
    }
    ctx->pc = 0x653224u;
label_653224:
    // 0x653224: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x653224u;
    {
        const bool branch_taken_0x653224 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x653228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x653224u;
        // 0x653228: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x653224) {
            ctx->pc = 0x653234u;
            goto label_653234;
        }
    }
    ctx->pc = 0x65322Cu;
label_65322c:
    // 0x65322c: 0x24a50044  addiu       $a1, $a1, 0x44
    ctx->pc = 0x65322cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 68));
label_653230:
    // 0x653230: 0x24630044  addiu       $v1, $v1, 0x44
    ctx->pc = 0x653230u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 68));
label_653234:
    // 0x653234: 0x54e00007  bnel        $a3, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x653234u;
    {
        const bool branch_taken_0x653234 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        if (branch_taken_0x653234) {
            ctx->pc = 0x653238u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x653234u;
            // 0x653238: 0x7180a  movz        $v1, $zero, $a3 (Delay Slot)
            if (GPR_U64(ctx, 7) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x653254u;
            goto label_653254;
        }
    }
    ctx->pc = 0x65323Cu;
    // 0x65323c: 0x50600005  beql        $v1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x65323Cu;
    {
        const bool branch_taken_0x65323c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x65323c) {
            ctx->pc = 0x653240u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x65323Cu;
            // 0x653240: 0x7180a  movz        $v1, $zero, $a3 (Delay Slot)
            if (GPR_U64(ctx, 7) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x653254u;
            goto label_653254;
        }
    }
    ctx->pc = 0x653244u;
    // 0x653244: 0x94620002  lhu         $v0, 0x2($v1)
    ctx->pc = 0x653244u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x653248: 0x5056ffb9  beql        $v0, $s6, . + 4 + (-0x47 << 2)
    ctx->pc = 0x653248u;
    {
        const bool branch_taken_0x653248 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 22));
        if (branch_taken_0x653248) {
            ctx->pc = 0x65324Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x653248u;
            // 0x65324c: 0x90a20000  lbu         $v0, 0x0($a1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x653130u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_653130;
        }
    }
    ctx->pc = 0x653250u;
    // 0x653250: 0x7180a  movz        $v1, $zero, $a3
    ctx->pc = 0x653250u;
    if (GPR_U64(ctx, 7) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
label_653254:
    // 0x653254: 0xafa302d0  sw          $v1, 0x2D0($sp)
    ctx->pc = 0x653254u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 720), GPR_U32(ctx, 3));
label_653258:
    // 0x653258: 0x8fa202d0  lw          $v0, 0x2D0($sp)
    ctx->pc = 0x653258u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 720)));
label_65325c:
    // 0x65325c: 0x7bb00380  lq          $s0, 0x380($sp)
    ctx->pc = 0x65325cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 896)));
    // 0x653260: 0x7bb10370  lq          $s1, 0x370($sp)
    ctx->pc = 0x653260u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 880)));
    // 0x653264: 0x7bb20360  lq          $s2, 0x360($sp)
    ctx->pc = 0x653264u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 864)));
    // 0x653268: 0x7bb30350  lq          $s3, 0x350($sp)
    ctx->pc = 0x653268u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 848)));
    // 0x65326c: 0x7bb40340  lq          $s4, 0x340($sp)
    ctx->pc = 0x65326cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 832)));
    // 0x653270: 0x7bb50330  lq          $s5, 0x330($sp)
    ctx->pc = 0x653270u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 816)));
    // 0x653274: 0x7bb60320  lq          $s6, 0x320($sp)
    ctx->pc = 0x653274u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 800)));
    // 0x653278: 0x7bb70310  lq          $s7, 0x310($sp)
    ctx->pc = 0x653278u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 784)));
    // 0x65327c: 0x7bbe0300  lq          $fp, 0x300($sp)
    ctx->pc = 0x65327cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 768)));
    // 0x653280: 0xdfbf02f0  ld          $ra, 0x2F0($sp)
    ctx->pc = 0x653280u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 752)));
    // 0x653284: 0x3e00008  jr          $ra
    ctx->pc = 0x653284u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x653288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x653284u;
        // 0x653288: 0x27bd0390  addiu       $sp, $sp, 0x390 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 912));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x653284u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x65328Cu;
    // 0x65328c: 0x0  nop
    ctx->pc = 0x65328cu;
    // NOP
}
