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

// Function: sub_0058EAE8
// Address: 0x58eae8 - 0x58ed18
void sub_0058EAE8_0x58eae8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0058EAE8_0x58eae8");
#endif

    switch (ctx->pc) {
        case 0x58eb24u: goto label_58eb24;
        case 0x58eb3cu: goto label_58eb3c;
        case 0x58eb4cu: goto label_58eb4c;
        case 0x58eb5cu: goto label_58eb5c;
        case 0x58eb6cu: goto label_58eb6c;
        case 0x58eb7cu: goto label_58eb7c;
        case 0x58eb88u: goto label_58eb88;
        case 0x58eba4u: goto label_58eba4;
        case 0x58ebccu: goto label_58ebcc;
        case 0x58ec08u: goto label_58ec08;
        case 0x58ec2cu: goto label_58ec2c;
        case 0x58ec40u: goto label_58ec40;
        case 0x58ec58u: goto label_58ec58;
        case 0x58ec6cu: goto label_58ec6c;
        case 0x58ec84u: goto label_58ec84;
        case 0x58ec98u: goto label_58ec98;
        case 0x58ecb0u: goto label_58ecb0;
        case 0x58ecc4u: goto label_58ecc4;
        default: break;
    }

    ctx->pc = 0x58eae8u;

    // 0x58eae8: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x58eae8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x58eaec: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x58eaecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x58eaf0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x58eaf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x58eaf4: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x58eaf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x58eaf8: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x58eaf8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58eafc: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x58eafcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x58eb00: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x58eb00u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58eb04: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x58eb04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x58eb08: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x58eb08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x58eb0c: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x58eb0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x58eb10: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x58eb10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x58eb14: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x58eb14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x58eb18: 0x92900001  lbu         $s0, 0x1($s4)
    ctx->pc = 0x58eb18u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
    // 0x58eb1c: 0xc15c6c8  jal         func_571B20
    ctx->pc = 0x58EB1Cu;
    SET_GPR_U32(ctx, 31, 0x58EB24u);
    ctx->pc = 0x58EB20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58EB1Cu;
    // 0x58eb20: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x571B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x571B20u, 0x58EB1Cu, 0x58EB24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58EB24u;
label_58eb24:
    // 0x58eb24: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x58eb24u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58eb28: 0x2a620003  slti        $v0, $s3, 0x3
    ctx->pc = 0x58eb28u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x58eb2c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x58EB2Cu;
    {
        const bool branch_taken_0x58eb2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x58EB30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58EB2Cu;
        // 0x58eb30: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58eb2c) {
            ctx->pc = 0x58EB44u;
            goto label_58eb44;
        }
    }
    ctx->pc = 0x58EB34u;
    // 0x58eb34: 0xc16d8ba  jal         func_5B62E8
    ctx->pc = 0x58EB34u;
    SET_GPR_U32(ctx, 31, 0x58EB3Cu);
    ctx->pc = 0x58EB38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58EB34u;
    // 0x58eb38: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B62E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B62E8u, 0x58EB34u, 0x58EB3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58EB3Cu;
label_58eb3c:
    // 0x58eb3c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x58EB3Cu;
    {
        const bool branch_taken_0x58eb3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x58EB40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58EB3Cu;
        // 0x58eb40: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58eb3c) {
            ctx->pc = 0x58EB50u;
            goto label_58eb50;
        }
    }
    ctx->pc = 0x58EB44u;
label_58eb44:
    // 0x58eb44: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x58EB44u;
    SET_GPR_U32(ctx, 31, 0x58EB4Cu);
    ctx->pc = 0x58EB48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58EB44u;
    // 0x58eb48: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x58EB44u, 0x58EB4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58EB4Cu;
label_58eb4c:
    // 0x58eb4c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x58eb4cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_58eb50:
    // 0x58eb50: 0x925101fc  lbu         $s1, 0x1FC($s2)
    ctx->pc = 0x58eb50u;
    SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 508)));
    // 0x58eb54: 0xc16887e  jal         func_5A21F8
    ctx->pc = 0x58EB54u;
    SET_GPR_U32(ctx, 31, 0x58EB5Cu);
    ctx->pc = 0x58EB58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58EB54u;
    // 0x58eb58: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A21F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A21F8u, 0x58EB54u, 0x58EB5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58EB5Cu;
