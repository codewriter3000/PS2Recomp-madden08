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

// Function: sub_0056BBC8
// Address: 0x56bbc8 - 0x56bd80
void sub_0056BBC8_0x56bbc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0056BBC8_0x56bbc8");
#endif

    switch (ctx->pc) {
        case 0x56bbecu: goto label_56bbec;
        case 0x56bbf4u: goto label_56bbf4;
        case 0x56bc00u: goto label_56bc00;
        case 0x56bc80u: goto label_56bc80;
        case 0x56bc98u: goto label_56bc98;
        case 0x56bcb0u: goto label_56bcb0;
        case 0x56bcc8u: goto label_56bcc8;
        case 0x56bce0u: goto label_56bce0;
        case 0x56bcf0u: goto label_56bcf0;
        case 0x56bd24u: goto label_56bd24;
        case 0x56bd3cu: goto label_56bd3c;
        case 0x56bd60u: goto label_56bd60;
        default: break;
    }

    ctx->pc = 0x56bbc8u;

    // 0x56bbc8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x56bbc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x56bbcc: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x56bbccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x56bbd0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x56bbd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x56bbd4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x56bbd4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56bbd8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x56bbd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x56bbdc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x56bbdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x56bbe0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x56bbe0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x56bbe4: 0xc151478  jal         func_5451E0
    ctx->pc = 0x56BBE4u;
    SET_GPR_U32(ctx, 31, 0x56BBECu);
    ctx->pc = 0x56BBE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56BBE4u;
    // 0x56bbe8: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451E0u, 0x56BBE4u, 0x56BBECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56BBECu;
label_56bbec:
    // 0x56bbec: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x56BBECu;
    SET_GPR_U32(ctx, 31, 0x56BBF4u);
    ctx->pc = 0x56BBF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56BBECu;
    // 0x56bbf0: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x56BBECu, 0x56BBF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56BBF4u;
label_56bbf4:
    // 0x56bbf4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x56bbf4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56bbf8: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x56BBF8u;
    SET_GPR_U32(ctx, 31, 0x56BC00u);
    ctx->pc = 0x56BBFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56BBF8u;
    // 0x56bbfc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x56BBF8u, 0x56BC00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56BC00u;
label_56bc00:
    // 0x56bc00: 0x54530058  bnel        $v0, $s3, . + 4 + (0x58 << 2)
    ctx->pc = 0x56BC00u;
    {
        const bool branch_taken_0x56bc00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        if (branch_taken_0x56bc00) {
            ctx->pc = 0x56BC04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x56BC00u;
            // 0x56bc04: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56BD64u;
            goto label_56bd64;
        }
    }
    ctx->pc = 0x56BC08u;
    // 0x56bc08: 0x56510056  bnel        $s2, $s1, . + 4 + (0x56 << 2)
    ctx->pc = 0x56BC08u;
    {
        const bool branch_taken_0x56bc08 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 17));
        if (branch_taken_0x56bc08) {
            ctx->pc = 0x56BC0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x56BC08u;
            // 0x56bc0c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56BD64u;
            goto label_56bd64;
        }
    }
    ctx->pc = 0x56BC10u;
    // 0x56bc10: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x56bc10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x56bc14: 0x12020024  beq         $s0, $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x56BC14u;
    {
        const bool branch_taken_0x56bc14 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x56BC18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56BC14u;
        // 0x56bc18: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56bc14) {
            ctx->pc = 0x56BCA8u;
            goto label_56bca8;
        }
    }
    ctx->pc = 0x56BC1Cu;
    // 0x56bc1c: 0x2e020005  sltiu       $v0, $s0, 0x5
    ctx->pc = 0x56bc1cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x56bc20: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x56BC20u;
    {
        const bool branch_taken_0x56bc20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x56BC24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56BC20u;
        // 0x56bc24: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56bc20) {
            ctx->pc = 0x56BC40u;
            goto label_56bc40;
        }
    }
    ctx->pc = 0x56BC28u;
    // 0x56bc28: 0x12020013  beq         $s0, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x56BC28u;
    {
        const bool branch_taken_0x56bc28 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x56BC2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56BC28u;
        // 0x56bc2c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56bc28) {
            ctx->pc = 0x56BC78u;
            goto label_56bc78;
        }
    }
    ctx->pc = 0x56BC30u;
    // 0x56bc30: 0x12020017  beq         $s0, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x56BC30u;
    {
        const bool branch_taken_0x56bc30 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x56bc30) {
            ctx->pc = 0x56BC90u;
            goto label_56bc90;
        }
    }
    ctx->pc = 0x56BC38u;
    // 0x56bc38: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x56BC38u;
    {
        const bool branch_taken_0x56bc38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x56bc38) {
            ctx->pc = 0x56BCF4u;
            goto label_56bcf4;
        }
    }
    ctx->pc = 0x56BC40u;
