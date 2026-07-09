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

// Function: sub_005D7A18
// Address: 0x5d7a18 - 0x5d7be0
void sub_005D7A18_0x5d7a18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005D7A18_0x5d7a18");
#endif

    switch (ctx->pc) {
        case 0x5d7a30u: goto label_5d7a30;
        case 0x5d7a54u: goto label_5d7a54;
        case 0x5d7abcu: goto label_5d7abc;
        case 0x5d7accu: goto label_5d7acc;
        case 0x5d7ae0u: goto label_5d7ae0;
        case 0x5d7af4u: goto label_5d7af4;
        case 0x5d7b08u: goto label_5d7b08;
        case 0x5d7b28u: goto label_5d7b28;
        case 0x5d7b3cu: goto label_5d7b3c;
        case 0x5d7b50u: goto label_5d7b50;
        case 0x5d7b58u: goto label_5d7b58;
        case 0x5d7bc8u: goto label_5d7bc8;
        default: break;
    }

    ctx->pc = 0x5d7a18u;

    // 0x5d7a18: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5d7a18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x5d7a1c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x5d7a1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x5d7a20: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x5d7a20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x5d7a24: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5d7a24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5d7a28: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x5D7A28u;
    SET_GPR_U32(ctx, 31, 0x5D7A30u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x5D7A28u, 0x5D7A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D7A30u;
label_5d7a30:
    // 0x5d7a30: 0x3c040093  lui         $a0, 0x93
    ctx->pc = 0x5d7a30u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)147 << 16));
    // 0x5d7a34: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5d7a34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d7a38: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5d7a38u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d7a3c: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x5d7a3cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x5d7a40: 0xac202858  sw          $zero, 0x2858($at)
    ctx->pc = 0x5d7a40u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912858u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912858u, _value); } while (0);
    // 0x5d7a44: 0x2484e5e0  addiu       $a0, $a0, -0x1A20
    ctx->pc = 0x5d7a44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294960608));
    // 0x5d7a48: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5d7a48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d7a4c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5D7A4Cu;
    SET_GPR_U32(ctx, 31, 0x5D7A54u);
    ctx->pc = 0x5D7A50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D7A4Cu;
    // 0x5d7a50: 0x240607b0  addiu       $a2, $zero, 0x7B0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1968));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5D7A4Cu, 0x5D7A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D7A54u;
label_5d7a54:
    // 0x5d7a54: 0x12000010  beqz        $s0, . + 4 + (0x10 << 2)
    ctx->pc = 0x5D7A54u;
    {
        const bool branch_taken_0x5d7a54 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D7A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D7A54u;
        // 0x5d7a58: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d7a54) {
            ctx->pc = 0x5D7A98u;
            goto label_5d7a98;
        }
    }
    ctx->pc = 0x5D7A5Cu;
    // 0x5d7a5c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x5d7a5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5d7a60: 0x1202000d  beq         $s0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x5D7A60u;
    {
        const bool branch_taken_0x5d7a60 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x5D7A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D7A60u;
        // 0x5d7a64: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d7a60) {
            ctx->pc = 0x5D7A98u;
            goto label_5d7a98;
        }
    }
    ctx->pc = 0x5D7A68u;
    // 0x5d7a68: 0x1202000b  beq         $s0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x5D7A68u;
    {
        const bool branch_taken_0x5d7a68 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x5D7A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D7A68u;
        // 0x5d7a6c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d7a68) {
            ctx->pc = 0x5D7A98u;
            goto label_5d7a98;
        }
    }
    ctx->pc = 0x5D7A70u;
    // 0x5d7a70: 0x12020009  beq         $s0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5D7A70u;
    {
        const bool branch_taken_0x5d7a70 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x5D7A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D7A70u;
        // 0x5d7a74: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d7a70) {
            ctx->pc = 0x5D7A98u;
            goto label_5d7a98;
        }
    }
    ctx->pc = 0x5D7A78u;
    // 0x5d7a78: 0x12020007  beq         $s0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5D7A78u;
    {
        const bool branch_taken_0x5d7a78 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x5D7A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D7A78u;
        // 0x5d7a7c: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d7a78) {
            ctx->pc = 0x5D7A98u;
            goto label_5d7a98;
        }
    }
    ctx->pc = 0x5D7A80u;
    // 0x5d7a80: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5D7A80u;
    {
        const bool branch_taken_0x5d7a80 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x5D7A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D7A80u;
        // 0x5d7a84: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d7a80) {
            ctx->pc = 0x5D7A98u;
            goto label_5d7a98;
        }
    }
    ctx->pc = 0x5D7A88u;
    // 0x5d7a88: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5D7A88u;
    {
        const bool branch_taken_0x5d7a88 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x5D7A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D7A88u;
        // 0x5d7a8c: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d7a88) {
            ctx->pc = 0x5D7A98u;
            goto label_5d7a98;
        }
    }
    ctx->pc = 0x5D7A90u;
    // 0x5d7a90: 0x1602000b  bne         $s0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x5D7A90u;
    {
        const bool branch_taken_0x5d7a90 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x5D7A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D7A90u;
        // 0x5d7a94: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d7a90) {
            ctx->pc = 0x5D7AC0u;
            goto label_5d7ac0;
        }
    }
    ctx->pc = 0x5D7A98u;