label_58eb5c:
    // 0x58eb5c: 0x10400061  beqz        $v0, . + 4 + (0x61 << 2)
    ctx->pc = 0x58EB5Cu;
    {
        const bool branch_taken_0x58eb5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x58EB60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58EB5Cu;
        // 0x58eb60: 0x24160005  addiu       $s6, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58eb5c) {
            ctx->pc = 0x58ECE4u;
            goto label_58ece4;
        }
    }
    ctx->pc = 0x58EB64u;
    // 0x58eb64: 0xc16895c  jal         func_5A2570
    ctx->pc = 0x58EB64u;
    SET_GPR_U32(ctx, 31, 0x58EB6Cu);
    ctx->pc = 0x58EB68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58EB64u;
    // 0x58eb68: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A2570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A2570u, 0x58EB64u, 0x58EB6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58EB6Cu;
label_58eb6c:
    // 0x58eb6c: 0x50400012  beql        $v0, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x58EB6Cu;
    {
        const bool branch_taken_0x58eb6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x58eb6c) {
            ctx->pc = 0x58EB70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x58EB6Cu;
            // 0x58eb70: 0x92420000  lbu         $v0, 0x0($s2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x58EBB8u;
            goto label_58ebb8;
        }
    }
    ctx->pc = 0x58EB74u;
    // 0x58eb74: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x58EB74u;
    SET_GPR_U32(ctx, 31, 0x58EB7Cu);
    ctx->pc = 0x58EB78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58EB74u;
    // 0x58eb78: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x58EB74u, 0x58EB7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58EB7Cu;
label_58eb7c:
    // 0x58eb7c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x58eb7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58eb80: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x58EB80u;
    {
        const bool branch_taken_0x58eb80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x58EB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58EB80u;
        // 0x58eb84: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58eb80) {
            ctx->pc = 0x58EB8Cu;
            goto label_58eb8c;
        }
    }
    ctx->pc = 0x58EB88u;
label_58eb88:
    // 0x58eb88: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x58eb88u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_58eb8c:
    // 0x58eb8c: 0x2e02000b  sltiu       $v0, $s0, 0xB
    ctx->pc = 0x58eb8cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x58eb90: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x58EB90u;
    {
        const bool branch_taken_0x58eb90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x58EB94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58EB90u;
        // 0x58eb94: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58eb90) {
            ctx->pc = 0x58EBB4u;
            goto label_58ebb4;
        }
    }
    ctx->pc = 0x58EB98u;
    // 0x58eb98: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x58eb98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58eb9c: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x58EB9Cu;
    SET_GPR_U32(ctx, 31, 0x58EBA4u);
    ctx->pc = 0x58EBA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58EB9Cu;
    // 0x58eba0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x58EB9Cu, 0x58EBA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58EBA4u;
label_58eba4:
    // 0x58eba4: 0x90430028  lbu         $v1, 0x28($v0)
    ctx->pc = 0x58eba4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x58eba8: 0x1471fff7  bne         $v1, $s1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x58EBA8u;
    {
        const bool branch_taken_0x58eba8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 17));
        ctx->pc = 0x58EBACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58EBA8u;
        // 0x58ebac: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58eba8) {
            ctx->pc = 0x58EB88u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_58eb88;
        }
    }
    ctx->pc = 0x58EBB0u;
    // 0x58ebb0: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x58ebb0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_58ebb4:
    // 0x58ebb4: 0x92420000  lbu         $v0, 0x0($s2)
    ctx->pc = 0x58ebb4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
label_58ebb8:
    // 0x58ebb8: 0x16220003  bne         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x58EBB8u;
    {
        const bool branch_taken_0x58ebb8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x58EBBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58EBB8u;
        // 0x58ebbc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58ebb8) {
            ctx->pc = 0x58EBC8u;
            goto label_58ebc8;
        }
    }
    ctx->pc = 0x58EBC0u;
    // 0x58ebc0: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x58EBC0u;
    {
        const bool branch_taken_0x58ebc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x58EBC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58EBC0u;
        // 0x58ebc4: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58ebc0) {
            ctx->pc = 0x58EBF0u;
            goto label_58ebf0;
        }
    }
    ctx->pc = 0x58EBC8u;
