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

// Function: FUN_001a6cc0
// Address: 0x1a6cc0 - 0x1a6fd8
void FUN_001a6cc0_0x1a6cc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001a6cc0_0x1a6cc0");
#endif

    switch (ctx->pc) {
        case 0x1a6ce0u: goto label_1a6ce0;
        case 0x1a6d10u: goto label_1a6d10;
        case 0x1a6d30u: goto label_1a6d30;
        case 0x1a6d44u: goto label_1a6d44;
        case 0x1a6d4cu: goto label_1a6d4c;
        case 0x1a6d5cu: goto label_1a6d5c;
        case 0x1a6d64u: goto label_1a6d64;
        case 0x1a6d74u: goto label_1a6d74;
        case 0x1a6d7cu: goto label_1a6d7c;
        case 0x1a6d8cu: goto label_1a6d8c;
        case 0x1a6d94u: goto label_1a6d94;
        case 0x1a6da4u: goto label_1a6da4;
        case 0x1a6dacu: goto label_1a6dac;
        case 0x1a6dbcu: goto label_1a6dbc;
        case 0x1a6dc4u: goto label_1a6dc4;
        case 0x1a6dd4u: goto label_1a6dd4;
        case 0x1a6ddcu: goto label_1a6ddc;
        case 0x1a6decu: goto label_1a6dec;
        case 0x1a6df4u: goto label_1a6df4;
        case 0x1a6e04u: goto label_1a6e04;
        case 0x1a6e0cu: goto label_1a6e0c;
        case 0x1a6e1cu: goto label_1a6e1c;
        case 0x1a6e24u: goto label_1a6e24;
        case 0x1a6e34u: goto label_1a6e34;
        case 0x1a6e3cu: goto label_1a6e3c;
        case 0x1a6e4cu: goto label_1a6e4c;
        case 0x1a6e54u: goto label_1a6e54;
        case 0x1a6e74u: goto label_1a6e74;
        case 0x1a6e7cu: goto label_1a6e7c;
        case 0x1a6e8cu: goto label_1a6e8c;
        case 0x1a6e94u: goto label_1a6e94;
        case 0x1a6ea4u: goto label_1a6ea4;
        case 0x1a6eacu: goto label_1a6eac;
        case 0x1a6ebcu: goto label_1a6ebc;
        case 0x1a6ec4u: goto label_1a6ec4;
        case 0x1a6ed4u: goto label_1a6ed4;
        case 0x1a6edcu: goto label_1a6edc;
        case 0x1a6eecu: goto label_1a6eec;
        case 0x1a6ef4u: goto label_1a6ef4;
        case 0x1a6f18u: goto label_1a6f18;
        case 0x1a6f30u: goto label_1a6f30;
        case 0x1a6f4cu: goto label_1a6f4c;
        case 0x1a6f68u: goto label_1a6f68;
        case 0x1a6f84u: goto label_1a6f84;
        case 0x1a6fa0u: goto label_1a6fa0;
        case 0x1a6fb8u: goto label_1a6fb8;
        default: break;
    }

    ctx->pc = 0x1a6cc0u;

    // 0x1a6cc0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1a6cc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1a6cc4: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x1a6cc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x1a6cc8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1a6cc8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a6ccc: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x1a6cccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x1a6cd0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1a6cd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1a6cd4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1a6cd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1a6cd8: 0xc069772  jal         func_1A5DC8
    ctx->pc = 0x1A6CD8u;
    SET_GPR_U32(ctx, 31, 0x1A6CE0u);
    ctx->pc = 0x1A6CDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6CD8u;
    // 0x1a6cdc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A5DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A5DC8u, 0x1A6CD8u, 0x1A6CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6CE0u;
label_1a6ce0:
    // 0x1a6ce0: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x1a6ce0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1a6ce4: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x1a6ce4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1a6ce8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a6ce8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a6cec: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x1a6cecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x1a6cf0: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1A6CF0u;
    {
        const bool branch_taken_0x1a6cf0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A6CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6CF0u;
        // 0x1a6cf4: 0xafa40008  sw          $a0, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6cf0) {
            ctx->pc = 0x1A6D14u;
            goto label_1a6d14;
        }
    }
    ctx->pc = 0x1A6CF8u;
    // 0x1a6cf8: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1a6cf8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1a6cfc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a6cfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a6d00: 0x24a5ac30  addiu       $a1, $a1, -0x53D0
    ctx->pc = 0x1a6d00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945840));
    // 0x1a6d04: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x1a6d04u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x1a6d08: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1A6D08u;
    SET_GPR_U32(ctx, 31, 0x1A6D10u);
    ctx->pc = 0x1A6D0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6D08u;
    // 0x1a6d0c: 0x37a70008  ori         $a3, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1A6D08u, 0x1A6D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6D10u;