label_5d7a98:
    // 0x5d7a98: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5d7a98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5d7a9c: 0x84429ff8  lh          $v0, -0x6008($v0)
    ctx->pc = 0x5d7a9cu;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x909FF8u));
    // 0x5d7aa0: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5D7AA0u;
    {
        const bool branch_taken_0x5d7aa0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5D7AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D7AA0u;
        // 0x5d7aa4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d7aa0) {
            ctx->pc = 0x5D7AC0u;
            goto label_5d7ac0;
        }
    }
    ctx->pc = 0x5D7AA8u;
    // 0x5d7aa8: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x5d7aa8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x5d7aac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5d7aacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d7ab0: 0x24a5d138  addiu       $a1, $a1, -0x2EC8
    ctx->pc = 0x5d7ab0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955320));
    // 0x5d7ab4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x5D7AB4u;
    SET_GPR_U32(ctx, 31, 0x5D7ABCu);
    ctx->pc = 0x5D7AB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D7AB4u;
    // 0x5d7ab8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x5D7AB4u, 0x5D7ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D7ABCu;
label_5d7abc:
    // 0x5d7abc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5d7abcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5d7ac0:
    // 0x5d7ac0: 0xaf8299cc  sw          $v0, -0x6634($gp)
    ctx->pc = 0x5d7ac0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941132), GPR_U32(ctx, 2));
    // 0x5d7ac4: 0xc175ef8  jal         func_5D7BE0
    ctx->pc = 0x5D7AC4u;
    SET_GPR_U32(ctx, 31, 0x5D7ACCu);
    ctx->pc = 0x5D7AC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D7AC4u;
    // 0x5d7ac8: 0xaf8299c8  sw          $v0, -0x6638($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941128), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D7BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D7BE0u, 0x5D7AC4u, 0x5D7ACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D7ACCu;