label_58ebc8:
    // 0x58ebc8: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x58ebc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_58ebcc:
    // 0x58ebcc: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x58ebccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x58ebd0: 0x2c830005  sltiu       $v1, $a0, 0x5
    ctx->pc = 0x58ebd0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x58ebd4: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x58EBD4u;
    {
        const bool branch_taken_0x58ebd4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x58EBD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58EBD4u;
        // 0x58ebd8: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58ebd4) {
            ctx->pc = 0x58EBF0u;
            goto label_58ebf0;
        }
    }
    ctx->pc = 0x58EBDCu;
    // 0x58ebdc: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x58ebdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x58ebe0: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x58ebe0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x58ebe4: 0x1623fff9  bne         $s1, $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x58EBE4u;
    {
        const bool branch_taken_0x58ebe4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 3));
        ctx->pc = 0x58EBE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58EBE4u;
        // 0x58ebe8: 0x24820001  addiu       $v0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58ebe4) {
            ctx->pc = 0x58EBCCu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_58ebcc;
        }
    }
    ctx->pc = 0x58EBECu;
    // 0x58ebec: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x58ebecu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_58ebf0:
    // 0x58ebf0: 0x2ec20005  sltiu       $v0, $s6, 0x5
    ctx->pc = 0x58ebf0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x58ebf4: 0x1040003b  beqz        $v0, . + 4 + (0x3B << 2)
    ctx->pc = 0x58EBF4u;
    {
        const bool branch_taken_0x58ebf4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x58EBF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58EBF4u;
        // 0x58ebf8: 0x3415ffff  ori         $s5, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 21, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x58ebf4) {
            ctx->pc = 0x58ECE4u;
            goto label_58ece4;
        }
    }
    ctx->pc = 0x58EBFCu;
    // 0x58ebfc: 0x92850002  lbu         $a1, 0x2($s4)
    ctx->pc = 0x58ebfcu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 2)));
    // 0x58ec00: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x58ec00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58ec04: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x58ec04u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_58ec08:
    // 0x58ec08: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x58ec08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x58ec0c: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x58ec0cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x58ec10: 0x14a30030  bne         $a1, $v1, . + 4 + (0x30 << 2)
    ctx->pc = 0x58EC10u;
    {
        const bool branch_taken_0x58ec10 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        ctx->pc = 0x58EC14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58EC10u;
        // 0x58ec14: 0x24820001  addiu       $v0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58ec10) {
            ctx->pc = 0x58ECD4u;
            goto label_58ecd4;
        }
    }
    ctx->pc = 0x58EC18u;
    // 0x58ec18: 0x16250033  bne         $s1, $a1, . + 4 + (0x33 << 2)
    ctx->pc = 0x58EC18u;
    {
        const bool branch_taken_0x58ec18 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 5));
        ctx->pc = 0x58EC1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58EC18u;
        // 0x58ec1c: 0x2e0102d  daddu       $v0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58ec18) {
            ctx->pc = 0x58ECE8u;
            goto label_58ece8;
        }
    }
    ctx->pc = 0x58EC20u;
    // 0x58ec20: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x58ec20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58ec24: 0xc168916  jal         func_5A2458
    ctx->pc = 0x58EC24u;
    SET_GPR_U32(ctx, 31, 0x58EC2Cu);
    ctx->pc = 0x58EC28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58EC24u;
    // 0x58ec28: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A2458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A2458u, 0x58EC24u, 0x58EC2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58EC2Cu;
label_58ec2c:
    // 0x58ec2c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x58ec2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58ec30: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x58ec30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58ec34: 0x2406001f  addiu       $a2, $zero, 0x1F
    ctx->pc = 0x58ec34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x58ec38: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x58EC38u;
    SET_GPR_U32(ctx, 31, 0x58EC40u);
    ctx->pc = 0x58EC3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58EC38u;
    // 0x58ec3c: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x58EC38u, 0x58EC40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58EC40u;
label_58ec40:
    // 0x58ec40: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x58ec40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58ec44: 0x16150028  bne         $s0, $s5, . + 4 + (0x28 << 2)
    ctx->pc = 0x58EC44u;
    {
        const bool branch_taken_0x58ec44 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 21));
        ctx->pc = 0x58EC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58EC44u;
        // 0x58ec48: 0x2e0102d  daddu       $v0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58ec44) {
            ctx->pc = 0x58ECE8u;
            goto label_58ece8;
        }
    }
    ctx->pc = 0x58EC4Cu;
    // 0x58ec4c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x58ec4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58ec50: 0xc168916  jal         func_5A2458
    ctx->pc = 0x58EC50u;
    SET_GPR_U32(ctx, 31, 0x58EC58u);
    ctx->pc = 0x58EC54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58EC50u;
    // 0x58ec54: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A2458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A2458u, 0x58EC50u, 0x58EC58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58EC58u;
label_58ec58:
    // 0x58ec58: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x58ec58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58ec5c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x58ec5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58ec60: 0x24060013  addiu       $a2, $zero, 0x13
    ctx->pc = 0x58ec60u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x58ec64: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x58EC64u;
    SET_GPR_U32(ctx, 31, 0x58EC6Cu);
    ctx->pc = 0x58EC68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58EC64u;
    // 0x58ec68: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x58EC64u, 0x58EC6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58EC6Cu;