label_1a6d10:
    // 0x1a6d10: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a6d10u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1a6d14:
    // 0x1a6d14: 0x160000a9  bnez        $s0, . + 4 + (0xA9 << 2)
    ctx->pc = 0x1A6D14u;
    {
        const bool branch_taken_0x1a6d14 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A6D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6D14u;
        // 0x1a6d18: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6d14) {
            ctx->pc = 0x1A6FBCu;
            goto label_1a6fbc;
        }
    }
    ctx->pc = 0x1A6D1Cu;
    // 0x1a6d1c: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x1a6d1cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x1a6d20: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a6d20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a6d24: 0x24a57960  addiu       $a1, $a1, 0x7960
    ctx->pc = 0x1a6d24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31072));
    // 0x1a6d28: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1A6D28u;
    SET_GPR_U32(ctx, 31, 0x1A6D30u);
    ctx->pc = 0x1A6D2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6D28u;
    // 0x1a6d2c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1A6D28u, 0x1A6D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6D30u;
label_1a6d30:
    // 0x1a6d30: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a6d30u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a6d34: 0x160000a2  bnez        $s0, . + 4 + (0xA2 << 2)
    ctx->pc = 0x1A6D34u;
    {
        const bool branch_taken_0x1a6d34 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A6D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6D34u;
        // 0x1a6d38: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6d34) {
            ctx->pc = 0x1A6FC0u;
            goto label_1a6fc0;
        }
    }
    ctx->pc = 0x1A6D3Cu;
    // 0x1a6d3c: 0xc082e5c  jal         func_20B970
    ctx->pc = 0x1A6D3Cu;
    SET_GPR_U32(ctx, 31, 0x1A6D44u);
    ctx->pc = 0x1A6D40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6D3Cu;
    // 0x1a6d40: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20B970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20B970u, 0x1A6D3Cu, 0x1A6D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6D44u;
label_1a6d44:
    // 0x1a6d44: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x1A6D44u;
    SET_GPR_U32(ctx, 31, 0x1A6D4Cu);
    ctx->pc = 0x1A6D48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6D44u;
    // 0x1a6d48: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x1A6D44u, 0x1A6D4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6D4Cu;
label_1a6d4c:
    // 0x1a6d4c: 0x1600009c  bnez        $s0, . + 4 + (0x9C << 2)
    ctx->pc = 0x1A6D4Cu;
    {
        const bool branch_taken_0x1a6d4c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A6D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6D4Cu;
        // 0x1a6d50: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6d4c) {
            ctx->pc = 0x1A6FC0u;
            goto label_1a6fc0;
        }
    }
    ctx->pc = 0x1A6D54u;
    // 0x1a6d54: 0xc199a96  jal         func_666A58
    ctx->pc = 0x1A6D54u;
    SET_GPR_U32(ctx, 31, 0x1A6D5Cu);
    ctx->pc = 0x1A6D58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6D54u;
    // 0x1a6d58: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x666A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x666A58u, 0x1A6D54u, 0x1A6D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6D5Cu;
label_1a6d5c:
    // 0x1a6d5c: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x1A6D5Cu;
    SET_GPR_U32(ctx, 31, 0x1A6D64u);
    ctx->pc = 0x1A6D60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6D5Cu;
    // 0x1a6d60: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x1A6D5Cu, 0x1A6D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6D64u;
label_1a6d64:
    // 0x1a6d64: 0x16000096  bnez        $s0, . + 4 + (0x96 << 2)
    ctx->pc = 0x1A6D64u;
    {
        const bool branch_taken_0x1a6d64 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A6D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6D64u;
        // 0x1a6d68: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6d64) {
            ctx->pc = 0x1A6FC0u;
            goto label_1a6fc0;
        }
    }
    ctx->pc = 0x1A6D6Cu;
    // 0x1a6d6c: 0xc073f56  jal         func_1CFD58
    ctx->pc = 0x1A6D6Cu;
    SET_GPR_U32(ctx, 31, 0x1A6D74u);
    ctx->pc = 0x1A6D70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6D6Cu;
    // 0x1a6d70: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CFD58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CFD58u, 0x1A6D6Cu, 0x1A6D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6D74u;