label_5d7acc:
    // 0x5d7acc: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x5d7accu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5d7ad0: 0x14400035  bnez        $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x5D7AD0u;
    {
        const bool branch_taken_0x5d7ad0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5D7AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D7AD0u;
        // 0x5d7ad4: 0x8f8650e8  lw          $a2, 0x50E8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20712)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d7ad0) {
            ctx->pc = 0x5D7BA8u;
            goto label_5d7ba8;
        }
    }
    ctx->pc = 0x5D7AD8u;
    // 0x5d7ad8: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x5D7AD8u;
    SET_GPR_U32(ctx, 31, 0x5D7AE0u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x5D7AD8u, 0x5D7AE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D7AE0u;
label_5d7ae0:
    // 0x5d7ae0: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x5d7ae0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x5d7ae4: 0x1043000c  beq         $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x5D7AE4u;
    {
        const bool branch_taken_0x5d7ae4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x5D7AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D7AE4u;
        // 0x5d7ae8: 0x3c05008c  lui         $a1, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d7ae4) {
            ctx->pc = 0x5D7B18u;
            goto label_5d7b18;
        }
    }
    ctx->pc = 0x5D7AECu;
    // 0x5d7aec: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x5D7AECu;
    SET_GPR_U32(ctx, 31, 0x5D7AF4u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x5D7AECu, 0x5D7AF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D7AF4u;
label_5d7af4:
    // 0x5d7af4: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x5d7af4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x5d7af8: 0x10430007  beq         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x5D7AF8u;
    {
        const bool branch_taken_0x5d7af8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x5D7AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D7AF8u;
        // 0x5d7afc: 0x3c05008c  lui         $a1, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d7af8) {
            ctx->pc = 0x5D7B18u;
            goto label_5d7b18;
        }
    }
    ctx->pc = 0x5D7B00u;
    // 0x5d7b00: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x5D7B00u;
    SET_GPR_U32(ctx, 31, 0x5D7B08u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x5D7B00u, 0x5D7B08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D7B08u;
label_5d7b08:
    // 0x5d7b08: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x5d7b08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x5d7b0c: 0x1443002f  bne         $v0, $v1, . + 4 + (0x2F << 2)
    ctx->pc = 0x5D7B0Cu;
    {
        const bool branch_taken_0x5d7b0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5D7B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D7B0Cu;
        // 0x5d7b10: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d7b0c) {
            ctx->pc = 0x5D7BCCu;
            goto label_5d7bcc;
        }
    }
    ctx->pc = 0x5D7B14u;
    // 0x5d7b14: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x5d7b14u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
label_5d7b18:
    // 0x5d7b18: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x5d7b18u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x5d7b1c: 0x24a5d160  addiu       $a1, $a1, -0x2EA0
    ctx->pc = 0x5d7b1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955360));
    // 0x5d7b20: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x5D7B20u;
    SET_GPR_U32(ctx, 31, 0x5D7B28u);
    ctx->pc = 0x5D7B24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D7B20u;
    // 0x5d7b24: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x5D7B20u, 0x5D7B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D7B28u;
label_5d7b28:
    // 0x5d7b28: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x5d7b28u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x5d7b2c: 0x37a60008  ori         $a2, $sp, 0x8
    ctx->pc = 0x5d7b2cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x5d7b30: 0x24a5d188  addiu       $a1, $a1, -0x2E78
    ctx->pc = 0x5d7b30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955400));
    // 0x5d7b34: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x5D7B34u;
    SET_GPR_U32(ctx, 31, 0x5D7B3Cu);
    ctx->pc = 0x5D7B38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D7B34u;
    // 0x5d7b38: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x5D7B34u, 0x5D7B3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D7B3Cu;
label_5d7b3c:
    // 0x5d7b3c: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x5d7b3cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x5d7b40: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5d7b40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d7b44: 0x24a5d1b0  addiu       $a1, $a1, -0x2E50
    ctx->pc = 0x5d7b44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955440));
    // 0x5d7b48: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x5D7B48u;
    SET_GPR_U32(ctx, 31, 0x5D7B50u);
    ctx->pc = 0x5D7B4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D7B48u;
    // 0x5d7b4c: 0x37a6000c  ori         $a2, $sp, 0xC (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x5D7B48u, 0x5D7B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D7B50u;
