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

// Function: FUN_0050bb78
// Address: 0x50bb78 - 0x50bcc0
void FUN_0050bb78_0x50bb78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0050bb78_0x50bb78");
#endif

    switch (ctx->pc) {
        case 0x50bbb4u: goto label_50bbb4;
        case 0x50bc08u: goto label_50bc08;
        case 0x50bc1cu: goto label_50bc1c;
        case 0x50bc50u: goto label_50bc50;
        case 0x50bc68u: goto label_50bc68;
        case 0x50bc74u: goto label_50bc74;
        case 0x50bc80u: goto label_50bc80;
        case 0x50bca0u: goto label_50bca0;
        default: break;
    }

    ctx->pc = 0x50bb78u;

    // 0x50bb78: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x50bb78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x50bb7c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x50bb7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x50bb80: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x50bb80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x50bb84: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x50bb84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x50bb88: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x50bb88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x50bb8c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x50bb8cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50bb90: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x50bb90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x50bb94: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x50bb94u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50bb98: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x50bb98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x50bb9c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x50bb9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x50bba0: 0x92630238  lbu         $v1, 0x238($s3)
    ctx->pc = 0x50bba0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 568)));
    // 0x50bba4: 0x1462003e  bne         $v1, $v0, . + 4 + (0x3E << 2)
    ctx->pc = 0x50BBA4u;
    {
        const bool branch_taken_0x50bba4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x50BBA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50BBA4u;
        // 0x50bba8: 0x26720238  addiu       $s2, $s3, 0x238 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 568));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50bba4) {
            ctx->pc = 0x50BCA0u;
            goto label_50bca0;
        }
    }
    ctx->pc = 0x50BBACu;
    // 0x50bbac: 0xc147480  jal         func_51D200
    ctx->pc = 0x50BBACu;
    SET_GPR_U32(ctx, 31, 0x50BBB4u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x50BBACu, 0x50BBB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50BBB4u;
label_50bbb4:
    // 0x50bbb4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x50bbb4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50bbb8: 0x12200039  beqz        $s1, . + 4 + (0x39 << 2)
    ctx->pc = 0x50BBB8u;
    {
        const bool branch_taken_0x50bbb8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x50BBBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50BBB8u;
        // 0x50bbbc: 0x3c030001  lui         $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50bbb8) {
            ctx->pc = 0x50BCA0u;
            goto label_50bca0;
        }
    }
    ctx->pc = 0x50BBC0u;
    // 0x50bbc0: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x50bbc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x50bbc4: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x50bbc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x50bbc8: 0x14430036  bne         $v0, $v1, . + 4 + (0x36 << 2)
    ctx->pc = 0x50BBC8u;
    {
        const bool branch_taken_0x50bbc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x50BBCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50BBC8u;
        // 0x50bbcc: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50bbc8) {
            ctx->pc = 0x50BCA4u;
            goto label_50bca4;
        }
    }
    ctx->pc = 0x50BBD0u;
    // 0x50bbd0: 0x92430036  lbu         $v1, 0x36($s2)
    ctx->pc = 0x50bbd0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 54)));
    // 0x50bbd4: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x50bbd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x50bbd8: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x50BBD8u;
    {
        const bool branch_taken_0x50bbd8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x50BBDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50BBD8u;
        // 0x50bbdc: 0x28620006  slti        $v0, $v1, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)6) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x50bbd8) {
            ctx->pc = 0x50BC00u;
            goto label_50bc00;
        }
    }
    ctx->pc = 0x50BBE0u;
    // 0x50bbe0: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x50BBE0u;
    {
        const bool branch_taken_0x50bbe0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x50bbe0) {
            ctx->pc = 0x50BBE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50BBE0u;
            // 0x50bbe4: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
            ctx->in_delay_slot = false;
            ctx->pc = 0x50BBF8u;
            goto label_50bbf8;
        }
    }
    ctx->pc = 0x50BBE8u;
    // 0x50bbe8: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x50BBE8u;
    {
        const bool branch_taken_0x50bbe8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x50bbe8) {
            ctx->pc = 0x50BC00u;
            goto label_50bc00;
        }
    }
    ctx->pc = 0x50BBF0u;
    // 0x50bbf0: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x50BBF0u;
    {
        const bool branch_taken_0x50bbf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50BBF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50BBF0u;
        // 0x50bbf4: 0x7bb10050  lq          $s1, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50bbf0) {
            ctx->pc = 0x50BCA8u;
            goto label_50bca8;
        }
    }
    ctx->pc = 0x50BBF8u;
label_50bbf8:
    // 0x50bbf8: 0x1462002a  bne         $v1, $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x50BBF8u;
    {
        const bool branch_taken_0x50bbf8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x50BBFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50BBF8u;
        // 0x50bbfc: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50bbf8) {
            ctx->pc = 0x50BCA4u;
            goto label_50bca4;
        }
    }
    ctx->pc = 0x50BC00u;
label_50bc00:
    // 0x50bc00: 0xc14df20  jal         func_537C80
    ctx->pc = 0x50BC00u;
    SET_GPR_U32(ctx, 31, 0x50BC08u);
    ctx->pc = 0x50BC04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50BC00u;
    // 0x50bc04: 0x2644002c  addiu       $a0, $s2, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x50BC00u, 0x50BC08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50BC08u;
