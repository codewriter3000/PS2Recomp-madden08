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

// Function: sub_002C0968
// Address: 0x2c0968 - 0x2c0b00
void sub_002C0968_0x2c0968(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C0968_0x2c0968");
#endif

    switch (ctx->pc) {
        case 0x2c09bcu: goto label_2c09bc;
        case 0x2c09ccu: goto label_2c09cc;
        case 0x2c09e0u: goto label_2c09e0;
        case 0x2c09f4u: goto label_2c09f4;
        case 0x2c0a00u: goto label_2c0a00;
        case 0x2c0a18u: goto label_2c0a18;
        case 0x2c0a28u: goto label_2c0a28;
        case 0x2c0a3cu: goto label_2c0a3c;
        case 0x2c0a4cu: goto label_2c0a4c;
        case 0x2c0a54u: goto label_2c0a54;
        case 0x2c0a6cu: goto label_2c0a6c;
        case 0x2c0a74u: goto label_2c0a74;
        case 0x2c0a7cu: goto label_2c0a7c;
        case 0x2c0a88u: goto label_2c0a88;
        case 0x2c0a90u: goto label_2c0a90;
        case 0x2c0a98u: goto label_2c0a98;
        case 0x2c0aa0u: goto label_2c0aa0;
        case 0x2c0ad8u: goto label_2c0ad8;
        default: break;
    }

    ctx->pc = 0x2c0968u;

    // 0x2c0968: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2c0968u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2c096c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2c096cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x2c0970: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2c0970u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x2c0974: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2c0974u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c0978: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2c0978u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2c097c: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x2c097cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x2c0980: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c0980u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2c0984: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2c0984u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2c0988: 0x8c530004  lw          $s3, 0x4($v0)
    ctx->pc = 0x2c0988u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2c098c: 0x8e63020c  lw          $v1, 0x20C($s3)
    ctx->pc = 0x2c098cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 524)));
    // 0x2c0990: 0x2c620005  sltiu       $v0, $v1, 0x5
    ctx->pc = 0x2c0990u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x2c0994: 0x10400052  beqz        $v0, . + 4 + (0x52 << 2)
    ctx->pc = 0x2C0994u;
    {
        const bool branch_taken_0x2c0994 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C0998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C0994u;
        // 0x2c0998: 0x3c020017  lui         $v0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c0994) {
            ctx->pc = 0x2C0AE0u;
            goto label_2c0ae0;
        }
    }
    ctx->pc = 0x2C099Cu;
    // 0x2c099c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2c099cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2c09a0: 0x24425d40  addiu       $v0, $v0, 0x5D40
    ctx->pc = 0x2c09a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23872));
    // 0x2c09a4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2c09a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2c09a8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2c09a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2c09ac: 0x800008  jr          $a0
    ctx->pc = 0x2C09ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2C09B4u: goto label_2c09b4;
            case 0x2C0A20u: goto label_2c0a20;
            case 0x2C0A44u: goto label_2c0a44;
            case 0x2C0AE0u: goto label_2c0ae0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C09ACu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2C09B4u;
label_2c09b4:
    // 0x2c09b4: 0xc160bfa  jal         func_582FE8
    ctx->pc = 0x2C09B4u;
    SET_GPR_U32(ctx, 31, 0x2C09BCu);
    ctx->pc = 0x582FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x582FE8u, 0x2C09B4u, 0x2C09BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C09BCu;
label_2c09bc:
    // 0x2c09bc: 0x10400049  beqz        $v0, . + 4 + (0x49 << 2)
    ctx->pc = 0x2C09BCu;
    {
        const bool branch_taken_0x2c09bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C09C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C09BCu;
        // 0x2c09c0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c09bc) {
            ctx->pc = 0x2C0AE4u;
            goto label_2c0ae4;
        }
    }
    ctx->pc = 0x2C09C4u;
    // 0x2c09c4: 0xc062f5c  jal         func_18BD70
    ctx->pc = 0x2C09C4u;
    SET_GPR_U32(ctx, 31, 0x2C09CCu);
    ctx->pc = 0x18BD70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18BD70u, 0x2C09C4u, 0x2C09CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C09CCu;
label_2c09cc:
    // 0x2c09cc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2c09ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c09d0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2c09d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c09d4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2c09d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c09d8: 0xc1b0d04  jal         func_6C3410
    ctx->pc = 0x2C09D8u;
    SET_GPR_U32(ctx, 31, 0x2C09E0u);
    ctx->pc = 0x2C09DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C09D8u;
    // 0x2c09dc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C3410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C3410u, 0x2C09D8u, 0x2C09E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C09E0u;
label_2c09e0:
    // 0x2c09e0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2c09e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c09e4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2c09e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c09e8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2c09e8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c09ec: 0xc1b0d04  jal         func_6C3410
    ctx->pc = 0x2C09ECu;
    SET_GPR_U32(ctx, 31, 0x2C09F4u);
    ctx->pc = 0x2C09F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C09ECu;
    // 0x2c09f0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C3410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C3410u, 0x2C09ECu, 0x2C09F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C09F4u;