label_58ec6c:
    // 0x58ec6c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x58ec6cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58ec70: 0x5630001c  bnel        $s1, $s0, . + 4 + (0x1C << 2)
    ctx->pc = 0x58EC70u;
    {
        const bool branch_taken_0x58ec70 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 16));
        if (branch_taken_0x58ec70) {
            ctx->pc = 0x58EC74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x58EC70u;
            // 0x58ec74: 0x24170001  addiu       $s7, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x58ECE4u;
            goto label_58ece4;
        }
    }
    ctx->pc = 0x58EC78u;
    // 0x58ec78: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x58ec78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58ec7c: 0xc168916  jal         func_5A2458
    ctx->pc = 0x58EC7Cu;
    SET_GPR_U32(ctx, 31, 0x58EC84u);
    ctx->pc = 0x58EC80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58EC7Cu;
    // 0x58ec80: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A2458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A2458u, 0x58EC7Cu, 0x58EC84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58EC84u;
label_58ec84:
    // 0x58ec84: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x58ec84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58ec88: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x58ec88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58ec8c: 0x2406005a  addiu       $a2, $zero, 0x5A
    ctx->pc = 0x58ec8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
    // 0x58ec90: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x58EC90u;
    SET_GPR_U32(ctx, 31, 0x58EC98u);
    ctx->pc = 0x58EC94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58EC90u;
    // 0x58ec94: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x58EC90u, 0x58EC98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58EC98u;
label_58ec98:
    // 0x58ec98: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x58ec98u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58ec9c: 0x56110011  bnel        $s0, $s1, . + 4 + (0x11 << 2)
    ctx->pc = 0x58EC9Cu;
    {
        const bool branch_taken_0x58ec9c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 17));
        if (branch_taken_0x58ec9c) {
            ctx->pc = 0x58ECA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x58EC9Cu;
            // 0x58eca0: 0x24170001  addiu       $s7, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x58ECE4u;
            goto label_58ece4;
        }
    }
    ctx->pc = 0x58ECA4u;
    // 0x58eca4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x58eca4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58eca8: 0xc168916  jal         func_5A2458
    ctx->pc = 0x58ECA8u;
    SET_GPR_U32(ctx, 31, 0x58ECB0u);
    ctx->pc = 0x58ECACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58ECA8u;
    // 0x58ecac: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A2458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A2458u, 0x58ECA8u, 0x58ECB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58ECB0u;
label_58ecb0:
    // 0x58ecb0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x58ecb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58ecb4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x58ecb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58ecb8: 0x24060015  addiu       $a2, $zero, 0x15
    ctx->pc = 0x58ecb8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x58ecbc: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x58ECBCu;
    SET_GPR_U32(ctx, 31, 0x58ECC4u);
    ctx->pc = 0x58ECC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58ECBCu;
    // 0x58ecc0: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x58ECBCu, 0x58ECC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58ECC4u;
label_58ecc4:
    // 0x58ecc4: 0x10500008  beq         $v0, $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x58ECC4u;
    {
        const bool branch_taken_0x58ecc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x58ECC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58ECC4u;
        // 0x58ecc8: 0x2e0102d  daddu       $v0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58ecc4) {
            ctx->pc = 0x58ECE8u;
            goto label_58ece8;
        }
    }
    ctx->pc = 0x58ECCCu;
    // 0x58eccc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x58ECCCu;
    {
        const bool branch_taken_0x58eccc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x58ECD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58ECCCu;
        // 0x58ecd0: 0x24170001  addiu       $s7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58eccc) {
            ctx->pc = 0x58ECE4u;
            goto label_58ece4;
        }
    }
    ctx->pc = 0x58ECD4u;
label_58ecd4:
    // 0x58ecd4: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x58ecd4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x58ecd8: 0x2c830005  sltiu       $v1, $a0, 0x5
    ctx->pc = 0x58ecd8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x58ecdc: 0x1460ffca  bnez        $v1, . + 4 + (-0x36 << 2)
    ctx->pc = 0x58ECDCu;
    {
        const bool branch_taken_0x58ecdc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x58ECE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58ECDCu;
        // 0x58ece0: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58ecdc) {
            ctx->pc = 0x58EC08u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_58ec08;
        }
    }
    ctx->pc = 0x58ECE4u;
label_58ece4:
    // 0x58ece4: 0x2e0102d  daddu       $v0, $s7, $zero
    ctx->pc = 0x58ece4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_58ece8:
    // 0x58ece8: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x58ece8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x58ecec: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x58ececu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x58ecf0: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x58ecf0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x58ecf4: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x58ecf4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x58ecf8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x58ecf8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x58ecfc: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x58ecfcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x58ed00: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x58ed00u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x58ed04: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x58ed04u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x58ed08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x58ed08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x58ed0c: 0x3e00008  jr          $ra
    ctx->pc = 0x58ED0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58ED10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58ED0Cu;
        // 0x58ed10: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58ED0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58ED14u;
    // 0x58ed14: 0x0  nop
    ctx->pc = 0x58ed14u;
    // NOP
}