label_50bc08:
    // 0x50bc08: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x50bc08u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50bc0c: 0x5211000c  beql        $s0, $s1, . + 4 + (0xC << 2)
    ctx->pc = 0x50BC0Cu;
    {
        const bool branch_taken_0x50bc0c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 17));
        if (branch_taken_0x50bc0c) {
            ctx->pc = 0x50BC10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50BC0Cu;
            // 0x50bc10: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x50BC40u;
            goto label_50bc40;
        }
    }
    ctx->pc = 0x50BC14u;
    // 0x50bc14: 0xc14df20  jal         func_537C80
    ctx->pc = 0x50BC14u;
    SET_GPR_U32(ctx, 31, 0x50BC1Cu);
    ctx->pc = 0x50BC18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50BC14u;
    // 0x50bc18: 0x26440028  addiu       $a0, $s2, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x50BC14u, 0x50BC1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50BC1Cu;
label_50bc1c:
    // 0x50bc1c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x50bc1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50bc20: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x50BC20u;
    {
        const bool branch_taken_0x50bc20 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x50BC24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50BC20u;
        // 0x50bc24: 0x24040011  addiu       $a0, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50bc20) {
            ctx->pc = 0x50BC40u;
            goto label_50bc40;
        }
    }
    ctx->pc = 0x50BC28u;
    // 0x50bc28: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x50bc28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x50bc2c: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x50bc2cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x50bc30: 0x50640003  beql        $v1, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x50BC30u;
    {
        const bool branch_taken_0x50bc30 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x50bc30) {
            ctx->pc = 0x50BC34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50BC30u;
            // 0x50bc34: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x50BC40u;
            goto label_50bc40;
        }
    }
    ctx->pc = 0x50BC38u;
    // 0x50bc38: 0x52110001  beql        $s0, $s1, . + 4 + (0x1 << 2)
    ctx->pc = 0x50BC38u;
    {
        const bool branch_taken_0x50bc38 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 17));
        if (branch_taken_0x50bc38) {
            ctx->pc = 0x50BC3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50BC38u;
            // 0x50bc3c: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x50BC40u;
            goto label_50bc40;
        }
    }
    ctx->pc = 0x50BC40u;
label_50bc40:
    // 0x50bc40: 0x12800017  beqz        $s4, . + 4 + (0x17 << 2)
    ctx->pc = 0x50BC40u;
    {
        const bool branch_taken_0x50bc40 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x50BC44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50BC40u;
        // 0x50bc44: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50bc40) {
            ctx->pc = 0x50BCA0u;
            goto label_50bca0;
        }
    }
    ctx->pc = 0x50BC48u;
    // 0x50bc48: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x50BC48u;
    SET_GPR_U32(ctx, 31, 0x50BC50u);
    ctx->pc = 0x50BC4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50BC48u;
    // 0x50bc4c: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x50BC48u, 0x50BC50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50BC50u;
label_50bc50:
    // 0x50bc50: 0x2c42004b  sltiu       $v0, $v0, 0x4B
    ctx->pc = 0x50bc50u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)75) ? 1 : 0);
    // 0x50bc54: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x50BC54u;
    {
        const bool branch_taken_0x50bc54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x50BC58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50BC54u;
        // 0x50bc58: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50bc54) {
            ctx->pc = 0x50BCA0u;
            goto label_50bca0;
        }
    }
    ctx->pc = 0x50BC5Cu;
    // 0x50bc5c: 0x266501b0  addiu       $a1, $s3, 0x1B0
    ctx->pc = 0x50bc5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 432));
    // 0x50bc60: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x50BC60u;
    SET_GPR_U32(ctx, 31, 0x50BC68u);
    ctx->pc = 0x50BC64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50BC60u;
    // 0x50bc64: 0x260601b0  addiu       $a2, $s0, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x50BC60u, 0x50BC68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50BC68u;
label_50bc68:
    // 0x50bc68: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x50bc68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x50bc6c: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x50BC6Cu;
    SET_GPR_U32(ctx, 31, 0x50BC74u);
    ctx->pc = 0x50BC70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50BC6Cu;
    // 0x50bc70: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x50BC6Cu, 0x50BC74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50BC74u;
label_50bc74:
    // 0x50bc74: 0x8e0501d0  lw          $a1, 0x1D0($s0)
    ctx->pc = 0x50bc74u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 464)));
    // 0x50bc78: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x50BC78u;
    SET_GPR_U32(ctx, 31, 0x50BC80u);
    ctx->pc = 0x50BC7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50BC78u;
    // 0x50bc7c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x50BC78u, 0x50BC80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50BC80u;
label_50bc80:
    // 0x50bc80: 0x3c03003f  lui         $v1, 0x3F
    ctx->pc = 0x50bc80u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)63 << 16));
    // 0x50bc84: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x50bc84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x50bc88: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x50bc88u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x50bc8c: 0x54600005  bnel        $v1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x50BC8Cu;
    {
        const bool branch_taken_0x50bc8c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x50bc8c) {
            ctx->pc = 0x50BC90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50BC8Cu;
            // 0x50bc90: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x50BCA4u;
            goto label_50bca4;
        }
    }
    ctx->pc = 0x50BC94u;
    // 0x50bc94: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x50bc94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50bc98: 0xc1392cc  jal         func_4E4B30
    ctx->pc = 0x50BC98u;
    SET_GPR_U32(ctx, 31, 0x50BCA0u);
    ctx->pc = 0x50BC9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50BC98u;
    // 0x50bc9c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E4B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E4B30u, 0x50BC98u, 0x50BCA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50BCA0u;
label_50bca0:
    // 0x50bca0: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x50bca0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_50bca4:
    // 0x50bca4: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x50bca4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_50bca8:
    // 0x50bca8: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x50bca8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x50bcac: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x50bcacu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x50bcb0: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x50bcb0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x50bcb4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x50bcb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x50bcb8: 0x3e00008  jr          $ra
    ctx->pc = 0x50BCB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x50BCBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50BCB8u;
        // 0x50bcbc: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x50BCB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x50BCC0u;
}