label_2c09f4:
    // 0x2c09f4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2c09f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c09f8: 0xc160f02  jal         func_583C08
    ctx->pc = 0x2C09F8u;
    SET_GPR_U32(ctx, 31, 0x2C0A00u);
    ctx->pc = 0x2C09FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C09F8u;
    // 0x2c09fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x583C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x583C08u, 0x2C09F8u, 0x2C0A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0A00u;
label_2c0a00:
    // 0x2c0a00: 0x8f8406a0  lw          $a0, 0x6A0($gp)
    ctx->pc = 0x2c0a00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1696)));
    // 0x2c0a04: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2c0a04u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c0a08: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x2c0a08u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c0a0c: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x2c0a0cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c0a10: 0xc16183e  jal         func_5860F8
    ctx->pc = 0x2C0A10u;
    SET_GPR_U32(ctx, 31, 0x2C0A18u);
    ctx->pc = 0x2C0A14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C0A10u;
    // 0x2c0a14: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5860F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5860F8u, 0x2C0A10u, 0x2C0A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0A18u;
label_2c0a18:
    // 0x2c0a18: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x2C0A18u;
    {
        const bool branch_taken_0x2c0a18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C0A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C0A18u;
        // 0x2c0a1c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c0a18) {
            ctx->pc = 0x2C0ADCu;
            goto label_2c0adc;
        }
    }
    ctx->pc = 0x2C0A20u;
label_2c0a20:
    // 0x2c0a20: 0xc161882  jal         func_586208
    ctx->pc = 0x2C0A20u;
    SET_GPR_U32(ctx, 31, 0x2C0A28u);
    ctx->pc = 0x586208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x586208u, 0x2C0A20u, 0x2C0A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0A28u;
label_2c0a28:
    // 0x2c0a28: 0x1040002e  beqz        $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x2C0A28u;
    {
        const bool branch_taken_0x2c0a28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C0A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C0A28u;
        // 0x2c0a2c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c0a28) {
            ctx->pc = 0x2C0AE4u;
            goto label_2c0ae4;
        }
    }
    ctx->pc = 0x2C0A30u;
    // 0x2c0a30: 0x8e640208  lw          $a0, 0x208($s3)
    ctx->pc = 0x2c0a30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 520)));
    // 0x2c0a34: 0xc0b0158  jal         func_2C0560
    ctx->pc = 0x2C0A34u;
    SET_GPR_U32(ctx, 31, 0x2C0A3Cu);
    ctx->pc = 0x2C0A38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C0A34u;
    // 0x2c0a38: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C0560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C0560u, 0x2C0A34u, 0x2C0A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0A3Cu;
label_2c0a3c:
    // 0x2c0a3c: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x2C0A3Cu;
    {
        const bool branch_taken_0x2c0a3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C0A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C0A3Cu;
        // 0x2c0a40: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c0a3c) {
            ctx->pc = 0x2C0AE4u;
            goto label_2c0ae4;
        }
    }
    ctx->pc = 0x2C0A44u;
label_2c0a44:
    // 0x2c0a44: 0xc1fd478  jal         func_7F51E0
    ctx->pc = 0x2C0A44u;
    SET_GPR_U32(ctx, 31, 0x2C0A4Cu);
    ctx->pc = 0x2C0A48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C0A44u;
    // 0x2c0a48: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F51E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F51E0u, 0x2C0A44u, 0x2C0A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0A4Cu;
label_2c0a4c:
    // 0x2c0a4c: 0xc0b03f4  jal         func_2C0FD0
    ctx->pc = 0x2C0A4Cu;
    SET_GPR_U32(ctx, 31, 0x2C0A54u);
    ctx->pc = 0x2C0A50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C0A4Cu;
    // 0x2c0a50: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C0FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C0FD0u, 0x2C0A4Cu, 0x2C0A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0A54u;
label_2c0a54:
    // 0x2c0a54: 0x8f8406a0  lw          $a0, 0x6A0($gp)
    ctx->pc = 0x2c0a54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1696)));
    // 0x2c0a58: 0x8f85069c  lw          $a1, 0x69C($gp)
    ctx->pc = 0x2c0a58u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1692)));
    // 0x2c0a5c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2c0a5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2c0a60: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x2c0a60u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x2c0a64: 0xc161a26  jal         func_586898
    ctx->pc = 0x2C0A64u;
    SET_GPR_U32(ctx, 31, 0x2C0A6Cu);
    ctx->pc = 0x2C0A68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C0A64u;
    // 0x2c0a68: 0xac400000  sw          $zero, 0x0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x586898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x586898u, 0x2C0A64u, 0x2C0A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0A6Cu;
