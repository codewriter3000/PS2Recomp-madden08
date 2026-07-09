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

// Function: sub_006C1978
// Address: 0x6c1978 - 0x6c1b20
void sub_006C1978_0x6c1978(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006C1978_0x6c1978");
#endif

    switch (ctx->pc) {
        case 0x6c19a8u: goto label_6c19a8;
        case 0x6c19b4u: goto label_6c19b4;
        case 0x6c19d4u: goto label_6c19d4;
        case 0x6c1a08u: goto label_6c1a08;
        case 0x6c1a40u: goto label_6c1a40;
        case 0x6c1a5cu: goto label_6c1a5c;
        case 0x6c1a6cu: goto label_6c1a6c;
        case 0x6c1aa0u: goto label_6c1aa0;
        case 0x6c1abcu: goto label_6c1abc;
        case 0x6c1ae4u: goto label_6c1ae4;
        case 0x6c1b00u: goto label_6c1b00;
        default: break;
    }

    ctx->pc = 0x6c1978u;

    // 0x6c1978: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6c1978u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6c197c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6c197cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6c1980: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6c1980u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6c1984: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x6c1984u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c1988: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x6c1988u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x6c198c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x6c198cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c1990: 0x30b200ff  andi        $s2, $a1, 0xFF
    ctx->pc = 0x6c1990u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x6c1994: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x6c1994u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x6c1998: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6c1998u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6c199c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x6c199cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c19a0: 0xc1bd404  jal         func_6F5010
    ctx->pc = 0x6C19A0u;
    SET_GPR_U32(ctx, 31, 0x6C19A8u);
    ctx->pc = 0x6C19A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C19A0u;
    // 0x6c19a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F5010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F5010u, 0x6C19A0u, 0x6C19A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C19A8u;
label_6c19a8:
    // 0x6c19a8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x6c19a8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c19ac: 0xc1bd3b6  jal         func_6F4ED8
    ctx->pc = 0x6C19ACu;
    SET_GPR_U32(ctx, 31, 0x6C19B4u);
    ctx->pc = 0x6C19B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C19ACu;
    // 0x6c19b0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4ED8u, 0x6C19ACu, 0x6C19B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C19B4u;
label_6c19b4:
    // 0x6c19b4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6c19b4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c19b8: 0x70102a  slt         $v0, $v1, $s0
    ctx->pc = 0x6c19b8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x6c19bc: 0x54400051  bnel        $v0, $zero, . + 4 + (0x51 << 2)
    ctx->pc = 0x6C19BCu;
    {
        const bool branch_taken_0x6c19bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6c19bc) {
            ctx->pc = 0x6C19C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6C19BCu;
            // 0x6c19c0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6C1B04u;
            goto label_6c1b04;
        }
    }
    ctx->pc = 0x6C19C4u;
    // 0x6c19c4: 0x16030027  bne         $s0, $v1, . + 4 + (0x27 << 2)
    ctx->pc = 0x6C19C4u;
    {
        const bool branch_taken_0x6c19c4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        if (branch_taken_0x6c19c4) {
            ctx->pc = 0x6C1A64u;
            goto label_6c1a64;
        }
    }
    ctx->pc = 0x6C19CCu;
    // 0x6c19cc: 0xc1b62c0  jal         func_6D8B00
    ctx->pc = 0x6C19CCu;
    SET_GPR_U32(ctx, 31, 0x6C19D4u);
    ctx->pc = 0x6D8B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8B00u, 0x6C19CCu, 0x6C19D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C19D4u;
label_6c19d4:
    // 0x6c19d4: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x6c19d4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x6c19d8: 0x10400049  beqz        $v0, . + 4 + (0x49 << 2)
    ctx->pc = 0x6C19D8u;
    {
        const bool branch_taken_0x6c19d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C19DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C19D8u;
        // 0x6c19dc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c19d8) {
            ctx->pc = 0x6C1B00u;
            goto label_6c1b00;
        }
    }
    ctx->pc = 0x6C19E0u;
    // 0x6c19e0: 0x1642000f  bne         $s2, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x6C19E0u;
    {
        const bool branch_taken_0x6c19e0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x6C19E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C19E0u;
        // 0x6c19e4: 0x118600  sll         $s0, $s1, 24 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 17), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c19e0) {
            ctx->pc = 0x6C1A20u;
            goto label_6c1a20;
        }
    }
    ctx->pc = 0x6C19E8u;
    // 0x6c19e8: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x6c19e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x6c19ec: 0x108603  sra         $s0, $s0, 24
    ctx->pc = 0x6c19ecu;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 24));
    // 0x6c19f0: 0x3c064449  lui         $a2, 0x4449
    ctx->pc = 0x6c19f0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17481 << 16));
    // 0x6c19f4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6c19f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c19f8: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x6c19f8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x6c19fc: 0x34c64442  ori         $a2, $a2, 0x4442
    ctx->pc = 0x6c19fcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)17474);
    // 0x6c1a00: 0xc1b6244  jal         func_6D8910
    ctx->pc = 0x6C1A00u;
    SET_GPR_U32(ctx, 31, 0x6C1A08u);
    ctx->pc = 0x6C1A04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C1A00u;
    // 0x6c1a04: 0x2407003f  addiu       $a3, $zero, 0x3F (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8910u, 0x6C1A00u, 0x6C1A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C1A08u;