label_1a6d74:
    // 0x1a6d74: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x1A6D74u;
    SET_GPR_U32(ctx, 31, 0x1A6D7Cu);
    ctx->pc = 0x1A6D78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6D74u;
    // 0x1a6d78: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x1A6D74u, 0x1A6D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6D7Cu;
label_1a6d7c:
    // 0x1a6d7c: 0x16000090  bnez        $s0, . + 4 + (0x90 << 2)
    ctx->pc = 0x1A6D7Cu;
    {
        const bool branch_taken_0x1a6d7c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A6D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6D7Cu;
        // 0x1a6d80: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6d7c) {
            ctx->pc = 0x1A6FC0u;
            goto label_1a6fc0;
        }
    }
    ctx->pc = 0x1A6D84u;
    // 0x1a6d84: 0xc068aa4  jal         func_1A2A90
    ctx->pc = 0x1A6D84u;
    SET_GPR_U32(ctx, 31, 0x1A6D8Cu);
    ctx->pc = 0x1A6D88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6D84u;
    // 0x1a6d88: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A2A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A2A90u, 0x1A6D84u, 0x1A6D8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6D8Cu;
label_1a6d8c:
    // 0x1a6d8c: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x1A6D8Cu;
    SET_GPR_U32(ctx, 31, 0x1A6D94u);
    ctx->pc = 0x1A6D90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6D8Cu;
    // 0x1a6d90: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x1A6D8Cu, 0x1A6D94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6D94u;
label_1a6d94:
    // 0x1a6d94: 0x1600008a  bnez        $s0, . + 4 + (0x8A << 2)
    ctx->pc = 0x1A6D94u;
    {
        const bool branch_taken_0x1a6d94 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A6D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6D94u;
        // 0x1a6d98: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6d94) {
            ctx->pc = 0x1A6FC0u;
            goto label_1a6fc0;
        }
    }
    ctx->pc = 0x1A6D9Cu;
    // 0x1a6d9c: 0xc06b102  jal         func_1AC408
    ctx->pc = 0x1A6D9Cu;
    SET_GPR_U32(ctx, 31, 0x1A6DA4u);
    ctx->pc = 0x1A6DA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6D9Cu;
    // 0x1a6da0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AC408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AC408u, 0x1A6D9Cu, 0x1A6DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6DA4u;
label_1a6da4:
    // 0x1a6da4: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x1A6DA4u;
    SET_GPR_U32(ctx, 31, 0x1A6DACu);
    ctx->pc = 0x1A6DA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6DA4u;
    // 0x1a6da8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x1A6DA4u, 0x1A6DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6DACu;
label_1a6dac:
    // 0x1a6dac: 0x16000084  bnez        $s0, . + 4 + (0x84 << 2)
    ctx->pc = 0x1A6DACu;
    {
        const bool branch_taken_0x1a6dac = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A6DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6DACu;
        // 0x1a6db0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6dac) {
            ctx->pc = 0x1A6FC0u;
            goto label_1a6fc0;
        }
    }
    ctx->pc = 0x1A6DB4u;
    // 0x1a6db4: 0xc1907fc  jal         func_641FF0
    ctx->pc = 0x1A6DB4u;
    SET_GPR_U32(ctx, 31, 0x1A6DBCu);
    ctx->pc = 0x1A6DB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6DB4u;
    // 0x1a6db8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x641FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x641FF0u, 0x1A6DB4u, 0x1A6DBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6DBCu;
label_1a6dbc:
    // 0x1a6dbc: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x1A6DBCu;
    SET_GPR_U32(ctx, 31, 0x1A6DC4u);
    ctx->pc = 0x1A6DC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6DBCu;
    // 0x1a6dc0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x1A6DBCu, 0x1A6DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6DC4u;
label_1a6dc4:
    // 0x1a6dc4: 0x1600007e  bnez        $s0, . + 4 + (0x7E << 2)
    ctx->pc = 0x1A6DC4u;
    {
        const bool branch_taken_0x1a6dc4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A6DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6DC4u;
        // 0x1a6dc8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6dc4) {
            ctx->pc = 0x1A6FC0u;
            goto label_1a6fc0;
        }
    }
    ctx->pc = 0x1A6DCCu;
    // 0x1a6dcc: 0xc1934a4  jal         func_64D290
    ctx->pc = 0x1A6DCCu;
    SET_GPR_U32(ctx, 31, 0x1A6DD4u);
    ctx->pc = 0x1A6DD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6DCCu;
    // 0x1a6dd0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64D290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64D290u, 0x1A6DCCu, 0x1A6DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6DD4u;