label_2c0a6c:
    // 0x2c0a6c: 0xc14ec28  jal         func_53B0A0
    ctx->pc = 0x2C0A6Cu;
    SET_GPR_U32(ctx, 31, 0x2C0A74u);
    ctx->pc = 0x53B0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53B0A0u, 0x2C0A6Cu, 0x2C0A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0A74u;
label_2c0a74:
    // 0x2c0a74: 0xc160e9c  jal         func_583A70
    ctx->pc = 0x2C0A74u;
    SET_GPR_U32(ctx, 31, 0x2C0A7Cu);
    ctx->pc = 0x583A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x583A70u, 0x2C0A74u, 0x2C0A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0A7Cu;
label_2c0a7c:
    // 0x2c0a7c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2c0a7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c0a80: 0xc160e44  jal         func_583910
    ctx->pc = 0x2C0A80u;
    SET_GPR_U32(ctx, 31, 0x2C0A88u);
    ctx->pc = 0x2C0A84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C0A80u;
    // 0x2c0a84: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x583910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x583910u, 0x2C0A80u, 0x2C0A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0A88u;
label_2c0a88:
    // 0x2c0a88: 0xc14ebf4  jal         func_53AFD0
    ctx->pc = 0x2C0A88u;
    SET_GPR_U32(ctx, 31, 0x2C0A90u);
    ctx->pc = 0x2C0A8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C0A88u;
    // 0x2c0a8c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53AFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53AFD0u, 0x2C0A88u, 0x2C0A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0A90u;
label_2c0a90:
    // 0x2c0a90: 0xc0b0232  jal         func_2C08C8
    ctx->pc = 0x2C0A90u;
    SET_GPR_U32(ctx, 31, 0x2C0A98u);
    ctx->pc = 0x2C0A94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C0A90u;
    // 0x2c0a94: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C08C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C08C8u, 0x2C0A90u, 0x2C0A98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0A98u;
label_2c0a98:
    // 0x2c0a98: 0xc0b03be  jal         func_2C0EF8
    ctx->pc = 0x2C0A98u;
    SET_GPR_U32(ctx, 31, 0x2C0AA0u);
    ctx->pc = 0x2C0A9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C0A98u;
    // 0x2c0a9c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C0EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C0EF8u, 0x2C0A98u, 0x2C0AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0AA0u;
label_2c0aa0:
    // 0x2c0aa0: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x2c0aa0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2c0aa4: 0x8e640210  lw          $a0, 0x210($s3)
    ctx->pc = 0x2c0aa4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 528)));
    // 0x2c0aa8: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x2c0aa8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2c0aac: 0x24c201b0  addiu       $v0, $a2, 0x1B0
    ctx->pc = 0x2c0aacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 432));
    // 0x2c0ab0: 0xac440018  sw          $a0, 0x18($v0)
    ctx->pc = 0x2c0ab0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 4));
    // 0x2c0ab4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2c0ab4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c0ab8: 0xc6600214  lwc1        $f0, 0x214($s3)
    ctx->pc = 0x2c0ab8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 532)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2c0abc: 0xe4c001b0  swc1        $f0, 0x1B0($a2)
    ctx->pc = 0x2c0abcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 432), bits); }
    // 0x2c0ac0: 0xc6610218  lwc1        $f1, 0x218($s3)
    ctx->pc = 0x2c0ac0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 536)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2c0ac4: 0xe4410004  swc1        $f1, 0x4($v0)
    ctx->pc = 0x2c0ac4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x2c0ac8: 0xc660021c  lwc1        $f0, 0x21C($s3)
    ctx->pc = 0x2c0ac8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 540)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2c0acc: 0xe4400008  swc1        $f0, 0x8($v0)
    ctx->pc = 0x2c0accu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    // 0x2c0ad0: 0xc16068e  jal         func_581A38
    ctx->pc = 0x2C0AD0u;
    SET_GPR_U32(ctx, 31, 0x2C0AD8u);
    ctx->pc = 0x2C0AD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C0AD0u;
    // 0x2c0ad4: 0x8cc40004  lw          $a0, 0x4($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x581A38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x581A38u, 0x2C0AD0u, 0x2C0AD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0AD8u;
label_2c0ad8:
    // 0x2c0ad8: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x2c0ad8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_2c0adc:
    // 0x2c0adc: 0xae62020c  sw          $v0, 0x20C($s3)
    ctx->pc = 0x2c0adcu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 524), GPR_U32(ctx, 2));
label_2c0ae0:
    // 0x2c0ae0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2c0ae0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2c0ae4:
    // 0x2c0ae4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2c0ae4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2c0ae8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2c0ae8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2c0aec: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x2c0aecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c0af0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c0af0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c0af4: 0x3e00008  jr          $ra
    ctx->pc = 0x2C0AF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C0AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C0AF4u;
        // 0x2c0af8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C0AF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C0AFCu;
    // 0x2c0afc: 0x0  nop
    ctx->pc = 0x2c0afcu;
    // NOP
}