label_5d7b50:
    // 0x5d7b50: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5D7B50u;
    SET_GPR_U32(ctx, 31, 0x5D7B58u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5D7B50u, 0x5D7B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D7B58u;
label_5d7b58:
    // 0x5d7b58: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x5d7b58u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
    // 0x5d7b5c: 0x8ce72858  lw          $a3, 0x2858($a3)
    ctx->pc = 0x5d7b5cu;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x912858u));
    // 0x5d7b60: 0x24060290  addiu       $a2, $zero, 0x290
    ctx->pc = 0x5d7b60u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 656));
    // 0x5d7b64: 0x8fa4000c  lw          $a0, 0xC($sp)
    ctx->pc = 0x5d7b64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x5d7b68: 0x2628e5e0  addiu       $t0, $s1, -0x1A20
    ctx->pc = 0x5d7b68u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 17), 4294960608));
    // 0x5d7b6c: 0x8fa50008  lw          $a1, 0x8($sp)
    ctx->pc = 0x5d7b6cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x5d7b70: 0xe63018  mult        $a2, $a3, $a2
    ctx->pc = 0x5d7b70u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x5d7b74: 0x8fa90004  lw          $t1, 0x4($sp)
    ctx->pc = 0x5d7b74u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x5d7b78: 0x3c030093  lui         $v1, 0x93
    ctx->pc = 0x5d7b78u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)147 << 16));
    // 0x5d7b7c: 0xa42818  mult        $a1, $a1, $a0
    ctx->pc = 0x5d7b7cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x5d7b80: 0x2463ed90  addiu       $v1, $v1, -0x1270
    ctx->pc = 0x5d7b80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294962576));
    // 0x5d7b84: 0x73880  sll         $a3, $a3, 2
    ctx->pc = 0x5d7b84u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x5d7b88: 0xc82021  addu        $a0, $a2, $t0
    ctx->pc = 0x5d7b88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 8)));
    // 0x5d7b8c: 0xe33821  addu        $a3, $a3, $v1
    ctx->pc = 0x5d7b8cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x5d7b90: 0xa4820284  sh          $v0, 0x284($a0)
    ctx->pc = 0x5d7b90u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 644), (uint16_t)GPR_U32(ctx, 2));
    // 0x5d7b94: 0x1064021  addu        $t0, $t0, $a2
    ctx->pc = 0x5d7b94u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 6)));
    // 0x5d7b98: 0xa92823  subu        $a1, $a1, $t1
    ctx->pc = 0x5d7b98u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 9)));
    // 0x5d7b9c: 0xace50000  sw          $a1, 0x0($a3)
    ctx->pc = 0x5d7b9cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 5));
    // 0x5d7ba0: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x5D7BA0u;
    {
        const bool branch_taken_0x5d7ba0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D7BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D7BA0u;
        // 0x5d7ba4: 0xad050280  sw          $a1, 0x280($t0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 8), 640), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d7ba0) {
            ctx->pc = 0x5D7BC8u;
            goto label_5d7bc8;
        }
    }
    ctx->pc = 0x5D7BA8u;
label_5d7ba8:
    // 0x5d7ba8: 0x24020290  addiu       $v0, $zero, 0x290
    ctx->pc = 0x5d7ba8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 656));
    // 0x5d7bac: 0x2623e5e0  addiu       $v1, $s1, -0x1A20
    ctx->pc = 0x5d7bacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294960608));
    // 0x5d7bb0: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x5d7bb0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x5d7bb4: 0xc23018  mult        $a2, $a2, $v0
    ctx->pc = 0x5d7bb4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x5d7bb8: 0x24a5d1d8  addiu       $a1, $a1, -0x2E28
    ctx->pc = 0x5d7bb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955480));
    // 0x5d7bbc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5d7bbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d7bc0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x5D7BC0u;
    SET_GPR_U32(ctx, 31, 0x5D7BC8u);
    ctx->pc = 0x5D7BC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D7BC0u;
    // 0x5d7bc4: 0xc33021  addu        $a2, $a2, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x5D7BC0u, 0x5D7BC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D7BC8u;
label_5d7bc8:
    // 0x5d7bc8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x5d7bc8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_5d7bcc:
    // 0x5d7bcc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x5d7bccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5d7bd0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5d7bd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5d7bd4: 0x3e00008  jr          $ra
    ctx->pc = 0x5D7BD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5D7BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D7BD4u;
        // 0x5d7bd8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D7BD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5D7BDCu;
    // 0x5d7bdc: 0x0  nop
    ctx->pc = 0x5d7bdcu;
    // NOP
}