label_1a6dd4:
    // 0x1a6dd4: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x1A6DD4u;
    SET_GPR_U32(ctx, 31, 0x1A6DDCu);
    ctx->pc = 0x1A6DD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6DD4u;
    // 0x1a6dd8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x1A6DD4u, 0x1A6DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6DDCu;
label_1a6ddc:
    // 0x1a6ddc: 0x16000078  bnez        $s0, . + 4 + (0x78 << 2)
    ctx->pc = 0x1A6DDCu;
    {
        const bool branch_taken_0x1a6ddc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A6DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6DDCu;
        // 0x1a6de0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6ddc) {
            ctx->pc = 0x1A6FC0u;
            goto label_1a6fc0;
        }
    }
    ctx->pc = 0x1A6DE4u;
    // 0x1a6de4: 0xc067a20  jal         func_19E880
    ctx->pc = 0x1A6DE4u;
    SET_GPR_U32(ctx, 31, 0x1A6DECu);
    ctx->pc = 0x1A6DE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6DE4u;
    // 0x1a6de8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19E880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19E880u, 0x1A6DE4u, 0x1A6DECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6DECu;
label_1a6dec:
    // 0x1a6dec: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x1A6DECu;
    SET_GPR_U32(ctx, 31, 0x1A6DF4u);
    ctx->pc = 0x1A6DF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6DECu;
    // 0x1a6df0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x1A6DECu, 0x1A6DF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6DF4u;
label_1a6df4:
    // 0x1a6df4: 0x16000072  bnez        $s0, . + 4 + (0x72 << 2)
    ctx->pc = 0x1A6DF4u;
    {
        const bool branch_taken_0x1a6df4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A6DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6DF4u;
        // 0x1a6df8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6df4) {
            ctx->pc = 0x1A6FC0u;
            goto label_1a6fc0;
        }
    }
    ctx->pc = 0x1A6DFCu;
    // 0x1a6dfc: 0xc199bbc  jal         func_666EF0
    ctx->pc = 0x1A6DFCu;
    SET_GPR_U32(ctx, 31, 0x1A6E04u);
    ctx->pc = 0x1A6E00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6DFCu;
    // 0x1a6e00: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x666EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x666EF0u, 0x1A6DFCu, 0x1A6E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6E04u;
label_1a6e04:
    // 0x1a6e04: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x1A6E04u;
    SET_GPR_U32(ctx, 31, 0x1A6E0Cu);
    ctx->pc = 0x1A6E08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6E04u;
    // 0x1a6e08: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x1A6E04u, 0x1A6E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6E0Cu;
label_1a6e0c:
    // 0x1a6e0c: 0x1600006c  bnez        $s0, . + 4 + (0x6C << 2)
    ctx->pc = 0x1A6E0Cu;
    {
        const bool branch_taken_0x1a6e0c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A6E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6E0Cu;
        // 0x1a6e10: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6e0c) {
            ctx->pc = 0x1A6FC0u;
            goto label_1a6fc0;
        }
    }
    ctx->pc = 0x1A6E14u;
    // 0x1a6e14: 0xc079224  jal         func_1E4890
    ctx->pc = 0x1A6E14u;
    SET_GPR_U32(ctx, 31, 0x1A6E1Cu);
    ctx->pc = 0x1A6E18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6E14u;
    // 0x1a6e18: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4890u, 0x1A6E14u, 0x1A6E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6E1Cu;
label_1a6e1c:
    // 0x1a6e1c: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x1A6E1Cu;
    SET_GPR_U32(ctx, 31, 0x1A6E24u);
    ctx->pc = 0x1A6E20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6E1Cu;
    // 0x1a6e20: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x1A6E1Cu, 0x1A6E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6E24u;
label_1a6e24:
    // 0x1a6e24: 0x16000066  bnez        $s0, . + 4 + (0x66 << 2)
    ctx->pc = 0x1A6E24u;
    {
        const bool branch_taken_0x1a6e24 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A6E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6E24u;
        // 0x1a6e28: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6e24) {
            ctx->pc = 0x1A6FC0u;
            goto label_1a6fc0;
        }
    }
    ctx->pc = 0x1A6E2Cu;
    // 0x1a6e2c: 0xc0769f4  jal         func_1DA7D0
    ctx->pc = 0x1A6E2Cu;
    SET_GPR_U32(ctx, 31, 0x1A6E34u);
    ctx->pc = 0x1A6E30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6E2Cu;
    // 0x1a6e30: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DA7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DA7D0u, 0x1A6E2Cu, 0x1A6E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6E34u;