label_6c1a08:
    // 0x6c1a08: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x6c1a08u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x6c1a0c: 0x3c066e70  lui         $a2, 0x6E70
    ctx->pc = 0x6c1a0cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)28272 << 16));
    // 0x6c1a10: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6c1a10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c1a14: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x6c1a14u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x6c1a18: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x6C1A18u;
    {
        const bool branch_taken_0x6c1a18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C1A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C1A18u;
        // 0x6c1a1c: 0x34c65350  ori         $a2, $a2, 0x5350 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21328);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c1a18) {
            ctx->pc = 0x6C1A54u;
            goto label_6c1a54;
        }
    }
    ctx->pc = 0x6C1A20u;
label_6c1a20:
    // 0x6c1a20: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x6c1a20u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x6c1a24: 0x108603  sra         $s0, $s0, 24
    ctx->pc = 0x6c1a24u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 24));
    // 0x6c1a28: 0x3c065044  lui         $a2, 0x5044
    ctx->pc = 0x6c1a28u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)20548 << 16));
    // 0x6c1a2c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6c1a2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c1a30: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x6c1a30u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x6c1a34: 0x34c64455  ori         $a2, $a2, 0x4455
    ctx->pc = 0x6c1a34u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)17493);
    // 0x6c1a38: 0xc1b6244  jal         func_6D8910
    ctx->pc = 0x6C1A38u;
    SET_GPR_U32(ctx, 31, 0x6C1A40u);
    ctx->pc = 0x6C1A3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C1A38u;
    // 0x6c1a3c: 0x2407003f  addiu       $a3, $zero, 0x3F (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8910u, 0x6C1A38u, 0x6C1A40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C1A40u;
label_6c1a40:
    // 0x6c1a40: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x6c1a40u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x6c1a44: 0x3c065044  lui         $a2, 0x5044
    ctx->pc = 0x6c1a44u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)20548 << 16));
    // 0x6c1a48: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6c1a48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c1a4c: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x6c1a4cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x6c1a50: 0x34c64955  ori         $a2, $a2, 0x4955
    ctx->pc = 0x6c1a50u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18773);
label_6c1a54:
    // 0x6c1a54: 0xc1b6244  jal         func_6D8910
    ctx->pc = 0x6C1A54u;
    SET_GPR_U32(ctx, 31, 0x6C1A5Cu);
    ctx->pc = 0x6C1A58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C1A54u;
    // 0x6c1a58: 0x2407003f  addiu       $a3, $zero, 0x3F (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8910u, 0x6C1A54u, 0x6C1A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C1A5Cu;
label_6c1a5c:
    // 0x6c1a5c: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x6C1A5Cu;
    {
        const bool branch_taken_0x6c1a5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C1A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C1A5Cu;
        // 0x6c1a60: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c1a5c) {
            ctx->pc = 0x6C1B04u;
            goto label_6c1b04;
        }
    }
    ctx->pc = 0x6C1A64u;
label_6c1a64:
    // 0x6c1a64: 0xc1b62c0  jal         func_6D8B00
    ctx->pc = 0x6C1A64u;
    SET_GPR_U32(ctx, 31, 0x6C1A6Cu);
    ctx->pc = 0x6D8B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8B00u, 0x6C1A64u, 0x6C1A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C1A6Cu;