label_56bc40:
    // 0x56bc40: 0x2402006a  addiu       $v0, $zero, 0x6A
    ctx->pc = 0x56bc40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 106));
    // 0x56bc44: 0x1202002a  beq         $s0, $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x56BC44u;
    {
        const bool branch_taken_0x56bc44 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x56BC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56BC44u;
        // 0x56bc48: 0x2e02006b  sltiu       $v0, $s0, 0x6B (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)107) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x56bc44) {
            ctx->pc = 0x56BCF0u;
            goto label_56bcf0;
        }
    }
    ctx->pc = 0x56BC4Cu;
    // 0x56bc4c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x56BC4Cu;
    {
        const bool branch_taken_0x56bc4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x56BC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56BC4Cu;
        // 0x56bc50: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56bc4c) {
            ctx->pc = 0x56BC64u;
            goto label_56bc64;
        }
    }
    ctx->pc = 0x56BC54u;
    // 0x56bc54: 0x1202001a  beq         $s0, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x56BC54u;
    {
        const bool branch_taken_0x56bc54 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x56bc54) {
            ctx->pc = 0x56BCC0u;
            goto label_56bcc0;
        }
    }
    ctx->pc = 0x56BC5Cu;
    // 0x56bc5c: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x56BC5Cu;
    {
        const bool branch_taken_0x56bc5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x56bc5c) {
            ctx->pc = 0x56BCF4u;
            goto label_56bcf4;
        }
    }
    ctx->pc = 0x56BC64u;
label_56bc64:
    // 0x56bc64: 0x24020071  addiu       $v0, $zero, 0x71
    ctx->pc = 0x56bc64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 113));
    // 0x56bc68: 0x1202001b  beq         $s0, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x56BC68u;
    {
        const bool branch_taken_0x56bc68 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x56bc68) {
            ctx->pc = 0x56BCD8u;
            goto label_56bcd8;
        }
    }
    ctx->pc = 0x56BC70u;
    // 0x56bc70: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x56BC70u;
    {
        const bool branch_taken_0x56bc70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x56bc70) {
            ctx->pc = 0x56BCF4u;
            goto label_56bcf4;
        }
    }
    ctx->pc = 0x56BC78u;
label_56bc78:
    // 0x56bc78: 0xc16d9a6  jal         func_5B6698
    ctx->pc = 0x56BC78u;
    SET_GPR_U32(ctx, 31, 0x56BC80u);
    ctx->pc = 0x5B6698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6698u, 0x56BC78u, 0x56BC80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56BC80u;
label_56bc80:
    // 0x56bc80: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x56BC80u;
    {
        const bool branch_taken_0x56bc80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x56BC84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56BC80u;
        // 0x56bc84: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56bc80) {
            ctx->pc = 0x56BCF0u;
            goto label_56bcf0;
        }
    }
    ctx->pc = 0x56BC88u;
    // 0x56bc88: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x56BC88u;
    {
        const bool branch_taken_0x56bc88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x56bc88) {
            ctx->pc = 0x56BCE8u;
            goto label_56bce8;
        }
    }
    ctx->pc = 0x56BC90u;
label_56bc90:
    // 0x56bc90: 0xc16d9a6  jal         func_5B6698
    ctx->pc = 0x56BC90u;
    SET_GPR_U32(ctx, 31, 0x56BC98u);
    ctx->pc = 0x5B6698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6698u, 0x56BC90u, 0x56BC98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56BC98u;
label_56bc98:
    // 0x56bc98: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x56BC98u;
    {
        const bool branch_taken_0x56bc98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x56BC9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56BC98u;
        // 0x56bc9c: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56bc98) {
            ctx->pc = 0x56BCF0u;
            goto label_56bcf0;
        }
    }
    ctx->pc = 0x56BCA0u;
    // 0x56bca0: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x56BCA0u;
    {
        const bool branch_taken_0x56bca0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x56bca0) {
            ctx->pc = 0x56BCE8u;
            goto label_56bce8;
        }
    }
    ctx->pc = 0x56BCA8u;
label_56bca8:
    // 0x56bca8: 0xc16d9a6  jal         func_5B6698
    ctx->pc = 0x56BCA8u;
    SET_GPR_U32(ctx, 31, 0x56BCB0u);
    ctx->pc = 0x5B6698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6698u, 0x56BCA8u, 0x56BCB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56BCB0u;
label_56bcb0:
    // 0x56bcb0: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x56BCB0u;
    {
        const bool branch_taken_0x56bcb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x56BCB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56BCB0u;
        // 0x56bcb4: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56bcb0) {
            ctx->pc = 0x56BCF0u;
            goto label_56bcf0;
        }
    }
    ctx->pc = 0x56BCB8u;
    // 0x56bcb8: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x56BCB8u;
    {
        const bool branch_taken_0x56bcb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x56bcb8) {
            ctx->pc = 0x56BCE8u;
            goto label_56bce8;
        }
    }
    ctx->pc = 0x56BCC0u;
label_56bcc0:
    // 0x56bcc0: 0xc16d9a6  jal         func_5B6698
    ctx->pc = 0x56BCC0u;
    SET_GPR_U32(ctx, 31, 0x56BCC8u);
    ctx->pc = 0x5B6698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6698u, 0x56BCC0u, 0x56BCC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56BCC8u;