label_1a6e34:
    // 0x1a6e34: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x1A6E34u;
    SET_GPR_U32(ctx, 31, 0x1A6E3Cu);
    ctx->pc = 0x1A6E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6E34u;
    // 0x1a6e38: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x1A6E34u, 0x1A6E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6E3Cu;
label_1a6e3c:
    // 0x1a6e3c: 0x16000060  bnez        $s0, . + 4 + (0x60 << 2)
    ctx->pc = 0x1A6E3Cu;
    {
        const bool branch_taken_0x1a6e3c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A6E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6E3Cu;
        // 0x1a6e40: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6e3c) {
            ctx->pc = 0x1A6FC0u;
            goto label_1a6fc0;
        }
    }
    ctx->pc = 0x1A6E44u;
    // 0x1a6e44: 0xc19aa54  jal         func_66A950
    ctx->pc = 0x1A6E44u;
    SET_GPR_U32(ctx, 31, 0x1A6E4Cu);
    ctx->pc = 0x1A6E48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6E44u;
    // 0x1a6e48: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66A950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66A950u, 0x1A6E44u, 0x1A6E4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6E4Cu;
label_1a6e4c:
    // 0x1a6e4c: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x1A6E4Cu;
    SET_GPR_U32(ctx, 31, 0x1A6E54u);
    ctx->pc = 0x1A6E50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6E4Cu;
    // 0x1a6e50: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x1A6E4Cu, 0x1A6E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6E54u;
label_1a6e54:
    // 0x1a6e54: 0x1600005a  bnez        $s0, . + 4 + (0x5A << 2)
    ctx->pc = 0x1A6E54u;
    {
        const bool branch_taken_0x1a6e54 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A6E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6E54u;
        // 0x1a6e58: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6e54) {
            ctx->pc = 0x1A6FC0u;
            goto label_1a6fc0;
        }
    }
    ctx->pc = 0x1A6E5Cu;
    // 0x1a6e5c: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x1a6e5cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a6e60: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x1a6e60u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a6e64: 0x14520023  bne         $v0, $s2, . + 4 + (0x23 << 2)
    ctx->pc = 0x1A6E64u;
    {
        const bool branch_taken_0x1a6e64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x1a6e64) {
            ctx->pc = 0x1A6EF4u;
            goto label_1a6ef4;
        }
    }
    ctx->pc = 0x1A6E6Cu;
    // 0x1a6e6c: 0xc07b6dc  jal         func_1EDB70
    ctx->pc = 0x1A6E6Cu;
    SET_GPR_U32(ctx, 31, 0x1A6E74u);
    ctx->pc = 0x1A6E70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6E6Cu;
    // 0x1a6e70: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EDB70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EDB70u, 0x1A6E6Cu, 0x1A6E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6E74u;
label_1a6e74:
    // 0x1a6e74: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x1A6E74u;
    SET_GPR_U32(ctx, 31, 0x1A6E7Cu);
    ctx->pc = 0x1A6E78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6E74u;
    // 0x1a6e78: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x1A6E74u, 0x1A6E7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6E7Cu;
label_1a6e7c:
    // 0x1a6e7c: 0x16000050  bnez        $s0, . + 4 + (0x50 << 2)
    ctx->pc = 0x1A6E7Cu;
    {
        const bool branch_taken_0x1a6e7c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A6E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6E7Cu;
        // 0x1a6e80: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6e7c) {
            ctx->pc = 0x1A6FC0u;
            goto label_1a6fc0;
        }
    }
    ctx->pc = 0x1A6E84u;
    // 0x1a6e84: 0xc07a60c  jal         func_1E9830
    ctx->pc = 0x1A6E84u;
    SET_GPR_U32(ctx, 31, 0x1A6E8Cu);
    ctx->pc = 0x1A6E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6E84u;
    // 0x1a6e88: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E9830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E9830u, 0x1A6E84u, 0x1A6E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6E8Cu;
label_1a6e8c:
    // 0x1a6e8c: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x1A6E8Cu;
    SET_GPR_U32(ctx, 31, 0x1A6E94u);
    ctx->pc = 0x1A6E90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6E8Cu;
    // 0x1a6e90: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x1A6E8Cu, 0x1A6E94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6E94u;