label_6c1a6c:
    // 0x6c1a6c: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x6c1a6cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x6c1a70: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x6C1A70u;
    {
        const bool branch_taken_0x6c1a70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C1A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C1A70u;
        // 0x6c1a74: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c1a70) {
            ctx->pc = 0x6C1B00u;
            goto label_6c1b00;
        }
    }
    ctx->pc = 0x6C1A78u;
    // 0x6c1a78: 0x16420012  bne         $s2, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x6C1A78u;
    {
        const bool branch_taken_0x6c1a78 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x6C1A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C1A78u;
        // 0x6c1a7c: 0x118600  sll         $s0, $s1, 24 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 17), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c1a78) {
            ctx->pc = 0x6C1AC4u;
            goto label_6c1ac4;
        }
    }
    ctx->pc = 0x6C1A80u;
    // 0x6c1a80: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x6c1a80u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x6c1a84: 0x108603  sra         $s0, $s0, 24
    ctx->pc = 0x6c1a84u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 24));
    // 0x6c1a88: 0x3c064449  lui         $a2, 0x4449
    ctx->pc = 0x6c1a88u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17481 << 16));
    // 0x6c1a8c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6c1a8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c1a90: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x6c1a90u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x6c1a94: 0x34c64442  ori         $a2, $a2, 0x4442
    ctx->pc = 0x6c1a94u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)17474);
    // 0x6c1a98: 0xc1b6244  jal         func_6D8910
    ctx->pc = 0x6C1A98u;
    SET_GPR_U32(ctx, 31, 0x6C1AA0u);
    ctx->pc = 0x6C1A9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C1A98u;
    // 0x6c1a9c: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8910u, 0x6C1A98u, 0x6C1AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C1AA0u;
label_6c1aa0:
    // 0x6c1aa0: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x6c1aa0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x6c1aa4: 0x3c066e70  lui         $a2, 0x6E70
    ctx->pc = 0x6c1aa4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)28272 << 16));
    // 0x6c1aa8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6c1aa8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c1aac: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x6c1aacu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c1ab0: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x6c1ab0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x6c1ab4: 0xc1b6244  jal         func_6D8910
    ctx->pc = 0x6C1AB4u;
    SET_GPR_U32(ctx, 31, 0x6C1ABCu);
    ctx->pc = 0x6C1AB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C1AB4u;
    // 0x6c1ab8: 0x34c65350  ori         $a2, $a2, 0x5350 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21328);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8910u, 0x6C1AB4u, 0x6C1ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C1ABCu;
label_6c1abc:
    // 0x6c1abc: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x6C1ABCu;
    {
        const bool branch_taken_0x6c1abc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C1AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C1ABCu;
        // 0x6c1ac0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c1abc) {
            ctx->pc = 0x6C1B04u;
            goto label_6c1b04;
        }
    }
    ctx->pc = 0x6C1AC4u;
label_6c1ac4:
    // 0x6c1ac4: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x6c1ac4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x6c1ac8: 0x108603  sra         $s0, $s0, 24
    ctx->pc = 0x6c1ac8u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 24));
    // 0x6c1acc: 0x3c065044  lui         $a2, 0x5044
    ctx->pc = 0x6c1accu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)20548 << 16));
    // 0x6c1ad0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6c1ad0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c1ad4: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x6c1ad4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x6c1ad8: 0x34c64455  ori         $a2, $a2, 0x4455
    ctx->pc = 0x6c1ad8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)17493);
    // 0x6c1adc: 0xc1b6244  jal         func_6D8910
    ctx->pc = 0x6C1ADCu;
    SET_GPR_U32(ctx, 31, 0x6C1AE4u);
    ctx->pc = 0x6C1AE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C1ADCu;
    // 0x6c1ae0: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8910u, 0x6C1ADCu, 0x6C1AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C1AE4u;
label_6c1ae4:
    // 0x6c1ae4: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x6c1ae4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x6c1ae8: 0x3c065044  lui         $a2, 0x5044
    ctx->pc = 0x6c1ae8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)20548 << 16));
    // 0x6c1aec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6c1aecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c1af0: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x6c1af0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c1af4: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x6c1af4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x6c1af8: 0xc1b6244  jal         func_6D8910
    ctx->pc = 0x6C1AF8u;
    SET_GPR_U32(ctx, 31, 0x6C1B00u);
    ctx->pc = 0x6C1AFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C1AF8u;
    // 0x6c1afc: 0x34c64955  ori         $a2, $a2, 0x4955 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18773);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8910u, 0x6C1AF8u, 0x6C1B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C1B00u;
label_6c1b00:
    // 0x6c1b00: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6c1b00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_6c1b04:
    // 0x6c1b04: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6c1b04u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6c1b08: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x6c1b08u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6c1b0c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x6c1b0cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6c1b10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6c1b10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6c1b14: 0x3e00008  jr          $ra
    ctx->pc = 0x6C1B14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C1B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C1B14u;
        // 0x6c1b18: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C1B14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C1B1Cu;
    // 0x6c1b1c: 0x0  nop
    ctx->pc = 0x6c1b1cu;
    // NOP
}