label_56bcc8:
    // 0x56bcc8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x56BCC8u;
    {
        const bool branch_taken_0x56bcc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x56BCCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56BCC8u;
        // 0x56bccc: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56bcc8) {
            ctx->pc = 0x56BCF0u;
            goto label_56bcf0;
        }
    }
    ctx->pc = 0x56BCD0u;
    // 0x56bcd0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x56BCD0u;
    {
        const bool branch_taken_0x56bcd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x56bcd0) {
            ctx->pc = 0x56BCE8u;
            goto label_56bce8;
        }
    }
    ctx->pc = 0x56BCD8u;
label_56bcd8:
    // 0x56bcd8: 0xc16d9a6  jal         func_5B6698
    ctx->pc = 0x56BCD8u;
    SET_GPR_U32(ctx, 31, 0x56BCE0u);
    ctx->pc = 0x5B6698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6698u, 0x56BCD8u, 0x56BCE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56BCE0u;
label_56bce0:
    // 0x56bce0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x56BCE0u;
    {
        const bool branch_taken_0x56bce0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x56BCE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56BCE0u;
        // 0x56bce4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56bce0) {
            ctx->pc = 0x56BCF0u;
            goto label_56bcf0;
        }
    }
    ctx->pc = 0x56BCE8u;
label_56bce8:
    // 0x56bce8: 0xc181a64  jal         func_606990
    ctx->pc = 0x56BCE8u;
    SET_GPR_U32(ctx, 31, 0x56BCF0u);
    ctx->pc = 0x606990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x606990u, 0x56BCE8u, 0x56BCF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56BCF0u;
label_56bcf0:
    // 0x56bcf0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x56bcf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_56bcf4:
    // 0x56bcf4: 0x1060001a  beqz        $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x56BCF4u;
    {
        const bool branch_taken_0x56bcf4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x56BCF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56BCF4u;
        // 0x56bcf8: 0x325000ff  andi        $s0, $s2, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x56bcf4) {
            ctx->pc = 0x56BD60u;
            goto label_56bd60;
        }
    }
    ctx->pc = 0x56BCFCu;
    // 0x56bcfc: 0x2403002c  addiu       $v1, $zero, 0x2C
    ctx->pc = 0x56bcfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x56bd00: 0x2038818  mult        $s1, $s0, $v1
    ctx->pc = 0x56bd00u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
    // 0x56bd04: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x56bd04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x56bd08: 0x24120008  addiu       $s2, $zero, 0x8
    ctx->pc = 0x56bd08u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x56bd0c: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x56bd0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x56bd10: 0x8c430104  lw          $v1, 0x104($v0)
    ctx->pc = 0x56bd10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 260)));
    // 0x56bd14: 0x10720003  beq         $v1, $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x56BD14u;
    {
        const bool branch_taken_0x56bd14 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 18));
        ctx->pc = 0x56BD18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56BD14u;
        // 0x56bd18: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56bd14) {
            ctx->pc = 0x56BD24u;
            goto label_56bd24;
        }
    }
    ctx->pc = 0x56BD1Cu;
    // 0x56bd1c: 0xc1597a6  jal         func_565E98
    ctx->pc = 0x56BD1Cu;
    SET_GPR_U32(ctx, 31, 0x56BD24u);
    ctx->pc = 0x56BD20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56BD1Cu;
    // 0x56bd20: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x565E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x565E98u, 0x56BD1Cu, 0x56BD24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56BD24u;
label_56bd24:
    // 0x56bd24: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x56bd24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x56bd28: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x56bd28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56bd2c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x56bd2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56bd30: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x56bd30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x56bd34: 0xc123e88  jal         func_48FA20
    ctx->pc = 0x56BD34u;
    SET_GPR_U32(ctx, 31, 0x56BD3Cu);
    ctx->pc = 0x56BD38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56BD34u;
    // 0x56bd38: 0xac520104  sw          $s2, 0x104($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 260), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA20u, 0x56BD34u, 0x56BD3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56BD3Cu;
label_56bd3c:
    // 0x56bd3c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x56bd3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x56bd40: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x56bd40u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x56bd44: 0x24634640  addiu       $v1, $v1, 0x4640
    ctx->pc = 0x56bd44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 17984));
    // 0x56bd48: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x56bd48u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x56bd4c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x56bd4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x56bd50: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x56bd50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56bd54: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x56bd54u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x56bd58: 0xc1ec7ec  jal         func_7B1FB0
    ctx->pc = 0x56BD58u;
    SET_GPR_U32(ctx, 31, 0x56BD60u);
    ctx->pc = 0x56BD5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56BD58u;
    // 0x56bd5c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1FB0u, 0x56BD58u, 0x56BD60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56BD60u;
label_56bd60:
    // 0x56bd60: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x56bd60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_56bd64:
    // 0x56bd64: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x56bd64u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x56bd68: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x56bd68u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x56bd6c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x56bd6cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x56bd70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x56bd70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x56bd74: 0x3e00008  jr          $ra
    ctx->pc = 0x56BD74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x56BD78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56BD74u;
        // 0x56bd78: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x56BD74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x56BD7Cu;
    // 0x56bd7c: 0x0  nop
    ctx->pc = 0x56bd7cu;
    // NOP
}