label_1a6e94:
    // 0x1a6e94: 0x1600004a  bnez        $s0, . + 4 + (0x4A << 2)
    ctx->pc = 0x1A6E94u;
    {
        const bool branch_taken_0x1a6e94 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A6E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6E94u;
        // 0x1a6e98: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6e94) {
            ctx->pc = 0x1A6FC0u;
            goto label_1a6fc0;
        }
    }
    ctx->pc = 0x1A6E9Cu;
    // 0x1a6e9c: 0xc07e05a  jal         func_1F8168
    ctx->pc = 0x1A6E9Cu;
    SET_GPR_U32(ctx, 31, 0x1A6EA4u);
    ctx->pc = 0x1A6EA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6E9Cu;
    // 0x1a6ea0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F8168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F8168u, 0x1A6E9Cu, 0x1A6EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6EA4u;
label_1a6ea4:
    // 0x1a6ea4: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x1A6EA4u;
    SET_GPR_U32(ctx, 31, 0x1A6EACu);
    ctx->pc = 0x1A6EA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6EA4u;
    // 0x1a6ea8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x1A6EA4u, 0x1A6EACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6EACu;
label_1a6eac:
    // 0x1a6eac: 0x16000044  bnez        $s0, . + 4 + (0x44 << 2)
    ctx->pc = 0x1A6EACu;
    {
        const bool branch_taken_0x1a6eac = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A6EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6EACu;
        // 0x1a6eb0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6eac) {
            ctx->pc = 0x1A6FC0u;
            goto label_1a6fc0;
        }
    }
    ctx->pc = 0x1A6EB4u;
    // 0x1a6eb4: 0xc07eddc  jal         func_1FB770
    ctx->pc = 0x1A6EB4u;
    SET_GPR_U32(ctx, 31, 0x1A6EBCu);
    ctx->pc = 0x1A6EB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6EB4u;
    // 0x1a6eb8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FB770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FB770u, 0x1A6EB4u, 0x1A6EBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6EBCu;
label_1a6ebc:
    // 0x1a6ebc: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x1A6EBCu;
    SET_GPR_U32(ctx, 31, 0x1A6EC4u);
    ctx->pc = 0x1A6EC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6EBCu;
    // 0x1a6ec0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x1A6EBCu, 0x1A6EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6EC4u;
label_1a6ec4:
    // 0x1a6ec4: 0x1600003e  bnez        $s0, . + 4 + (0x3E << 2)
    ctx->pc = 0x1A6EC4u;
    {
        const bool branch_taken_0x1a6ec4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A6EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6EC4u;
        // 0x1a6ec8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6ec4) {
            ctx->pc = 0x1A6FC0u;
            goto label_1a6fc0;
        }
    }
    ctx->pc = 0x1A6ECCu;
    // 0x1a6ecc: 0xc08068a  jal         func_201A28
    ctx->pc = 0x1A6ECCu;
    SET_GPR_U32(ctx, 31, 0x1A6ED4u);
    ctx->pc = 0x1A6ED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6ECCu;
    // 0x1a6ed0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201A28u, 0x1A6ECCu, 0x1A6ED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6ED4u;
label_1a6ed4:
    // 0x1a6ed4: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x1A6ED4u;
    SET_GPR_U32(ctx, 31, 0x1A6EDCu);
    ctx->pc = 0x1A6ED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6ED4u;
    // 0x1a6ed8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x1A6ED4u, 0x1A6EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6EDCu;
label_1a6edc:
    // 0x1a6edc: 0x16000038  bnez        $s0, . + 4 + (0x38 << 2)
    ctx->pc = 0x1A6EDCu;
    {
        const bool branch_taken_0x1a6edc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A6EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6EDCu;
        // 0x1a6ee0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6edc) {
            ctx->pc = 0x1A6FC0u;
            goto label_1a6fc0;
        }
    }
    ctx->pc = 0x1A6EE4u;
    // 0x1a6ee4: 0xc19aaa8  jal         func_66AAA0
    ctx->pc = 0x1A6EE4u;
    SET_GPR_U32(ctx, 31, 0x1A6EECu);
    ctx->pc = 0x1A6EE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6EE4u;
    // 0x1a6ee8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66AAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66AAA0u, 0x1A6EE4u, 0x1A6EECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6EECu;
label_1a6eec:
    // 0x1a6eec: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x1A6EECu;
    SET_GPR_U32(ctx, 31, 0x1A6EF4u);
    ctx->pc = 0x1A6EF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6EECu;
    // 0x1a6ef0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x1A6EECu, 0x1A6EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6EF4u;
label_1a6ef4:
    // 0x1a6ef4: 0x16000032  bnez        $s0, . + 4 + (0x32 << 2)
    ctx->pc = 0x1A6EF4u;
    {
        const bool branch_taken_0x1a6ef4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A6EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6EF4u;
        // 0x1a6ef8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6ef4) {
            ctx->pc = 0x1A6FC0u;
            goto label_1a6fc0;
        }
    }
    ctx->pc = 0x1A6EFCu;
    // 0x1a6efc: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x1a6efcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1a6f00: 0x38620009  xori        $v0, $v1, 0x9
    ctx->pc = 0x1a6f00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)9);
    // 0x1a6f04: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x1a6f04u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x1a6f08: 0x14520005  bne         $v0, $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A6F08u;
    {
        const bool branch_taken_0x1a6f08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x1A6F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6F08u;
        // 0x1a6f0c: 0x2c620001  sltiu       $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6f08) {
            ctx->pc = 0x1A6F20u;
            goto label_1a6f20;
        }
    }
    ctx->pc = 0x1A6F10u;
    // 0x1a6f10: 0xc06edd8  jal         func_1BB760
    ctx->pc = 0x1A6F10u;
    SET_GPR_U32(ctx, 31, 0x1A6F18u);
    ctx->pc = 0x1A6F14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6F10u;
    // 0x1a6f14: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BB760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BB760u, 0x1A6F10u, 0x1A6F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6F18u;
label_1a6f18:
    // 0x1a6f18: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x1A6F18u;
    {
        const bool branch_taken_0x1a6f18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A6F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6F18u;
        // 0x1a6f1c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6f18) {
            ctx->pc = 0x1A6FA4u;
            goto label_1a6fa4;
        }
    }
    ctx->pc = 0x1A6F20u;
label_1a6f20:
    // 0x1a6f20: 0x14520005  bne         $v0, $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A6F20u;
    {
        const bool branch_taken_0x1a6f20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x1A6F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6F20u;
        // 0x1a6f24: 0x2462fffb  addiu       $v0, $v1, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6f20) {
            ctx->pc = 0x1A6F38u;
            goto label_1a6f38;
        }
    }
    ctx->pc = 0x1A6F28u;
    // 0x1a6f28: 0xc06e48a  jal         func_1B9228
    ctx->pc = 0x1A6F28u;
    SET_GPR_U32(ctx, 31, 0x1A6F30u);
    ctx->pc = 0x1A6F2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6F28u;
    // 0x1a6f2c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B9228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B9228u, 0x1A6F28u, 0x1A6F30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6F30u;
label_1a6f30:
    // 0x1a6f30: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x1A6F30u;
    {
        const bool branch_taken_0x1a6f30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A6F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6F30u;
        // 0x1a6f34: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6f30) {
            ctx->pc = 0x1A6FA4u;
            goto label_1a6fa4;
        }
    }
    ctx->pc = 0x1A6F38u;
label_1a6f38:
    // 0x1a6f38: 0x2c420004  sltiu       $v0, $v0, 0x4
    ctx->pc = 0x1a6f38u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x1a6f3c: 0x14520005  bne         $v0, $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A6F3Cu;
    {
        const bool branch_taken_0x1a6f3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x1A6F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6F3Cu;
        // 0x1a6f40: 0x2462ffff  addiu       $v0, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6f3c) {
            ctx->pc = 0x1A6F54u;
            goto label_1a6f54;
        }
    }
    ctx->pc = 0x1A6F44u;
    // 0x1a6f44: 0xc06e6b6  jal         func_1B9AD8
    ctx->pc = 0x1A6F44u;
    SET_GPR_U32(ctx, 31, 0x1A6F4Cu);
    ctx->pc = 0x1A6F48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6F44u;
    // 0x1a6f48: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B9AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B9AD8u, 0x1A6F44u, 0x1A6F4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6F4Cu;
label_1a6f4c:
    // 0x1a6f4c: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x1A6F4Cu;
    {
        const bool branch_taken_0x1a6f4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A6F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6F4Cu;
        // 0x1a6f50: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6f4c) {
            ctx->pc = 0x1A6FA4u;
            goto label_1a6fa4;
        }
    }
    ctx->pc = 0x1A6F54u;
label_1a6f54:
    // 0x1a6f54: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x1a6f54u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x1a6f58: 0x14520005  bne         $v0, $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A6F58u;
    {
        const bool branch_taken_0x1a6f58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x1A6F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6F58u;
        // 0x1a6f5c: 0x2462fffd  addiu       $v0, $v1, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967293));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6f58) {
            ctx->pc = 0x1A6F70u;
            goto label_1a6f70;
        }
    }
    ctx->pc = 0x1A6F60u;
    // 0x1a6f60: 0xc06efaa  jal         func_1BBEA8
    ctx->pc = 0x1A6F60u;
    SET_GPR_U32(ctx, 31, 0x1A6F68u);
    ctx->pc = 0x1A6F64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6F60u;
    // 0x1a6f64: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BBEA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BBEA8u, 0x1A6F60u, 0x1A6F68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6F68u;
label_1a6f68:
    // 0x1a6f68: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x1A6F68u;
    {
        const bool branch_taken_0x1a6f68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A6F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6F68u;
        // 0x1a6f6c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6f68) {
            ctx->pc = 0x1A6FA4u;
            goto label_1a6fa4;
        }
    }
    ctx->pc = 0x1A6F70u;
label_1a6f70:
    // 0x1a6f70: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x1a6f70u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x1a6f74: 0x14520005  bne         $v0, $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A6F74u;
    {
        const bool branch_taken_0x1a6f74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x1A6F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6F74u;
        // 0x1a6f78: 0x2462fff4  addiu       $v0, $v1, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967284));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6f74) {
            ctx->pc = 0x1A6F8Cu;
            goto label_1a6f8c;
        }
    }
    ctx->pc = 0x1A6F7Cu;
    // 0x1a6f7c: 0xc06f44a  jal         func_1BD128
    ctx->pc = 0x1A6F7Cu;
    SET_GPR_U32(ctx, 31, 0x1A6F84u);
    ctx->pc = 0x1A6F80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6F7Cu;
    // 0x1a6f80: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BD128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BD128u, 0x1A6F7Cu, 0x1A6F84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6F84u;
label_1a6f84:
    // 0x1a6f84: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1A6F84u;
    {
        const bool branch_taken_0x1a6f84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A6F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6F84u;
        // 0x1a6f88: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6f84) {
            ctx->pc = 0x1A6FA4u;
            goto label_1a6fa4;
        }
    }
    ctx->pc = 0x1A6F8Cu;
label_1a6f8c:
    // 0x1a6f8c: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x1a6f8cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x1a6f90: 0x14520004  bne         $v0, $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A6F90u;
    {
        const bool branch_taken_0x1a6f90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x1a6f90) {
            ctx->pc = 0x1A6FA4u;
            goto label_1a6fa4;
        }
    }
    ctx->pc = 0x1A6F98u;
    // 0x1a6f98: 0xc0870fe  jal         func_21C3F8
    ctx->pc = 0x1A6F98u;
    SET_GPR_U32(ctx, 31, 0x1A6FA0u);
    ctx->pc = 0x1A6F9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6F98u;
    // 0x1a6f9c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21C3F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21C3F8u, 0x1A6F98u, 0x1A6FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6FA0u;
label_1a6fa0:
    // 0x1a6fa0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a6fa0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1a6fa4:
    // 0x1a6fa4: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1A6FA4u;
    {
        const bool branch_taken_0x1a6fa4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A6FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6FA4u;
        // 0x1a6fa8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6fa4) {
            ctx->pc = 0x1A6FC0u;
            goto label_1a6fc0;
        }
    }
    ctx->pc = 0x1A6FACu;
    // 0x1a6fac: 0x8fa50008  lw          $a1, 0x8($sp)
    ctx->pc = 0x1a6facu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1a6fb0: 0xc0698da  jal         func_1A6368
    ctx->pc = 0x1A6FB0u;
    SET_GPR_U32(ctx, 31, 0x1A6FB8u);
    ctx->pc = 0x1A6FB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6FB0u;
    // 0x1a6fb4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A6368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A6368u, 0x1A6FB0u, 0x1A6FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6FB8u;
label_1a6fb8:
    // 0x1a6fb8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a6fb8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1a6fbc:
    // 0x1a6fbc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1a6fbcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1a6fc0:
    // 0x1a6fc0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x1a6fc0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a6fc4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x1a6fc4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1a6fc8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1a6fc8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a6fcc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1a6fccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a6fd0: 0x3e00008  jr          $ra
    ctx->pc = 0x1A6FD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A6FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6FD0u;
        // 0x1a6fd4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A6FD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A6FD8u;
}
